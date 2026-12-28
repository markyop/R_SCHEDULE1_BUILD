#define LIFTED 1
#include "rt.h"
void F_18df770(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_1a696f0(CPU* __restrict);
void F_1a73bb0(CPU* __restrict);
void F_1a8d4a0(CPU* __restrict);
void F_1a936c0(CPU* __restrict);
void F_1aa3230(CPU* __restrict);
void F_1aace10(CPU* __restrict);
void F_1ab7ae0(CPU* __restrict);
void F_1b06be0(CPU* __restrict);
void F_1b07830(CPU* __restrict);
void F_1b07a90(CPU* __restrict);
void F_1b07f40(CPU* __restrict);
void F_1b082c0(CPU* __restrict);
void F_1b08590(CPU* __restrict);
void F_1b08700(CPU* __restrict);
void F_1b092c0(CPU* __restrict);
void F_1b09d80(CPU* __restrict);
void F_1b09f70(CPU* __restrict);
void F_1b0a170(CPU* __restrict);
void F_1b0a650(CPU* __restrict);
void F_1b0a8f0(CPU* __restrict);
void F_1b0ada0(CPU* __restrict);
void F_1b0b380(CPU* __restrict);
void F_1b0b450(CPU* __restrict);
void F_1b0b4e0(CPU* __restrict);
void F_1b0ba00(CPU* __restrict);
void F_1b0be60(CPU* __restrict);
void F_1b0bfb0(CPU* __restrict);
void F_1b0c070(CPU* __restrict);
void F_1b0cc70(CPU* __restrict);
void F_1b0cd60(CPU* __restrict);
void F_1b0ce60(CPU* __restrict);
void F_1b0d360(CPU* __restrict);
void F_1b0e520(CPU* __restrict);
void F_1b0fd00(CPU* __restrict);
void F_1b0fd10(CPU* __restrict);
void F_1b0fe70(CPU* __restrict);
void F_1b0ffe0(CPU* __restrict);
void F_1b125d0(CPU* __restrict);
void F_1b12dd0(CPU* __restrict);
void F_1b135d0(CPU* __restrict);
void F_1b145d0(CPU* __restrict);
void F_1b14dd0(CPU* __restrict);
void F_1b155d0(CPU* __restrict);
void F_1b25600(CPU* __restrict);
void F_1b25da0(CPU* __restrict);
void F_1b26920(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);

void F_1b082c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1b082c0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db70ull, 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    ST32((R(0)+0x10ull), 0x3f800000ull);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)), 16);
    XSTS((R(4)), x12_, 16);
    x6_ = x7_;
    x12_ = XLD((R(0)+0x10ull), 4);
    XST((R(0)+0x10ull), x0_, 4);
    x1_ = XLD((R(0)+0x10ull), 4);
    x0_ = XLDS(0x1d37880ull, 16);
    x_SHUFPS(&x6_, x7_, 170);
    x_ANDPS(&x0_, x6_);
    x_SHUFPS(&x1_, x1_, 0);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x_SHUFPS(&x12_, x12_, 0);
    if (CC_BE(&F)) { goto L_1b083ab; }
    goto L_1b08319;
L_1b08319:
    x_XORPS(&x5_, x5_);
    ST32((R(0)+0x10ull), 0x3f800000ull);
    x2_ = XLD((R(0)+0x10ull), 4);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x4_ = x5_;
    x_SUBPS(&x4_, x0_);
    x_SHUFPS(&x7_, x7_, 0);
    x0_ = x6_;
    x_SHUFPS(&x2_, x2_, 0);
    x_ADDPS(&x0_, x12_);
    x_DIVPS(&x2_, x0_);
    x0_ = x5_;
    memcpy(&x0_, &x7_, 4);
    x1_ = x2_;
    x_MULPS(&x1_, x4_);
    x3_ = x1_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x1_, x6_);
    memcpy(&x1_, &x3_, 4);
    x_SHUFPS(&x1_, x0_, 65);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    XST((R(1)), x1_, 16);
    x1_ = x5_;
    x_SUBPS(&x1_, x4_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, x6_);
    memcpy(&x3_, &x0_, 4);
    x0_ = x5_;
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x3_, x0_, 65);
    x0_ = x5_;
    x_SUBPS(&x0_, x7_);
    XST((R(1)+0x10ull), x3_, 16);
    memcpy(&x5_, &x6_, 4);
    memcpy(&x0_, &x4_, 4);
    x_SHUFPS(&x0_, x5_, 65);
    XST((R(1)+0x20ull), x0_, 16);
    goto L_1b08576;
L_1b083ab:
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_XORPS(&x4_, x4_);
    XSTS((R(4)+0x88ull), x0_, 4);
    x0_ = XLDS(0x1f6e820ull, 16);
    x6_ = XLDS((R(4)+0x88ull), 4);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    XSTS((R(4)+0x40ull), x8_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    XSTS((R(4)+0x20ull), x10_, 16);
    x10_ = XLDS(0x1f6e4f0ull, 16);
    x_SUBPS(&x10_, x7_);
    XSTS((R(4)+0x10ull), x11_, 16);
    x11_ = XLDS(0x1d3c6b0ull, 16);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x2_ = x4_;
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x11_);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x6_;
    x_DIVPS(&x0_, x1_);
    x9_ = x5_;
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x9_, x5_, 177);
    x_ADDPS(&x9_, x5_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x3_ = XLDS(0x1f704e0ull, 16);
    x8_ = x2_;
    x_MULPS(&x8_, x11_);
    x_DIVPS(&x6_, x0_);
    x1_ = x8_;
    x_SUBPS(&x4_, x6_);
    x_SHUFPS(&x1_, x8_, 0);
    x_MULPS(&x1_, x11_);
    x_MULPS(&x9_, x4_);
    x6_ = x4_;
    x4_ = XLDS(0x1f704f0ull, 16);
    x_MULPS(&x6_, x10_);
    x_MULPS(&x9_, x2_);
    x2_ = XLDS(0x1f70480ull, 16);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x9_, x10_);
    x_MULPS(&x0_, x10_);
    x7_ = x9_;
    x5_ = x9_;
    x_SHUFPS(&x7_, x9_, 0);
    x_SHUFPS(&x5_, x9_, 85);
    x_SHUFPS(&x9_, x9_, 170);
    x_MULPS(&x7_, x11_);
    x_MULPS(&x5_, x11_);
    x_MULPS(&x9_, x11_);
    x_ADDPS(&x7_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x10_);
    x_ADDPS(&x7_, x1_);
    x_MULPS(&x0_, x10_);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 85);
    x_ADDPS(&x9_, x6_);
    x_SHUFPS(&x8_, x8_, 170);
    x_MULPS(&x8_, x11_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x9_, x8_);
    x_ADDPS(&x5_, x1_);
    x11_ = XLDS((R(4)+0x10ull), 16);
    x1_ = x4_;
    x10_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x7_;
    x8_ = XLDS((R(4)+0x40ull), 16);
    x_ANDPS(&x4_, x7_);
    x_SHUFPS(&x0_, x7_, 0);
    x_ADDPS(&x0_, x12_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x5_;
    x_ORPS(&x1_, x4_);
    x_SHUFPS(&x0_, x5_, 85);
    XST((R(1)), x1_, 16);
    x_ADDPS(&x0_, x12_);
    x1_ = x3_;
    x_ANDPS(&x3_, x5_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x9_;
    x_ORPS(&x1_, x3_);
    x_SHUFPS(&x0_, x9_, 170);
    XST((R(1)+0x10ull), x1_, 16);
    x_ADDPS(&x0_, x12_);
    x1_ = x2_;
    x_ANDPS(&x2_, x9_);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x2_);
    XST((R(1)+0x20ull), x1_, 16);
    goto L_1b08576;
L_1b08576:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(0) = R(1);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x12_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1b08590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1b08590:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0867d; }
    goto L_1b085a1;
L_1b085a1:
    x0_ = XLD((R(2)), 16);
    R(8) = (R(2)+0x30ull);
    R(9) = (uint32_t)(LD32((R(2)+0x20ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    XST((R(1)+0x10ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b086ca; }
    goto L_1b085c3;
L_1b085c3:
    STS64((R(4)+0x18ull), R(3));
    R(2) = (R(1)+0x40ull);
    STS64((R(4)+0x20ull), R(7));
    R(7) = (R(1)+0x38ull);
    goto L_1b085e0;
L_1b085e0:
    ST8((R(7)), (uint64_t)(uint8_t)R(11));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(2)+0x180ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b08650; }
    goto L_1b085f7;
L_1b085f7:
    goto L_1b08600;
L_1b08600:
    R(0) = (R(10)+R(10)*2);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x0_ = XLD((R(8)+R(0)*8), 16);
    x_ANDPS(&x0_, XLDS(0x1d3c6a0ull, 16));
    XST((R(1)+R(2)), x0_, 16);
    x1_ = XLD((R(8)+R(0)*8+0x10ull), 16);
    x_ANDPS(&x1_, XLDS(0x1d3c6a0ull, 16));
    XST((R(1)+R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+R(0)*8+0x20ull), 16);
    XST((R(1)+R(2)+0x20ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(8)+R(0)*8+0xcull)));
    ST32((R(1)+R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(2)+0x180ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b0864eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b08600; }
    goto L_1b08650;
L_1b08650:
    R(1) = (R(3)+R(3)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b0866bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b085e0; }
    goto L_1b08671;
L_1b08671:
    R(7) = LDS64((R(4)+0x20ull));
    R(3) = LDS64((R(4)+0x18ull));
    goto L_1b086ca;
L_1b0867d:
    x0_ = XLDS(0x1f6e0e4ull, 4);
    x_XORPS(&x3_, x3_);
    x2_ = XLDS(0x1f6e9e0ull, 16);
    XSTS((R(4)+0x10ull), x0_, 4);
    x0_ = XLDS((R(4)+0x10ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    memcpy(&x0_, &x3_, 4);
    x_SHUFPS(&x0_, x0_, 27);
    XST((R(1)+0x10ull), x0_, 16);
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x10ull), x0_, 4);
    x0_ = XLDS((R(4)+0x10ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDNPS(&x2_, x0_);
    XST((R(1)), x2_, 16);
    goto L_1b086ca;
L_1b086ca:
    ST8((R(6)+0x3eull), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b086f0; }
    goto L_1b086d4;
L_1b086d4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(6)+0x38ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1b086e0;
L_1b086e0:
    ST8((R(1)), (uint64_t)(uint8_t)R(9));
    R(1) = (R(1)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b086eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b086e0; }
    goto L_1b086f0;
L_1b086f0:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1b08700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b08700:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffed8ull);
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    R(0) = LD64((R(5)+0x158ull));
    R(3) = LD64((R(0)));
    x2_ = XLD((R(9)), 16);
    x_XORPS(&x0_, x0_);
    x11_ = XLDS(0x1f6e9e0ull, 16);
    x8_ = x0_;
    x13_ = XLDS(0x1d3c6a0ull, 16);
    x12_ = x2_;
    x9_ = XLD((R(8)), 16);
    x0_ = x11_;
    x3_ = XLD((R(9)+0x10ull), 16);
    x_SUBPS(&x8_, x9_);
    x1_ = XLD((R(8)+0x10ull), 16);
    x_ANDPS(&x3_, x13_);
    x_ANDPS(&x1_, x13_);
    x_SHUFPS(&x12_, x2_, 255);
    x6_ = x3_;
    XST((R(5)+0x30ull), x2_, 16);
    x_SUBPS(&x6_, x1_);
    XST((R(5)+0x60ull), x2_, 16);
    x_ANDPS(&x8_, x11_);
    XST((R(5)+0x40ull), x3_, 16);
    XST((R(5)+0x70ull), x3_, 16);
    x10_ = x9_;
    x3_ = x2_;
    x_SHUFPS(&x10_, x9_, 255);
    x_ANDNPS(&x0_, x10_);
    ST32((R(5)+0x138ull), 0x40000000ull);
    x_ORPS(&x8_, x0_);
    ST32((R(5)+0x158ull), 0xbf000000ull);
    x_ANDPS(&x3_, x13_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x7_ = x8_;
    x_SHUFPS(&x8_, x8_, 255);
    x_ANDPS(&x7_, x13_);
    x2_ = x8_;
    x0_ = x7_;
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x6_);
    x15_ = x7_;
    x_SHUFPS(&x15_, x7_, 201);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 210);
    x14_ = x7_;
    x_SHUFPS(&x14_, x7_, 201);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x7_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x15_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x7_);
    x_SUBPS(&x15_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x15_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = x11_;
    x_ANDPS(&x15_, x11_);
    x_ANDNPS(&x0_, x1_);
    x1_ = x7_;
    x_ORPS(&x15_, x0_);
    x_SHUFPS(&x1_, x7_, 210);
    x0_ = x6_;
    XSTS((R(4)+0x40ull), x15_, 16);
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x14_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x158ull), 4);
    x_SUBPS(&x14_, x1_);
    x_SHUFPS(&x0_, x0_, 0);
    x_XORPS(&x12_, x12_);
    R(0) = LD64((R(5)+0x150ull));
    x3_ = x13_;
    x_ANDPS(&x3_, x9_);
    ST32((R(5)+0x158ull), 0x40000000ull);
    x4_ = XLD((R(5)+0x158ull), 4);
    x2_ = x12_;
    x_MULPS(&x14_, x8_);
    x1_ = x12_;
    ST32((R(5)+0x158ull), 0x3f800000ull);
    x_MULPS(&x8_, x8_);
    x_SHUFPS(&x4_, x4_, 0);
    x_ADDPS(&x8_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = x10_;
    x_MULPS(&x10_, x4_);
    x_MULPS(&x8_, x6_);
    x6_ = XLDS(0x1f704f0ull, 16);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x14_, x8_);
    x_ADDPS(&x14_, x0_);
    x0_ = XLD((R(5)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x14_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 170);
    memcpy(&x5_, &x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_SUBPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, x4_);
    memcpy(&x1_, &x2_, 4);
    x2_ = x6_;
    x_SHUFPS(&x5_, x1_, 65);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x5_, x10_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x158ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 0);
    x_SUBPS(&x1_, x0_);
    x0_ = x6_;
    x_ANDPS(&x0_, x5_);
    x_ANDNPS(&x2_, x1_);
    x_ORPS(&x2_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x2_, x0_);
    x0_ = x12_;
    x_SUBPS(&x0_, x2_);
    XST((R(5)+0x20ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    XST((R(5)+0x50ull), x0_, 16);
    XST((R(5)), x0_, 16);
    x0_ = XLD((R(0)), 4);
    XST((R(5)+0x158ull), x0_, 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    x10_ = XLD((R(5)+0x158ull), 4);
    XST((R(5)+0x158ull), x0_, 4);
    x9_ = XLD((R(5)+0x158ull), 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    x_SHUFPS(&x9_, x9_, 0);
    XST((R(5)+0xffffffffffffffe0ull), x9_, 16);
    XST((R(5)+0x10ull), x10_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x10_, 16);
    R(10) = (uint32_t)(LD8((R(3)+0x40ull)));
    x2_ = x12_;
    XST((R(5)+0x150ull), x0_, 4);
    x1_ = x12_;
    x7_ = x15_;
    ST32((R(5)+0x158ull), 0x40000000ull);
    x3_ = XLD((R(5)+0x158ull), 4);
    x5_ = x13_;
    x_ANDPS(&x5_, x15_);
    x_SHUFPS(&x7_, x15_, 255);
    x_SHUFPS(&x3_, x3_, 0);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 170);
    x4_ = x7_;
    memcpy(&x4_, &x0_, 4);
    ST32((R(5)+0x158ull), 0x3f800000ull);
    x0_ = x5_;
    x15_ = x14_;
    x_SHUFPS(&x0_, x5_, 85);
    x8_ = x14_;
    x_SUBPS(&x2_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x3_);
    memcpy(&x1_, &x2_, 4);
    x2_ = x6_;
    x_SHUFPS(&x4_, x1_, 65);
    x1_ = x5_;
    x_MULPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x158ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x5_, 0);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x4_, x1_);
    x_ANDPS(&x6_, x4_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 0);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x150ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDNPS(&x2_, x1_);
    x1_ = x12_;
    x_ORPS(&x2_, x6_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x2_, x0_);
    x3_ = x6_;
    x_ADDPS(&x3_, x6_);
    x0_ = x9_;
    x_ADDPS(&x0_, x10_);
    x_ADDPS(&x15_, x2_);
    x_SUBPS(&x8_, x2_);
    x2_ = x3_;
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLDS(0x1f6d91cull, 4);
    XST((R(5)+0x158ull), x0_, 4);
    x0_ = XLDS(0x1f6d9acull, 4);
    x10_ = XLD((R(5)+0x158ull), 4);
    XST((R(5)+0x158ull), x0_, 4);
    x0_ = x3_;
    x4_ = XLD((R(5)+0x158ull), 4);
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x2_, x7_);
    x_SHUFPS(&x10_, x10_, 0);
    XSTS((R(4)+0x50ull), x0_, 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x2_, XLDS(0x1d3c690ull, 16));
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0xffffffffffffffc0ull), x15_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x8_, 16);
    x_MULPS(&x10_, x9_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x4_, x9_);
    x0_ = x2_;
    x_ANDPS(&x1_, x13_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x12_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    XSTS((R(4)+0x50ull), x12_, 16);
    x12_ = x3_;
    x_SHUFPS(&x12_, x3_, 85);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x12_, x5_);
    x_MULPS(&x3_, x5_);
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x0_, x0_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x12_, x0_);
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0xffffffffffffffa0ull), x12_, 16);
    x12_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b08ce8; }
    goto L_1b08bc1;
L_1b08bc1:
    x15_ = XLDS((R(4)+0x50ull), 16);
    x6_ = x3_;
    x8_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x12_ = x4_;
    goto L_1b08be0;
L_1b08be0:
    R(2) = LD64((R(3)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (R(9)+R(9)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x1_ = XLD((R(8)+R(2)), 16);
    x2_ = XLD((R(8)+R(2)+0x10ull), 16);
    x3_ = x1_;
    x5_ = XLD((R(8)+R(2)+0x20ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_ANDPS(&x5_, x13_);
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x0_, x15_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x3_, x8_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x14_);
    x0_ = x3_;
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x0_ = x4_;
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x3_, x0_);
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x2_, x2_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x12_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b08caa; }
    goto L_1b08c7b;
L_1b08c7b:
    { uint64_t a_ = LD8((R(3)+0x40ull)), r_ = (a_ - 1) & 0xFFull; F.fcin = CF(&F); FL(F_DEC, 8, a_, 1, r_);
    ST8((R(3)+0x40ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(2)+R(1)*8), 16);
    XST((R(8)+R(2)), x0_, 16);
    x1_ = XLD((R(2)+R(1)*8+0x10ull), 16);
    XST((R(8)+R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+R(1)*8+0x20ull), 16);
    XST((R(8)+R(2)+0x20ull), x0_, 16);
    goto L_1b08cc1;
L_1b08caa:
    x1_ = x11_;
    x0_ = x11_;
    x_ANDNPS(&x1_, x4_);
    x_ANDPS(&x0_, x5_);
    x_ORPS(&x1_, x0_);
    XST((R(8)+R(2)+0x20ull), x1_, 16);
    goto L_1b08cc1;
L_1b08cc1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b08cd3; }
    goto L_1b08cc6;
L_1b08cc6:
    x13_ = XLDS(0x1d3c6a0ull, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b08cceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b08be0;
L_1b08cd3:
    x8_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x12_ = XLDS((R(4)+0x60ull), 16);
    x15_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_1b08ce8;
L_1b08ce8:
    { uint64_t a_ = LD8((R(3)+0x40ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b08dcb; }
    goto L_1b08cf2;
L_1b08cf2:
    x0_ = XLDS(0x1f6d978ull, 4);
    x4_ = x14_;
    x_SUBPS(&x4_, XLD((R(3)+0x10ull), 16));
    x5_ = XLD((R(3)), 16);
    XST((R(5)+0x158ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x3_ = XLD((R(5)+0x158ull), 4);
    x_MULPS(&x5_, x6_);
    x_SUBPS(&x0_, x4_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, x9_);
    x_MAXPS(&x4_, x0_);
    x0_ = XLDS(0x1d3c3a0ull, 4);
    XST((R(5)+0x150ull), x0_, 4);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 78);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 57);
    x1_ = x4_;
    x_MAXPS(&x2_, x0_);
    x_SHUFPS(&x1_, x4_, 147);
    x0_ = x5_;
    x_MAXPS(&x4_, x1_);
    x_SHUFPS(&x0_, x5_, 57);
    x1_ = x5_;
    x_MAXPS(&x4_, x2_);
    x2_ = x5_;
    x_SHUFPS(&x1_, x5_, 147);
    x_SHUFPS(&x2_, x5_, 78);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x150ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x3_, x4_, 1);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x_ORPS(&x3_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b08dcb; }
    goto L_1b08d94;
L_1b08d94:
    R(2) = LD64((R(5)+0x160ull));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0xfffffffffffffff0ull);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    R(1) = R(3);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b08dc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b0926f;
L_1b08dcb:
    x0_ = XLDS((R(4)+0x70ull), 16);
    x13_ = x15_;
    x_SHUFPS(&x13_, x15_, 0);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    ST8((R(3)+0x40ull), 0x0ull);
    XST((R(3)), x6_, 16);
    XST((R(3)+0x10ull), x14_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b08ef2; }
    goto L_1b08df4;
L_1b08df4:
    x6_ = XLDS(0x1d3c6a0ull, 16);
    x5_ = x15_;
    x_ANDPS(&x6_, XLDS((R(4)+0x40ull), 16));
    x_SUBPS(&x5_, x14_);
    R(0) = LD64((R(3)+0x50ull));
    x0_ = x6_;
    x2_ = x6_;
    ST32((R(5)+0x158ull), 0xbf000000ull);
    x_SHUFPS(&x2_, x6_, 201);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x4_ = x7_;
    x_MULPS(&x0_, x5_);
    ST32((R(5)+0x150ull), 0x40000000ull);
    x_MULPS(&x4_, x7_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x158ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_SUBPS(&x2_, x1_);
    x_ADDPS(&x0_, x3_);
    x1_ = x11_;
    x_ANDNPS(&x1_, x13_);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x2_, x7_);
    x_SUBPS(&x4_, x2_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x150ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x4_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, XLDS(0x1f6e410ull, 16));
    x13_ = XLDS(0x1f6e410ull, 16);
    XST((R(0)), x4_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    x_SUBPS(&x15_, x0_);
    x0_ = x11_;
    x_ANDPS(&x0_, x13_);
    x_ORPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8+0x10ull), x15_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8+0x20ull), x1_, 16);
    { uint64_t a_ = LD8((R(3)+0x40ull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(3)+0x40ull), r_);
    }
    goto L_1b08efa;
L_1b08ef2:
    x13_ = XLDS(0x1f6e410ull, 16);
    goto L_1b08efa;
L_1b08efa:
    x6_ = x8_;
    x_SHUFPS(&x6_, x8_, 0);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b09124; }
    goto L_1b08f11;
L_1b08f11:
    x5_ = XLDS(0x1d3c6a0ull, 16);
    x4_ = x8_;
    x_ANDPS(&x5_, XLDS((R(4)+0x40ull), 16));
    x_SUBPS(&x4_, x14_);
    R(8) = (uint32_t)(LD8((R(3)+0x40ull)));
    x0_ = x5_;
    x2_ = x5_;
    ST32((R(5)+0x158ull), 0xbf000000ull);
    x_SHUFPS(&x2_, x5_, 201);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 210);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULPS(&x0_, x4_);
    ST32((R(5)+0x150ull), 0x40000000ull);
    x_MULPS(&x10_, x10_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x158ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x7_, x7_);
    x_ADDPS(&x7_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x7_, x4_);
    x4_ = x11_;
    x_MULPS(&x0_, x5_);
    x_ANDNPS(&x4_, x6_);
    x_ANDPS(&x11_, x13_);
    x_SUBPS(&x7_, x2_);
    x_ORPS(&x4_, x11_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x150ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x7_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x13_);
    x_SUBPS(&x8_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0903a; }
    goto L_1b08fd2;
L_1b08fd2:
    R(9) = LD64((R(3)+0x50ull));
    goto L_1b08fe0;
L_1b08fe0:
    R(1) = (R(2)+R(2)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(9)+R(1)*8+0x10ull), 16);
    x1_ = XLD((R(9)+R(1)*8), 16);
    x_SUBPS(&x0_, x8_);
    x_SUBPS(&x1_, x7_);
    x_MULPS(&x0_, x0_);
    x_MULPS(&x1_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MINPS(&x0_, x1_);
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b090ae; }
    goto L_1b09030;
L_1b09030:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b09038ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b08fe0; }
    goto L_1b0903a;
L_1b0903a:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b090e5; }
    goto L_1b09048;
L_1b09048:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b09124; }
    goto L_1b09050;
L_1b09050:
    R(2) = LD64((R(3)+0x50ull));
    x0_ = XLD((R(2)+0x10ull), 16);
    x1_ = XLD((R(2)+0x40ull), 16);
    x_SUBPS(&x0_, x8_);
    x_SUBPS(&x1_, x8_);
    x_MULPS(&x0_, x0_);
    x_MULPS(&x1_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x0_ = x2_;
    x_ADDPS(&x1_, x3_);
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b090cf; }
    goto L_1b09097;
L_1b09097:
    XST((R(2)+0x30ull), x7_, 16);
    R(0) = LD64((R(3)+0x50ull));
    XST((R(0)+0x40ull), x8_, 16);
    R(0) = LD64((R(3)+0x50ull));
    XST((R(0)+0x50ull), x4_, 16);
    goto L_1b09124;
L_1b090ae:
    R(1) = (R(2)+R(2)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8), x7_, 16);
    R(0) = LD64((R(3)+0x50ull));
    XST((R(0)+R(1)*8+0x10ull), x8_, 16);
    R(0) = LD64((R(3)+0x50ull));
    XST((R(0)+R(1)*8+0x20ull), x4_, 16);
    goto L_1b09124;
L_1b090cf:
    XST((R(2)), x7_, 16);
    R(0) = LD64((R(3)+0x50ull));
    XST((R(0)+0x10ull), x8_, 16);
    R(0) = LD64((R(3)+0x50ull));
    XST((R(0)+0x20ull), x4_, 16);
    goto L_1b09124;
L_1b090e5:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8), x7_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8+0x10ull), x8_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8+0x20ull), x4_, 16);
    { uint64_t a_ = LD8((R(3)+0x40ull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(3)+0x40ull), r_);
    }
    goto L_1b09124;
L_1b09124:
    R(10) = LD64((R(5)+0x160ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(3)+0x40ull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b09268; }
    goto L_1b0913b;
L_1b0913b:
    x7_ = XLD((R(5)+0x10ull), 16);
    x8_ = XLD((R(5)+0x20ull), 16);
    x10_ = XLD((R(5)+0x30ull), 16);
    x11_ = XLD((R(5)+0x40ull), 16);
    x13_ = XLD((R(5)+0x50ull), 16);
    goto L_1b09160;
L_1b09160:
    R(2) = (R(8)+R(8)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x6_ = XLD((R(2)+0x20ull), 16);
    x_SHUFPS(&x6_, x6_, 255);
    x_SUBPS(&x6_, x9_);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b09248; }
    goto L_1b09181;
L_1b09181:
    x3_ = XLD((R(2)), 16);
    x5_ = x10_;
    x_ANDPS(&x5_, XLDS(0x1d3c6a0ull, 16));
    x0_ = x5_;
    ST32((R(5)+0x158ull), 0xbf000000ull);
    x_MULPS(&x0_, x3_);
    x4_ = x5_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x4_, x5_, 201);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 210);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = x0_;
    ST32((R(5)+0x150ull), 0x40000000ull);
    x_SHUFPS(&x2_, x0_, 78);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x2_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x158ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(0)), x13_, 16);
    x_SUBPS(&x4_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x12_);
    x_MULPS(&x4_, x12_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, x1_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x150ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x4_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x4_, x11_);
    x_SUBPS(&x4_, x0_);
    XST((R(0)+0x10ull), x4_, 16);
    XST((R(0)+0xcull), x6_, 4);
    ST32((R(0)+0x34ull), 0xffffffffull);
    goto L_1b09248;
L_1b09248:
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_B(&F));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b09262ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b09160; }
    goto L_1b09268;
L_1b09268:
    ST32((R(10)+0x1000ull), (uint64_t)(uint32_t)R(9));
    goto L_1b0926f;
L_1b0926f:
    { uint64_t a_ = LD8((R(3)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(11) = (R(4)+0x220ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b092c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b092c0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    R(0) = LD64((R(5)+0x98ull));
    R(7) = LD64((R(0)));
    x9_ = XLD((R(8)), 16);
    x_XORPS(&x4_, x4_);
    x12_ = XLDS(0x1f6e9e0ull, 16);
    x7_ = x4_;
    x11_ = XLDS(0x1d3c6a0ull, 16);
    x_SUBPS(&x7_, x9_);
    x5_ = XLD((R(9)), 16);
    x10_ = x9_;
    x8_ = XLD((R(9)+0x10ull), 16);
    x2_ = x5_;
    x1_ = XLD((R(8)+0x10ull), 16);
    x_ANDPS(&x2_, x11_);
    x_ANDPS(&x1_, x11_);
    x_SHUFPS(&x5_, x5_, 255);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x_ANDPS(&x7_, x12_);
    x_SHUFPS(&x10_, x9_, 255);
    x0_ = x12_;
    x_ANDNPS(&x0_, x10_);
    XST((R(5)+0xffffffffffffff90ull), x9_, 16);
    x_ORPS(&x7_, x0_);
    ST32((R(5)+0x78ull), 0x40000000ull);
    x6_ = x7_;
    x_ANDPS(&x8_, x11_);
    x_SUBPS(&x8_, x1_);
    x_SHUFPS(&x7_, x7_, 255);
    x1_ = XLDS(0x1f6e1a0ull, 4);
    x_ANDPS(&x6_, x11_);
    XST((R(5)+0x98ull), x1_, 4);
    x0_ = x6_;
    x1_ = x2_;
    x14_ = x2_;
    x_SHUFPS(&x1_, x2_, 201);
    x13_ = x6_;
    x_MULPS(&x0_, x8_);
    x_SHUFPS(&x14_, x2_, 210);
    x_SHUFPS(&x13_, x6_, 201);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x6_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x14_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x5_, x7_);
    x_SUBPS(&x14_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x14_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x_SUBPS(&x5_, x0_);
    x0_ = x12_;
    x_ANDPS(&x14_, x12_);
    x_ANDNPS(&x0_, x5_);
    x_ORPS(&x14_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 210);
    x_MULPS(&x13_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x98ull), 4);
    XSTS((R(4)+0x30ull), x14_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x13_, x1_);
    x_MULPS(&x13_, x7_);
    x_MULPS(&x7_, x7_);
    R(11) = LD64((R(2)+0x30ull));
    x_ADDPS(&x7_, x0_);
    R(0) = LD64((R(5)+0x90ull));
    x_XORPS(&x1_, x1_);
    x15_ = XLD((R(2)+0x4ull), 16);
    x2_ = XLD((R(11)+0x40ull), 4);
    x0_ = x4_;
    x3_ = XLD((R(11)+0x3cull), 4);
    x5_ = x10_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ANDPS(&x15_, x11_);
    x_ADDPS(&x0_, x4_);
    x_UNPCKLPS(&x2_, x1_);
    x4_ = XLD((R(0)+0x8ull), 4);
    x_MULPS(&x7_, x8_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x13_, x7_);
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(5)+0x78ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x78ull), x4_, 4);
    x_MULPS(&x13_, x0_);
    x0_ = XLD((R(11)+0x44ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLDS(0x1f6d9acull, 4));
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x15_);
    XST((R(5)+0x90ull), x0_, 4);
    x0_ = XLDS(0x1f6da20ull, 4);
    XST((R(5)+0x98ull), x0_, 4);
    x0_ = XLD((R(5)+0x98ull), 4);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x6_ = x3_;
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x6_, x3_, 0);
    x_MINPS(&x6_, x1_);
    ST32((R(5)+0x98ull), 0x40000000ull);
    x4_ = XLD((R(5)+0x98ull), 4);
    x1_ = XLD((R(5)+0x90ull), 4);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x6_, x3_);
    x_SHUFPS(&x1_, x1_, 0);
    x3_ = x11_;
    x_MULPS(&x6_, x0_);
    x_ANDPS(&x3_, x9_);
    x0_ = x3_;
    x_SHUFPS(&x4_, x4_, 0);
    x_SHUFPS(&x0_, x3_, 170);
    x_XORPS(&x9_, x9_);
    memcpy(&x5_, &x0_, 4);
    x_MULPS(&x10_, x4_);
    x_MINPS(&x6_, x1_);
    x0_ = x3_;
    x2_ = x9_;
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x9_;
    x_SUBPS(&x2_, x0_);
    XSTS((R(4)+0x60ull), x6_, 16);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, x4_);
    memcpy(&x1_, &x2_, 4);
    x2_ = XLDS(0x1f704f0ull, 16);
    x_SHUFPS(&x5_, x1_, 65);
    x_MULPS(&x5_, x10_);
    x_MULPS(&x0_, x3_);
    x3_ = x2_;
    x_ADDPS(&x5_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0x98ull), x0_, 4);
    x0_ = XLD((R(5)+0x98ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x5_;
    x_ANDPS(&x2_, x5_);
    x_SHUFPS(&x1_, x5_, 0);
    x_SUBPS(&x1_, x0_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x0_ = x3_;
    R(10) = (uint32_t)(LD8((R(7)+0x40ull)));
    x10_ = x14_;
    x2_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x10_, x14_);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x2_, x11_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_SHUFPS(&x14_, x14_, 255);
    x7_ = x10_;
    x8_ = x10_;
    x_SHUFPS(&x7_, x10_, 85);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_SHUFPS(&x8_, x10_, 170);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x7_, x2_);
    x_MULPS(&x8_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x9_;
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x3_, x0_);
    x0_ = XLD((R(0)), 4);
    XST((R(5)+0x98ull), x0_, 4);
    x_SUBPS(&x1_, x3_);
    x0_ = XLD((R(5)+0x98ull), 4);
    x3_ = x14_;
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_MULPS(&x3_, x10_);
    ST32((R(5)+0x98ull), 0x3e4ccccdull);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = x9_;
    x5_ = XLD((R(5)+0x98ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x5_, x6_);
    x6_ = x10_;
    x_SHUFPS(&x6_, x10_, 0);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x5_, x5_);
    x_ADDPS(&x3_, XLDS(0x1d3c690ull, 16));
    x_SUBPS(&x1_, x3_);
    x0_ = x3_;
    x_ANDPS(&x1_, x11_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x6_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x0_, x0_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x8_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b097af; }
    goto L_1b096c1;
L_1b096c1:
    R(2) = LD64((R(7)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (R(9)+R(9)*2);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x1_ = XLD((R(2)+R(8)*8), 16);
    x2_ = XLD((R(2)+R(8)*8+0x10ull), 16);
    x3_ = x1_;
    x_ANDPS(&x11_, XLD((R(2)+R(8)*8+0x20ull), 16));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x3_, x1_, 0);
    x_MULPS(&x0_, x7_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x13_);
    x0_ = x3_;
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x_SUBPS(&x3_, x0_);
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x2_, x2_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x5_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b09786; }
    goto L_1b09757;
L_1b09757:
    { uint64_t a_ = LD8((R(7)+0x40ull)), r_ = (a_ - 1) & 0xFFull; F.fcin = CF(&F); FL(F_DEC, 8, a_, 1, r_);
    ST8((R(7)+0x40ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(7)+0x40ull)));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(2)+R(1)*8), 16);
    XST((R(2)+R(8)*8), x0_, 16);
    x1_ = XLD((R(2)+R(1)*8+0x10ull), 16);
    XST((R(2)+R(8)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+R(1)*8+0x20ull), 16);
    XST((R(2)+R(8)*8+0x20ull), x0_, 16);
    goto L_1b0979e;
L_1b09786:
    x1_ = x12_;
    x0_ = x12_;
    x_ANDNPS(&x1_, x4_);
    x_ANDPS(&x0_, x11_);
    x_ORPS(&x1_, x0_);
    XST((R(2)+R(8)*8+0x20ull), x1_, 16);
    goto L_1b0979e;
L_1b0979e:
    x11_ = XLDS(0x1d3c6a0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b097a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b096c1; }
    goto L_1b097af;
L_1b097af:
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = LD8((R(7)+0x40ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b09883; }
    goto L_1b097be;
L_1b097be:
    x4_ = x13_;
    ST32((R(5)+0x98ull), 0x3e4ccccdull);
    x_SUBPS(&x4_, XLD((R(7)+0x10ull), 16));
    x3_ = XLD((R(5)+0x98ull), 4);
    x0_ = x9_;
    x_SHUFPS(&x3_, x3_, 0);
    x5_ = x6_;
    x_MULPS(&x5_, XLD((R(7)), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x60ull), 16));
    x_SUBPS(&x0_, x4_);
    x_MAXPS(&x4_, x0_);
    x0_ = XLDS(0x1d3c3a0ull, 4);
    XST((R(5)+0x90ull), x0_, 4);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 78);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 57);
    x1_ = x4_;
    x_MAXPS(&x2_, x0_);
    x_SHUFPS(&x1_, x4_, 147);
    x0_ = x5_;
    x_MAXPS(&x4_, x1_);
    x_SHUFPS(&x0_, x5_, 57);
    x1_ = x5_;
    x_MAXPS(&x4_, x2_);
    x2_ = x5_;
    x_SHUFPS(&x1_, x5_, 147);
    x_SHUFPS(&x2_, x5_, 78);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x90ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x3_, x4_, 1);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x_ORPS(&x3_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b09883; }
    goto L_1b0985c;
L_1b0985c:
    R(2) = LD64((R(5)+0xa0ull));
    R(0) = (R(4)+0x40ull);
    R(9) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(4)+0x50ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1b0987eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b09d2c;
L_1b09883:
    x_MULPS(&x14_, x10_);
    x_XORPS(&x4_, x4_);
    STS64((R(4)+0x170ull), R(6));
    x1_ = x9_;
    x2_ = x6_;
    x_ANDPS(&x2_, x11_);
    x9_ = x10_;
    x_SHUFPS(&x9_, x10_, 0);
    x8_ = x10_;
    x_ADDPS(&x14_, XLDS(0x1d3c690ull, 16));
    x_MULPS(&x9_, x2_);
    x_SHUFPS(&x8_, x10_, 85);
    x_MULPS(&x8_, x2_);
    x_SUBPS(&x1_, x14_);
    x_SHUFPS(&x10_, x10_, 170);
    x_MULPS(&x10_, x2_);
    x0_ = x14_;
    x2_ = XLD((R(3)+0x10ull), 16);
    x_ANDPS(&x1_, x11_);
    x_SHUFPS(&x0_, x1_, 219);
    x7_ = x2_;
    x_ADDPS(&x7_, x2_);
    x3_ = x2_;
    x_ADDPS(&x9_, x0_);
    x_SHUFPS(&x3_, x2_, 255);
    x_ANDPS(&x2_, x11_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x8_, x0_);
    x_SHUFPS(&x14_, x1_, 199);
    x5_ = x7_;
    x_SHUFPS(&x5_, x7_, 0);
    x1_ = x4_;
    x_MULPS(&x5_, x2_);
    x6_ = x7_;
    x_ADDPS(&x3_, XLDS(0x1d3c690ull, 16));
    x_SHUFPS(&x6_, x7_, 85);
    x_MULPS(&x6_, x2_);
    x_SHUFPS(&x7_, x7_, 170);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x7_, x2_);
    x0_ = x3_;
    x_SHUFPS(&x14_, x14_, 201);
    x_ADDPS(&x10_, x14_);
    x_ANDPS(&x1_, x11_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x6_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x7_, x3_);
    XSTS((R(4)+0x70ull), x10_, 16);
    x0_ = x5_;
    x2_ = x5_;
    x11_ = x5_;
    x_SHUFPS(&x11_, x5_, 85);
    x_UNPCKLPS(&x0_, x6_);
    x1_ = x0_;
    x_UNPCKHPS(&x2_, x6_);
    x3_ = x7_;
    x_UNPCKLPS(&x3_, x4_);
    x1_.q[1] = x3_.q[0];
    x3_.q[0] = x0_.q[1];
    x0_ = x7_;
    x_UNPCKHPS(&x0_, x4_);
    x4_ = x15_;
    x_SHUFPS(&x4_, x15_, 0);
    x_MULPS(&x4_, x1_);
    x1_ = x15_;
    x_SHUFPS(&x1_, x15_, 85);
    x_SHUFPS(&x15_, x15_, 170);
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x15_, x2_);
    x_MULPS(&x1_, x3_);
    XSTS((R(4)+0x60ull), x15_, 16);
    x_MULPS(&x11_, x1_);
    x10_ = XLDS(0x1f6e410ull, 16);
    x0_ = x5_;
    R(3) = LD64((R(5)+0xa0ull));
    x14_ = x6_;
    x_SHUFPS(&x0_, x5_, 0);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULPS(&x0_, x4_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST8((R(7)+0x40ull), 0x0ull);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x15_);
    x_ADDPS(&x11_, x0_);
    x_SHUFPS(&x14_, x6_, 85);
    x_MULPS(&x14_, x1_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x11_, x5_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x15_);
    x15_ = x7_;
    x_ADDPS(&x14_, x0_);
    x_SHUFPS(&x15_, x7_, 85);
    x_MULPS(&x15_, x1_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 0);
    x3_ = x11_;
    x_MULPS(&x0_, x4_);
    x1_ = x11_;
    x4_ = XLDS((R(4)+0x70ull), 16);
    x_ADDPS(&x14_, x6_);
    x_SHUFPS(&x1_, x11_, 170);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x3_, x11_, 85);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x5_ = x14_;
    XST((R(7)), x0_, 16);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 0);
    x_MULPS(&x0_, x9_);
    x_SHUFPS(&x5_, x14_, 85);
    XST((R(7)+0x10ull), x13_, 16);
    R(0) = (uint32_t)(LD8((R(11)+0x27ull)));
    R(8) = LD64((R(11)+0x28ull));
    x_MULPS(&x3_, x8_);
    x_MULPS(&x5_, x8_);
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(11)+0x26ull)));
    x_SHUFPS(&x7_, x7_, 170);
    x_MULPS(&x7_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 0);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x3_, x1_);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 170);
    x_ADDPS(&x15_, x7_);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x5_, x0_);
    XSTS((R(4)+0x60ull), x3_, 16);
    x0_ = x15_;
    x2_ = x15_;
    x_SHUFPS(&x2_, x15_, 85);
    x_MULPS(&x2_, x8_);
    x_SHUFPS(&x0_, x15_, 0);
    x_ADDPS(&x5_, x1_);
    x_MULPS(&x0_, x9_);
    x1_ = x15_;
    x_SHUFPS(&x1_, x15_, 170);
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0x30ull), x5_, 16);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x70ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b09cc8; }
    goto L_1b09afe;
L_1b09afe:
    x9_ = XLD((R(5)+0x78ull), 4);
    x8_ = x2_;
    STS64((R(4)+0x180ull), R(14));
    R(14) = (R(8)+0x4ull);
    STS64((R(4)+0x188ull), R(15));
    R(14) = (R(14)+R(1)*4);
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1b09b30;
L_1b09b30:
    x0_ = XLD((R(14)+0x4ull), 4);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(14)), 4);
    x4_ = XLD((R(14)+0xfffffffffffffffcull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x8_;
    x_UNPCKLPS(&x4_, x2_);
    x6_ = x4_;
    x7_ = x4_;
    x_SHUFPS(&x6_, x4_, 85);
    x_SHUFPS(&x7_, x4_, 0);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x0_, x6_);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x13_);
    x5_ = x3_;
    x_SHUFPS(&x5_, x3_, 0);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1b09c83; }
    goto L_1b09b8d;
L_1b09b8d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x2_ = x11_;
    x_MULPS(&x2_, x7_);
    x0_ = x14_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_MULPS(&x0_, x6_);
    x1_ = x15_;
    R(1) = (R(0)+R(0)*2);
    x_MULPS(&x1_, x4_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x2_, x1_);
    x1_ = x12_;
    x_SUBPS(&x3_, x0_);
    x0_ = x12_;
    x_ANDPS(&x0_, x10_);
    x_ANDNPS(&x1_, x5_);
    x_ORPS(&x1_, x0_);
    XST((R(3)+R(1)*8+0x20ull), x1_, 16);
    XST((R(3)+R(1)*8), x2_, 16);
    XST((R(3)+R(1)*8+0x10ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1b09c83; }
    goto L_1b09be6;
L_1b09be6:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x3_ = x9_;
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1b09bf8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b0a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0x50ull));
    R(2) = (uint32_t)(0x4ull);
    x0_ = XLD((R(0)), 16);
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    R(0) = LD64((R(7)+0x50ull));
    x0_ = XLD((R(0)+0x30ull), 16);
    XST((R(3)+0x30ull), x0_, 16);
    x1_ = XLD((R(0)+0x40ull), 16);
    XST((R(3)+0x40ull), x1_, 16);
    x0_ = XLD((R(0)+0x50ull), 16);
    XST((R(3)+0x50ull), x0_, 16);
    R(0) = LD64((R(7)+0x50ull));
    x0_ = XLD((R(0)+0x60ull), 16);
    XST((R(3)+0x60ull), x0_, 16);
    x1_ = XLD((R(0)+0x70ull), 16);
    XST((R(3)+0x70ull), x1_, 16);
    x0_ = XLD((R(0)+0x80ull), 16);
    XST((R(3)+0x80ull), x0_, 16);
    R(0) = LD64((R(7)+0x50ull));
    x0_ = XLD((R(0)+0x90ull), 16);
    XST((R(3)+0x90ull), x0_, 16);
    x1_ = XLD((R(0)+0xa0ull), 16);
    XST((R(3)+0xa0ull), x1_, 16);
    x0_ = XLD((R(0)+0xb0ull), 16);
    XST((R(3)+0xb0ull), x0_, 16);
    goto L_1b09c83;
L_1b09c83:
    x3_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(14), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x5_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b09c95ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b09b30; }
    goto L_1b09c9b;
L_1b09c9b:
    R(15) = LDS64((R(4)+0x188ull));
    R(14) = LDS64((R(4)+0x180ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b09cc8; }
    goto L_1b09cb0;
L_1b09cb0:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x3_ = x9_;
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1b09cc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b0a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8((R(7)+0x40ull), 0x4ull);
    goto L_1b09d06;
L_1b09cc8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b09d03; }
    goto L_1b09ccc;
L_1b09ccc:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b09cd0;
L_1b09cd0:
    x0_ = XLD((R(3)+R(6)), 16);
    R(6) = (R(6)+0x30ull);
    R(0) = LD64((R(7)+0x50ull));
    XST((R(6)+R(0)+0xffffffffffffffd0ull), x0_, 16);
    R(0) = LD64((R(7)+0x50ull));
    x1_ = XLD((R(3)+R(6)+0xffffffffffffffe0ull), 16);
    XST((R(0)+R(6)+0xffffffffffffffe0ull), x1_, 16);
    x0_ = XLD((R(3)+R(6)+0xfffffffffffffff0ull), 16);
    R(0) = LD64((R(7)+0x50ull));
    XST((R(0)+R(6)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b09d01ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b09cd0; }
    goto L_1b09d03;
L_1b09d03:
    ST8((R(7)+0x40ull), (uint64_t)(uint8_t)R(2));
    goto L_1b09d06;
L_1b09d06:
    R(0) = (R(4)+0x40ull);
    R(2) = R(3);
    R(9) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(4)+0x50ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1b09d24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LDS64((R(4)+0x170ull));
    goto L_1b09d2c;
L_1b09d2c:
    { uint64_t a_ = LD8((R(7)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(11) = (R(4)+0x150ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b09d80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1b09d80:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLDS(0x1d3c6a0ull, 16);
    R(0) = LDS64((R(4)+0x70ull));
    x0_ = XLD((R(1)+0x4ull), 4);
    x1_ = XLD((R(9)+0x10ull), 16);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(0)), 4);
    x_ANDPS(&x1_, x5_);
    XSTS((R(4)+0x60ull), x0_, 4);
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLD((R(9)), 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)+0x10ull), x8_, 16);
    x8_ = XLD((R(8)+0x10ull), 16);
    XSTS((R(4)), x9_, 16);
    x9_ = XLDS((R(4)+0x50ull), 4);
    x_ANDPS(&x8_, x5_);
    x_ANDPS(&x5_, x6_);
    STS32((R(4)+0x50ull), 0x40000000ull);
    x_SHUFPS(&x6_, x6_, 255);
    x4_ = x8_;
    x_SUBPS(&x4_, x1_);
    x_SHUFPS(&x9_, x9_, 0);
    x1_ = XLDS(0x1f6e1a0ull, 4);
    x0_ = x5_;
    XSTS((R(4)+0x70ull), x1_, 4);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 201);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 210);
    x7_ = x6_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x7_, x6_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x7_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_SUBPS(&x2_, x1_);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x7_, x4_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x2_, x6_);
    x_SUBPS(&x7_, x2_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x7_, x7_, 0);
    x_SUBPS(&x7_, x9_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b09f50; }
    goto L_1b09e8d;
L_1b09e8d:
    R(1) = LDS64((R(4)+0x80ull));
    x_XORPS(&x2_, x2_);
    x1_ = x2_;
    STS32((R(4)+0x70ull), 0x40000000ull);
    x3_ = XLDS((R(4)+0x70ull), 4);
    x4_ = x6_;
    x_SHUFPS(&x3_, x3_, 0);
    x0_ = x5_;
    R(0) = (uint32_t)(LD32((R(1)+0x1000ull)));
    x_SHUFPS(&x0_, x5_, 170);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    memcpy(&x4_, &x0_, 4);
    x_MULPS(&x6_, x3_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SUBPS(&x1_, x0_);
    ST32((R(1)+0x1000ull), (uint64_t)(uint32_t)R(0));
    x0_ = x5_;
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x3_);
    memcpy(&x2_, &x1_, 4);
    x_SHUFPS(&x4_, x2_, 65);
    x2_ = XLDS(0x1f704f0ull, 16);
    x_MULPS(&x0_, x5_);
    x3_ = x2_;
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_ANDPS(&x2_, x4_);
    x_SHUFPS(&x1_, x4_, 0);
    x_SUBPS(&x1_, x0_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    XST((R(2)), x3_, 16);
    x_MULPS(&x3_, x9_);
    x_SUBPS(&x8_, x3_);
    XST((R(2)+0x10ull), x8_, 16);
    XST((R(2)+0xcull), x7_, 4);
    ST32((R(2)+0x34ull), 0xffffffffull);
    goto L_1b09f52;
L_1b09f50:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b09f52;
L_1b09f52:
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x9_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1b09f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1b09f70:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(7) = R(2);
    R(5) = R(1);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1b09f9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x1_ = XLD((R(7)+0x20ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x1ull);
    x_SHUFPS(&x1_, x1_, 255);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b09fdd; }
    goto L_1b09fb7;
L_1b09fb7:
    R(10) = (R(7)+0x50ull);
    goto L_1b09fc0;
L_1b09fc0:
    x0_ = XLD((R(10)), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b09fd3; }
    goto L_1b09fcd;
L_1b09fcd:
    x1_ = x0_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b09fd3;
L_1b09fd3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b09fdbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b09fc0; }
    goto L_1b09fdd;
L_1b09fdd:
    R(1) = LD64((R(5)+0x50ull));
    R(10) = (R(7)+0x10ull);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (R(2)+R(2)*2);
    ST8((R(4)+R(2)+0x20ull), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(7)+R(0)*8), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(7)+R(0)*8+0x10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+R(0)*8+0x20ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    R(6) = LD64((R(5)+0x50ull));
    x1_ = XLD((R(10)), 16);
    x3_ = XLD((R(6)+0x10ull), 16);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b0a074; }
    goto L_1b0a03b;
L_1b0a03b:
    R(2) = (R(7)+0x40ull);
    goto L_1b0a040;
L_1b0a040:
    x1_ = XLD((R(2)), 16);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b0a068; }
    goto L_1b0a062;
L_1b0a062:
    x2_ = x1_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1b0a068;
L_1b0a068:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b0a072ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b0a040; }
    goto L_1b0a074;
L_1b0a074:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (R(1)+R(1)*2);
    ST8((R(4)+R(1)+0x20ull), 0x1ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(7)+R(0)*8), 16);
    XST((R(6)+0x30ull), x0_, 16);
    x1_ = XLD((R(7)+R(0)*8+0x10ull), 16);
    XST((R(6)+0x40ull), x1_, 16);
    x0_ = XLD((R(7)+R(0)*8+0x20ull), 16);
    XST((R(6)+0x50ull), x0_, 16);
    x4_ = XLD((R(7)+R(0)*8+0x20ull), 16);
    x_SHUFPS(&x4_, x4_, 255);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0a14f; }
    goto L_1b0a0b1;
L_1b0a0b1:
    R(8) = (R(4)+0x20ull);
    goto L_1b0a0b6;
L_1b0a0b6:
    { uint64_t a_ = LD8((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0a113; }
    goto L_1b0a0bc;
L_1b0a0bc:
    R(0) = LD64((R(5)+0x50ull));
    x1_ = XLD((R(0)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(10)), 16));
    x3_ = XLD((R(0)+0x40ull), 16);
    x_SUBPS(&x3_, XLD((R(10)), 16));
    x_MULPS(&x1_, x1_);
    x_MULPS(&x3_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b0a113; }
    goto L_1b0a103;
L_1b0a103:
    x0_ = XLD((R(10)+0x10ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_A(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    goto L_1b0a113;
L_1b0a113:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b0a120ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b0a0b6; }
    goto L_1b0a122;
L_1b0a122:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0a14f; }
    goto L_1b0a127;
L_1b0a127:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(7)+R(1)*8), 16);
    XST((R(0)+0x30ull), x0_, 16);
    x1_ = XLD((R(7)+R(1)*8+0x10ull), 16);
    XST((R(0)+0x40ull), x1_, 16);
    x0_ = XLD((R(7)+R(1)*8+0x20ull), 16);
    XST((R(0)+0x50ull), x0_, 16);
    goto L_1b0a14f;
L_1b0a14f:
    R(3) = LDS64((R(4)+0x70ull));
    R(5) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1b0a170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1b0a170:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(2)+0x20ull), 16);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(8) = (uint32_t)(0x1ull);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(9) = R(2);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XST((R(5)+0x77ull), x0_, 4);
    x_XORPS(&x9_, x9_);
    x4_ = XLD((R(5)+0x77ull), 4);
    x6_ = x9_;
    x_SHUFPS(&x4_, x4_, 0);
    R(15) = R(1);
    XSTS((R(4)+0x40ull), x10_, 16);
    x_SUBPS(&x6_, x4_);
    x_SHUFPS(&x5_, x5_, 255);
    x10_ = x3_;
    ST8((R(5)+0xffffffffffffff97ull), (uint64_t)(uint8_t)R(7));
    x3_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b0a227; }
    goto L_1b0a1f3;
L_1b0a1f3:
    R(10) = (R(5)+0xffffffffffffff98ull);
    R(11) = (R(9)+0x50ull);
    goto L_1b0a200;
L_1b0a200:
    x0_ = XLD((R(11)), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    ST8((R(10)), (uint64_t)(uint8_t)R(2));
    x_MAXPS(&x3_, x0_);
    if (CC_BE(&F)) { goto L_1b0a21a; }
    goto L_1b0a213;
L_1b0a213:
    x5_ = x0_;
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0a21a;
L_1b0a21a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0a225ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0a200; }
    goto L_1b0a227;
L_1b0a227:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(10) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(0) = (uint32_t)(LD8((R(5)+R(10)+0xffffffffffffff97ull)));
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(7));
    ST8((R(5)+0x77ull), (uint64_t)(uint8_t)R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(5)+R(1)+0xffffffffffffff97ull), (uint64_t)(uint8_t)R(0));
    R(2) = (uint32_t)(LD8((R(5)+0xffffffffffffff97ull)));
    R(0) = (R(6)+R(6)*2);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+R(2)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(9)+R(1)*8+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(9)+R(0)*8+0x10ull), 16));
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b0a2d3; }
    goto L_1b0a27d;
L_1b0a27d:
    R(0) = (R(6)+R(6)*2);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(11) = (R(5)+0xffffffffffffff98ull);
    x7_ = XLD((R(9)+R(0)*8+0x10ull), 16);
    goto L_1b0a290;
L_1b0a290:
    R(2) = (uint32_t)(LD8((R(11))));
    R(0) = (R(2)+R(2)*2);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(9)+R(0)*8+0x10ull), 16);
    x_SUBPS(&x1_, x7_);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b0a2c8; }
    goto L_1b0a2c0;
L_1b0a2c0:
    x2_ = x1_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1b0a2c8;
L_1b0a2c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0a2d1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0a290; }
    goto L_1b0a2d3;
L_1b0a2d3:
    R(13) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(12) = (R(6)+R(6)*2);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    ST8((R(5)+0x78ull), (uint64_t)(uint8_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    x8_ = XLD((R(9)+R(12)*8+0x10ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(5)+R(10)+0xffffffffffffff97ull)));
    x2_ = XLD((R(9)+R(12)*8+0x20ull), 16);
    x_ANDPS(&x2_, XLDS(0x1d3c6a0ull, 16));
    ST8((R(5)+R(1)+0xffffffffffffff97ull), (uint64_t)(uint8_t)R(0));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    R(0) = (R(13)*2);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(9)+R(0)*8+0x10ull), 16);
    x_SUBPS(&x1_, x8_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 201);
    x_MULPS(&x7_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 201);
    x_SHUFPS(&x1_, x1_, 210);
    x_MULPS(&x1_, x0_);
    x_SUBPS(&x7_, x1_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x9_;
    x_CMPPS(&x1_, x0_, 1);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x7_, x0_);
    x_ANDPS(&x7_, x1_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x7_, x1_);
    x2_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0a3e0; }
    goto L_1b0a385;
L_1b0a385:
    R(11) = (R(5)+0xffffffffffffff97ull);
    goto L_1b0a390;
L_1b0a390:
    R(8) = (uint32_t)(LD8((R(11))));
    R(0) = (R(8)+R(8)*2);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(9)+R(0)*8+0x10ull), 16);
    x_SUBPS(&x1_, x8_);
    x_MULPS(&x1_, x7_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b0a3c9; }
    goto L_1b0a3c1;
L_1b0a3c1:
    x2_ = x1_;
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0a3c9;
L_1b0a3c9:
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b0a3d6; }
    goto L_1b0a3ce;
L_1b0a3ce:
    x4_ = x1_;
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0a3d6;
L_1b0a3d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0a3deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0a390; }
    goto L_1b0a3e0;
L_1b0a3e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x_MULPS(&x4_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST8((R(5)+0x79ull), (uint64_t)(uint8_t)R(14));
    if (CC_E(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(3) = (uint32_t)R(3); }
    R(0) = (uint32_t)(LD8((R(5)+R(10)+0xffffffffffffff97ull)));
    rt_ucomi(&F, x4_.f[0], (x9_).f[0]);
    ST8((R(5)+R(1)+0xffffffffffffff97ull), (uint64_t)(uint8_t)R(0));
    if (CC_BE(&F)) { goto L_1b0a453; }
    goto L_1b0a402;
L_1b0a402:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0a453; }
    goto L_1b0a409;
L_1b0a409:
    R(11) = (R(5)+0xffffffffffffff97ull);
    goto L_1b0a410;
L_1b0a410:
    R(8) = (uint32_t)(LD8((R(11))));
    R(0) = (R(8)+R(8)*2);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(9)+R(0)*8+0x10ull), 16);
    x_SUBPS(&x1_, x8_);
    x_MULPS(&x1_, x7_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1b0a449; }
    goto L_1b0a441;
L_1b0a441:
    x6_ = x1_;
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0a449;
L_1b0a449:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0a451ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0a410; }
    goto L_1b0a453;
L_1b0a453:
    x_MULSS(&x10_, XLDS(0x1f6d978ull, 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST8((R(5)+0x7aull), (uint64_t)(uint8_t)R(7));
    R(0) = (uint32_t)(LD8((R(5)+R(10)+0xffffffffffffff97ull)));
    XST((R(5)+0x7full), x10_, 4);
    x2_ = XLD((R(5)+0x7full), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x0_ = x2_;
    ST8((R(5)+R(1)+0xffffffffffffff97ull), (uint64_t)(uint8_t)R(0));
    x_CMPPS(&x0_, x3_, 1);
    x_CMPPS(&x5_, x2_, 1);
    x_ANDPS(&x0_, x5_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0a566; }
    goto L_1b0a498;
L_1b0a498:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (R(5)+0x77ull);
    R(14) = (uint32_t)((R(0)+0xfffffffffffffff5ull));
    goto L_1b0a4b0;
L_1b0a4b0:
    R(6) = (uint32_t)(LD8((R(3))));
    R(0) = (R(6)+R(6)*2);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(9)+R(0)*8+0x20ull), 16);
    x_SHUFPS(&x1_, x1_, 255);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b0a523; }
    goto L_1b0a4c9;
L_1b0a4c9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0a50f; }
    goto L_1b0a4d4;
L_1b0a4d4:
    R(8) = (R(5)+0xffffffffffffff97ull);
    goto L_1b0a4e0;
L_1b0a4e0:
    R(0) = (uint32_t)(LD8((R(8))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(9)+R(1)*8+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b0a505; }
    goto L_1b0a4fa;
L_1b0a4fa:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b0a505; }
    goto L_1b0a4ff;
L_1b0a4ff:
    x1_ = x0_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0a505;
L_1b0a505:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0a50dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0a4e0; }
    goto L_1b0a50f;
L_1b0a50f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b0a523; }
    goto L_1b0a514;
L_1b0a514:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LD8((R(5)+R(1)+0xffffffffffffff97ull)));
    ST8((R(3)), (uint64_t)(uint8_t)R(0));
    ST8((R(5)+R(1)+0xffffffffffffff97ull), (uint64_t)(uint8_t)R(6));
    goto L_1b0a523;
L_1b0a523:
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(15)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(9)+R(1)*8), 16);
    XST((R(7)+R(0)), x0_, 16);
    x1_ = XLD((R(9)+R(1)*8+0x10ull), 16);
    XST((R(7)+R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+R(1)*8+0x20ull), 16);
    XST((R(7)+R(0)+0x20ull), x0_, 16);
    { uint64_t a_ = R(7), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0a55bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0a4b0; }
    goto L_1b0a561;
L_1b0a561:
    goto L_1b0a619;
L_1b0a566:
    R(0) = LD64((R(15)+0x50ull));
    R(1) = (R(13)*2);
    x0_ = XLD((R(9)+R(12)*8), 16);
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(9)+R(12)*8+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+R(12)*8+0x20ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    x0_ = XLD((R(9)+R(1)*8), 16);
    R(0) = LD64((R(15)+0x50ull));
    XST((R(0)+0x30ull), x0_, 16);
    x1_ = XLD((R(9)+R(1)*8+0x10ull), 16);
    XST((R(0)+0x40ull), x1_, 16);
    x0_ = XLD((R(9)+R(1)*8+0x20ull), 16);
    XST((R(0)+0x50ull), x0_, 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(15)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(9)+R(1)*8), 16);
    XST((R(0)+0x60ull), x0_, 16);
    x1_ = XLD((R(9)+R(1)*8+0x10ull), 16);
    XST((R(0)+0x70ull), x1_, 16);
    x0_ = XLD((R(9)+R(1)*8+0x20ull), 16);
    XST((R(0)+0x80ull), x0_, 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(15)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(9)+R(1)*8), 16);
    XST((R(0)+0x90ull), x0_, 16);
    x1_ = XLD((R(9)+R(1)*8+0x10ull), 16);
    XST((R(0)+0xa0ull), x1_, 16);
    x0_ = XLD((R(9)+R(1)*8+0x20ull), 16);
    XST((R(0)+0xb0ull), x0_, 16);
    goto L_1b0a619;
L_1b0a619:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1b0a650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1b0a650:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    STS64((R(5)+0x20ull), R(3));
    R(15) = R(2);
    STS64((R(5)+0x28ull), R(6));
    R(14) = R(1);
    STS64((R(5)+0x30ull), R(7));
    R(7) = R(8);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (R(8)+0xfull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b0a68a; }
    goto L_1b0a680;
L_1b0a680:
    R(0) = 0xffffffffffffff0ull;
    goto L_1b0a68a;
L_1b0a68a:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1b0a693ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (R(4)+0x20ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b0a6a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(10) = R(3);
    XSTS((R(5)+0x38ull), x0_, 4);
    x2_ = XLDS((R(5)+0x38ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x1_ = x2_;
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0a717; }
    goto L_1b0a6ce;
L_1b0a6ce:
    goto L_1b0a6d0;
L_1b0a6d0:
    R(2) = (uint32_t)(LD32((R(10)+0x40ull)));
    R(9) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b0a70e; }
    goto L_1b0a6dd;
L_1b0a6dd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (R(7)+0x20ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1b0a6f0;
L_1b0a6f0:
    x0_ = XLD((R(8)), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b0a703; }
    goto L_1b0a6fd;
L_1b0a6fd:
    x1_ = x0_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0a703;
L_1b0a703:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1b0a70cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1b0a6f0; }
    goto L_1b0a70e;
L_1b0a70e:
    R(10) = LD64((R(10)+0x10ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1b0a715ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1b0a6d0; }
    goto L_1b0a717;
L_1b0a717:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    x5_ = x2_;
    R(11) = R(3);
    ST8((R(0)+R(6)), 0x1ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(7)), 16);
    XST((R(14)), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0x10ull), 16);
    XST((R(14)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+R(7)+0x20ull), 16);
    XST((R(14)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0x30ull), 16);
    XST((R(14)+0x30ull), x1_, 16);
    x0_ = XLD((R(0)+R(7)+0x20ull), 16);
    R(10) = (uint32_t)(LD32((R(3)+0x40ull)));
    x4_ = XLD((R(14)+0x10ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_SHUFPS(&x0_, x0_, 255);
    x_MINPS(&x5_, x0_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(7)+0x10ull), 16);
    x_SUBPS(&x1_, x4_);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    goto L_1b0a790;
L_1b0a790:
    R(2) = (uint32_t)(LD32((R(11)+0x40ull)));
    R(9) = (uint32_t)(LD32((R(11)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b0a7e4; }
    goto L_1b0a79d;
L_1b0a79d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (R(7)+0x10ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1b0a7b0;
L_1b0a7b0:
    x1_ = XLD((R(8)), 16);
    x_SUBPS(&x1_, x4_);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b0a7d9; }
    goto L_1b0a7d3;
L_1b0a7d3:
    x3_ = x1_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0a7d9;
L_1b0a7d9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1b0a7e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1b0a7b0; }
    goto L_1b0a7e4;
L_1b0a7e4:
    R(11) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1b0a7ebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1b0a790; }
    goto L_1b0a7ed;
L_1b0a7ed:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    ST8((R(0)+R(6)), 0x1ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(7)), 16);
    XST((R(14)+0x40ull), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0x10ull), 16);
    XST((R(14)+0x50ull), x1_, 16);
    x0_ = XLD((R(0)+R(7)+0x20ull), 16);
    XST((R(14)+0x60ull), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0x30ull), 16);
    XST((R(14)+0x70ull), x1_, 16);
    x0_ = XLD((R(0)+R(7)+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    x_MINPS(&x5_, x0_);
    goto L_1b0a830;
L_1b0a830:
    R(2) = (uint32_t)(LD32((R(3)+0x40ull)));
    R(11) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b0a877; }
    goto L_1b0a83c;
L_1b0a83c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (R(7)+0x20ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (R(2)+R(6));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1b0a850;
L_1b0a850:
    { uint64_t a_ = LD8((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0a869; }
    goto L_1b0a856;
L_1b0a856:
    x0_ = XLD((R(9)), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b0a869; }
    goto L_1b0a863;
L_1b0a863:
    x2_ = x0_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0a869;
L_1b0a869:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1b0a875ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1b0a850; }
    goto L_1b0a877;
L_1b0a877:
    R(3) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1b0a87eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1b0a830; }
    goto L_1b0a880;
L_1b0a880:
    R(3) = LDS64((R(5)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    ST8((R(0)+R(6)), 0x1ull);
    R(6) = LDS64((R(5)+0x28ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(7)), 16);
    XST((R(14)+0x80ull), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0x10ull), 16);
    XST((R(14)+0x90ull), x1_, 16);
    x0_ = XLD((R(0)+R(7)+0x20ull), 16);
    XST((R(14)+0xa0ull), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0x30ull), 16);
    XST((R(14)+0xb0ull), x1_, 16);
    x0_ = XLD((R(0)+R(7)+0x20ull), 16);
    R(0) = R(15);
    R(7) = LDS64((R(5)+0x30ull));
    x_SHUFPS(&x0_, x0_, 255);
    x_MINPS(&x5_, x0_);
    XST((R(15)), x5_, 16);
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1b0a8f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1b0a8f0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(7) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(1) = (R(4)+0x30ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x1b0a92full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6e0e4ull, 4);
    x_XORPS(&x8_, x8_);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x3_ = x8_;
    x6_ = XLDS((R(4)+0xe0ull), 4);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x6_, x6_, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBPS(&x3_, x6_);
    x2_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0a9a0; }
    goto L_1b0a964;
L_1b0a964:
    R(8) = (R(7)+0x10ull);
    goto L_1b0a970;
L_1b0a970:
    x0_ = XLD((R(8)), 16);
    x_MULPS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b0a996; }
    goto L_1b0a990;
L_1b0a990:
    x2_ = x0_;
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0a996;
L_1b0a996:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b0a99eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b0a970; }
    goto L_1b0a9a0;
L_1b0a9a0:
    R(0) = LD64((R(5)+0x50ull));
    R(11) = (R(7)+0x10ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(1) = (R(2)+R(2)*2);
    ST8((R(4)+R(2)+0x30ull), 0x1ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0x1ull);
    x0_ = XLD((R(7)+R(1)*8), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(7)+R(1)*8+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+R(1)*8+0x20ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    R(9) = LD64((R(5)+0x50ull));
    x1_ = XLD((R(11)), 16);
    x4_ = XLD((R(9)+0x10ull), 16);
    x_SUBPS(&x1_, x4_);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b0aa43; }
    goto L_1b0aa08;
L_1b0aa08:
    R(8) = (R(7)+0x40ull);
    goto L_1b0aa10;
L_1b0aa10:
    x1_ = XLD((R(8)), 16);
    x_SUBPS(&x1_, x4_);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b0aa39; }
    goto L_1b0aa33;
L_1b0aa33:
    x2_ = x1_;
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0aa39;
L_1b0aa39:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b0aa41ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b0aa10; }
    goto L_1b0aa43;
L_1b0aa43:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(12));
    x4_ = x3_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = (R(1)+R(1)*2);
    ST8((R(4)+R(1)+0x30ull), 0x1ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(7)+R(0)*8), 16);
    XST((R(9)+0x30ull), x0_, 16);
    x1_ = XLD((R(7)+R(0)*8+0x10ull), 16);
    XST((R(9)+0x40ull), x1_, 16);
    x0_ = XLD((R(7)+R(0)*8+0x20ull), 16);
    XST((R(9)+0x50ull), x0_, 16);
    R(10) = LD64((R(5)+0x50ull));
    x7_ = XLD((R(10)+0x10ull), 16);
    x1_ = XLD((R(10)+0x40ull), 16);
    x2_ = XLD((R(10)+0x20ull), 16);
    x_SUBPS(&x1_, x7_);
    x_ANDPS(&x2_, XLDS(0x1d3c6a0ull, 16));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 201);
    x_MULPS(&x5_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 201);
    x_SHUFPS(&x1_, x1_, 210);
    x_MULPS(&x1_, x0_);
    x_SUBPS(&x5_, x1_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x8_;
    x_CMPPS(&x1_, x0_, 1);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    x_ANDPS(&x5_, x1_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x5_, x1_);
    x2_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0ab46; }
    goto L_1b0aaf7;
L_1b0aaf7:
    R(8) = (R(4)+0x30ull);
    R(9) = R(11);
    goto L_1b0ab00;
L_1b0ab00:
    { uint64_t a_ = LD8((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0ab39; }
    goto L_1b0ab06;
L_1b0ab06:
    x1_ = XLD((R(9)), 16);
    x_SUBPS(&x1_, x7_);
    x_MULPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1b0ab2f; }
    goto L_1b0ab29;
L_1b0ab29:
    x4_ = x1_;
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0ab2f;
L_1b0ab2f:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b0ab39; }
    goto L_1b0ab34;
L_1b0ab34:
    x2_ = x1_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0ab39;
L_1b0ab39:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b0ab44ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b0ab00; }
    goto L_1b0ab46;
L_1b0ab46:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_MULPS(&x2_, x4_);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(14));
    R(0) = (R(1)+R(1)*2);
    ST8((R(4)+R(1)+0x30ull), 0x1ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    x0_ = XLD((R(7)+R(0)*8), 16);
    XST((R(10)+0x60ull), x0_, 16);
    x1_ = XLD((R(7)+R(0)*8+0x10ull), 16);
    XST((R(10)+0x70ull), x1_, 16);
    x0_ = XLD((R(7)+R(0)*8+0x20ull), 16);
    XST((R(10)+0x80ull), x0_, 16);
    if (CC_BE(&F)) { goto L_1b0abd1; }
    goto L_1b0ab83;
L_1b0ab83:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0abd1; }
    goto L_1b0ab89;
L_1b0ab89:
    R(8) = (R(4)+0x30ull);
    R(9) = R(11);
    goto L_1b0ab91;
L_1b0ab91:
    { uint64_t a_ = LD8((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0abc4; }
    goto L_1b0ab97;
L_1b0ab97:
    R(0) = LD64((R(5)+0x50ull));
    x1_ = XLD((R(9)), 16);
    x_SUBPS(&x1_, XLD((R(0)+0x10ull), 16));
    x_MULPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b0abc4; }
    goto L_1b0abbf;
L_1b0abbf:
    x3_ = x1_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0abc4;
L_1b0abc4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b0abcfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b0ab91; }
    goto L_1b0abd1;
L_1b0abd1:
    R(0) = LD64((R(5)+0x50ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(6));
    R(1) = (R(2)+R(2)*2);
    ST8((R(4)+R(2)+0x30ull), 0x1ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(7)+R(1)*8), 16);
    XST((R(0)+0x90ull), x0_, 16);
    x1_ = XLD((R(7)+R(1)*8+0x10ull), 16);
    XST((R(0)+0xa0ull), x1_, 16);
    x0_ = XLD((R(7)+R(1)*8+0x20ull), 16);
    XST((R(0)+0xb0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0acbd; }
    goto L_1b0ac15;
L_1b0ac15:
    R(6) = (R(4)+0x30ull);
    goto L_1b0ac20;
L_1b0ac20:
    { uint64_t a_ = LD8((R(6))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0ac97; }
    goto L_1b0ac25;
L_1b0ac25:
    x3_ = XLD((R(11)+0x10ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LD64((R(5)+0x50ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD((R(11)), 16);
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SHUFPS(&x3_, x3_, 255);
    x2_ = x6_;
    goto L_1b0ac42;
L_1b0ac42:
    x1_ = x4_;
    x_SUBPS(&x1_, XLD((R(8)), 16));
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b0ac6b; }
    goto L_1b0ac65;
L_1b0ac65:
    x2_ = x1_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0ac6b;
L_1b0ac6b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b0ac74ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b0ac42; }
    goto L_1b0ac76;
L_1b0ac76:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(4)+R(2)*4+0x20ull)));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(7)+R(1)*8+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b0ac97; }
    goto L_1b0ac92;
L_1b0ac92:
    ST32((R(4)+R(2)*4+0x20ull), (uint64_t)(uint32_t)R(10));
    goto L_1b0ac97;
L_1b0ac97:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b0aca4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b0ac20; }
    goto L_1b0acaa;
L_1b0acaa:
    R(6) = (uint32_t)(LDS32((R(4)+0x2cull)));
    R(14) = (uint32_t)(LDS32((R(4)+0x28ull)));
    R(12) = (uint32_t)(LDS32((R(4)+0x24ull)));
    R(15) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1b0acbd;
L_1b0acbd:
    R(11) = (R(4)+0xa0ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(3) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(7)+R(1)*8), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(7)+R(1)*8+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+R(1)*8+0x20ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(7)+R(1)*8), 16);
    XST((R(0)+0x30ull), x0_, 16);
    x1_ = XLD((R(7)+R(1)*8+0x10ull), 16);
    XST((R(0)+0x40ull), x1_, 16);
    x0_ = XLD((R(7)+R(1)*8+0x20ull), 16);
    XST((R(0)+0x50ull), x0_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(7)+R(1)*8), 16);
    XST((R(0)+0x60ull), x0_, 16);
    x1_ = XLD((R(7)+R(1)*8+0x10ull), 16);
    XST((R(0)+0x70ull), x1_, 16);
    x0_ = XLD((R(7)+R(1)*8+0x20ull), 16);
    XST((R(0)+0x80ull), x0_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x50ull));
    R(5) = LD64((R(11)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(7)+R(1)*8), 16);
    XST((R(0)+0x90ull), x0_, 16);
    x1_ = XLD((R(7)+R(1)*8+0x10ull), 16);
    XST((R(0)+0xa0ull), x1_, 16);
    x0_ = XLD((R(7)+R(1)*8+0x20ull), 16);
    XST((R(0)+0xb0ull), x0_, 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1b0ada0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1b0ada0:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    STS64((R(5)+0xc0ull), R(3));
    R(6) = R(8);
    XSTS((R(5)+0x60ull), x6_, 16);
    R(14) = R(1);
    XSTS((R(5)+0x50ull), x7_, 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XSTS((R(5)+0x40ull), x8_, 16);
    XSTS((R(5)+0x30ull), x9_, 16);
    XSTS((R(5)+0x20ull), x10_, 16);
    R(0) = (R(8)+0xfull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b0adfb; }
    goto L_1b0adf1;
L_1b0adf1:
    R(0) = 0xffffffffffffff0ull;
    goto L_1b0adfb;
L_1b0adfb:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1b0ae04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (R(4)+0x20ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1b0ae16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LDS64((R(5)+0xd0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    STS32((R(5)+0xc8ull), 0x7f7fffffull);
    x_XORPS(&x10_, x10_);
    x5_ = XLDS((R(5)+0xc8ull), 4);
    x7_ = x10_;
    x_SHUFPS(&x5_, x5_, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_SUBPS(&x7_, x5_);
    R(10) = R(15);
    x2_ = x7_;
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0aeaa; }
    goto L_1b0ae4f;
L_1b0ae4f:
    goto L_1b0ae50;
L_1b0ae50:
    R(2) = (uint32_t)(LD32((R(10)+0x40ull)));
    R(9) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b0aea1; }
    goto L_1b0ae5d;
L_1b0ae5d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (R(6)+0x10ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1b0ae70;
L_1b0ae70:
    x0_ = XLD((R(8)), 16);
    x_MULPS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b0ae96; }
    goto L_1b0ae90;
L_1b0ae90:
    x2_ = x0_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0ae96;
L_1b0ae96:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0ae9full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0ae70; }
    goto L_1b0aea1;
L_1b0aea1:
    R(10) = LD64((R(10)+0x10ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0aea8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0ae50; }
    goto L_1b0aeaa;
L_1b0aeaa:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(10) = R(15);
    ST8((R(0)+R(13)), 0x1ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(6)), 16);
    x4_ = XLD((R(0)+R(6)+0x10ull), 16);
    XST((R(14)), x0_, 16);
    x1_ = XLD((R(0)+R(6)+0x10ull), 16);
    XST((R(14)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+R(6)+0x20ull), 16);
    XST((R(14)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+R(6)+0x30ull), 16);
    XST((R(14)+0x30ull), x1_, 16);
    x9_ = XLD((R(0)+R(6)+0x20ull), 16);
    R(11) = (uint32_t)(LD32((R(15)+0x40ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_SHUFPS(&x9_, x9_, 255);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(6)+0x10ull), 16);
    x_SUBPS(&x1_, x4_);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    goto L_1b0af20;
L_1b0af20:
    R(2) = (uint32_t)(LD32((R(10)+0x40ull)));
    R(9) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b0af74; }
    goto L_1b0af2d;
L_1b0af2d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (R(6)+0x10ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1b0af40;
L_1b0af40:
    x1_ = XLD((R(8)), 16);
    x_SUBPS(&x1_, x4_);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b0af69; }
    goto L_1b0af63;
L_1b0af63:
    x2_ = x1_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0af69;
L_1b0af69:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0af72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0af40; }
    goto L_1b0af74;
L_1b0af74:
    R(10) = LD64((R(10)+0x10ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0af7bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0af20; }
    goto L_1b0af7d;
L_1b0af7d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x6_ = x7_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(3) = R(15);
    ST8((R(0)+R(13)), 0x1ull);
    x3_ = XLD((R(14)+0x20ull), 16);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(6)), 16);
    x2_ = XLD((R(0)+R(6)+0x10ull), 16);
    XST((R(14)+0x40ull), x0_, 16);
    x_SUBPS(&x2_, x4_);
    x1_ = XLD((R(0)+R(6)+0x10ull), 16);
    XST((R(14)+0x50ull), x1_, 16);
    x0_ = XLD((R(0)+R(6)+0x20ull), 16);
    XST((R(14)+0x60ull), x0_, 16);
    x1_ = XLD((R(0)+R(6)+0x30ull), 16);
    XST((R(14)+0x70ull), x1_, 16);
    x_ANDPS(&x3_, XLDS(0x1d3c6a0ull, 16));
    x0_ = XLD((R(0)+R(6)+0x20ull), 16);
    x1_ = x3_;
    x_SHUFPS(&x0_, x0_, 255);
    x8_ = x3_;
    x_MINPS(&x9_, x0_);
    x_SHUFPS(&x1_, x3_, 201);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x8_, x3_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x8_, x2_);
    x_SUBPS(&x8_, x1_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x10_;
    x_CMPPS(&x1_, x0_, 1);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x8_, x0_);
    x_ANDPS(&x8_, x1_);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x8_, x1_);
    goto L_1b0b040;
L_1b0b040:
    R(2) = (uint32_t)(LD32((R(3)+0x40ull)));
    R(11) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b0b0a8; }
    goto L_1b0b04c;
L_1b0b04c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (R(6)+0x10ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (R(2)+R(13));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1b0b060;
L_1b0b060:
    { uint64_t a_ = LD8((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0b09a; }
    goto L_1b0b066;
L_1b0b066:
    x1_ = XLD((R(9)), 16);
    x_SUBPS(&x1_, x4_);
    x_MULPS(&x1_, x8_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1b0b08f; }
    goto L_1b0b08a;
L_1b0b08a:
    x6_ = x1_;
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0b08f;
L_1b0b08f:
    rt_ucomi(&F, x5_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b0b09a; }
    goto L_1b0b094;
L_1b0b094:
    x5_ = x1_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0b09a;
L_1b0b09a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0b0a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0b060; }
    goto L_1b0b0a8;
L_1b0b0a8:
    R(3) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0b0afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0b040; }
    goto L_1b0b0b1;
L_1b0b0b1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_MULPS(&x5_, x6_);
    ST8((R(0)+R(13)), 0x1ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    x0_ = XLD((R(0)+R(6)), 16);
    XST((R(14)+0x80ull), x0_, 16);
    x1_ = XLD((R(0)+R(6)+0x10ull), 16);
    XST((R(14)+0x90ull), x1_, 16);
    x0_ = XLD((R(0)+R(6)+0x20ull), 16);
    XST((R(14)+0xa0ull), x0_, 16);
    x1_ = XLD((R(0)+R(6)+0x30ull), 16);
    XST((R(14)+0xb0ull), x1_, 16);
    x0_ = XLD((R(0)+R(6)+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    x_MINPS(&x9_, x0_);
    if (CC_BE(&F)) { goto L_1b0b177; }
    goto L_1b0b105;
L_1b0b105:
    R(3) = R(15);
    goto L_1b0b110;
L_1b0b110:
    R(2) = (uint32_t)(LD32((R(3)+0x40ull)));
    R(11) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b0b16e; }
    goto L_1b0b11c;
L_1b0b11c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (R(6)+0x10ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (R(2)+R(13));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1b0b130;
L_1b0b130:
    { uint64_t a_ = LD8((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0b160; }
    goto L_1b0b136;
L_1b0b136:
    x1_ = XLD((R(9)), 16);
    x_SUBPS(&x1_, x4_);
    x_MULPS(&x1_, x8_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1b0b160; }
    goto L_1b0b15a;
L_1b0b15a:
    x7_ = x1_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0b160;
L_1b0b160:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0b16cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0b130; }
    goto L_1b0b16e;
L_1b0b16e:
    R(3) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0b175ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0b110; }
    goto L_1b0b177;
L_1b0b177:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(12) = (uint32_t)(0x2ull);
    STS32((R(5)+0xc8ull), 0x7f7fffffull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(5)+0xd0ull), 0x0ull);
    ST8((R(0)+R(13)), 0x1ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(6)), 16);
    XST((R(14)+0xc0ull), x0_, 16);
    x1_ = XLD((R(0)+R(6)+0x10ull), 16);
    XST((R(14)+0xd0ull), x1_, 16);
    x0_ = XLD((R(0)+R(6)+0x20ull), 16);
    XST((R(14)+0xe0ull), x0_, 16);
    x1_ = XLD((R(0)+R(6)+0x30ull), 16);
    XST((R(14)+0xf0ull), x1_, 16);
    x0_ = XLD((R(0)+R(6)+0x20ull), 16);
    R(0) = (R(5));
    x_SHUFPS(&x0_, x0_, 255);
    x_MINPS(&x9_, x0_);
    x0_ = XLDS((R(5)+0xc8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    goto L_1b0b1f1;
L_1b0b1f1:
    XST((R(0)), x0_, 16);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0b1fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0b1f1; }
    goto L_1b0b1fe;
L_1b0b1fe:
    goto L_1b0b200;
L_1b0b200:
    R(11) = (uint32_t)(LD32((R(15)+0x40ull)));
    R(14) = (uint32_t)(LD32((R(15)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b0b2d2; }
    goto L_1b0b211;
L_1b0b211:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(7) = (R(6)+0x20ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = (R(11)+R(13));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_1b0b223;
L_1b0b223:
    { uint64_t a_ = LD8((R(3))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0b2bf; }
    goto L_1b0b22c;
L_1b0b22c:
    x1_ = XLD((R(7)), 16);
    R(2) = (R(5));
    x_SHUFPS(&x1_, x1_, 255);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b0b240;
L_1b0b240:
    x0_ = XLD((R(2)), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1b0b256; }
    goto L_1b0b248;
L_1b0b248:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0b252ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0b240; }
    goto L_1b0b254;
L_1b0b254:
    goto L_1b0b2bf;
L_1b0b256:
    R(2) = (uint32_t)((R(8)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b0b2ac; }
    goto L_1b0b25f;
L_1b0b25f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (R(5)+0xd0ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = (R(5));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = (R(9)+R(2)*4);
    goto L_1b0b280;
L_1b0b280:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (R(10)+0x10ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = (R(9)+0x4ull);
    x0_ = XLD((R(5)+R(0)*8), 16);
    R(0) = (uint32_t)(LD32((R(5)+R(1)*4+0xd0ull)));
    XST((R(10)+0xfffffffffffffff0ull), x0_, 16);
    ST32((R(9)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0b2aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0b280; }
    goto L_1b0b2ac;
L_1b0b2ac:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+R(8)*4+0xd0ull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+R(0)*8), x1_, 16);
    goto L_1b0b2bf;
L_1b0b2bf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0b2ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0b223; }
    goto L_1b0b2d2;
L_1b0b2d2:
    R(15) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0b2d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0b200; }
    goto L_1b0b2df;
L_1b0b2df:
    R(1) = LDS64((R(5)+0xb0ull));
    R(2) = (R(5));
    { uint64_t a_ = R(1), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(5)+0xd0ull);
    goto L_1b0b300;
L_1b0b300:
    R(0) = (uint32_t)(LD32((R(8))));
    R(1) = (R(1)+0x40ull);
    x_MINPS(&x9_, XLD((R(2)), 16));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (R(8)+0x4ull);
    R(2) = (R(2)+0x10ull);
    x0_ = XLD((R(0)+R(6)), 16);
    XST((R(1)+0xffffffffffffffc0ull), x0_, 16);
    x1_ = XLD((R(0)+R(6)+0x10ull), 16);
    XST((R(1)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = XLD((R(0)+R(6)+0x20ull), 16);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD((R(0)+R(6)+0x30ull), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b0b33eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b0b300; }
    goto L_1b0b340;
L_1b0b340:
    R(0) = LDS64((R(5)+0xb8ull));
    R(3) = LDS64((R(5)+0xc0ull));
    x6_ = XLDS((R(5)+0x60ull), 16);
    x7_ = XLDS((R(5)+0x50ull), 16);
    x8_ = XLDS((R(5)+0x40ull), 16);
    x10_ = XLDS((R(5)+0x20ull), 16);
    XST((R(0)), x9_, 16);
    x9_ = XLDS((R(5)+0x30ull), 16);
    R(4) = (R(5)+0x70ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1b0b380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1b0b380:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    x0_ = XLDS(0x1f6e0e4ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(10) = LDS64((R(4)+0x28ull));
    R(3) = R(8);
    XSTS((R(4)+0x8ull), x0_, 4);
    R(6) = R(2);
    x2_ = XLDS((R(4)+0x8ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0b407; }
    goto L_1b0b3bb;
L_1b0b3bb:
    goto L_1b0b3c0;
L_1b0b3c0:
    R(2) = (uint32_t)(LD32((R(10)+0x40ull)));
    R(9) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b0b3fe; }
    goto L_1b0b3cd;
L_1b0b3cd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (R(3)+0x20ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1b0b3e0;
L_1b0b3e0:
    x0_ = XLD((R(8)), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b0b3f3; }
    goto L_1b0b3ed;
L_1b0b3ed:
    x2_ = x0_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0b3f3;
L_1b0b3f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1b0b3fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1b0b3e0; }
    goto L_1b0b3fe;
L_1b0b3fe:
    R(10) = LD64((R(10)+0x10ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1b0b405ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1b0b3c0; }
    goto L_1b0b407;
L_1b0b407:
    R(7) = LDS64((R(4)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(6)), x2_, 16);
    x0_ = XLD((R(0)+R(3)), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(0)+R(3)+0x10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)+0x20ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+R(3)+0x30ull), 16);
    R(0) = R(6);
    R(6) = LDS64((R(4)+0x18ull));
    R(3) = LDS64((R(4)+0x10ull));
    XST((R(1)+0x30ull), x1_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1b0b450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1b0b450:
    R(11) = LD64((R(1)+0x50ull));
    x1_ = XLD((R(11)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(8)), 16));
    x3_ = XLD((R(11)+0x40ull), 16);
    x_SUBPS(&x3_, XLD((R(8)), 16));
    x_MULPS(&x1_, x1_);
    x_MULPS(&x3_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = XLD((R(2)), 16);
    if (CC_BE(&F)) { goto L_1b0b4bc; }
    goto L_1b0b49c;
L_1b0b49c:
    XST((R(11)+0x30ull), x0_, 16);
    R(0) = LD64((R(1)+0x50ull));
    x1_ = XLD((R(8)), 16);
    XST((R(0)+0x40ull), x1_, 16);
    R(0) = LD64((R(1)+0x50ull));
    x0_ = XLD((R(9)), 16);
    XST((R(0)+0x50ull), x0_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_1b0b4bc:
    XST((R(11)), x0_, 16);
    R(0) = LD64((R(1)+0x50ull));
    x1_ = XLD((R(8)), 16);
    XST((R(0)+0x10ull), x1_, 16);
    R(0) = LD64((R(1)+0x50ull));
    x0_ = XLD((R(9)), 16);
    XST((R(0)+0x20ull), x0_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1b0b4e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b0b4e0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    STS64((R(5)+0x120ull), R(3));
    R(8) = R(1);
    STS64((R(5)+0x130ull), R(6));
    STS64((R(5)+0x138ull), R(7));
    XSTS((R(5)+0xe0ull), x6_, 16);
    XSTS((R(5)+0xd0ull), x7_, 16);
    XSTS((R(5)+0xc0ull), x8_, 16);
    XSTS((R(5)+0xb0ull), x9_, 16);
    XSTS((R(5)+0xa0ull), x10_, 16);
    XSTS((R(5)+0x90ull), x11_, 16);
    XSTS((R(5)+0x80ull), x12_, 16);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0x70ull), x13_, 16);
    XSTS((R(5)+0x60ull), x14_, 16);
    XSTS((R(5)+0x50ull), x15_, 16);
    R(1) = (R(6)+0xfull);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b0b568; }
    goto L_1b0b55e;
L_1b0b55e:
    R(1) = 0xffffffffffffff0ull;
    goto L_1b0b568;
L_1b0b568:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x1b0b574ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(8)+0x20ull), 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(5)+0x128ull), x0_, 4);
    R(9) = (uint32_t)(0x1ull);
    x3_ = XLDS((R(5)+0x128ull), 4);
    x_XORPS(&x8_, x8_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x1_, x1_, 255);
    R(7) = (R(4)+0x20ull);
    ST8((R(7)), (uint64_t)(uint8_t)R(10));
    x4_ = x8_;
    x_SUBPS(&x4_, x3_);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b0b5f5; }
    goto L_1b0b5c5;
L_1b0b5c5:
    R(11) = (R(7)+0x1ull);
    R(3) = (R(8)+0x60ull);
    goto L_1b0b5d0;
L_1b0b5d0:
    ST8((R(11)), (uint64_t)(uint8_t)R(2));
    x0_ = XLD((R(3)), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b0b5e8; }
    goto L_1b0b5df;
L_1b0b5df:
    x1_ = x0_;
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0b5e8;
L_1b0b5e8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0b5f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b0b5d0; }
    goto L_1b0b5f5;
L_1b0b5f5:
    R(2) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD8((R(2)+R(7))));
    ST8((R(1)+R(7)), (uint64_t)(uint8_t)R(0));
    R(6) = (uint32_t)(LD8((R(7))));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(8)), 16);
    x7_ = XLD((R(0)+R(8)+0x10ull), 16);
    x6_ = XLD((R(0)+R(8)+0x20ull), 16);
    XSTS((R(5)), x0_, 16);
    x0_ = XLD((R(0)+R(8)+0x30ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(5)+0x20ull), x0_, 16);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0x10ull), x6_, 16);
    x1_ = XLD((R(0)+R(8)+0x10ull), 16);
    x_SUBPS(&x1_, x7_);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b0b6b2; }
    goto L_1b0b660;
L_1b0b660:
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(11) = (R(7)+0x1ull);
    x5_ = XLD((R(1)+R(8)+0x10ull), 16);
    goto L_1b0b670;
L_1b0b670:
    R(3) = (uint32_t)(LD8((R(11))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(8)+0x10ull), 16);
    x_SUBPS(&x1_, x5_);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b0b6a7; }
    goto L_1b0b69f;
L_1b0b69f:
    x2_ = x1_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b0b6a7;
L_1b0b6a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0b6b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b0b670; }
    goto L_1b0b6b2;
L_1b0b6b2:
    x2_ = x6_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    x5_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(LD8((R(2)+R(7))));
    ST8((R(1)+R(7)), (uint64_t)(uint8_t)R(0));
    x_ANDPS(&x2_, XLDS(0x1d3c6a0ull, 16));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(8)+0x30ull), 16);
    x13_ = XLD((R(0)+R(8)+0x10ull), 16);
    x14_ = XLD((R(0)+R(8)), 16);
    x1_ = x13_;
    x15_ = XLD((R(0)+R(8)+0x20ull), 16);
    x_SUBPS(&x1_, x7_);
    XSTS((R(5)+0x40ull), x0_, 16);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    XSTS((R(5)+0x30ull), x14_, 16);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 201);
    x_MULPS(&x6_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 201);
    x_SHUFPS(&x1_, x1_, 210);
    x_MULPS(&x1_, x0_);
    x_SUBPS(&x6_, x1_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x8_;
    x_CMPPS(&x1_, x0_, 1);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x6_, x0_);
    x_ANDPS(&x6_, x1_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x6_, x1_);
    x2_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0b7c2; }
    goto L_1b0b765;
L_1b0b765:
    R(3) = R(7);
    goto L_1b0b770;
L_1b0b770:
    R(11) = (uint32_t)(LD8((R(3))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(8)+0x10ull), 16);
    x_SUBPS(&x1_, x7_);
    x_MULPS(&x1_, x6_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1b0b7a9; }
    goto L_1b0b7a0;
L_1b0b7a0:
    x5_ = x1_;
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b0b7a9;
L_1b0b7a9:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b0b7b7; }
    goto L_1b0b7ae;
L_1b0b7ae:
    x2_ = x1_;
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b0b7b7;
L_1b0b7b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0b7c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b0b770; }
    goto L_1b0b7c2;
L_1b0b7c2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_MULPS(&x2_, x5_);
    R(0) = (uint32_t)(LD8((R(2)+R(7))));
    ST8((R(1)+R(7)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(13));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(6) = (uint32_t)R(6); }
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    x9_ = XLD((R(0)+R(8)), 16);
    x10_ = XLD((R(0)+R(8)+0x10ull), 16);
    x11_ = XLD((R(0)+R(8)+0x20ull), 16);
    x12_ = XLD((R(0)+R(8)+0x30ull), 16);
    if (CC_BE(&F)) { goto L_1b0b853; }
    goto L_1b0b7fd;
L_1b0b7fd:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0b853; }
    goto L_1b0b804;
L_1b0b804:
    R(11) = R(7);
    goto L_1b0b810;
L_1b0b810:
    R(3) = (uint32_t)(LD8((R(11))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(8)+0x10ull), 16);
    x_SUBPS(&x1_, x7_);
    x_MULPS(&x1_, x6_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1b0b848; }
    goto L_1b0b83f;
L_1b0b83f:
    x4_ = x1_;
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b0b848;
L_1b0b848:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0b851ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b0b810; }
    goto L_1b0b853;
L_1b0b853:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)(LD8((R(2)+R(7))));
    ST8((R(1)+R(7)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x4_ = XLD((R(0)+R(8)), 16);
    x5_ = XLD((R(0)+R(8)+0x10ull), 16);
    x6_ = XLD((R(0)+R(8)+0x20ull), 16);
    x8_ = XLD((R(0)+R(8)+0x30ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0b8be; }
    goto L_1b0b885;
L_1b0b885:
    R(9) = R(7);
    goto L_1b0b890;
L_1b0b890:
    R(11) = (uint32_t)(LD8((R(9))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(8)+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b0b8b3; }
    goto L_1b0b8aa;
L_1b0b8aa:
    x3_ = x0_;
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_1b0b8b3;
L_1b0b8b3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0b8bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b0b890; }
    goto L_1b0b8be;
L_1b0b8be:
    x14_ = XLDS((R(5)), 16);
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(0) = (uint32_t)(LD8((R(0)+R(7))));
    R(6) = LDS64((R(5)+0x130ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(5)+0x120ull));
    ST8((R(2)+R(7)), (uint64_t)(uint8_t)R(0));
    R(7) = LDS64((R(5)+0x138ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(8)), 16);
    x1_ = XLD((R(0)+R(8)+0x10ull), 16);
    x2_ = XLD((R(0)+R(8)+0x20ull), 16);
    x3_ = XLD((R(0)+R(8)+0x30ull), 16);
    R(0) = (uint32_t)(0x5ull);
    XST((R(8)), x14_, 16);
    x14_ = XLDS((R(5)+0x30ull), 16);
    XST((R(8)+0x10ull), x7_, 16);
    x7_ = XLDS((R(5)+0x10ull), 16);
    XST((R(8)+0x20ull), x7_, 16);
    x7_ = XLDS((R(5)+0x20ull), 16);
    XST((R(8)+0x40ull), x14_, 16);
    x14_ = XLDS((R(5)+0x60ull), 16);
    XST((R(8)+0x80ull), x9_, 16);
    x9_ = XLDS((R(5)+0xb0ull), 16);
    XST((R(8)+0xc0ull), x4_, 16);
    XST((R(8)+0x50ull), x13_, 16);
    x13_ = XLDS((R(5)+0x70ull), 16);
    XST((R(8)+0x90ull), x10_, 16);
    x10_ = XLDS((R(5)+0xa0ull), 16);
    XST((R(8)+0x100ull), x0_, 16);
    XST((R(8)+0x30ull), x7_, 16);
    x7_ = XLDS((R(5)+0x40ull), 16);
    XST((R(8)+0xd0ull), x5_, 16);
    XST((R(8)+0x60ull), x15_, 16);
    x15_ = XLDS((R(5)+0x50ull), 16);
    XST((R(8)+0xa0ull), x11_, 16);
    x11_ = XLDS((R(5)+0x90ull), 16);
    XST((R(8)+0xe0ull), x6_, 16);
    x6_ = XLDS((R(5)+0xe0ull), 16);
    XST((R(8)+0x110ull), x1_, 16);
    XST((R(8)+0x70ull), x7_, 16);
    x7_ = XLDS((R(5)+0xd0ull), 16);
    XST((R(8)+0xb0ull), x12_, 16);
    x12_ = XLDS((R(5)+0x80ull), 16);
    XST((R(8)+0xf0ull), x8_, 16);
    x8_ = XLDS((R(5)+0xc0ull), 16);
    XST((R(8)+0x120ull), x2_, 16);
    XST((R(8)+0x130ull), x3_, 16);
    R(4) = (R(5)+0xf0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b0ba00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1b0ba00:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x50ull));
    R(15) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(10)+0x40ull), 16);
    x_XORPS(&x8_, x8_);
    x2_ = XLD((R(10)+0x10ull), 16);
    x6_ = x8_;
    XSTS((R(4)+0x60ull), x1_, 16);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(10)+0x70ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(10)+0xa0ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x1_ = XLD((R(2)), 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = XLD((R(9)), 16);
    R(9) = (uint32_t)((R(0)+0x4ull));
    ST32((R(5)+0x70ull), 0x7f7fffffull);
    x0_ = XLD((R(5)+0x70ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x6_, x0_);
    XST((R(5)), x1_, 16);
    x0_ = XLD((R(10)), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLD((R(10)+0x20ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(10)+0x30ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(10)+0x50ull), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLD((R(10)+0x60ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(10)+0x80ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(10)+0x90ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(10)+0xb0ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(8)), 16);
    R(8) = (R(4)+0x40ull);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    ST32((R(5)+0x78ull), (uint64_t)(uint32_t)R(0));
    ST8((R(5)+0x7cull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x30ull), x2_, 16);
    x_SHUFPS(&x1_, x1_, 255);
    goto L_1b0bb00;
L_1b0bb00:
    x0_ = XLD((R(8)), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b0bb13; }
    goto L_1b0bb0d;
L_1b0bb0d:
    x1_ = x0_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0bb13;
L_1b0bb13:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b0bb1cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b0bb00; }
    goto L_1b0bb1e;
L_1b0bb1e:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (R(5)+0x79ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = (R(4)+0x60ull);
    R(2) = (uint32_t)(0x1ull);
    R(1) = (R(0)+R(0)*2);
    ST8((R(5)+R(0)+0x78ull), 0x1ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(4)+R(1)*8+0x20ull), 16);
    x1_ = XLD((R(4)+R(1)*8+0x30ull), 16);
    XST((R(10)), x0_, 16);
    x0_ = XLD((R(4)+R(1)*8+0x40ull), 16);
    XST((R(10)+0x10ull), x1_, 16);
    XST((R(10)+0x20ull), x0_, 16);
    R(10) = LD64((R(15)+0x50ull));
    x3_ = XLD((R(10)+0x10ull), 16);
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x2_, x2_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    goto L_1b0bb80;
L_1b0bb80:
    { uint64_t a_ = LD8((R(8))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0bbad; }
    goto L_1b0bb85;
L_1b0bb85:
    x1_ = XLD((R(9)), 16);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b0bbad; }
    goto L_1b0bba8;
L_1b0bba8:
    x2_ = x1_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0bbad;
L_1b0bbad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b0bbb9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b0bb80; }
    goto L_1b0bbbb;
L_1b0bbbb:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (R(5)+0x78ull);
    x7_ = x6_;
    R(9) = (R(4)+0x30ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(0)+R(0)*2);
    ST8((R(5)+R(0)+0x78ull), 0x1ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(4)+R(1)*8+0x20ull), 16);
    x1_ = XLD((R(4)+R(1)*8+0x30ull), 16);
    XST((R(10)+0x30ull), x0_, 16);
    x0_ = XLD((R(4)+R(1)*8+0x40ull), 16);
    XST((R(10)+0x40ull), x1_, 16);
    XST((R(10)+0x50ull), x0_, 16);
    goto L_1b0bbf7;
L_1b0bbf7:
    { uint64_t a_ = LD8((R(8))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0bc9e; }
    goto L_1b0bc00;
L_1b0bc00:
    R(0) = LD64((R(15)+0x50ull));
    x5_ = XLD((R(9)), 16);
    ST32((R(5)+0x70ull), 0x3f800000ull);
    x_SUBPS(&x5_, XLD((R(0)+0x10ull), 16));
    x4_ = XLD((R(0)+0x40ull), 16);
    x_SUBPS(&x4_, XLD((R(0)+0x10ull), 16));
    x0_ = x4_;
    x_MULPS(&x0_, x5_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x2_ = x0_;
    x_CMPPS(&x2_, x8_, 0);
    x_DIVPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x70ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MINPS(&x1_, x0_);
    x0_ = x2_;
    x_ANDPS(&x2_, x8_);
    x_MAXPS(&x1_, x8_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x2_);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x5_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1b0bc9e; }
    goto L_1b0bc99;
L_1b0bc99:
    x7_ = x1_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0bc9e;
L_1b0bc9e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b0bcaaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b0bbf7; }
    goto L_1b0bcb0;
L_1b0bcb0:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(7) = (R(5)+0x78ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(6) = (R(4)+0x30ull);
    R(1) = (R(0)+R(0)*2);
    ST8((R(5)+R(0)+0x78ull), 0x1ull);
    R(0) = LD64((R(15)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(4)+R(1)*8+0x20ull), 16);
    x1_ = XLD((R(4)+R(1)*8+0x30ull), 16);
    XST((R(0)+0x60ull), x0_, 16);
    x0_ = XLD((R(4)+R(1)*8+0x40ull), 16);
    XST((R(0)+0x70ull), x1_, 16);
    XST((R(0)+0x80ull), x0_, 16);
    goto L_1b0bcf0;
L_1b0bcf0:
    { uint64_t a_ = LD8((R(7))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0bd18; }
    goto L_1b0bcf5;
L_1b0bcf5:
    R(2) = LD64((R(15)+0x50ull));
    R(1) = R(6);
    R(9) = (R(2)+0x70ull);
    R(8) = (R(2)+0x40ull);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1b0bd0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b07f40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1b0bd18; }
    goto L_1b0bd12;
L_1b0bd12:
    x6_ = x0_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_1b0bd18;
L_1b0bd18:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b0bd26ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b0bcf0; }
    goto L_1b0bd28;
L_1b0bd28:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD8((R(5)+R(0)+0x78ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0bd3c; }
    goto L_1b0bd32;
L_1b0bd32:
    ST8((R(15)+0x40ull), 0x3ull);
    goto L_1b0be34;
L_1b0bd3c:
    R(1) = (R(0)+R(0)*2);
    ST8((R(5)+R(0)+0x78ull), 0x1ull);
    R(0) = LD64((R(15)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x0_ = XLD((R(4)+R(1)*8+0x20ull), 16);
    x1_ = XLD((R(4)+R(1)*8+0x30ull), 16);
    XST((R(0)+0x90ull), x0_, 16);
    x0_ = XLD((R(4)+R(1)*8+0x40ull), 16);
    R(1) = (R(5)+0x78ull);
    XST((R(0)+0xa0ull), x1_, 16);
    XST((R(0)+0xb0ull), x0_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1b0bd80;
L_1b0bd80:
    { uint64_t a_ = LD8((R(1))), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0bd91; }
    goto L_1b0bd85;
L_1b0bd85:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b0bd8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b0bd80; }
    goto L_1b0bd8f;
L_1b0bd8f:
    goto L_1b0bd94;
L_1b0bd91:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b0bd94;
L_1b0bd94:
    R(10) = LD64((R(15)+0x50ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = R(10);
    ST32((R(5)+0x70ull), 0x7f7fffffull);
    x2_ = XLD((R(5)+0x70ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    R(9) = (R(0)+R(0)*2);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x3_ = XLD((R(4)+R(9)*8+0x20ull), 16);
    goto L_1b0bdc0;
L_1b0bdc0:
    x1_ = XLD((R(8)), 16);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b0bde9; }
    goto L_1b0bde3;
L_1b0bde3:
    x2_ = x1_;
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0bde9;
L_1b0bde9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b0bdf2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b0bdc0; }
    goto L_1b0bdf4;
L_1b0bdf4:
    x1_ = XLD((R(4)+R(9)*8+0x40ull), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    x_SHUFPS(&x1_, x1_, 255);
    R(2) = (R(0)+R(0)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(10)+R(2)*8+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b0be34; }
    goto L_1b0be17;
L_1b0be17:
    x1_ = XLD((R(4)+R(9)*8+0x30ull), 16);
    x0_ = XLD((R(4)+R(9)*8+0x40ull), 16);
    XST((R(10)+R(2)*8), x3_, 16);
    XST((R(10)+R(2)*8+0x10ull), x1_, 16);
    XST((R(10)+R(2)*8+0x20ull), x0_, 16);
    goto L_1b0be34;
L_1b0be34:
    R(11) = (R(4)+0x140ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1b0be60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1b0be60:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x7_, 16);
    R(10) = R(1);
    x7_ = XLD((R(9)), 16);
    x_XORPS(&x4_, x4_);
    R(9) = (uint32_t)(LD32((R(1)+0x180ull)));
    x_MULPS(&x7_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0bf99; }
    goto L_1b0be85;
L_1b0be85:
    XSTS((R(4)+0x10ull), x6_, 16);
    goto L_1b0be90;
L_1b0be90:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x1_ = XLD((R(1)+R(10)), 16);
    x2_ = XLD((R(1)+R(10)+0x10ull), 16);
    x3_ = x1_;
    x6_ = XLD((R(1)+R(10)+0x20ull), 16);
    x0_ = x1_;
    x_ANDPS(&x6_, XLDS(0x1d3c6a0ull, 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(8)), 16));
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x3_, XLD((R(8)+0x10ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(8)+0x20ull), 16));
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, XLD((R(8)+0x30ull), 16));
    x0_ = x3_;
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x_ADDPS(&x5_, x1_);
    x0_ = x5_;
    x_MULPS(&x0_, x6_);
    x_SUBPS(&x3_, x0_);
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x2_, x2_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0bf6e; }
    goto L_1b0bf2c;
L_1b0bf2c:
    { uint64_t a_ = LD32((R(10)+0x180ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(10)+0x180ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(10)+0x180ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(10)), 16);
    XST((R(1)+R(10)), x0_, 16);
    x1_ = XLD((R(0)+R(10)+0x10ull), 16);
    XST((R(1)+R(10)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+R(10)+0x20ull), 16);
    XST((R(1)+R(10)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+R(10)+0x30ull), 16);
    XST((R(1)+R(10)+0x30ull), x1_, 16);
    goto L_1b0bf8b;
L_1b0bf6e:
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x1_ = x0_;
    x_ANDPS(&x0_, x6_);
    x_ANDNPS(&x1_, x5_);
    x_ORPS(&x1_, x0_);
    XST((R(1)+R(10)+0x20ull), x1_, 16);
    x_MINPS(&x4_, x5_);
    goto L_1b0bf8b;
L_1b0bf8b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b0bf8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b0be90; }
    goto L_1b0bf94;
L_1b0bf94:
    x6_ = XLDS((R(4)+0x10ull), 16);
    goto L_1b0bf99;
L_1b0bf99:
    x7_ = XLDS((R(4)), 16);
    R(0) = R(2);
    XST((R(2)), x4_, 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b0bfb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1b0bfb0:
    STS64((R(4)+0x8ull), R(3));
    R(0) = LDS64((R(4)+0x28ull));
    R(3) = R(8);
    R(10) = (uint32_t)(LD8((R(1)+0x40ull)));
    x3_ = XLD((R(0)), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULPS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0c035; }
    goto L_1b0bfcf;
L_1b0bfcf:
    R(8) = LD64((R(1)+0x50ull));
    x5_ = XLD((R(3)), 16);
    x4_ = XLD((R(2)), 16);
    goto L_1b0bfe0;
L_1b0bfe0:
    R(2) = (R(0)+R(0)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(8)+R(2)*8+0x10ull), 16);
    x1_ = XLD((R(8)+R(2)*8), 16);
    x_SUBPS(&x0_, x5_);
    x_SUBPS(&x1_, x4_);
    x_MULPS(&x0_, x0_);
    x_MULPS(&x1_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MINPS(&x0_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b0c03d; }
    goto L_1b0c02e;
L_1b0c02e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1b0c033ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1b0bfe0; }
    goto L_1b0c035;
L_1b0c035:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_1b0c03d:
    R(2) = (R(0)+R(0)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(8)+R(2)*8), x4_, 16);
    R(0) = LD64((R(1)+0x50ull));
    x0_ = XLD((R(3)), 16);
    R(3) = LDS64((R(4)+0x8ull));
    XST((R(0)+R(2)*8+0x10ull), x0_, 16);
    R(0) = LD64((R(1)+0x50ull));
    x1_ = XLD((R(9)), 16);
    XST((R(0)+R(2)*8+0x20ull), x1_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1b0c070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b0c070:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff38ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    R(0) = LD64((R(5)+0xf8ull));
    R(3) = LD64((R(0)));
    x9_ = XLD((R(8)), 16);
    x_XORPS(&x13_, x13_);
    x11_ = XLDS(0x1f6e9e0ull, 16);
    x7_ = x13_;
    x14_ = XLDS(0x1d3c6d0ull, 16);
    x_SUBPS(&x7_, x9_);
    x5_ = XLD((R(9)), 16);
    x10_ = x9_;
    x8_ = XLD((R(9)+0x10ull), 16);
    x2_ = x5_;
    x1_ = XLD((R(8)+0x10ull), 16);
    x_ANDPS(&x2_, x14_);
    x_ANDPS(&x1_, x14_);
    x_SHUFPS(&x5_, x5_, 255);
    XST((R(5)+0x10ull), x1_, 16);
    x_ANDPS(&x7_, x11_);
    x_SHUFPS(&x10_, x9_, 255);
    x0_ = x11_;
    x_ANDNPS(&x0_, x10_);
    XST((R(5)), x9_, 16);
    x_ORPS(&x7_, x0_);
    ST32((R(5)+0xd8ull), 0x40000000ull);
    x6_ = x7_;
    x_ANDPS(&x8_, x14_);
    x_SUBPS(&x8_, x1_);
    x_SHUFPS(&x7_, x7_, 255);
    x1_ = XLDS(0x1f6e1a0ull, 4);
    x_ANDPS(&x6_, x14_);
    XST((R(5)+0xf8ull), x1_, 4);
    x0_ = x6_;
    x1_ = x2_;
    x12_ = x2_;
    x_SHUFPS(&x12_, x2_, 210);
    x_MULPS(&x0_, x8_);
    x_SHUFPS(&x1_, x2_, 201);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x6_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x12_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x5_, x7_);
    x_SUBPS(&x12_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x12_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x_SUBPS(&x5_, x0_);
    x0_ = x11_;
    x_ANDPS(&x12_, x11_);
    x_ANDNPS(&x0_, x5_);
    x_ORPS(&x12_, x0_);
    x0_ = x8_;
    XSTS((R(4)+0x30ull), x12_, 16);
    x12_ = x6_;
    x_SHUFPS(&x0_, x8_, 210);
    x_SHUFPS(&x12_, x6_, 201);
    x_MULPS(&x12_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xf8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x12_, x1_);
    x_MULPS(&x12_, x7_);
    x_MULPS(&x7_, x7_);
    R(0) = LD64((R(5)+0xf0ull));
    x_ADDPS(&x7_, x0_);
    x0_ = x4_;
    ST32((R(5)+0xf8ull), 0x40000000ull);
    x_SHUFPS(&x0_, x4_, 177);
    x5_ = x10_;
    x_ADDPS(&x0_, x4_);
    x3_ = x14_;
    x4_ = XLD((R(5)+0xf8ull), 4);
    x_ANDPS(&x3_, x9_);
    x_SHUFPS(&x4_, x4_, 0);
    x2_ = x13_;
    x_MULPS(&x10_, x4_);
    x1_ = x13_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x7_, x8_);
    x_ADDPS(&x12_, x7_);
    x_ADDPS(&x12_, x0_);
    x0_ = XLD((R(5)+0xd8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x12_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 170);
    memcpy(&x5_, &x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_SUBPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, x4_);
    x4_ = x13_;
    memcpy(&x1_, &x2_, 4);
    x_SHUFPS(&x5_, x1_, 65);
    x_MULPS(&x0_, x3_);
    x3_ = XLDS(0x1f704f0ull, 16);
    x2_ = x3_;
    x_MULPS(&x5_, x10_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0xf8ull), x0_, 4);
    x0_ = XLD((R(5)+0xf8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x3_, x5_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 0);
    x_SUBPS(&x1_, x0_);
    x_ANDNPS(&x2_, x1_);
    x_ORPS(&x2_, x3_);
    x3_ = XLD((R(2)+0x4ull), 4);
    x_SUBPS(&x4_, x2_);
    x_XORPS(&x2_, x2_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x4_, x0_);
    x0_ = XLD((R(0)), 4);
    XST((R(5)+0xf8ull), x0_, 4);
    x1_ = XLD((R(5)+0xf8ull), 4);
    x0_ = XLD((R(2)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    ST32((R(5)+0xf8ull), 0x3e19999aull);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKLPS(&x3_, x1_);
    x10_ = x3_;
    XST((R(5)+0xffffffffffffffd0ull), x4_, 16);
    x_SHUFPS(&x10_, x3_, 85);
    x6_ = x3_;
    XST((R(5)+0xf0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x3_, 16);
    XSTS((R(4)+0x60ull), x10_, 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x15_ = x3_;
    x0_ = XLD((R(5)+0xf8ull), 4);
    x7_ = x8_;
    x1_ = XLD((R(5)+0xf0ull), 4);
    x_ADDPS(&x7_, x8_);
    R(10) = (uint32_t)(LD8((R(3)+0x40ull)));
    x9_ = x8_;
    x_SHUFPS(&x0_, x0_, 0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_SHUFPS(&x6_, x3_, 0);
    x_SHUFPS(&x15_, x3_, 170);
    x2_ = x6_;
    x_SHUFPS(&x1_, x1_, 0);
    x3_ = x7_;
    x_SHUFPS(&x9_, x8_, 255);
    x5_ = x7_;
    x_SHUFPS(&x5_, x7_, 0);
    x_MULPS(&x3_, x9_);
    ST32((R(5)+0xf8ull), 0x3e4ccccdull);
    x4_ = XLD((R(5)+0xf8ull), 4);
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x_ADDPS(&x3_, XLDS(0x1d3c6c0ull, 16));
    x_MINPS(&x2_, x10_);
    x_MINPS(&x2_, x15_);
    x_MULPS(&x2_, x0_);
    x0_ = x3_;
    x_MINPS(&x2_, x1_);
    x1_ = x13_;
    x_MULPS(&x4_, x2_);
    x_SUBPS(&x1_, x3_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x2_ = x8_;
    x_ANDPS(&x2_, x14_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x4_, x4_);
    x_ANDPS(&x1_, x14_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x3_, x3_, 201);
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    x5_ = x7_;
    x_SHUFPS(&x5_, x7_, 85);
    x_MULPS(&x5_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    x_ADDPS(&x5_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 170);
    x_MULPS(&x0_, x2_);
    XSTS((R(4)+0x50ull), x5_, 16);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0c595; }
    goto L_1b0c47d;
L_1b0c47d:
    x15_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x10_ = x4_;
    x8_ = x5_;
    x6_ = x0_;
    goto L_1b0c490;
L_1b0c490:
    R(2) = LD64((R(3)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (R(9)+R(9)*2);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x1_ = XLD((R(2)+R(8)*8), 16);
    x2_ = XLD((R(2)+R(8)*8+0x10ull), 16);
    x3_ = x1_;
    x4_ = XLD((R(2)+R(8)*8+0x20ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_ANDPS(&x4_, x14_);
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x0_, x15_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x3_, x8_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x12_);
    x0_ = x3_;
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x_ADDPS(&x5_, x1_);
    x0_ = x5_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x3_, x0_);
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x2_, x2_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0c559; }
    goto L_1b0c52a;
L_1b0c52a:
    { uint64_t a_ = LD8((R(3)+0x40ull)), r_ = (a_ - 1) & 0xFFull; F.fcin = CF(&F); FL(F_DEC, 8, a_, 1, r_);
    ST8((R(3)+0x40ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(2)+R(1)*8), 16);
    XST((R(2)+R(8)*8), x0_, 16);
    x1_ = XLD((R(2)+R(1)*8+0x10ull), 16);
    XST((R(2)+R(8)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+R(1)*8+0x20ull), 16);
    XST((R(2)+R(8)*8+0x20ull), x0_, 16);
    goto L_1b0c56d;
L_1b0c559:
    x0_ = x11_;
    x_ANDPS(&x4_, x11_);
    x_ANDNPS(&x0_, x5_);
    x_ORPS(&x4_, x0_);
    XST((R(2)+R(8)*8+0x20ull), x4_, 16);
    goto L_1b0c56d;
L_1b0c56d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0c57f; }
    goto L_1b0c572;
L_1b0c572:
    x14_ = XLDS(0x1d3c6d0ull, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0c57aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b0c490;
L_1b0c57f:
    x6_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x15_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    goto L_1b0c595;
L_1b0c595:
    { uint64_t a_ = LD8((R(3)+0x40ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0c662; }
    goto L_1b0c59f;
L_1b0c59f:
    x4_ = x12_;
    ST32((R(5)+0xf8ull), 0x3e4ccccdull);
    x_SUBPS(&x4_, XLD((R(3)+0x10ull), 16));
    x3_ = XLD((R(5)+0xf8ull), 4);
    x0_ = x13_;
    x_SHUFPS(&x3_, x3_, 0);
    x5_ = x8_;
    x_MULPS(&x5_, XLD((R(3)), 16));
    x_MULPS(&x3_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_SUBPS(&x0_, x4_);
    x_MAXPS(&x4_, x0_);
    x0_ = XLDS(0x1d3c3a0ull, 4);
    XST((R(5)+0xf0ull), x0_, 4);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 78);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 57);
    x1_ = x4_;
    x_MAXPS(&x2_, x0_);
    x_SHUFPS(&x1_, x4_, 147);
    x0_ = x5_;
    x_MAXPS(&x4_, x1_);
    x_SHUFPS(&x0_, x5_, 57);
    x1_ = x5_;
    x_MAXPS(&x4_, x2_);
    x2_ = x5_;
    x_SHUFPS(&x1_, x5_, 147);
    x_SHUFPS(&x2_, x5_, 78);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xf0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x3_, x4_, 1);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x_ORPS(&x3_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0c662; }
    goto L_1b0c63d;
L_1b0c63d:
    R(2) = LD64((R(5)+0x100ull));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    R(9) = (R(5));
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b0c65dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b0cc11;
L_1b0c662:
    x4_ = XLDS(0x1f6e410ull, 16);
    x5_ = x7_;
    x_MULPS(&x9_, x7_);
    x1_ = x13_;
    ST8((R(3)+0x40ull), 0x0ull);
    XST((R(3)), x8_, 16);
    x14_ = x12_;
    x_SHUFPS(&x5_, x7_, 0);
    x3_ = x13_;
    XST((R(3)+0x10ull), x12_, 16);
    x_SUBPS(&x3_, x6_);
    x_ADDPS(&x9_, XLDS(0x1d3c6c0ull, 16));
    x_ANDPS(&x8_, XLDS(0x1d3c6d0ull, 16));
    XSTS((R(4)+0x30ull), x8_, 16);
    x_MULPS(&x5_, x8_);
    x8_ = x7_;
    STS64((R(4)+0x1d0ull), R(7));
    x_SUBPS(&x1_, x9_);
    x_SHUFPS(&x8_, x7_, 85);
    x_MULPS(&x8_, XLDS((R(4)+0x30ull), 16));
    x0_ = x9_;
    x_SHUFPS(&x7_, x7_, 170);
    x_MULPS(&x7_, XLDS((R(4)+0x30ull), 16));
    x_ANDPS(&x1_, XLDS(0x1d3c6d0ull, 16));
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x5_, x0_);
    x_SHUFPS(&x14_, x12_, 0);
    x0_ = x9_;
    x_SHUFPS(&x9_, x1_, 199);
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x8_, x0_);
    x_SHUFPS(&x9_, x9_, 201);
    x_ADDPS(&x7_, x9_);
    x0_ = x13_;
    x_SUBPS(&x0_, x10_);
    x2_ = x5_;
    x_MULPS(&x2_, x6_);
    x9_ = x7_;
    x_MULPS(&x9_, x15_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x13_;
    x_SUBPS(&x0_, x15_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = x8_;
    x_MULPS(&x0_, x10_);
    x10_ = x13_;
    x_SUBPS(&x10_, x9_);
    x1_ = x0_;
    x_ADDPS(&x1_, x2_);
    x_SUBPS(&x2_, x0_);
    x0_ = x1_;
    x_ADDPS(&x0_, x9_);
    x15_ = x2_;
    x_ADDPS(&x15_, x9_);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x15_, x15_, 0);
    XST((R(5)+0xffffffffffffff90ull), x15_, 16);
    x15_ = x2_;
    x_ADDPS(&x15_, x10_);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = x1_;
    x_ADDPS(&x0_, x10_);
    x_SHUFPS(&x15_, x15_, 0);
    XST((R(5)+0xffffffffffffffc0ull), x15_, 16);
    x15_ = x9_;
    x_SUBPS(&x15_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x9_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x_SHUFPS(&x15_, x15_, 0);
    XST((R(5)+0xffffffffffffffb0ull), x15_, 16);
    x15_ = x10_;
    x_SUBPS(&x15_, x2_);
    x_SHUFPS(&x9_, x9_, 0);
    x_SUBPS(&x10_, x1_);
    x_SHUFPS(&x15_, x15_, 0);
    XST((R(5)+0xfffffffffffffff0ull), x15_, 16);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x15_, x14_);
    x_SHUFPS(&x10_, x10_, 0);
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x15_.f[0], (x1_).f[0]);
    R(7) = LD64((R(5)+0x100ull));
    if (CC_BE(&F)) { goto L_1b0c83c; }
    goto L_1b0c7db;
L_1b0c7db:
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_ADDPS(&x1_, x14_);
    XST((R(7)), x0_, 16);
    x2_ = x5_;
    x_MULPS(&x2_, x6_);
    x0_ = x8_;
    R(8) = (uint32_t)(0x1ull);
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    XSTS((R(4)+0x30ull), x1_, 16);
    x1_ = x7_;
    x_MULPS(&x1_, XLDS((R(4)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x2_, x1_);
    x1_ = x11_;
    x_ANDNPS(&x1_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x2_, x12_);
    x_SUBPS(&x2_, x0_);
    x0_ = x11_;
    x_ANDPS(&x0_, x4_);
    x_ORPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(7)+0x20ull), x1_, 16);
    XST((R(7)+0x10ull), x2_, 16);
    goto L_1b0c83c;
L_1b0c83c:
    rt_ucomi(&F, x15_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b0c8c8; }
    goto L_1b0c846;
L_1b0c846:
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x0_, x14_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x2_ = x6_;
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(1) = (R(0)+R(0)*2);
    x0_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    memcpy(&x2_, &x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x0_ = x13_;
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x2_, x0_, 65);
    x1_ = x2_;
    XST((R(7)+R(1)*8), x2_, 16);
    x_SHUFPS(&x1_, x2_, 85);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, x12_);
    x_SUBPS(&x1_, x0_);
    x0_ = x11_;
    x_ANDPS(&x0_, x4_);
    XST((R(7)+R(1)*8+0x10ull), x1_, 16);
    x1_ = x11_;
    x_ANDNPS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_ORPS(&x1_, x0_);
    XST((R(7)+R(1)*8+0x20ull), x1_, 16);
    goto L_1b0c8c8;
L_1b0c8c8:
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    rt_ucomi(&F, x15_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b0c958; }
    goto L_1b0c8d6;
L_1b0c8d6:
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_ADDPS(&x0_, x14_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x2_ = x6_;
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(1) = (R(0)+R(0)*2);
    x0_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    memcpy(&x2_, &x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x0_ = x13_;
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x2_, x0_, 65);
    x1_ = x2_;
    XST((R(7)+R(1)*8), x2_, 16);
    x_SHUFPS(&x1_, x2_, 85);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, x12_);
    x_SUBPS(&x1_, x0_);
    x0_ = x11_;
    x_ANDPS(&x0_, x4_);
    XST((R(7)+R(1)*8+0x10ull), x1_, 16);
    x1_ = x11_;
    x_ANDNPS(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ORPS(&x1_, x0_);
    XST((R(7)+R(1)*8+0x20ull), x1_, 16);
    goto L_1b0c958;
L_1b0c958:
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    rt_ucomi(&F, x15_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b0c9db; }
    goto L_1b0c962;
L_1b0c962:
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x2_, x14_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    memcpy(&x6_, &x0_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = x13_;
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x6_, x0_, 65);
    x1_ = x6_;
    x0_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    R(1) = (R(0)+R(0)*2);
    x_SHUFPS(&x0_, x6_, 0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x1_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MULPS(&x0_, x5_);
    XST((R(7)+R(1)*8), x6_, 16);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x1_, x6_);
    x_ADDPS(&x1_, x12_);
    x_SUBPS(&x1_, x0_);
    x0_ = x11_;
    x_ANDPS(&x0_, x4_);
    XST((R(7)+R(1)*8+0x10ull), x1_, 16);
    x1_ = x11_;
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(7)+R(1)*8+0x20ull), x1_, 16);
    goto L_1b0c9db;
L_1b0c9db:
    x6_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    rt_ucomi(&F, x15_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1b0ca61; }
    goto L_1b0c9e5;
L_1b0c9e5:
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x6_, x14_);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x2_ = x3_;
    memcpy(&x2_, &x0_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = x13_;
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x2_, x0_, 65);
    x1_ = x2_;
    R(1) = (R(0)+R(0)*2);
    x_SHUFPS(&x1_, x2_, 85);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x1_, x8_);
    x0_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, x5_);
    XST((R(7)+R(1)*8), x2_, 16);
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, x12_);
    x_SUBPS(&x1_, x0_);
    x0_ = x11_;
    x_ANDPS(&x0_, x4_);
    XST((R(7)+R(1)*8+0x10ull), x1_, 16);
    x1_ = x11_;
    x_ANDNPS(&x1_, x6_);
    x_ORPS(&x1_, x0_);
    XST((R(7)+R(1)*8+0x20ull), x1_, 16);
    goto L_1b0ca61;
L_1b0ca61:
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    rt_ucomi(&F, x15_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1b0cae7; }
    goto L_1b0ca6b;
L_1b0ca6b:
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x6_, x14_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x2_ = x3_;
    memcpy(&x2_, &x0_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = x13_;
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x2_, x0_, 65);
    x1_ = x2_;
    R(1) = (R(0)+R(0)*2);
    x_SHUFPS(&x1_, x2_, 85);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x1_, x8_);
    x0_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, x5_);
    XST((R(7)+R(1)*8), x2_, 16);
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, x12_);
    x_SUBPS(&x1_, x0_);
    x0_ = x11_;
    x_ANDNPS(&x0_, x6_);
    XST((R(7)+R(1)*8+0x10ull), x1_, 16);
    x1_ = x11_;
    x_ANDPS(&x1_, x4_);
    x_ORPS(&x1_, x0_);
    XST((R(7)+R(1)*8+0x20ull), x1_, 16);
    goto L_1b0cae7;
L_1b0cae7:
    rt_ucomi(&F, x15_.f[0], (x9_).f[0]);
    x6_ = XLDS((R(4)+0x40ull), 16);
    if (CC_BE(&F)) { goto L_1b0cb6b; }
    goto L_1b0caf2;
L_1b0caf2:
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_ADDPS(&x9_, x14_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x2_ = x3_;
    memcpy(&x2_, &x6_, 4);
    x0_ = x13_;
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x2_, x0_, 65);
    x1_ = x2_;
    R(1) = (R(0)+R(0)*2);
    x_SHUFPS(&x1_, x2_, 85);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x1_, x8_);
    x0_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, x5_);
    XST((R(7)+R(1)*8), x2_, 16);
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, x12_);
    x_SUBPS(&x1_, x0_);
    x0_ = x11_;
    x_ANDNPS(&x0_, x9_);
    XST((R(7)+R(1)*8+0x10ull), x1_, 16);
    x1_ = x11_;
    x_ANDPS(&x1_, x4_);
    x_ORPS(&x1_, x0_);
    XST((R(7)+R(1)*8+0x20ull), x1_, 16);
    goto L_1b0cb6b;
L_1b0cb6b:
    rt_ucomi(&F, x15_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1b0cbe2; }
    goto L_1b0cb71;
L_1b0cb71:
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x10_, x14_);
    memcpy(&x13_, &x0_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    memcpy(&x3_, &x6_, 4);
    x_SHUFPS(&x3_, x13_, 65);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    R(1) = (R(0)+R(0)*2);
    x_SHUFPS(&x1_, x3_, 85);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x0_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MULPS(&x1_, x8_);
    XST((R(7)+R(1)*8), x3_, 16);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x1_, x12_);
    x_SUBPS(&x1_, x0_);
    x0_ = x11_;
    x_ANDPS(&x0_, x4_);
    x_ANDNPS(&x11_, x10_);
    x_ORPS(&x0_, x11_);
    XST((R(7)+R(1)*8+0x20ull), x0_, 16);
    XST((R(7)+R(1)*8+0x10ull), x1_, 16);
    goto L_1b0cbe2;
L_1b0cbe2:
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b0cbedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b06be0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xffffffffffffffa0ull);
    R(2) = R(7);
    R(9) = (R(5));
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b0cc09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LDS64((R(4)+0x1d0ull));
    goto L_1b0cc11;
L_1b0cc11:
    { uint64_t a_ = LD8((R(3)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(11) = (R(4)+0x1c0ull);
    R(3) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b0cc70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1b0cc70:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x8ull), 4);
    R(2) = (R(4)+0x60ull);
    x1_ = XLD((R(1)+0x4ull), 4);
    x_XORPS(&x2_, x2_);
    R(1) = LDS64((R(4)+0x120ull));
    R(10) = R(9);
    XST((R(0)+0x60ull), x0_, 4);
    R(9) = R(8);
    x0_ = XLD((R(0)+0x60ull), 4);
    R(8) = R(10);
    XST((R(0)+0x60ull), x1_, 4);
    x_ADDSS(&x1_, XLDS((R(4)+0x100ull), 4));
    ST64((R(0)+0xffffffffffffffa8ull), 0x0ull);
    XST((R(0)+0xffffffffffffff98ull), x2_, 16);
    ST32((R(0)+0xffffffffffffffb0ull), 0x0ull);
    ST32((R(0)+0xffffffffffffffb4ull), 0x4ull);
    XST((R(0)+0xffffffffffffff80ull), x1_, 4);
    ST8((R(0)+0xffffffffffffffb8ull), 0x1ull);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLDS(0x1f6e410ull, 16));
    XST((R(0)+0xffffffffffffffc8ull), x0_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x60ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x0_, 4);
    XST((R(0)+0xffffffffffffffd8ull), x2_, 16);
    XST((R(0)+0xffffffffffffffacull), x0_, 4);
    XST((R(0)+0xffffffffffffffb0ull), x0_, 4);
    R(0) = LDS64((R(4)+0x108ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0x110ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xf0ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0xf8ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b0cd4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1b14dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1b0cd60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1b0cd60:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)+0x8ull), 4);
    R(2) = (R(4)+0x60ull);
    x3_ = XLD((R(1)+0x4ull), 4);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x0_, 16);
    x_XORPS(&x1_, x1_);
    x0_ = XLD((R(1)+0xcull), 4);
    R(10) = R(9);
    R(1) = LDS64((R(4)+0x100ull));
    R(9) = R(8);
    x_UNPCKLPS(&x2_, x1_);
    R(8) = R(10);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(0)+0xffffffffffffffe8ull), x3_, 16);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_MINPS(&x1_, x0_);
    ST32((R(0)+0xffffffffffffffd4ull), 0x3ull);
    ST8((R(0)+0xffffffffffffffd8ull), 0x0ull);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x3_);
    XST((R(0)+0x60ull), x1_, 4);
    x2_ = XLD((R(0)+0x60ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d95cull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d944ull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d9acull, 4));
    XST((R(0)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    XST((R(0)+0xffffffffffffffa0ull), x0_, 4);
    XST((R(0)+0xffffffffffffffccull), x1_, 4);
    XST((R(0)+0xffffffffffffffd0ull), x2_, 4);
    R(0) = LDS64((R(4)+0xe8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0xf0ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0xd8ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b0ce51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b145d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1b0ce60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b0ce60:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff08ull);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(1)+0x4ull), 16);
    R(10) = R(9);
    R(2) = LD64((R(1)+0x30ull));
    x0_ = XLDS(0x1f6db88ull, 4);
    R(9) = R(8);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x4ull), 4)).f[0]);
    ST64((R(5)+0xffffffffffffffa8ull), 0x0ull);
    ST8((R(5)+0xffffffffffffffb0ull), 0x0ull);
    ST64((R(5)+0xffffffffffffffa0ull), 0x0ull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLDS(0x1d3c6f0ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_ANDPS(&x5_, x8_);
    x9_ = XLD((R(1)+0x10ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    if (CC_NE(&F)) { goto L_1b0ced9; }
    goto L_1b0cec8;
L_1b0cec8:
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b0ced9; }
    goto L_1b0cece;
L_1b0cece:
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b0ced9; }
    goto L_1b0ced4;
L_1b0ced4:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b0cedc;
L_1b0ced9:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b0cedc;
L_1b0cedc:
    ST64((R(5)+0x20ull), R(2));
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)(LD8((R(2)+0x27ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(2)+0x28ull));
    R(1) = (R(0)+R(1)*4);
    ST64((R(5)+0x30ull), R(1));
    R(0) = (uint32_t)(LD8((R(2)+0x26ull)));
    ST8((R(5)+0x38ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(2)+0x44ull), 4);
    x2_ = XLD((R(2)+0x40ull), 4);
    x3_ = XLD((R(2)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x5_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x158ull), x1_, 4);
    x2_ = XLD((R(5)+0x158ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0cfa5; }
    goto L_1b0cf73;
L_1b0cf73:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)), x1_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    goto L_1b0d2d7;
L_1b0cfa5:
    x3_ = XLDS(0x1f6e830ull, 16);
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x5_);
    XSTS((R(4)+0x1d0ull), x7_, 16);
    x7_ = x5_;
    x_ANDPS(&x3_, x0_);
    x_SHUFPS(&x7_, x5_, 0);
    x0_ = x7_;
    XSTS((R(4)+0x50ull), x3_, 16);
    memcpy(&x0_, &x6_, 4);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x5_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0d049; }
    goto L_1b0cfe7;
L_1b0cfe7:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x6_ = XLDS(0x1f6e800ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x6_, x5_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    goto L_1b0d29e;
L_1b0d049:
    XSTS((R(4)+0x1a0ull), x10_, 16);
    x1_ = x6_;
    XSTS((R(4)+0x190ull), x11_, 16);
    x4_ = x9_;
    x_ADDPS(&x4_, x9_);
    XSTS((R(4)+0x180ull), x12_, 16);
    XSTS((R(4)+0x170ull), x13_, 16);
    x2_ = x9_;
    x_SHUFPS(&x2_, x9_, 255);
    XSTS((R(4)+0x160ull), x14_, 16);
    XSTS((R(4)+0x150ull), x15_, 16);
    x_MULPS(&x2_, x4_);
    x14_ = x4_;
    x_SHUFPS(&x14_, x4_, 0);
    x15_ = x4_;
    x_SHUFPS(&x15_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_ADDPS(&x2_, XLDS(0x1d3c6e0ull, 16));
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x1_, x8_);
    x_ANDPS(&x8_, x9_);
    x_SHUFPS(&x0_, x1_, 219);
    x_MULPS(&x14_, x8_);
    x_MULPS(&x15_, x8_);
    x_MULPS(&x4_, x8_);
    x_ADDPS(&x14_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x4_, x2_);
    x0_ = x14_;
    x2_ = x5_;
    x12_ = x14_;
    x_SHUFPS(&x2_, x5_, 85);
    x11_ = x14_;
    x_UNPCKLPS(&x0_, x15_);
    x10_ = x14_;
    x3_ = x0_;
    x_UNPCKHPS(&x12_, x15_);
    x_SHUFPS(&x11_, x14_, 85);
    x9_ = x15_;
    x_SHUFPS(&x10_, x14_, 0);
    x8_ = x15_;
    x_SHUFPS(&x9_, x15_, 85);
    x13_ = x4_;
    x_UNPCKLPS(&x13_, x6_);
    x3_.q[1] = x13_.q[0];
    x13_.q[0] = x0_.q[1];
    x0_ = x4_;
    x_UNPCKHPS(&x0_, x6_);
    x6_ = x3_;
    x_MULPS(&x6_, x7_);
    x12_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x13_);
    x7_ = x6_;
    XSTS((R(4)+0x60ull), x6_, 16);
    x_MULPS(&x7_, x10_);
    x_SHUFPS(&x8_, x15_, 0);
    x0_ = x2_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x6_, x8_);
    x_SHUFPS(&x5_, x5_, 170);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x5_, x12_);
    x_SHUFPS(&x14_, x14_, 170);
    x0_ = x2_;
    x_MULPS(&x0_, x9_);
    x1_ = x5_;
    x_SHUFPS(&x15_, x15_, 170);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x7_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x15_);
    XST((R(5)+0xffffffffffffff80ull), x7_, 16);
    x_ADDPS(&x6_, x1_);
    XSTS((R(4)+0x70ull), x6_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x7_ = x4_;
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x6_ = x4_;
    x_SHUFPS(&x6_, x4_, 0);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_SHUFPS(&x7_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x5_, x4_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x2_, x7_);
    XST((R(5)+0x40ull), x4_, 16);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, x13_);
    x13_ = XLDS((R(4)+0x170ull), 16);
    x_ADDPS(&x0_, x2_);
    x_ADDPS(&x0_, x5_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 0);
    x_MULPS(&x5_, x3_);
    x_SHUFPS(&x1_, x1_, 170);
    XSTS((R(4)+0x60ull), x0_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x3_ = x5_;
    x11_ = XLDS((R(4)+0x190ull), 16);
    x2_ = x5_;
    x_MULPS(&x1_, x12_);
    x12_ = XLDS((R(4)+0x180ull), 16);
    x_MULPS(&x3_, x10_);
    x10_ = XLDS((R(4)+0x1a0ull), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x_MULPS(&x1_, x14_);
    x14_ = XLDS((R(4)+0x160ull), 16);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x5_, x6_);
    x0_ = x4_;
    x6_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x4_, x7_);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x1_ = x0_;
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x0_, XLD((R(5)+0x40ull), 16));
    x_MULPS(&x1_, x15_);
    x15_ = XLDS((R(4)+0x150ull), 16);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x10ull), x5_, 16);
    XST((R(5)), x2_, 16);
    goto L_1b0d29e;
L_1b0d29e:
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x7_ = XLDS((R(4)+0x1d0ull), 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 85);
    x2_ = x0_;
    x_MULPS(&x3_, XLDS((R(4)+0x70ull), 16));
    XSTS((R(4)+0x50ull), x0_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    goto L_1b0d2d7;
L_1b0d2d7:
    R(0) = LD64((R(2)+0x30ull));
    R(8) = R(10);
    x0_ = XLD((R(5)+0x130ull), 4);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = LD64((R(5)+0x150ull));
    ST64((R(5)+0x28ull), R(0));
    R(0) = LD64((R(5)+0x138ull));
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(5)+0x140ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(5)+0x120ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(5)+0x128ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b0d339ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b155d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x1f0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b0d360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b0d360:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc88ull);
    { uint64_t a_ = R(4), b_ = 0x438ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(2)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLDS(0x1f6db88ull, 4);
    R(3) = R(9);
    x3_ = XLD((R(9)+0x10ull), 4);
    x0_ = x2_;
    x4_ = XLD((R(9)+0x14ull), 4);
    x1_ = x2_;
    x5_ = XLD((R(9)+0x18ull), 4);
    R(14) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLD((R(5)+0x3b0ull), 4);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(0) = LD64((R(10)+0x8ull));
    ST64((R(5)+0x98ull), R(0));
    R(0) = (R(5)+0x170ull);
    ST64((R(5)+0xa0ull), R(10));
    x_DIVSS(&x0_, XLD((R(10)+0x10ull), 4));
    XST((R(5)+0x8cull), x0_, 4);
    x0_ = x2_;
    x_DIVSS(&x1_, XLD((R(10)+0x14ull), 4));
    x2_ = XLD((R(8)+0x18ull), 4);
    XST((R(5)+0x88ull), x1_, 4);
    x_DIVSS(&x0_, XLD((R(10)+0x18ull), 4));
    ST64((R(5)+0x278ull), R(0));
    R(0) = 0x1d3c720ull;
    ST64((R(5)+0x58ull), R(0));
    R(0) = (R(5)+0x170ull);
    ST64((R(5)+0x60ull), R(0));
    R(0) = LD64((R(5)+0x3a0ull));
    ST8((R(5)+0x270ull), 0x1ull);
    ST32((R(5)+0x284ull), 0x40ull);
    ST32((R(5)+0x280ull), (uint64_t)(uint32_t)R(13));
    x_SUBSS(&x2_, XLD((R(0)+0x18ull), 4));
    x1_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x1_, XLD((R(0)+0x14ull), 4));
    XST((R(5)+0x90ull), x0_, 4);
    x0_ = XLD((R(8)+0x10ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+0x10ull), 4));
    R(0) = LD64((R(5)+0x3a8ull));
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 4);
    x_SUBSS(&x3_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x5_, XLD((R(0)+0x18ull), 4));
    XST((R(5)+0xffffffffffffff9cull), x0_, 4);
    x_SUBSS(&x0_, x3_);
    XST((R(5)+0xffffffffffffff98ull), x3_, 4);
    x_SUBSS(&x1_, x4_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 4);
    x_SUBSS(&x2_, x5_);
    XST((R(5)+0xffffffffffffffa8ull), x5_, 4);
    x8_ = x0_;
    XST((R(5)+0x1cull), x0_, 4);
    x0_ = XLDS(0x1f6da9cull, 4);
    x7_ = x1_;
    x6_ = x2_;
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x6_, x0_);
    x5_ = x8_;
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x3_ = x7_;
    x_ANDPS(&x5_, x0_);
    XST((R(5)+0x18ull), x1_, 4);
    x_ADDSS(&x5_, XLD((R(1)+0x44ull), 4));
    x4_ = x6_;
    XST((R(5)+0x20ull), x2_, 4);
    x_ANDPS(&x3_, x0_);
    x_ANDPS(&x4_, x0_);
    x_ADDSS(&x3_, XLD((R(1)+0x48ull), 4));
    x_ADDSS(&x4_, XLD((R(1)+0x4cull), 4));
    x_ADDSS(&x8_, XLD((R(1)+0x50ull), 4));
    x_ADDSS(&x7_, XLD((R(1)+0x54ull), 4));
    x_ADDSS(&x6_, XLD((R(1)+0x58ull), 4));
    x_ADDSS(&x5_, x9_);
    R(2) = R(3);
    x_ADDSS(&x3_, x9_);
    x_ADDSS(&x4_, x9_);
    x2_ = x8_;
    x1_ = x7_;
    R(0) = (R(5)+0x58ull);
    x0_ = x6_;
    STS64((R(4)+0x20ull), R(0));
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x0_, x4_);
    x_SUBSS(&x8_, x5_);
    x_SUBSS(&x7_, x3_);
    x_SUBSS(&x6_, x4_);
    XST((R(5)+0x74ull), x2_, 4);
    R(9) = (uint32_t)((R(13)+0x1ull));
    XST((R(5)+0x78ull), x1_, 4);
    R(8) = (R(5)+0x68ull);
    XST((R(5)+0x7cull), x0_, 4);
    R(1) = (R(5)+0x88ull);
    XST((R(5)+0x68ull), x8_, 4);
    XST((R(5)+0x6cull), x7_, 4);
    XST((R(5)+0x70ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1b0d5c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a936c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(5)+0x280ull)));
    R(8) = (R(4)+0x60ull);
    R(1) = (R(5)+0x48ull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(13));
    ST64((R(5)+0x48ull), R(13));
    ST64((R(5)+0x50ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1b0d5e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18df770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(5)+0x280ull)));
    R(8) = (R(4)+0x60ull);
    R(1) = (R(5)+0x38ull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(13));
    ST64((R(5)+0x38ull), R(13));
    ST64((R(5)+0x40ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1b0d608ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18df770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(7)+0x50ull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0x280ull)));
    R(6) = LD64((R(5)+0x48ull));
    R(15) = LD64((R(5)+0x38ull));
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = XLD((R(7)+0x54ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(7)+0x58ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = x9_;
    x_ADDSS(&x0_, XLD((R(7)+0x44ull), 4));
    XST((R(5)+0x28ull), x0_, 4);
    x0_ = x9_;
    x_ADDSS(&x0_, XLD((R(7)+0x48ull), 4));
    XST((R(5)+0x2cull), x0_, 4);
    x0_ = x9_;
    x_ADDSS(&x0_, XLD((R(7)+0x4cull), 4));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    XST((R(5)+0x30ull), x0_, 4);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0db91; }
    goto L_1b0d67a;
L_1b0d67a:
    R(3) = LD64((R(5)+0x278ull));
    R(12) = (R(14)+0xcull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b0d690;
L_1b0d690:
    R(0) = (uint32_t)(LD32((R(3))));
    R(8) = (R(4)+0x70ull);
    STS8((R(4)+0x38ull), 0x1ull);
    R(1) = (R(5)+0x88ull);
    STS8((R(4)+0x30ull), 0x1ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(12);
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1b0d6bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x12_ = XLDS((R(4)+0x74ull), 4);
    x13_ = XLDS((R(4)+0x78ull), 4);
    x11_ = XLDS((R(4)+0x70ull), 4);
    x15_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x9_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x2_ = x15_;
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_SUBSS(&x2_, x12_);
    x14_ = XLDS((R(4)+0x7cull), 4);
    x3_ = x9_;
    x8_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x3_, x12_);
    XST((R(5)+0x24ull), x5_, 4);
    x6_ = x14_;
    x_SUBSS(&x5_, x13_);
    x1_ = x10_;
    x7_ = x2_;
    x_SUBSS(&x6_, x11_);
    x_SUBSS(&x1_, x13_);
    x4_ = x8_;
    x_SUBSS(&x4_, x11_);
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x5_, x4_);
    x0_ = x6_;
    x_MULSS(&x6_, x3_);
    x_MULSS(&x0_, x1_);
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x6_, x2_);
    x_SUBSS(&x5_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x7_, x0_);
    x_XORPS(&x6_, x0_);
    x1_ = x6_;
    x_XORPS(&x5_, x0_);
    x_MULSS(&x1_, x6_);
    x2_ = x5_;
    x0_ = x7_;
    x_MULSS(&x2_, x5_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1e61018ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1b0d7af; }
    goto L_1b0d797;
L_1b0d797:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    goto L_1b0d7af;
L_1b0d7af:
    x_MULSS(&x5_, XLD((R(5)+0x18ull), 4));
    x_MULSS(&x7_, XLD((R(5)+0x1cull), 4));
    x_MULSS(&x6_, XLD((R(5)+0x20ull), 4));
    x_ADDSS(&x5_, x7_);
    x_ADDSS(&x5_, x6_);
    rt_ucomi(&F, x5_.f[0], (XLD((R(5)+0x3d8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_1b0db7c; }
    goto L_1b0d7d3;
L_1b0d7d3:
    x3_ = XLDS(0x1f6e0dcull, 4);
    x0_ = x11_;
    x5_ = XLD((R(5)+0x24ull), 4);
    x_MINSS(&x0_, x3_);
    x1_ = x12_;
    x2_ = x13_;
    x_MINSS(&x1_, x3_);
    x4_ = x15_;
    x_MINSS(&x2_, x3_);
    x3_ = XLDS(0x1f6e284ull, 4);
    x_MAXSS(&x11_, x3_);
    x_MAXSS(&x12_, x3_);
    x_MAXSS(&x13_, x3_);
    x3_ = x14_;
    x_MINSS(&x3_, x0_);
    x0_ = x5_;
    x_MINSS(&x4_, x1_);
    x1_ = x8_;
    x_MINSS(&x0_, x2_);
    x2_ = x9_;
    x_MAXSS(&x14_, x11_);
    x11_ = XLD((R(5)+0x28ull), 4);
    x_MAXSS(&x5_, x13_);
    x13_ = XLD((R(5)+0x30ull), 4);
    x_MINSS(&x1_, x3_);
    x3_ = x10_;
    x_MINSS(&x2_, x4_);
    x4_ = XLDS(0x1f6da9cull, 4);
    x_MINSS(&x3_, x0_);
    x0_ = XLDS(0x1f6d95cull, 4);
    x_MAXSS(&x8_, x14_);
    x_MAXSS(&x10_, x5_);
    x_MAXSS(&x15_, x12_);
    x12_ = XLD((R(5)+0x2cull), 4);
    x5_ = x8_;
    x_ADDSS(&x8_, x1_);
    x_SUBSS(&x5_, x1_);
    x7_ = x10_;
    x1_ = XLDS((R(4)+0x6cull), 4);
    x_SUBSS(&x7_, x3_);
    x_MAXSS(&x9_, x15_);
    x15_ = XLDS(0x1f6ffe0ull, 4);
    x_ADDSS(&x10_, x3_);
    x3_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x8_, x4_);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x7_, x4_);
    x6_ = x9_;
    x_MULSS(&x10_, x4_);
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x6_, x2_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x9_, x2_);
    x_ANDPS(&x1_, x15_);
    x2_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x3_, x10_);
    x_MULSS(&x6_, x4_);
    x_MULSS(&x9_, x4_);
    x_ADDSS(&x6_, x0_);
    x0_ = XLDS(0x1f6dbb8ull, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x12_, x0_);
    x_SUBSS(&x2_, x9_);
    x_MULSS(&x6_, x0_);
    x14_ = x7_;
    x_MULSS(&x13_, x0_);
    x_MULSS(&x5_, x0_);
    x4_ = x6_;
    x_MULSS(&x11_, x0_);
    x_ADDSS(&x4_, x12_);
    x0_ = x5_;
    x_ADDSS(&x14_, x13_);
    x_ADDSS(&x0_, x11_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b0d959; }
    goto L_1b0d93b;
L_1b0d93b:
    x_ANDPS(&x2_, x15_);
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1b0d959; }
    goto L_1b0d944;
L_1b0d944:
    x_ANDPS(&x3_, x15_);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_1b0d959; }
    goto L_1b0d94e;
L_1b0d94e:
    x_XORPS(&x3_, x3_);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1b0db28;
L_1b0d959:
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x0_, XLD((R(5)+0xffffffffffffff9cull), 4));
    x2_ = XLDS((R(4)+0x6cull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    R(0) = R(13);
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffffa4ull), 4));
    x15_ = XLDS((R(4)+0x60ull), 4);
    x14_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x4_ = x14_;
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_SUBSS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    XST((R(5)+0xffffffffffffffecull), x1_, 4);
    x1_ = x15_;
    x_ADDSS(&x1_, x12_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = x2_;
    x_ADDSS(&x0_, x11_);
    XST((R(5)+0xffffffffffffffccull), x1_, 4);
    x1_ = x2_;
    x_SUBSS(&x1_, x11_);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_ADDSS(&x0_, x13_);
    XST((R(5)+0x8ull), x1_, 4);
    x1_ = XLDS((R(4)+0x68ull), 4);
    x_SUBSS(&x1_, x13_);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = x15_;
    x_SUBSS(&x0_, x12_);
    XST((R(5)+0x10ull), x1_, 4);
    x1_ = x9_;
    x_ADDSS(&x1_, x6_);
    x_SUBSS(&x9_, x6_);
    XST((R(5)+0xcull), x0_, 4);
    x0_ = x8_;
    x_ADDSS(&x0_, x5_);
    x_SUBSS(&x8_, x5_);
    XST((R(5)+0xffffffffffffffbcull), x1_, 4);
    XST((R(5)+0xffffffffffffffdcull), x9_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x0_ = x10_;
    x_ADDSS(&x0_, x7_);
    XST((R(5)+0xffffffffffffffd8ull), x8_, 4);
    x_SUBSS(&x10_, x7_);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x10_, 4);
    goto L_1b0da50;
L_1b0da50:
    x2_ = XLD((R(5)+R(0)+0xffffffffffffffe8ull), 4);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6e140ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b0da99; }
    goto L_1b0da5f;
L_1b0da5f:
    x5_ = XLD((R(5)+R(0)+0xffffffffffffffb8ull), 4);
    x0_ = XLD((R(5)+R(0)+0x8ull), 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b0db7c; }
    goto L_1b0da74;
L_1b0da74:
    x1_ = XLD((R(5)+R(0)+0xffffffffffffffc8ull), 4);
    x6_ = XLD((R(5)+R(0)+0xffffffffffffffd8ull), 4);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b0da94; }
    goto L_1b0da85;
L_1b0da85:
    x_SUBSS(&x1_, x6_);
    x_DIVSS(&x1_, x2_);
    x_MAXSS(&x1_, x3_);
    x3_ = x1_;
    goto L_1b0da94;
L_1b0da94:
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    goto L_1b0dada;
L_1b0da99:
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1b0daed; }
    goto L_1b0daa2;
L_1b0daa2:
    x5_ = XLD((R(5)+R(0)+0xffffffffffffffd8ull), 4);
    x0_ = XLD((R(5)+R(0)+0xffffffffffffffc8ull), 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b0db7c; }
    goto L_1b0dab7;
L_1b0dab7:
    x6_ = XLD((R(5)+R(0)+0xffffffffffffffb8ull), 4);
    x1_ = XLD((R(5)+R(0)+0x8ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b0dad7; }
    goto L_1b0dac8;
L_1b0dac8:
    x_SUBSS(&x1_, x6_);
    x_DIVSS(&x1_, x2_);
    x_MAXSS(&x1_, x3_);
    x3_ = x1_;
    goto L_1b0dad7;
L_1b0dad7:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    goto L_1b0dada;
L_1b0dada:
    if (CC_BE(&F)) { goto L_1b0db0b; }
    goto L_1b0dadc;
L_1b0dadc:
    x_SUBSS(&x0_, x5_);
    x_DIVSS(&x0_, x2_);
    x_MINSS(&x0_, x4_);
    x4_ = x0_;
    goto L_1b0db0b;
L_1b0daed:
    x0_ = XLD((R(5)+R(0)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(5)+R(0)+0xffffffffffffffb8ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b0db7c; }
    goto L_1b0dafe;
L_1b0dafe:
    x0_ = XLD((R(5)+R(0)+0xffffffffffffffc8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(5)+R(0)+0xffffffffffffffd8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_1b0db7c; }
    goto L_1b0db0b;
L_1b0db0b:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1b0db7c; }
    goto L_1b0db10;
L_1b0db10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0db19ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b0da50; }
    goto L_1b0db1f;
L_1b0db1f:
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(13));
    if (CC_A(&F)) { goto L_1b0db7c; }
    goto L_1b0db28;
L_1b0db28:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0db6c; }
    goto L_1b0db2e;
L_1b0db2e:
    R(9) = R(15);
    R(1) = (R(6)+R(7)*4);
    { uint64_t a_ = R(9), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1b0db40;
L_1b0db40:
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x0_ = XLD((R(15)+R(8)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b0db69; }
    goto L_1b0db4f;
L_1b0db4f:
    XST((R(9)+R(1)), x0_, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD32((R(6)+R(8)*4)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0db65ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b0db40; }
    goto L_1b0db67;
L_1b0db67:
    goto L_1b0db6c;
L_1b0db69:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0db6c;
L_1b0db6c:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(0));
    XST((R(15)+R(1)*4), x3_, 4);
    goto L_1b0db7c;
L_1b0db7c:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0db84ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b0d690; }
    goto L_1b0db8a;
L_1b0db8a:
    R(3) = LD64((R(5)+0x398ull));
    goto L_1b0db91;
L_1b0db91:
    R(0) = LD64((R(5)+0x380ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x13_ = XLDS(0x1f6dca8ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(12) = LD64((R(5)+0x3b8ull));
    ST64((R(12)), R(13));
    ST32((R(12)+0x8ull), (uint64_t)(uint32_t)R(13));
    R(13) = LD64((R(5)+0x3c0ull));
    ST64((R(13)), R(1));
    ST32((R(13)+0x8ull), (uint64_t)(uint32_t)R(1));
    x5_ = XLD((R(0)+0x24ull), 4);
    x_SUBSS(&x5_, XLD((R(3)+0x18ull), 4));
    x0_ = XLD((R(0)+0x8ull), 4);
    x11_ = XLD((R(3)+0xcull), 4);
    x1_ = x0_;
    x6_ = XLD((R(0)+0x1cull), 4);
    x12_ = x11_;
    x7_ = XLD((R(0)+0x20ull), 4);
    x_SUBSS(&x7_, XLD((R(3)+0x14ull), 4));
    x_SUBSS(&x6_, XLD((R(3)+0x10ull), 4));
    x9_ = XLD((R(3)+0x4ull), 4);
    x8_ = XLD((R(3)), 4);
    x10_ = XLD((R(3)+0x8ull), 4);
    R(0) = LD64((R(5)+0x3a0ull));
    x_MULSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x_MULSS(&x7_, x13_);
    XST((R(5)+0xffffffffffffffa8ull), x1_, 4);
    x_MULSS(&x5_, x13_);
    x0_ = x7_;
    x_MULSS(&x6_, x13_);
    x_MULSS(&x0_, x9_);
    x1_ = x5_;
    x_MULSS(&x1_, x10_);
    x4_ = x6_;
    x_MULSS(&x4_, x8_);
    x_MULSS(&x12_, x11_);
    x_ADDSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x12_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x9_);
    x2_ = x12_;
    x3_ = x12_;
    x_MULSS(&x3_, x7_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x2_, x6_);
    x0_ = x4_;
    x_MULSS(&x7_, x8_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x7_, x6_);
    x_SUBSS(&x1_, x0_);
    XST((R(5)+0xfffffffffffffff8ull), x2_, 4);
    x2_ = XLD((R(0)+0x18ull), 4);
    x0_ = x4_;
    x_MULSS(&x4_, x10_);
    x_MULSS(&x7_, x11_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x3_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, x5_);
    x5_ = XLD((R(0)+0x14ull), 4);
    x_SUBSS(&x5_, XLD((R(3)+0x14ull), 4));
    x_SUBSS(&x1_, x7_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x1_, x4_);
    x4_ = XLD((R(0)+0x10ull), 4);
    x_SUBSS(&x4_, XLD((R(3)+0x10ull), 4));
    XST((R(5)+0xfffffffffffffffcull), x3_, 4);
    XST((R(5)), x1_, 4);
    x_MULSS(&x5_, x13_);
    x_XORPS(&x7_, x7_);
    x_MULSS(&x4_, x13_);
    x6_ = x12_;
    XSTS((R(4)+0x60ull), x7_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, x9_);
    x14_ = x7_;
    x_MULSS(&x6_, x4_);
    x3_ = x4_;
    x_MULSS(&x3_, x8_);
    x15_ = x7_;
    XSTS((R(4)+0x6cull), x7_, 4);
    XSTS((R(4)+0x68ull), x7_, 4);
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x2_, XLD((R(3)+0x18ull), 4));
    x_MULSS(&x2_, x13_);
    x13_ = x7_;
    x1_ = x2_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x3_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x6_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    XST((R(5)+0xffffffffffffff9cull), x6_, 4);
    x6_ = x12_;
    x_MULSS(&x6_, x5_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x12_, x2_);
    x0_ = x3_;
    x_MULSS(&x5_, x8_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x3_, x10_);
    x_SUBSS(&x5_, x4_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x6_, x1_);
    x10_ = x7_;
    x_MULSS(&x5_, x11_);
    x11_ = x7_;
    x_ADDSS(&x6_, x0_);
    x_SUBSS(&x12_, x5_);
    XST((R(5)+0xffffffffffffffa0ull), x6_, 4);
    x_ADDSS(&x12_, x3_);
    XST((R(5)+0xffffffffffffff98ull), x12_, 4);
    x12_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0e317; }
    goto L_1b0de0d;
L_1b0de0d:
    x0_ = XLDS(0x1d21f98ull, 4);
    R(3) = R(6);
    R(15) = LD64((R(5)+0x398ull));
    R(12) = LD64((R(5)+0x380ull));
    R(13) = LD64((R(5)+0x3a8ull));
    R(6) = LD64((R(5)+0x388ull));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x6_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0xb0ull), x6_, 16);
    goto L_1b0de50;
L_1b0de50:
    R(0) = (uint32_t)(LD32((R(3))));
    R(8) = (R(4)+0x70ull);
    STS8((R(4)+0x38ull), 0x0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x30ull), 0x0ull);
    R(2) = R(13);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(1) = (R(5)+0x88ull);
    R(4) -= 8; STS64(R(4), 0x1b0de7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    R(2) = 0x20b44c8ull;
    x2_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    R(9) = R(15);
    x5_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x4_ = XLDS((R(4)+0x7cull), 4);
    x3_ = XLDS((R(4)+0x70ull), 4);
    R(1) = LD64((R(12)));
    R(8) = LD64((R(5)+0x390ull));
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x78ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x7_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    XSTS((R(4)+0x58ull), x7_, 4);
    x_UNPCKLPS(&x2_, x7_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLDS((R(4)+0x74ull), 4);
    x_UNPCKLPS(&x2_, x7_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = x3_;
    ST32((R(5)+0x12cull), 0x5ull);
    x_ADDPS(&x0_, x4_);
    ST8((R(5)+0x130ull), 0x0ull);
    XST((R(5)+0x140ull), x3_, 16);
    XST((R(5)+0x150ull), x4_, 16);
    XST((R(5)+0x160ull), x5_, 16);
    ST32((R(5)+0x120ull), 0x0ull);
    x_ADDPS(&x0_, x5_);
    ST32((R(5)+0x124ull), 0x7f7fffffull);
    ST32((R(5)+0x128ull), 0x7f7fffffull);
    ST32((R(5)+0x100ull), 0x0ull);
    ST32((R(5)+0x104ull), 0x3f800000ull);
    ST8((R(5)+0x108ull), 0x0ull);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    XST((R(5)+0xd0ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = XLD((R(5)+0x3b0ull), 4);
    XST((R(5)+0xf0ull), x1_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1))));
    R(10) = LD64((R(2)+R(0)*8));
    R(0) = (R(5)+0x110ull);
    R(2) = LD64((R(6)));
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb8ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x8ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0x3a0ull));
    XSTS((R(4)+0x30ull), x0_, 4);
    STS64((R(4)+0x28ull), R(13));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x1b0dfdfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    x6_ = x0_;
    if (CC_A(&F)) { goto L_1b0e1c0; }
    goto L_1b0dfeb;
L_1b0dfeb:
    x4_ = XLDS((R(4)+0x70ull), 4);
    R(0) = (R(5)+0x380ull);
    x3_ = XLDS((R(4)+0x74ull), 4);
    R(9) = (R(5)+0xffffffffffffffd8ull);
    x2_ = XLDS((R(4)+0x78ull), 4);
    R(8) = (R(4)+0x70ull);
    x13_ = XLDS((R(4)+0x7cull), 4);
    R(2) = (R(5)+0xfffffffffffffff8ull);
    x14_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SUBSS(&x13_, x4_);
    x15_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x14_, x3_);
    x8_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x15_, x2_);
    x9_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_SUBSS(&x8_, x4_);
    STS64((R(4)+0x30ull), R(0));
    x_SUBSS(&x9_, x2_);
    x0_ = x4_;
    R(0) = (R(5)+0x3a8ull);
    x_ADDSS(&x0_, x13_);
    STS64((R(4)+0x28ull), R(0));
    x1_ = x3_;
    R(0) = (R(5)+0xffffffffffffffe8ull);
    x6_ = x7_;
    STS64((R(4)+0x20ull), R(0));
    x7_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_ADDSS(&x1_, x14_);
    x_SUBSS(&x7_, x3_);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x_ADDSS(&x4_, x8_);
    x0_ = x2_;
    R(1) = (R(5)+0xffffffffffffffc8ull);
    x_ADDSS(&x0_, x15_);
    x_ADDSS(&x2_, x9_);
    XST((R(5)+0xffffffffffffffdcull), x1_, 4);
    x_ADDSS(&x3_, x7_);
    XST((R(5)+0xffffffffffffffe8ull), x4_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 4);
    XST((R(5)+0xffffffffffffffecull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x1b0e0bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x_SUBSS(&x2_, XLD((R(5)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x1_, XLD((R(5)+0xfffffffffffffff8ull), 4));
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_SUBSS(&x0_, XLD((R(5)), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (XLD((R(5)+0xffffffffffffffa8ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b0e1bd; }
    goto L_1b0e0f8;
L_1b0e0f8:
    x0_ = x7_;
    x5_ = x9_;
    x_MULSS(&x0_, x15_);
    x4_ = x8_;
    x_MULSS(&x7_, x13_);
    x_MULSS(&x9_, x13_);
    x_XORPS(&x13_, x13_);
    x_SQRTSS(&x13_, x2_);
    x_MULSS(&x5_, x14_);
    x_MULSS(&x8_, x14_);
    x6_ = x13_;
    x14_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x4_, x15_);
    x_SUBSS(&x6_, x14_);
    x_SUBSS(&x7_, x8_);
    x8_ = XLDS((R(4)+0x74ull), 4);
    x2_ = x8_;
    x_SUBSS(&x4_, x9_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff9cull), 4));
    x9_ = XLDS((R(4)+0x70ull), 4);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffff98ull), 4));
    x_MULSS(&x2_, x4_);
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x78ull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, x7_);
    x_XORPS(&x7_, x7_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1b0e1d4; }
    goto L_1b0e1a6;
L_1b0e1a6:
    x6_ = x14_;
    x_ADDSS(&x6_, x14_);
    x_SUBSS(&x6_, x13_);
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    goto L_1b0e1d4;
L_1b0e1bd:
    x_XORPS(&x7_, x7_);
    goto L_1b0e1c0;
L_1b0e1c0:
    x0_ = XLDS((R(4)+0x78ull), 4);
    x8_ = XLDS((R(4)+0x74ull), 4);
    x9_ = XLDS((R(4)+0x70ull), 4);
    goto L_1b0e1d4;
L_1b0e1d4:
    rt_ucomi(&F, x6_.f[0], (XLDS((R(4)+0x64ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b0e2cb; }
    goto L_1b0e1df;
L_1b0e1df:
    x3_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x10_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_SUBSS(&x3_, x9_);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_SUBSS(&x10_, x8_);
    x2_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x1_, x0_);
    x5_ = XLDS((R(4)+0x7cull), 4);
    x_SUBSS(&x2_, x0_);
    x4_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SUBSS(&x5_, x9_);
    x11_ = x3_;
    x_SUBSS(&x4_, x8_);
    x0_ = x10_;
    x12_ = x1_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x3_, x4_);
    x_SUBSS(&x11_, x1_);
    x_MULSS(&x12_, x4_);
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x12_, x0_);
    x2_ = x11_;
    x_SUBSS(&x10_, x3_);
    x_MULSS(&x2_, x11_);
    x_XORPS(&x3_, x3_);
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x1_ = x10_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1b0e29b; }
    goto L_1b0e280;
L_1b0e280:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    goto L_1b0e29b;
L_1b0e29b:
    x8_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    R(14) = (uint32_t)(LD32((R(3))));
    XSTS((R(4)+0x60ull), x8_, 4);
    x8_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    XSTS((R(4)+0x6cull), x8_, 4);
    x8_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    XSTS((R(4)+0x68ull), x8_, 4);
    XSTS((R(4)+0x64ull), x6_, 4);
    goto L_1b0e2cb;
L_1b0e2cb:
    x6_ = XLD((R(5)+0xb0ull), 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0e2dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b0de50; }
    goto L_1b0e2e5;
L_1b0e2e5:
    x13_ = XLDS((R(4)+0x60ull), 4);
    x14_ = XLDS((R(4)+0x6cull), 4);
    x15_ = XLDS((R(4)+0x68ull), 4);
    R(6) = LD64((R(5)+0x48ull));
    R(15) = LD64((R(5)+0x38ull));
    R(12) = LD64((R(5)+0x3b8ull));
    R(13) = LD64((R(5)+0x3c0ull));
    R(3) = LD64((R(5)+0x398ull));
    goto L_1b0e317;
L_1b0e317:
    x8_ = XLD((R(3)+0xcull), 4);
    x4_ = XLD((R(3)+0x4ull), 4);
    x9_ = x8_;
    x3_ = XLD((R(3)), 4);
    x6_ = XLD((R(3)+0x8ull), 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    R(0) = LD64((R(5)+0x3d0ull));
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x10_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x7_ = x12_;
    x_MULSS(&x7_, x3_);
    x2_ = x12_;
    x_MULSS(&x9_, x8_);
    x1_ = x10_;
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x2_, x6_);
    x5_ = x10_;
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x0_ = x11_;
    x_MULSS(&x5_, x4_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x7_, x1_);
    x_SUBSS(&x5_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x12_);
    x1_ = x7_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x12_, x4_);
    x_ADDSS(&x5_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x11_, x3_);
    x1_ = x7_;
    x_MULSS(&x2_, x8_);
    XST((R(12)), x5_, 4);
    x_SUBSS(&x11_, x12_);
    x_MULSS(&x9_, x10_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x11_, x8_);
    x_MULSS(&x7_, x6_);
    x_ADDSS(&x11_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x11_, x7_);
    XST((R(12)+0x4ull), x2_, 4);
    XST((R(12)+0x8ull), x11_, 4);
    XST((R(13)), x13_, 4);
    XST((R(13)+0x4ull), x14_, 4);
    XST((R(13)+0x8ull), x15_, 4);
    ST32((R(0)), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD32((R(5)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0e452; }
    goto L_1b0e437;
L_1b0e437:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b0e452; }
    goto L_1b0e43b;
L_1b0e43b:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0e452; }
    goto L_1b0e440;
L_1b0e440:
    R(4) -= 8; STS64(R(4), 0x1b0e445ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(15);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b0e452ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1b0e452;
L_1b0e452:
    R(0) = (uint32_t)(LD32((R(5)+0x54ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0e477; }
    goto L_1b0e45c;
L_1b0e45c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b0e477; }
    goto L_1b0e460;
L_1b0e460:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0e477; }
    goto L_1b0e465;
L_1b0e465:
    R(4) -= 8; STS64(R(4), 0x1b0e46aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b0e477ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1b0e477;
L_1b0e477:
    R(0) = 0x1d26c68ull;
    ST64((R(5)+0x58ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x284ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0e4bd; }
    goto L_1b0e48f;
L_1b0e48f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b0e4bd; }
    goto L_1b0e493;
L_1b0e493:
    R(3) = LD64((R(5)+0x278ull));
    R(0) = (R(5)+0x170ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0e4bd; }
    goto L_1b0e4a6;
L_1b0e4a6:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0e4bd; }
    goto L_1b0e4ab;
L_1b0e4ab:
    R(4) -= 8; STS64(R(4), 0x1b0e4b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b0e4bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1b0e4bd;
L_1b0e4bd:
    x0_ = XLDS((R(4)+0x64ull), 4);
    R(11) = (R(4)+0x438ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b0e520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b0e520:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff8d8ull);
    { uint64_t a_ = R(4), b_ = 0x818ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    ST64((R(0)+0xffffffffffffffe8ull), R(6));
    R(6) = R(8);
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    R(7) = R(9);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = R(1);
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(1) = (R(5)+0x150ull);
    R(15) = LD64((R(2)));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    R(8) = (R(15)+0x10ull);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(2) = (R(15)+0x4ull);
    ST64((R(5)+0x38ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1b0e594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x750ull));
    x_XORPS(&x15_, x15_);
    x0_ = XLD((R(6)+0x10ull), 4);
    x1_ = XLD((R(6)+0x14ull), 4);
    x2_ = XLD((R(6)+0x18ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x18ull), 4));
    x_SUBSS(&x0_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x1_, XLD((R(0)+0x14ull), 4));
    R(0) = LD64((R(5)+0x758ull));
    x3_ = XLD((R(7)+0x10ull), 4);
    x6_ = XLD((R(7)+0x14ull), 4);
    x7_ = x2_;
    x8_ = XLD((R(7)+0x18ull), 4);
    x4_ = x0_;
    x_SUBSS(&x3_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x6_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x8_, XLD((R(0)+0x18ull), 4));
    x5_ = x1_;
    XST((R(5)+0xffffffffffffffdcull), x2_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x_SUBSS(&x4_, x3_);
    XST((R(5)+0xffffffffffffffd4ull), x1_, 4);
    x_SUBSS(&x5_, x6_);
    XST((R(5)+0xffffffffffffff98ull), x3_, 4);
    x_SUBSS(&x7_, x8_);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 4);
    x6_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x3_, x3_);
    XST((R(5)+0xffffffffffffffd8ull), x8_, 4);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffa4ull), x4_, 4);
    x2_ = x5_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x5_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffa8ull), x5_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x7_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x4_, 4);
    XST((R(5)+0xfffffffffffffffcull), x5_, 4);
    XST((R(5)), x7_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_1b0e694; }
    goto L_1b0e669;
L_1b0e669:
    x2_ = x6_;
    x0_ = x4_;
    x_DIVSS(&x2_, x3_);
    x1_ = x5_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    XST((R(5)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, x2_);
    XST((R(5)+0xfffffffffffffffcull), x1_, 4);
    XST((R(5)), x0_, 4);
    goto L_1b0e694;
L_1b0e694:
    x0_ = XLDS(0x1f6e410ull, 16);
    R(0) = (R(5)+0xfffffffffffffff8ull);
    XSTS((R(4)+0x7a0ull), x9_, 16);
    R(9) = (R(5)+0x1f0ull);
    XSTS((R(4)+0x790ull), x10_, 16);
    R(8) = (R(14)+0x50ull);
    XSTS((R(4)+0x780ull), x11_, 16);
    R(2) = (R(14)+0x44ull);
    XSTS((R(4)+0x28ull), x3_, 4);
    R(1) = (R(5)+0x2a0ull);
    XSTS((R(4)+0x770ull), x12_, 16);
    x1_ = x0_;
    XSTS((R(4)+0x750ull), x14_, 16);
    XST((R(5)+0x1f0ull), x0_, 16);
    ST32((R(5)+0x210ull), 0x3f800000ull);
    XST((R(5)+0x200ull), x0_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b0e70dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa3230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x6_.f[0], (XLD((R(15)+0x4ull), 4)).f[0]);
    x0_ = XLDS(0x1f70010ull, 4);
    x1_ = XLDS(0x1f6dca8ull, 4);
    x13_ = XLDS(0x1f6da9cull, 4);
    if (CC_NE(&F)) { goto L_1b0e94c; }
    goto L_1b0e731;
L_1b0e731:
    rt_ucomi(&F, x6_.f[0], (XLD((R(15)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b0e94c; }
    goto L_1b0e73c;
L_1b0e73c:
    rt_ucomi(&F, x6_.f[0], (XLD((R(15)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b0e94c; }
    goto L_1b0e747;
L_1b0e747:
    x12_ = XLD((R(7)+0xcull), 4);
    R(8) = (R(5)+0xa0ull);
    x10_ = XLD((R(7)), 4);
    R(2) = (R(5)+0x2a0ull);
    x9_ = XLD((R(7)+0x4ull), 4);
    R(1) = (R(5)+0x1a0ull);
    x11_ = XLD((R(7)+0x8ull), 4);
    x6_ = x12_;
    x5_ = XLD((R(7)+0x18ull), 4);
    x15_ = x10_;
    x7_ = XLD((R(7)+0x10ull), 4);
    x_XORPS(&x5_, x0_);
    x8_ = XLD((R(7)+0x14ull), 4);
    x_XORPS(&x7_, x0_);
    x_XORPS(&x8_, x0_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x8_, x1_);
    x_XORPS(&x15_, x0_);
    x_MULSS(&x5_, x1_);
    x14_ = x9_;
    x_XORPS(&x14_, x0_);
    x_MULSS(&x6_, x12_);
    x4_ = x8_;
    XST((R(5)+0xa0ull), x15_, 4);
    x_MULSS(&x4_, x9_);
    x1_ = x5_;
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x11_);
    x13_ = x11_;
    x_XORPS(&x13_, x0_);
    XST((R(5)+0xa4ull), x14_, 4);
    x0_ = x7_;
    XST((R(5)+0xa8ull), x13_, 4);
    x_MULSS(&x0_, x10_);
    x3_ = x6_;
    x2_ = x6_;
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x2_, x8_);
    x0_ = x8_;
    x_MULSS(&x6_, x5_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x8_, x10_);
    x1_ = x5_;
    XST((R(5)+0xacull), x12_, 4);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x8_, x7_);
    x_SUBSS(&x1_, x0_);
    XST((R(5)+0xb0ull), x3_, 4);
    x0_ = x4_;
    x_MULSS(&x4_, x11_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x8_, x12_);
    x_SUBSS(&x2_, x1_);
    x_SUBSS(&x6_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x6_, x4_);
    XST((R(5)+0xb4ull), x2_, 4);
    XST((R(5)+0xb8ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1b0e8adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ab7ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 4);
    XST((R(5)+0x40ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0x44ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0x48ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x4cull), x1_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    x_XORPS(&x15_, x15_);
    x13_ = XLDS(0x1f6da9cull, 4);
    XST((R(5)+0x50ull), x0_, 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x54ull), x1_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XST((R(5)+0x58ull), x0_, 4);
    x1_ = XLD((R(0)+0x1cull), 4);
    XST((R(5)+0x5cull), x1_, 4);
    x0_ = XLD((R(0)+0x20ull), 4);
    XST((R(5)+0x60ull), x0_, 4);
    x1_ = XLD((R(0)+0x24ull), 4);
    XST((R(5)+0x64ull), x1_, 4);
    x0_ = XLD((R(0)+0x28ull), 4);
    XST((R(5)+0x68ull), x0_, 4);
    x1_ = XLD((R(0)+0x2cull), 4);
    XST((R(5)+0x6cull), x1_, 4);
    x0_ = XLD((R(0)+0x30ull), 4);
    XST((R(5)+0x70ull), x0_, 4);
    x1_ = XLD((R(0)+0x34ull), 4);
    XST((R(5)+0x74ull), x1_, 4);
    x2_ = XLD((R(0)+0x38ull), 4);
    goto L_1b0e972;
L_1b0e94c:
    R(9) = (R(15)+0x4ull);
    R(8) = R(7);
    R(2) = (R(5)+0x2a0ull);
    R(1) = (R(5)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1b0e963ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aace10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x78ull), 4);
    x1_ = XLD((R(5)+0x74ull), 4);
    x0_ = XLD((R(5)+0x70ull), 4);
    goto L_1b0e972;
L_1b0e972:
    x6_ = XLD((R(5)+0x760ull), 4);
    R(0) = (R(5)+0x520ull);
    ST64((R(5)+0x628ull), R(0));
    x_ADDSS(&x0_, x6_);
    ST8((R(5)+0x620ull), 0x1ull);
    x_ADDSS(&x1_, x6_);
    ST32((R(5)+0x634ull), 0x40ull);
    x_ADDSS(&x2_, x6_);
    ST32((R(5)+0x138ull), 0x2ull);
    R(0) = 0x1d3c710ull;
    ST64((R(5)+0x130ull), R(0));
    R(8) = (R(5)+0x130ull);
    XST((R(5)+0x70ull), x0_, 4);
    R(0) = (R(5)+0x520ull);
    ST64((R(5)+0x140ull), R(0));
    R(2) = (R(5)+0x40ull);
    XST((R(5)+0x74ull), x1_, 4);
    R(0) = 0x4b0000ull;
    XST((R(5)+0x78ull), x2_, 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x630ull), (uint64_t)(uint32_t)R(3));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = LD64((R(15)+0x30ull));
    STS8((R(4)+0x20ull), 0x1ull);
    R(10) = (uint32_t)(LD16((R(1)+0x8ull)));
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8+0x188c700ull)); R(4) -= 8; STS64(R(4), 0x1b0ea14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(12) = (uint32_t)(LD32((R(5)+0x630ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0ea2d; }
    goto L_1b0ea20;
L_1b0ea20:
    x6_ = XLDS(0x1f6e0e4ull, 4);
    goto L_1b0fc24;
L_1b0ea2d:
    x0_ = XLD((R(14)+0x50ull), 4);
    R(0) = (R(5)+0x2e0ull);
    XSTS((R(4)+0x64ull), x0_, 4);
    R(8) = (R(5)+0x748ull);
    x0_ = XLD((R(14)+0x54ull), 4);
    R(1) = (R(5)+0x2e0ull);
    XSTS((R(4)+0x60ull), x0_, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x0_ = XLD((R(14)+0x58ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = x6_;
    x_ADDSS(&x0_, XLD((R(14)+0x44ull), 4));
    STS64((R(4)+0x7f8ull), R(13));
    R(13) = LD64((R(5)+0x628ull));
    ST32((R(5)+0x3f0ull), (uint64_t)(uint32_t)R(3));
    ST8((R(5)+0x3e0ull), 0x1ull);
    XST((R(5)+0xffffffffffffff9cull), x0_, 4);
    x0_ = x6_;
    x_ADDSS(&x0_, XLD((R(14)+0x48ull), 4));
    ST64((R(5)+0x3e8ull), R(0));
    ST32((R(5)+0x3f4ull), 0x40ull);
    ST32((R(5)+0x748ull), (uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = x6_;
    x_ADDSS(&x0_, XLD((R(14)+0x4cull), 4));
    XSTS((R(4)+0x6cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b0eacdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b26920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(5)+0x630ull)));
    R(0) = (R(5)+0x400ull);
    R(8) = (R(5)+0x748ull);
    ST64((R(5)+0x508ull), R(0));
    R(1) = (R(5)+0x400ull);
    ST32((R(5)+0x510ull), (uint64_t)(uint32_t)R(3));
    ST8((R(5)+0x500ull), 0x1ull);
    ST32((R(5)+0x514ull), 0x40ull);
    ST32((R(5)+0x748ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1b0eb11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b26920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = LD64((R(5)+0x3e8ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = XLDS(0x1f6e0e4ull, 4);
    R(3) = R(14);
    R(6) = LD64((R(5)+0x508ull));
    XST((R(5)+0x748ull), x11_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0f04f; }
    goto L_1b0eb40;
L_1b0eb40:
    x14_ = XLDS(0x1f6e140ull, 4);
    R(14) = R(13);
    ST64((R(5)+0x20ull), R(12));
    R(12) = LD64((R(5)+0x38ull));
    goto L_1b0eb60;
L_1b0eb60:
    x0_ = XLDS(0x1d3c780ull, 16);
    R(0) = (R(5)+0x150ull);
    x1_ = XLDS(0x1d3c770ull, 16);
    R(2) = (R(5)+0x28ull);
    ST64((R(5)+0xc8ull), R(0));
    R(1) = (R(5)+0xc0ull);
    R(0) = (R(5)+0x18ull);
    ST64((R(5)+0xc0ull), R(12));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xe0ull), R(0));
    ST64((R(5)+0xd0ull), R(14));
    ST32((R(5)+0xd8ull), 0x1ull);
    ST32((R(5)+0xfcull), 0x7e7fffffull);
    XST((R(5)+0x100ull), x0_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    ST8((R(5)+0x120ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1b0ebd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b25da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(7)+0xcull), 4);
    x3_ = XLD((R(7)+0x4ull), 4);
    x8_ = x7_;
    x2_ = XLD((R(7)), 4);
    x10_ = XLD((R(0)+0x8ull), 4);
    x5_ = XLD((R(7)+0x8ull), 4);
    x_ADDSS(&x10_, x10_);
    x11_ = XLD((R(0)), 4);
    x12_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x11_, x11_);
    x_ADDSS(&x12_, x12_);
    x_MULSS(&x8_, x7_);
    x1_ = x10_;
    x9_ = x10_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x8_, x13_);
    x0_ = x12_;
    x6_ = x11_;
    x_MULSS(&x0_, x3_);
    x4_ = x11_;
    x_MULSS(&x4_, x5_);
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x6_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x9_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x11_, x3_);
    x_MULSS(&x9_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x9_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x4_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x12_, x2_);
    x1_ = x6_;
    x_MULSS(&x4_, x7_);
    x_SUBSS(&x12_, x11_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x8_, x10_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_MULSS(&x12_, x7_);
    x_XORPS(&x9_, x0_);
    x_MULSS(&x9_, XLD((R(5)+0xffffffffffffffa4ull), 4));
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x12_, x8_);
    x_MULSS(&x6_, x5_);
    x_XORPS(&x4_, x0_);
    x_MULSS(&x4_, XLD((R(5)+0xffffffffffffffa8ull), 4));
    x_ADDSS(&x12_, x6_);
    x_ADDSS(&x4_, x9_);
    x_XORPS(&x12_, x0_);
    x_MULSS(&x12_, XLD((R(5)+0xffffffffffffffa0ull), 4));
    x_ADDSS(&x4_, x12_);
    rt_ucomi(&F, x4_.f[0], (XLD((R(5)+0x788ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_1b0f02e; }
    goto L_1b0ecf9;
L_1b0ecf9:
    R(2) = LD64((R(5)+0x758ull));
    R(1) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x1b0ed0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b25600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x1f6d978ull, 4);
    x5_ = XLD((R(5)+0x108ull), 4);
    x6_ = XLD((R(5)+0x10cull), 4);
    x8_ = x5_;
    x_SUBSS(&x8_, XLD((R(5)+0xfcull), 4));
    x7_ = XLD((R(5)+0x110ull), 4);
    x9_ = x6_;
    x_SUBSS(&x9_, XLD((R(5)+0x100ull), 4));
    x_ADDSS(&x5_, XLD((R(5)+0xfcull), 4));
    x_ADDSS(&x6_, XLD((R(5)+0x100ull), 4));
    x1_ = XLDS((R(4)+0x64ull), 4);
    x10_ = x7_;
    x_SUBSS(&x10_, XLD((R(5)+0x104ull), 4));
    x_ADDSS(&x7_, XLD((R(5)+0x104ull), 4));
    x12_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x2_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x8_, x13_);
    x_MULSS(&x9_, x13_);
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x10_, x13_);
    x_ADDSS(&x9_, x3_);
    x_MULSS(&x5_, x13_);
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x6_, x13_);
    x3_ = XLDS((R(4)+0x68ull), 4);
    x0_ = x8_;
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x7_, x13_);
    x_ADDSS(&x0_, x12_);
    x4_ = x9_;
    x_ADDSS(&x4_, XLDS((R(4)+0x70ull), 4));
    x11_ = x10_;
    x_SUBSS(&x2_, x6_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x_SUBSS(&x3_, x7_);
    x_ADDSS(&x11_, XLDS((R(4)+0x6cull), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b0ee0b; }
    goto L_1b0ede6;
L_1b0ede6:
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1b0ee0b; }
    goto L_1b0edf6;
L_1b0edf6:
    x_ANDPS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1b0ee0b; }
    goto L_1b0edff;
L_1b0edff:
    x3_ = x15_;
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b0efd5;
L_1b0ee0b:
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBSS(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 4));
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x3_ = x15_;
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffffd4ull), 4));
    x2_ = XLDS((R(4)+0x70ull), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x4_ = x11_;
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x_SUBSS(&x0_, XLD((R(5)+0xffffffffffffffdcull), 4));
    XST((R(5)+0xffffffffffffffecull), x1_, 4);
    x1_ = x2_;
    x_ADDSS(&x1_, XLDS((R(4)+0x60ull), 4));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = x12_;
    x_ADDSS(&x0_, XLDS((R(4)+0x64ull), 4));
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    x1_ = XLDS((R(4)+0x64ull), 4);
    x_SUBSS(&x1_, x12_);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = XLDS((R(4)+0x6cull), 4);
    x_ADDSS(&x0_, XLDS((R(4)+0x68ull), 4));
    XST((R(5)+0xffffffffffffffc0ull), x1_, 4);
    x1_ = XLDS((R(4)+0x68ull), 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x6cull), 4));
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffc8ull), x1_, 4);
    x1_ = x6_;
    x_ADDSS(&x1_, x9_);
    x_SUBSS(&x6_, x9_);
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x0_ = x5_;
    x_ADDSS(&x0_, x8_);
    x_SUBSS(&x5_, x8_);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    XSTS((R(4)+0x7cull), x6_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = x7_;
    x_ADDSS(&x0_, x10_);
    XSTS((R(4)+0x78ull), x5_, 4);
    x_SUBSS(&x7_, x10_);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    XST((R(5)+0xffffffffffffff80ull), x7_, 4);
    goto L_1b0ef00;
L_1b0ef00:
    x2_ = XLD((R(5)+R(0)+0xffffffffffffffe8ull), 4);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1b0ef46; }
    goto L_1b0ef0c;
L_1b0ef0c:
    x5_ = XLD((R(5)+R(0)+0xffffffffffffffb0ull), 4);
    x0_ = XLD((R(5)+R(0)+0xffffffffffffffc0ull), 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b0f02e; }
    goto L_1b0ef21;
L_1b0ef21:
    x1_ = XLD((R(5)+R(0)+0xffffffffffffff88ull), 4);
    x6_ = XLD((R(4)+R(0)+0x78ull), 4);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b0ef41; }
    goto L_1b0ef32;
L_1b0ef32:
    x_SUBSS(&x1_, x6_);
    x_DIVSS(&x1_, x2_);
    x_MAXSS(&x1_, x3_);
    x3_ = x1_;
    goto L_1b0ef41;
L_1b0ef41:
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    goto L_1b0ef87;
L_1b0ef46:
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1b0ef9a; }
    goto L_1b0ef4f;
L_1b0ef4f:
    x5_ = XLD((R(4)+R(0)+0x78ull), 4);
    x0_ = XLD((R(5)+R(0)+0xffffffffffffff88ull), 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b0f02e; }
    goto L_1b0ef64;
L_1b0ef64:
    x6_ = XLD((R(5)+R(0)+0xffffffffffffffb0ull), 4);
    x1_ = XLD((R(5)+R(0)+0xffffffffffffffc0ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b0ef84; }
    goto L_1b0ef75;
L_1b0ef75:
    x_SUBSS(&x1_, x6_);
    x_DIVSS(&x1_, x2_);
    x_MAXSS(&x1_, x3_);
    x3_ = x1_;
    goto L_1b0ef84;
L_1b0ef84:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    goto L_1b0ef87;
L_1b0ef87:
    if (CC_BE(&F)) { goto L_1b0efb8; }
    goto L_1b0ef89;
L_1b0ef89:
    x_SUBSS(&x0_, x5_);
    x_DIVSS(&x0_, x2_);
    x_MINSS(&x0_, x4_);
    x4_ = x0_;
    goto L_1b0efb8;
L_1b0ef9a:
    x0_ = XLD((R(5)+R(0)+0xffffffffffffffc0ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(5)+R(0)+0xffffffffffffffb0ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b0f02e; }
    goto L_1b0efab;
L_1b0efab:
    x0_ = XLD((R(5)+R(0)+0xffffffffffffff88ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(4)+R(0)+0x78ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_1b0f02e; }
    goto L_1b0efb8;
L_1b0efb8:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1b0f02e; }
    goto L_1b0efbd;
L_1b0efbd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0efc6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b0ef00; }
    goto L_1b0efcc;
L_1b0efcc:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1b0f02e; }
    goto L_1b0efd5;
L_1b0efd5:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0f01c; }
    goto L_1b0efdd;
L_1b0efdd:
    R(9) = R(6);
    R(1) = (R(3)+R(15)*4);
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1b0eff0;
L_1b0eff0:
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x0_ = XLD((R(6)+R(8)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b0f019; }
    goto L_1b0efff;
L_1b0efff:
    XST((R(9)+R(1)), x0_, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD32((R(3)+R(8)*4)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0f015ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b0eff0; }
    goto L_1b0f017;
L_1b0f017:
    goto L_1b0f01c;
L_1b0f019:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b0f01c;
L_1b0f01c:
    R(0) = (uint32_t)(LD32((R(13))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST32((R(3)+R(1)*4), (uint64_t)(uint32_t)R(0));
    XST((R(6)+R(1)*4), x3_, 4);
    goto L_1b0f02e;
L_1b0f02e:
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0x20ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0f03bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b0eb60; }
    goto L_1b0f041;
L_1b0f041:
    R(14) = LD64((R(5)+0x3e8ull));
    R(6) = LD64((R(5)+0x508ull));
    goto L_1b0f04f;
L_1b0f04f:
    x11_ = XLD((R(7)+0xcull), 4);
    x_XORPS(&x0_, x0_);
    x9_ = XLD((R(7)+0x4ull), 4);
    x12_ = x11_;
    x8_ = XLD((R(7)), 4);
    x14_ = x15_;
    x10_ = XLD((R(7)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(11) = LD64((R(5)+0x758ull));
    R(10) = LD64((R(5)+0x730ull));
    R(13) = LD64((R(5)+0x750ull));
    XST((R(5)+0xffffffffffffff9cull), x0_, 4);
    x5_ = XLD((R(11)+0x18ull), 4);
    x_SUBSS(&x5_, XLD((R(7)+0x18ull), 4));
    x6_ = XLD((R(11)+0x10ull), 4);
    x_SUBSS(&x6_, XLD((R(7)+0x10ull), 4));
    x7_ = XLD((R(11)+0x14ull), 4);
    x_SUBSS(&x7_, XLD((R(7)+0x14ull), 4));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x0_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x0_ = XLD((R(10)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffdcull), x0_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x1_ = x5_;
    x_MULSS(&x1_, x10_);
    x4_ = x6_;
    x_MULSS(&x4_, x8_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x12_, x11_);
    x_ADDSS(&x4_, x0_);
    XSTS((R(4)+0x70ull), x15_, 4);
    x0_ = x7_;
    XST((R(5)+0xffffffffffffff98ull), x15_, 4);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x12_, x13_);
    x_ADDSS(&x4_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x9_);
    x2_ = x12_;
    x3_ = x12_;
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x3_, x7_);
    x0_ = x4_;
    x_MULSS(&x7_, x8_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x7_, x6_);
    x_SUBSS(&x1_, x0_);
    XST((R(5)+0x8ull), x2_, 4);
    x2_ = XLD((R(13)+0x18ull), 4);
    x0_ = x4_;
    x_SUBSS(&x2_, XLD((R(7)+0x18ull), 4));
    x_MULSS(&x4_, x10_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x7_, x11_);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x0_, x9_);
    x1_ = x12_;
    x_MULSS(&x1_, x5_);
    x5_ = XLD((R(13)+0x14ull), 4);
    x_ADDSS(&x3_, x0_);
    x_SUBSS(&x5_, XLD((R(7)+0x14ull), 4));
    x_SUBSS(&x1_, x7_);
    XST((R(5)+0xcull), x3_, 4);
    x_ADDSS(&x1_, x4_);
    x4_ = XLD((R(13)+0x10ull), 4);
    x_SUBSS(&x4_, XLD((R(7)+0x10ull), 4));
    XST((R(5)+0x10ull), x1_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x6_ = x12_;
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x2_, x0_);
    x3_ = x4_;
    x_MULSS(&x6_, x4_);
    x0_ = x5_;
    x_MULSS(&x0_, x9_);
    x1_ = x2_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x3_, x8_);
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x6_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    XST((R(5)+0xffffffffffffffd4ull), x6_, 4);
    x6_ = x12_;
    x_MULSS(&x6_, x5_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x5_, x8_);
    x0_ = x3_;
    x_MULSS(&x12_, x2_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x5_, x4_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x3_, x10_);
    x_SUBSS(&x6_, x1_);
    x_MULSS(&x5_, x11_);
    x_ADDSS(&x6_, x0_);
    x_SUBSS(&x12_, x5_);
    XST((R(5)+0xffffffffffffffd8ull), x6_, 4);
    x_ADDSS(&x12_, x3_);
    XST((R(5)+0xffffffffffffffd0ull), x12_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0fb49; }
    goto L_1b0f2a5;
L_1b0f2a5:
    x0_ = XLDS(0x1d21f98ull, 4);
    R(6) = R(3);
    XST((R(5)+0x750ull), x0_, 4);
    x0_ = XLD((R(5)+0x750ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(15) = LD64((R(5)+0x740ull));
    XST((R(5)+0xa0ull), x0_, 16);
    goto L_1b0f2d5;
L_1b0f2d5:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (R(5)+0x150ull);
    x0_ = XLDS(0x1d3c780ull, 16);
    x1_ = XLDS(0x1d3c770ull, 16);
    ST64((R(5)+0x228ull), R(0));
    R(0) = (R(5)+0x18ull);
    R(2) = LD64((R(1)+0x30ull));
    ST64((R(5)+0x240ull), R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    ST64((R(5)+0x220ull), R(1));
    R(9) = LD64((R(2)+0x28ull));
    { uint64_t a_ = LD8((R(2)+0x5cull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = LD64((R(2)+0x30ull));
    R(0) = (uint32_t)((R(0)+R(0)*2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(5)+0x230ull), R(6));
    ST32((R(5)+0x238ull), 0x1ull);
    ST32((R(5)+0x25cull), 0x7e7fffffull);
    XST((R(5)+0x260ull), x0_, 16);
    XST((R(5)+0x270ull), x1_, 16);
    ST8((R(5)+0x280ull), 0x0ull);
    if (CC_E(&F)) { goto L_1b0f37f; }
    goto L_1b0f351;
L_1b0f351:
    R(0) = (uint32_t)(LD16((R(2)+R(0)*2)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(2)+R(8)*2+0x2ull)));
    x2_ = XLD((R(9)+R(1)*4), 4);
    x7_ = XLD((R(9)+R(1)*4+0x4ull), 4);
    x3_ = XLD((R(9)+R(1)*4+0x8ull), 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(2)+R(8)*2+0x4ull)));
    goto L_1b0f3a8;
L_1b0f37f:
    R(0) = (uint32_t)(LD32((R(2)+R(0)*4)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4+0x4ull)));
    x2_ = XLD((R(9)+R(1)*4), 4);
    x7_ = XLD((R(9)+R(1)*4+0x4ull), 4);
    x3_ = XLD((R(9)+R(1)*4+0x8ull), 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4+0x8ull)));
    goto L_1b0f3a8;
L_1b0f3a8:
    x0_ = XLD((R(9)+R(1)*4), 4);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    x1_ = XLD((R(9)+R(1)*4+0x4ull), 4);
    x6_ = XLD((R(5)+0x168ull), 4);
    x12_ = XLD((R(5)+0x15cull), 4);
    x15_ = x6_;
    x11_ = XLD((R(5)+0x160ull), 4);
    x5_ = x12_;
    x9_ = XLD((R(5)+0x150ull), 4);
    x4_ = x11_;
    x8_ = XLD((R(5)+0x154ull), 4);
    x10_ = XLD((R(5)+0x164ull), 4);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD((R(9)+R(1)*4+0x8ull), 4);
    R(1) = (R(0)+R(0)*2);
    x1_ = XLD((R(9)+R(1)*4+0x4ull), 4);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)+0xffffffffffffffc4ull), x1_, 4);
    x1_ = x8_;
    x_MULSS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x0_ = XLD((R(9)+R(1)*4), 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x0_ = XLD((R(9)+R(1)*4+0x8ull), 4);
    R(1) = (uint32_t)(LD8((R(5)+0x198ull)));
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x0_ = XLD((R(5)+0x16cull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x14_ = x0_;
    x0_ = XLD((R(5)+0x170ull), 4);
    if (CC_E(&F)) {
    R(0) = R(2);
    }
    XST((R(5)+0x750ull), x0_, 4);
    x13_ = x0_;
    XST((R(5)+0x740ull), x2_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x5_, x7_);
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x0_, x5_);
    x_MULSS(&x15_, x3_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x14_, x3_);
    x_MULSS(&x13_, x3_);
    x5_ = x11_;
    x_ADDSS(&x15_, x0_);
    XSTS((R(4)+0x68ull), x6_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x14_, x1_);
    x1_ = x6_;
    x3_ = x10_;
    x_MULSS(&x1_, x0_);
    x4_ = x12_;
    x_MULSS(&x3_, x7_);
    x6_ = x10_;
    x7_ = XLD((R(5)+0x158ull), 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(5)+0x740ull), 4));
    x1_ = XLDS((R(4)+0x64ull), 4);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x2_, x3_);
    XSTS((R(4)+0x78ull), x15_, 4);
    XSTS((R(4)+0x7cull), x14_, 4);
    x3_ = x7_;
    XST((R(5)+0x740ull), x1_, 4);
    x1_ = XLD((R(5)+0x750ull), 4);
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(0)), 4);
    x_ADDSS(&x13_, x2_);
    x2_ = x8_;
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x6_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x13_, 4);
    x_MULSS(&x2_, x0_);
    R(1) = LD64((R(10)));
    x_ADDSS(&x2_, x5_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x1_, x4_);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    ST32((R(5)+0xdcull), 0x5ull);
    x0_ = XLD((R(5)+0x740ull), 4);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    x4_ = XLDS((R(4)+0x6cull), 4);
    if (CC_E(&F)) {
    R(0) = R(2);
    }
    x_ADDSS(&x0_, x2_);
    ST8((R(5)+0xe0ull), 0x0ull);
    x2_ = XLDS((R(4)+0x64ull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(5)+0x750ull), 4);
    x_ADDSS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x68ull), 4);
    ST32((R(5)+0xd0ull), 0x0ull);
    XST((R(5)+0x740ull), x0_, 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0x6cull), x4_, 4);
    x3_ = x15_;
    ST32((R(5)+0xd4ull), 0x7f7fffffull);
    x_UNPCKLPS(&x3_, x13_);
    ST32((R(5)+0xd8ull), 0x7f7fffffull);
    ST32((R(5)+0x1e0ull), 0x0ull);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x2_, x0_);
    ST32((R(5)+0x1e4ull), 0x3f800000ull);
    x_MULSS(&x1_, x0_);
    ST8((R(5)+0x1e8ull), 0x0ull);
    x_MULSS(&x6_, x0_);
    x0_ = XLD((R(0)), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    XST((R(5)+0x750ull), x1_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x11_, x1_);
    x_MULSS(&x12_, x1_);
    x_MULSS(&x10_, x1_);
    x_ADDSS(&x8_, x11_);
    x_ADDSS(&x9_, x12_);
    x_ADDSS(&x7_, x10_);
    x_ADDSS(&x2_, x8_);
    x8_ = XLD((R(5)+0x750ull), 4);
    x_ADDSS(&x6_, x9_);
    x_ADDSS(&x8_, x7_);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0x64ull), x2_, 4);
    x_UNPCKLPS(&x2_, x7_);
    x5_ = x6_;
    x_UNPCKLPS(&x5_, x8_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(5)+0x740ull), 4);
    x_UNPCKLPS(&x2_, x7_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = x14_;
    x_UNPCKLPS(&x2_, x7_);
    x0_ = x4_;
    x_UNPCKLPS(&x3_, x2_);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0xf0ull), x3_, 16);
    XST((R(5)+0x100ull), x4_, 16);
    XST((R(5)+0x110ull), x5_, 16);
    x_ADDPS(&x0_, x5_);
    x_MULPS(&x0_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XST((R(5)+0x1d0ull), x1_, 16);
    XST((R(5)+0x1c0ull), x0_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1))));
    x15_ = XLD((R(5)+0x760ull), 4);
    R(2) = 0x4b0000ull;
    R(10) = LD64((R(2)+R(0)*8+0x1c044c8ull));
    R(9) = R(7);
    XSTS((R(4)+0x58ull), x7_, 4);
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x50ull), R(0));
    R(8) = R(15);
    R(0) = (R(5)+0x1a0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x28ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffff88ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0x738ull));
    XSTS((R(4)+0x30ull), x15_, 4);
    STS64((R(4)+0x28ull), R(11));
    STS64((R(4)+0x20ull), R(13));
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x1b0f77cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    x14_ = XLDS(0x1f70010ull, 4);
    x11_ = x0_;
    x12_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x13_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_XORPS(&x12_, x14_);
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_XORPS(&x13_, x14_);
    x_XORPS(&x10_, x14_);
    XST((R(5)+0xffffffffffffff88ull), x12_, 4);
    XST((R(5)+0xffffffffffffff8cull), x13_, 4);
    XST((R(5)+0xffffffffffffff90ull), x10_, 4);
    if (CC_A(&F)) { goto L_1b0fabd; }
    goto L_1b0f7c2;
L_1b0f7c2:
    x2_ = XLDS((R(4)+0x7cull), 4);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    R(9) = (R(5)+0x80ull);
    x3_ = XLDS((R(4)+0x78ull), 4);
    x_SUBSS(&x8_, x1_);
    x5_ = XLDS((R(4)+0x64ull), 4);
    x_SUBSS(&x6_, x3_);
    x12_ = XLD((R(5)+0x740ull), 4);
    x_SUBSS(&x5_, x2_);
    x13_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x12_, x2_);
    x10_ = XLDS((R(4)+0x6cull), 4);
    x_SUBSS(&x13_, x1_);
    x9_ = XLD((R(5)+0xffffffffffffffdcull), 4);
    x_SUBSS(&x10_, x3_);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (R(4)+0x78ull);
    x0_ = x5_;
    XST((R(5)+0x750ull), x8_, 4);
    x11_ = x7_;
    XSTS((R(4)+0x68ull), x6_, 4);
    x4_ = XLDS((R(4)+0x68ull), 4);
    R(0) = (R(5)+0x20ull);
    x_MULSS(&x0_, x13_);
    R(2) = (R(5)+0x8ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe8ull);
    x7_ = x8_;
    x_MULSS(&x6_, x13_);
    R(1) = (R(5)+0x90ull);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x7_, x12_);
    x_ADDSS(&x13_, x1_);
    x_ADDSS(&x9_, x15_);
    x_SUBSS(&x7_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x10_);
    x8_ = x5_;
    x_MULSS(&x8_, x10_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x10_, x3_);
    XST((R(5)+0x88ull), x13_, 4);
    x_SUBSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x12_, x2_);
    XST((R(5)+0xffffffffffffffecull), x5_, 4);
    XST((R(5)+0x80ull), x10_, 4);
    x_SUBSS(&x8_, x0_);
    x0_ = XLD((R(5)+0x750ull), 4);
    x_ADDSS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe8ull), x4_, 4);
    XST((R(5)+0x84ull), x12_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b0f8f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x98ull), 4);
    x_SUBSS(&x0_, XLD((R(5)+0x10ull), 4));
    x1_ = XLD((R(5)+0x90ull), 4);
    x2_ = XLD((R(5)+0x94ull), 4);
    x_SUBSS(&x2_, XLD((R(5)+0xcull), 4));
    x_SUBSS(&x1_, XLD((R(5)+0x8ull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b0f9a4; }
    goto L_1b0f93a;
L_1b0f93a:
    x_XORPS(&x3_, x3_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffd4ull), 4));
    x1_ = x8_;
    x_MULSS(&x7_, XLDS((R(4)+0x78ull), 4));
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 4));
    x_MULSS(&x8_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_SQRTSS(&x3_, x2_);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffd8ull), 4));
    x_MULSS(&x6_, XLDS((R(4)+0x7cull), 4));
    x11_ = x3_;
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SUBSS(&x11_, x9_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x8_);
    x_SUBSS(&x2_, x6_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b0f9a4; }
    goto L_1b0f992;
L_1b0f992:
    x11_ = x9_;
    x_ADDSS(&x11_, x9_);
    x_SUBSS(&x11_, x3_);
    x_XORPS(&x11_, x14_);
    goto L_1b0f9a4;
L_1b0f9a4:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0x290ull);
    R(1) = (R(5)+0x220ull);
    R(4) -= 8; STS64(R(4), 0x1b0f9baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b25da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(7)+0xcull), 4);
    x3_ = XLD((R(7)+0x4ull), 4);
    x7_ = x6_;
    x2_ = XLD((R(7)), 4);
    x8_ = XLD((R(0)+0x8ull), 4);
    x9_ = XLD((R(0)), 4);
    x_ADDSS(&x8_, x8_);
    x10_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x9_, x9_);
    x4_ = XLD((R(7)+0x8ull), 4);
    x_ADDSS(&x10_, x10_);
    x_MULSS(&x7_, x6_);
    x1_ = x8_;
    x12_ = x8_;
    x5_ = x9_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x0_ = x10_;
    x_MULSS(&x5_, x2_);
    x_MULSS(&x0_, x3_);
    x13_ = x9_;
    x_MULSS(&x12_, x3_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x13_, x4_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x12_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x1_ = x5_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x12_, x6_);
    x_ADDSS(&x12_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x13_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x10_, x2_);
    x1_ = x5_;
    x_MULSS(&x13_, x6_);
    x_SUBSS(&x10_, x9_);
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x10_, x6_);
    x_ADDSS(&x13_, x1_);
    XST((R(5)+0xffffffffffffff88ull), x12_, 4);
    x_ADDSS(&x10_, x7_);
    XST((R(5)+0xffffffffffffff8cull), x13_, 4);
    x_ADDSS(&x10_, x5_);
    XST((R(5)+0xffffffffffffff90ull), x10_, 4);
    goto L_1b0fabd;
L_1b0fabd:
    rt_ucomi(&F, x11_.f[0], (XLD((R(5)+0x748ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b0fb0e; }
    goto L_1b0fac7;
L_1b0fac7:
    x0_ = XLD((R(5)+0x28ull), 4);
    x14_ = x12_;
    R(12) = (uint32_t)(LD32((R(3))));
    x15_ = x13_;
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x0_ = XLD((R(5)+0x2cull), 4);
    XST((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x0_ = XLD((R(5)+0x30ull), 4);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    XSTS((R(4)+0x70ull), x12_, 4);
    XST((R(5)+0xffffffffffffff98ull), x13_, 4);
    XST((R(5)+0xffffffffffffff9cull), x10_, 4);
    XST((R(5)+0x748ull), x11_, 4);
    goto L_1b0fb1b;
L_1b0fb0e:
    x14_ = XLDS((R(4)+0x70ull), 4);
    x15_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    goto L_1b0fb1b;
L_1b0fb1b:
    R(11) = LD64((R(5)+0x758ull));
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(10) = LD64((R(5)+0x730ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0fb35ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b0f2d5; }
    goto L_1b0fb3b;
L_1b0fb3b:
    R(14) = LD64((R(5)+0x3e8ull));
    R(6) = LD64((R(5)+0x508ull));
    goto L_1b0fb49;
L_1b0fb49:
    R(0) = LD64((R(5)+0x768ull));
    x0_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    R(13) = LDS64((R(4)+0x7f8ull));
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    XST((R(0)), x14_, 4);
    XST((R(0)+0x4ull), x15_, 4);
    R(0) = LD64((R(5)+0x770ull));
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x0_, 4);
    XST((R(0)+0x8ull), x2_, 4);
    R(0) = LD64((R(5)+0x780ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)(LD32((R(5)+0x514ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0fbdf; }
    goto L_1b0fba8;
L_1b0fba8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b0fbdf; }
    goto L_1b0fbac;
L_1b0fbac:
    R(0) = (R(5)+0x400ull);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0fbc1; }
    goto L_1b0fbb8;
L_1b0fbb8:
    ST8((R(5)+0x500ull), 0x0ull);
    goto L_1b0fbdf;
L_1b0fbc1:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0fbdf; }
    goto L_1b0fbc6;
L_1b0fbc6:
    R(4) -= 8; STS64(R(4), 0x1b0fbcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b0fbd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(14) = LD64((R(5)+0x3e8ull));
    goto L_1b0fbdf;
L_1b0fbdf:
    R(0) = (uint32_t)(LD32((R(5)+0x3f4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0fc1c; }
    goto L_1b0fbec;
L_1b0fbec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b0fc1c; }
    goto L_1b0fbf0;
L_1b0fbf0:
    R(0) = (R(5)+0x2e0ull);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0fc05; }
    goto L_1b0fbfc;
L_1b0fbfc:
    ST8((R(5)+0x3e0ull), 0x0ull);
    goto L_1b0fc1c;
L_1b0fc05:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0fc1c; }
    goto L_1b0fc0a;
L_1b0fc0a:
    R(4) -= 8; STS64(R(4), 0x1b0fc0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(14);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b0fc1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1b0fc1c;
L_1b0fc1c:
    x6_ = XLD((R(5)+0x748ull), 4);
    goto L_1b0fc24;
L_1b0fc24:
    x15_ = XLDS((R(4)+0x740ull), 16);
    R(0) = 0x1d3b430ull;
    x14_ = XLDS((R(4)+0x750ull), 16);
    x13_ = XLDS((R(4)+0x760ull), 16);
    x12_ = XLDS((R(4)+0x770ull), 16);
    x11_ = XLDS((R(4)+0x780ull), 16);
    x10_ = XLDS((R(4)+0x790ull), 16);
    x9_ = XLDS((R(4)+0x7a0ull), 16);
    x8_ = XLDS((R(4)+0x7b0ull), 16);
    x7_ = XLDS((R(4)+0x7c0ull), 16);
    R(15) = LDS64((R(4)+0x7e8ull));
    R(14) = LDS64((R(4)+0x7f0ull));
    R(12) = LDS64((R(4)+0x800ull));
    R(7) = LDS64((R(4)+0x808ull));
    R(6) = LDS64((R(4)+0x810ull));
    ST64((R(5)+0x130ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x634ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0fce5; }
    goto L_1b0fcb7;
L_1b0fcb7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b0fce5; }
    goto L_1b0fcbb;
L_1b0fcbb:
    R(3) = LD64((R(5)+0x628ull));
    R(0) = (R(5)+0x520ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0fce5; }
    goto L_1b0fcce;
L_1b0fcce:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0fce5; }
    goto L_1b0fcd3;
L_1b0fcd3:
    R(4) -= 8; STS64(R(4), 0x1b0fcd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b0fce5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1b0fce5;
L_1b0fce5:
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x7d0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x818ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b0fd00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4]; XMM x0_ = c->x[0];
L_1b0fd00:
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_1b0fd10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1b0fd10:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffe0ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    x_XORPS(&x3_, x3_);
    R(1) = LD64((R(2)));
    x1_ = x3_;
    STS64((R(5)+0xffffffffffffffc0ull), 0x0ull);
    R(2) = (R(4)+0x50ull);
    STS8((R(5)+0xffffffffffffffd0ull), 0x0ull);
    XSTS((R(5)+0xffffffffffffffb0ull), x3_, 16);
    STS32((R(5)+0xffffffffffffffc8ull), 0x0ull);
    STS32((R(5)+0xffffffffffffffccull), 0x4ull);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0x78ull), x0_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLDS((R(5)+0x78ull), 4);
    XSTS((R(5)+0x78ull), x0_, 4);
    x0_ = XLDS((R(5)+0x78ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)), x0_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    STS64((R(4)+0x60ull), 0x0ull);
    STS8((R(4)+0x70ull), 0x0ull);
    XSTS((R(4)+0x50ull), x3_, 16);
    STS32((R(4)+0x68ull), 0x0ull);
    STS8((R(5)+0xffffffffffffffd0ull), 0x1ull);
    STS32((R(4)+0x6cull), 0x4ull);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, XLDS(0x1f6e410ull, 16));
    x_SUBPS(&x1_, x2_);
    XSTS((R(5)+0xffffffffffffffe0ull), x2_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x0_ = XLD((R(1)+0x8ull), 4);
    XSTS((R(5)+0x78ull), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    x1_ = XLDS((R(5)+0x78ull), 4);
    XSTS((R(5)+0x78ull), x0_, 4);
    x0_ = XLDS((R(5)+0x78ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XSTS((R(4)+0x60ull), x0_, 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    STS8((R(4)+0x70ull), 0x1ull);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLDS(0x1f6e410ull, 16));
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_SUBPS(&x3_, x1_);
    XSTS((R(5)+0xffffffffffffff90ull), x3_, 16);
    x0_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x0_, XLDS((R(5)+0x60ull), 4));
    R(0) = LDS64((R(5)+0x68ull));
    x_ADDSS(&x0_, XLD((R(1)+0x4ull), 4));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x70ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x10ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x58ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0x50ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b0fe5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1b0fe70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1b0fe70:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffe9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    x_XORPS(&x3_, x3_);
    R(10) = LD64((R(1)));
    R(2) = (R(4)+0x50ull);
    XSTS((R(5)+0xffffffffffffffa7ull), x3_, 16);
    R(1) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(5)+0xffffffffffffffb7ull), 0x0ull);
    x1_ = x3_;
    STS8((R(5)+0xffffffffffffffc7ull), 0x0ull);
    STS32((R(5)+0xffffffffffffffbfull), 0x0ull);
    STS32((R(5)+0xffffffffffffffc3ull), 0x4ull);
    x0_ = XLD((R(10)+0x8ull), 4);
    XSTS((R(5)+0x6full), x0_, 4);
    x0_ = XLD((R(10)+0x4ull), 4);
    x2_ = XLDS((R(5)+0x6full), 4);
    XSTS((R(5)+0x6full), x0_, 4);
    x0_ = XLDS((R(5)+0x6full), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffbbull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffbfull), x0_, 4);
    XSTS((R(4)+0x50ull), x3_, 16);
    STS64((R(4)+0x60ull), 0x0ull);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, XLDS(0x1f6e410ull, 16));
    STS32((R(4)+0x68ull), 0x0ull);
    STS8((R(5)+0xffffffffffffffc7ull), 0x1ull);
    STS32((R(5)+0xffffffffffffff83ull), 0x3ull);
    STS8((R(5)+0xffffffffffffff87ull), 0x0ull);
    x_SUBPS(&x1_, x2_);
    XSTS((R(5)+0xffffffffffffffd7ull), x2_, 16);
    XSTS((R(5)+0xffffffffffffffe7ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x0_ = XLD((R(0)+0xcull), 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    R(0) = LDS64((R(5)+0x5full));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = x3_;
    XSTS((R(5)+0xffffffffffffff97ull), x3_, 16);
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_MINPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x3_);
    XSTS((R(5)+0x6full), x1_, 4);
    x2_ = XLDS((R(5)+0x6full), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d95cull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d944ull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d9acull, 4));
    XSTS((R(4)+0x60ull), x0_, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    XSTS((R(4)+0x68ull), x2_, 4);
    x0_ = XLD((R(10)+0x4ull), 4);
    x_ADDSS(&x0_, XLDS((R(5)+0x57ull), 4));
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x67ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x7ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x4full));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0x47ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b0ffd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b12dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1b0ffe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b0ffe0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffea8ull);
    { uint64_t a_ = R(4), b_ = 0x250ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)));
    R(11) = R(8);
    ST64((R(5)+0x60ull), 0x0ull);
    ST8((R(5)+0x70ull), 0x0ull);
    ST32((R(5)+0x68ull), 0x0ull);
    ST32((R(5)+0x6cull), 0x4ull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0x50ull), x6_, 16);
    x1_ = x6_;
    x0_ = XLD((R(10)+0x8ull), 4);
    XST((R(5)+0x1a8ull), x0_, 4);
    x0_ = XLD((R(10)+0x4ull), 4);
    x2_ = XLD((R(5)+0x1a8ull), 4);
    ST8((R(5)+0x70ull), 0x1ull);
    ST64((R(5)+0xffffffffffffffa8ull), 0x0ull);
    ST8((R(5)+0xffffffffffffffb0ull), 0x0ull);
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    ST64((R(5)+0xffffffffffffffa0ull), 0x0ull);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLDS(0x1d3c6f0ull, 16);
    XST((R(5)+0x1a8ull), x0_, 4);
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(0) = LD64((R(2)));
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0x60ull), x0_, 4);
    XST((R(5)+0x64ull), x0_, 4);
    XST((R(5)+0x68ull), x0_, 4);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, XLDS(0x1f6e410ull, 16));
    XST((R(5)+0x80ull), x2_, 16);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0x90ull), x1_, 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x4ull), 4)).f[0]);
    R(2) = LD64((R(0)+0x30ull));
    x5_ = XLD((R(0)+0x4ull), 16);
    x9_ = XLD((R(0)+0x10ull), 16);
    x_ANDPS(&x5_, x8_);
    if (CC_NE(&F)) { goto L_1b100e3; }
    goto L_1b100d2;
L_1b100d2:
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b100e3; }
    goto L_1b100d8;
L_1b100d8:
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b100e3; }
    goto L_1b100de;
L_1b100de:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b100e6;
L_1b100e3:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b100e6;
L_1b100e6:
    ST64((R(5)+0x20ull), R(2));
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)(LD8((R(2)+0x27ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(2)+0x28ull));
    R(1) = (R(0)+R(1)*4);
    ST64((R(5)+0x30ull), R(1));
    R(0) = (uint32_t)(LD8((R(2)+0x26ull)));
    ST8((R(5)+0x38ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(2)+0x44ull), 4);
    x2_ = XLD((R(2)+0x40ull), 4);
    x3_ = XLD((R(2)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x5_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x1a8ull), x1_, 4);
    x2_ = XLD((R(5)+0x1a8ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b101af; }
    goto L_1b1017d;
L_1b1017d:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)), x1_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    goto L_1b104e1;
L_1b101af:
    x3_ = XLDS(0x1f6e830ull, 16);
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x5_);
    XSTS((R(4)+0x230ull), x7_, 16);
    x7_ = x5_;
    x_ANDPS(&x3_, x0_);
    x_SHUFPS(&x7_, x5_, 0);
    x0_ = x7_;
    XSTS((R(4)+0x50ull), x3_, 16);
    memcpy(&x0_, &x6_, 4);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x5_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b10253; }
    goto L_1b101f1;
L_1b101f1:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x6_ = XLDS(0x1f6e800ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x6_, x5_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    goto L_1b104a8;
L_1b10253:
    XSTS((R(4)+0x200ull), x10_, 16);
    x1_ = x6_;
    XSTS((R(4)+0x1f0ull), x11_, 16);
    x4_ = x9_;
    x_ADDPS(&x4_, x9_);
    XSTS((R(4)+0x1e0ull), x12_, 16);
    XSTS((R(4)+0x1d0ull), x13_, 16);
    x2_ = x9_;
    x_SHUFPS(&x2_, x9_, 255);
    x_ANDPS(&x9_, x8_);
    XSTS((R(4)+0x1c0ull), x14_, 16);
    XSTS((R(4)+0x1b0ull), x15_, 16);
    x_MULPS(&x2_, x4_);
    x14_ = x4_;
    x_SHUFPS(&x14_, x4_, 0);
    x15_ = x4_;
    x_SHUFPS(&x15_, x4_, 85);
    x_MULPS(&x14_, x9_);
    x_ADDPS(&x2_, XLDS(0x1d3c6e0ull, 16));
    x_MULPS(&x15_, x9_);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x4_, x9_);
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x1_, x8_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x14_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x4_, x2_);
    x0_ = x14_;
    x2_ = x5_;
    x12_ = x14_;
    x_SHUFPS(&x2_, x5_, 85);
    x11_ = x14_;
    x_UNPCKLPS(&x0_, x15_);
    x10_ = x14_;
    x3_ = x0_;
    x_UNPCKHPS(&x12_, x15_);
    x_SHUFPS(&x11_, x14_, 85);
    x9_ = x15_;
    x_SHUFPS(&x10_, x14_, 0);
    x8_ = x15_;
    x_SHUFPS(&x9_, x15_, 85);
    x13_ = x4_;
    x_UNPCKLPS(&x13_, x6_);
    x3_.q[1] = x13_.q[0];
    x13_.q[0] = x0_.q[1];
    x0_ = x4_;
    x_UNPCKHPS(&x0_, x6_);
    x6_ = x3_;
    x_MULPS(&x6_, x7_);
    x12_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x13_);
    x7_ = x6_;
    XSTS((R(4)+0x60ull), x6_, 16);
    x_MULPS(&x7_, x10_);
    x_SHUFPS(&x8_, x15_, 0);
    x0_ = x2_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x6_, x8_);
    x_SHUFPS(&x5_, x5_, 170);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x5_, x12_);
    x_SHUFPS(&x14_, x14_, 170);
    x0_ = x2_;
    x_MULPS(&x0_, x9_);
    x1_ = x5_;
    x_SHUFPS(&x15_, x15_, 170);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x7_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x15_);
    XST((R(5)+0xffffffffffffff80ull), x7_, 16);
    x_ADDPS(&x6_, x1_);
    XSTS((R(4)+0x70ull), x6_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x7_ = x4_;
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x6_ = x4_;
    x_SHUFPS(&x6_, x4_, 0);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_SHUFPS(&x7_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x5_, x4_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x2_, x7_);
    XST((R(5)+0x40ull), x4_, 16);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, x13_);
    x13_ = XLDS((R(4)+0x1d0ull), 16);
    x_ADDPS(&x0_, x2_);
    x_ADDPS(&x0_, x5_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 0);
    x_MULPS(&x5_, x3_);
    x_SHUFPS(&x1_, x1_, 170);
    XSTS((R(4)+0x60ull), x0_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x3_ = x5_;
    x11_ = XLDS((R(4)+0x1f0ull), 16);
    x2_ = x5_;
    x_MULPS(&x1_, x12_);
    x12_ = XLDS((R(4)+0x1e0ull), 16);
    x_MULPS(&x3_, x10_);
    x10_ = XLDS((R(4)+0x200ull), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x_MULPS(&x1_, x14_);
    x14_ = XLDS((R(4)+0x1c0ull), 16);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x5_, x6_);
    x0_ = x4_;
    x6_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x4_, x7_);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x1_ = x0_;
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x0_, XLD((R(5)+0x40ull), 16));
    x_MULPS(&x1_, x15_);
    x15_ = XLDS((R(4)+0x1b0ull), 16);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x10ull), x5_, 16);
    XST((R(5)), x2_, 16);
    goto L_1b104a8;
L_1b104a8:
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x7_ = XLDS((R(4)+0x230ull), 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 85);
    x2_ = x0_;
    x_MULPS(&x3_, XLDS((R(4)+0x70ull), 16));
    XSTS((R(4)+0x50ull), x0_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    goto L_1b104e1;
L_1b104e1:
    R(0) = LD64((R(2)+0x30ull));
    R(1) = (R(5)+0x50ull);
    ST64((R(5)+0x28ull), R(0));
    R(2) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(10)+0x4ull), 4);
    R(8) = R(11);
    x_ADDSS(&x0_, XLD((R(5)+0x190ull), 4));
    R(0) = LD64((R(5)+0x198ull));
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(5)+0x1a0ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(5)+0x188ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(5)+0x180ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b10546ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b135d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x250ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
