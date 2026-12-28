#define LIFTED 1
#include "rt.h"
void F_18e56b0(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fe0a0(CPU* __restrict);
void F_190a300(CPU* __restrict);
void F_19419e0(CPU* __restrict);
void F_1998c40(CPU* __restrict);
void F_1999400(CPU* __restrict);
void F_19994a0(CPU* __restrict);
void F_1999540(CPU* __restrict);
void F_19995e0(CPU* __restrict);
void F_1999680(CPU* __restrict);
void F_19a06f0(CPU* __restrict);
void F_19a0ae0(CPU* __restrict);
void F_19a1b20(CPU* __restrict);
void F_19a81b0(CPU* __restrict);
void F_19a8370(CPU* __restrict);
void F_19a8540(CPU* __restrict);
void F_19a85f0(CPU* __restrict);
void F_19a8660(CPU* __restrict);
void F_19a90c0(CPU* __restrict);
void F_19a90e0(CPU* __restrict);
void F_19a9240(CPU* __restrict);
void F_19a9320(CPU* __restrict);
void F_19a93e0(CPU* __restrict);
void F_19a94a0(CPU* __restrict);
void F_19a9550(CPU* __restrict);
void F_19a95e0(CPU* __restrict);
void F_19a9650(CPU* __restrict);
void F_19a9660(CPU* __restrict);
void F_19a9670(CPU* __restrict);
void F_19a9690(CPU* __restrict);
void F_19a96f0(CPU* __restrict);
void F_19a9770(CPU* __restrict);
void F_19a97f0(CPU* __restrict);
void F_19a9850(CPU* __restrict);
void F_19a98b0(CPU* __restrict);
void F_19a9af0(CPU* __restrict);
void F_19a9b20(CPU* __restrict);
void F_19a9be0(CPU* __restrict);
void F_19a9d20(CPU* __restrict);
void F_19a9ea0(CPU* __restrict);
void F_19aa160(CPU* __restrict);
void F_19aa660(CPU* __restrict);
void F_19aab10(CPU* __restrict);
void F_19aaf20(CPU* __restrict);
void F_19ac220(CPU* __restrict);
void F_19ae640(CPU* __restrict);
void F_19af6b0(CPU* __restrict);
void F_19af890(CPU* __restrict);
void F_19afbd0(CPU* __restrict);
void F_19aff60(CPU* __restrict);
void F_19b2610(CPU* __restrict);
void F_1a180d0(CPU* __restrict);
void F_1a198e0(CPU* __restrict);
void F_1a1e250(CPU* __restrict);
void F_1a49370(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_19a81b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_19a81b0:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x90ull));
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = XLD((R(9)), 16);
    XSTS((R(4)+0x20ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XSTS((R(4)+0x10ull), x10_, 16);
    x2_ = x9_;
    x_SUBPS(&x2_, XLD((R(8)), 16));
    XSTS((R(4)), x11_, 16);
    x11_ = XLD((R(0)+0x10ull), 16);
    x1_ = x11_;
    x10_ = x11_;
    x_SHUFPS(&x1_, x11_, 201);
    x0_ = x2_;
    x_SHUFPS(&x10_, x11_, 210);
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(2)+0x50ull), 16);
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x10_, x2_);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 78);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(2)+0x40ull), 16);
    x_SUBPS(&x10_, x1_);
    x_ADDPS(&x10_, XLD((R(0)), 16));
    x_MULPS(&x0_, x10_);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_MULPS(&x0_, x11_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_MULPS(&x0_, x10_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_MULPS(&x0_, x11_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(2)), 16);
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 177);
    x_ADDPS(&x2_, x5_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x6_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 177);
    x_ADDPS(&x0_, x7_);
    memcpy(&x6_, &x1_, 4);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 85);
    x_MULPS(&x1_, XLD((R(2)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    memcpy(&x9_, &x2_, 4);
    x_SHUFPS(&x6_, x9_, 65);
    x7_ = XLDS((R(4)+0x40ull), 16);
    R(0) = R(1);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x_SHUFPS(&x0_, x8_, 0);
    x_MULPS(&x0_, XLD((R(2)+0x60ull), 16));
    x_SHUFPS(&x8_, x8_, 170);
    x_MULPS(&x8_, XLD((R(2)+0x80ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x8_);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x6_, x1_);
    x1_ = XLD((R(8)+0x10ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 201);
    x_SHUFPS(&x1_, x1_, 210);
    x_SUBPS(&x11_, x6_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x1_, x0_);
    XST((R(1)+0x10ull), x11_, 16);
    x11_ = XLDS((R(4)), 16);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x10_, x2_);
    XST((R(1)), x10_, 16);
    x10_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_19a8370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_19a8370:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0xb0ull));
    XSTS((R(4)+0x10ull), x8_, 16);
    XSTS((R(4)), x9_, 16);
    x_XORPS(&x9_, x9_);
    x8_ = x9_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD16((R(0)+0x2aull)));
    R(11) = (R(0)+0x90ull);
    x_SUBPS(&x9_, XLD((R(9)), 16));
    R(9) = (uint32_t)(LD16((R(0)+0x2ull)));
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(1) = (uint32_t)(LD16((R(0))));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_SUBPS(&x8_, XLD((R(8)), 16));
    R(3) = (R(1)+R(1)*2);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a84d3; }
    goto L_19a83c9;
L_19a83c9:
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    goto L_19a83e0;
L_19a83e0:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 210);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    x7_ = XLD((R(1)+R(9)+0x10ull), 16);
    x6_ = XLD((R(1)+R(9)), 16);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x8_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_SHUFPS(&x0_, x8_, 201);
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_SHUFPS(&x7_, x7_, 210);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x7_, x0_);
    x0_ = XLD((R(2)+0x40ull), 16);
    x2_ = XLD((R(2)+0x30ull), 16);
    x_SUBPS(&x7_, x1_);
    x1_ = XLD((R(2)+0x20ull), 16);
    x_ADDPS(&x7_, x9_);
    x5_ = x7_;
    x3_ = x7_;
    x_SHUFPS(&x5_, x7_, 170);
    x4_ = x7_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x7_, 85);
    x_MULPS(&x1_, x3_);
    x_SHUFPS(&x4_, x7_, 0);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(2)), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(2)+0x50ull), 16);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x8_, x1_);
    x1_ = XLD((R(2)+0x10ull), 16);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x4_);
    x0_ = x8_;
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x0_, x8_, 210);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 201);
    x_SUBPS(&x9_, x2_);
    x_SHUFPS(&x6_, x6_, 210);
    x_MULPS(&x6_, x0_);
    x0_ = XLD((R(3)+R(1)*8+0x150ull), 16);
    x_ADDPS(&x0_, x7_);
    x_SUBPS(&x1_, x6_);
    XST((R(3)+R(1)*8+0x150ull), x0_, 16);
    R(1) = (uint32_t)(LD8((R(8)+R(0)+0x50ull)));
    x_ADDPS(&x9_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a84c3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a83e0; }
    goto L_19a84c9;
L_19a84c9:
    x7_ = XLDS((R(4)+0x20ull), 16);
    x6_ = XLDS((R(4)+0x30ull), 16);
    goto L_19a84d3;
L_19a84d3:
    x0_ = XLD((R(0)+0x30ull), 16);
    x1_ = XLD((R(0)+0x40ull), 16);
    x_ADDPS(&x0_, x8_);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x_ADDPS(&x1_, x9_);
    x9_ = XLDS((R(4)), 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    XST((R(0)+0x30ull), x0_, 16);
    XST((R(0)+0x40ull), x1_, 16);
    R(1) = LD64((R(2)+R(11)+0xb0ull));
    { uint64_t a_ = LD64((R(0)+0x8ull)), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(0)+0x8ull), r_);
    }
    R(1) = LD64((R(2)+R(11)+0xb8ull));
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(0)+0x10ull), r_);
    }
    R(1) = LD64((R(2)+R(11)+0xc0ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(0)+0x18ull), r_);
    }
    R(1) = LD64((R(2)+R(11)+0xc8ull));
    { uint64_t a_ = LD64((R(0)+0x20ull)), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(0)+0x20ull), r_);
    }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_19a8540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19a8540:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 16);
    R(6) = R(1);
    x1_ = XLD((R(8)), 16);
    R(9) = (R(4)+0x30ull);
    R(0) = LD64((R(1)));
    R(8) = (R(4)+0x40ull);
    R(7) = LDS64((R(4)+0xa0ull));
    R(3) = LDS64((R(4)+0x98ull));
    STS64((R(4)+0x28ull), R(7));
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    STS64((R(4)+0x20ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x19a8591ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LDS64((R(4)+0x90ull));
    R(9) = (R(4)+0x40ull);
    R(2) = (uint32_t)(LDS32((R(4)+0x80ull)));
    R(8) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(7));
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(3));
    x0_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x88ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x1_ = XLD((R(0)), 16);
    R(0) = LD64((R(6)));
    XSTS((R(4)+0x30ull), x1_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x19a85d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19a85f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19a85f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(9);
    R(2) = (R(4)+0x20ull);
    R(6) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x19a8619ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(4)+0x20ull);
    R(1) = R(6);
    x0_ = XLD((R(0)), 16);
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    R(0) = LD64((R(6)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x19a863bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LDS64((R(4)+0x70ull));
    R(3) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    x0_ = XLD((R(0)), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)+0x10ull), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19a8660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19a8660:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffdbc0ull);
    R(0) = (uint32_t)(0x2540ull);
    R(4) -= 8; STS64(R(4), 0x19a867eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(1)+0xb0ull));
    R(9) = R(2);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(3) = (uint32_t)(LD16((R(11)+0x2aull)));
    R(10) = (R(11)+0x150ull);
    R(15) = (uint32_t)(LD16((R(11)+0x2ull)));
    { uint64_t a_ = R(3), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x78ull), R(10));
    { uint64_t a_ = R(15), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0x70ull), R(14));
    R(0) = (R(3)+0x90ull);
    x0_ = XLD((R(7)+0x140ull), 16);
    STS64((R(5)+0x2470ull), R(0));
    x1_ = XLD((R(7)+0x150ull), 16);
    XSTS((R(4)), x0_, 16);
    R(0) = x0_.q[0];
    R(1) = LDS64((R(4)+0x8ull));
    R(2) = x1_.q[0];
    { uint64_t a_ = R(1), b_ = LD64((R(11)+0x10ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(11)+0x8ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(11)+0x18ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x10ull), x1_, 16);
    R(8) = LDS64((R(4)+0x18ull));
    { uint64_t a_ = R(8), b_ = LD64((R(11)+0x20ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x8ull), R(1));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)), R(0));
    x0_ = XLDS((R(4)), 16);
    STS64((R(4)+0x10ull), R(2));
    x1_ = XLDS((R(4)+0x10ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a8740; }
    goto L_19a872d;
L_19a872d:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a8740; }
    goto L_19a8732;
L_19a8732:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a8740; }
    goto L_19a8737;
L_19a8737:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a9091; }
    goto L_19a8740;
L_19a8740:
    STS64((R(4)+0x2538ull), R(6));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x2530ull), R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x2528ull), R(13));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x24e0ull), x9_, 16);
    XSTS((R(4)+0x24d0ull), x10_, 16);
    XSTS((R(4)+0x24c0ull), x11_, 16);
    XSTS((R(4)+0x24b0ull), x12_, 16);
    XSTS((R(4)+0x24a0ull), x13_, 16);
    XSTS((R(4)+0x2490ull), x14_, 16);
    XSTS((R(4)+0x2480ull), x15_, 16);
    STS32((R(5)+0x2480ull), (uint64_t)(uint32_t)R(0));
    goto L_19a87a5;
L_19a87a5:
    R(10) = LD64((R(4)+R(0)*8+0x40ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a87bd; }
    goto L_19a87af;
L_19a87af:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a87b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a87a5; }
    goto L_19a87bb;
L_19a87bb:
    goto L_19a87f1;
L_19a87bd:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)(LD32((R(4)+R(0)*8+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); rt_setzf(&F, v_ == 0); if (v_) {
    R(2) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t v_ = (uint64_t)(uint32_t)R(10); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_19a87f1;
L_19a87f1:
    x1_ = XLD((R(7)+0x150ull), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x0_ = XLD((R(7)+0x140ull), 16);
    STS64((R(4)+0x20ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS64((R(4)+0x28ull), R(0));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(0));
    R(7) = x0_.q[0];
    STS64((R(4)+0x38ull), R(0));
    x_XORPS(&x13_, x13_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(13) = x1_.q[0];
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(4)+0x20ull);
    R(1) = (R(1)+R(0)*8);
    XSTS((R(4)), x0_, 16);
    R(0) = LD64((R(1)));
    x11_ = x13_;
    R(12) = LDS64((R(4)+0x8ull));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(R(2)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = v_ | (1ull << n_);
    }
    ST64((R(1)), R(0));
    x12_ = x13_;
    R(0) = LDS64((R(4)+0x20ull));
    R(1) = (uint32_t)(LD16((R(11))));
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    XSTS((R(4)+0x10ull), x1_, 16);
    R(2) = LDS64((R(4)+0x18ull));
    R(0) = LDS64((R(4)+0x28ull));
    R(0) = (~R(0)) & ~0ull;
    STS64((R(4)), R(7));
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(12) = r_;
    }
    XSTS((R(4)+0x2510ull), x6_, 16);
    R(0) = LDS64((R(4)+0x30ull));
    R(0) = (~R(0)) & ~0ull;
    STS64((R(4)+0x8ull), R(12));
    x14_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(0) = LDS64((R(4)+0x38ull));
    x9_ = x14_;
    R(0) = (~R(0)) & ~0ull;
    STS64((R(4)+0x10ull), R(13));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x2500ull), x7_, 16);
    STS64((R(4)+0x18ull), R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x15_ = XLDS((R(4)+0x10ull), 16);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x10_ = x15_;
    { uint64_t a_ = R(0), b_ = 0x150ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x24f0ull), x8_, 16);
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x68ull), R(2));
    STS64((R(5)+0x2488ull), R(0));
    R(0) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x150ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)), R(6));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x8ull), R(6));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x60ull), R(0));
    XSTS((R(4)+0x20ull), x14_, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a8adb; }
    goto L_19a8929;
L_19a8929:
    x0_ = XLD((R(11)+0x30ull), 16);
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD((R(3)+0x30ull), 16);
    STS32((R(5)+0x2480ull), 0x1ull);
    x3_ = XLD((R(3)+0x50ull), 16);
    x5_ = x13_;
    x8_ = x13_;
    x_SUBPS(&x5_, x0_);
    x0_ = XLD((R(11)+0x40ull), 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    x_SUBPS(&x8_, x0_);
    x_MULPS(&x4_, x5_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x11_ = x5_;
    x_MULPS(&x3_, x5_);
    x_SHUFPS(&x11_, x5_, 85);
    x6_ = x8_;
    x_MULPS(&x11_, x0_);
    x7_ = x8_;
    x0_ = XLD((R(3)), 16);
    x_SHUFPS(&x6_, x8_, 85);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 0);
    x2_ = x5_;
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x20ull), 16);
    x_SHUFPS(&x2_, x5_, 170);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x11_, x1_);
    x1_ = XLD((R(3)+0x40ull), 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x11_, x2_);
    x2_ = XLD((R(3)+0x40ull), 16);
    x_SHUFPS(&x7_, x8_, 0);
    x_MULPS(&x0_, x7_);
    x_SHUFPS(&x8_, x8_, 170);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x50ull), 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x13_);
    x_UNPCKHPS(&x3_, x13_);
    x_ADDPS(&x11_, x1_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x12_ = x1_;
    x_UNPCKHPS(&x4_, x2_);
    x12_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x1_ = XLD((R(3)+0x70ull), 16);
    x_ADDPS(&x12_, x0_);
    x4_.q[1] = x3_.q[0];
    x0_ = XLD((R(3)+0x60ull), 16);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x12_, x4_);
    XSTS((R(5)+0x380ull), x11_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    R(3) = LDS64((R(5)+0x2470ull));
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(11)+0x150ull), 16);
    x_ADDPS(&x0_, x11_);
    x_ADDPS(&x12_, x1_);
    XST((R(11)+0x150ull), x0_, 16);
    x0_ = XLD((R(11)+0x160ull), 16);
    XSTS((R(5)+0x390ull), x12_, 16);
    x_ADDPS(&x0_, x12_);
    XST((R(11)+0x160ull), x0_, 16);
    XST((R(11)+0x30ull), x13_, 16);
    XST((R(11)+0x40ull), x13_, 16);
    x0_ = XLD((R(3)+0x90ull), 16);
    x1_ = XLD((R(3)+0xa0ull), 16);
    XSTS((R(4)), x0_, 16);
    XSTS((R(4)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19a8a90;
L_19a8a90:
    R(1) = LD64((R(4)+R(0)*8+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a8ab0; }
    goto L_19a8a9a;
L_19a8a9a:
    ST64((R(4)+R(0)*8+0x40ull), 0xffffffffffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a8aacull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a8a90; }
    goto L_19a8aae;
L_19a8aae:
    goto L_19a8abb;
L_19a8ab0:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    ST64((R(4)+R(0)*8+0x40ull), R(1));
    goto L_19a8abb;
L_19a8abb:
    x9_ = XLDS((R(4)+0x40ull), 16);
    R(6) = LDS64((R(4)));
    x10_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x20ull), x9_, 16);
    XSTS((R(4)+0x30ull), x10_, 16);
    goto L_19a8ae2;
L_19a8adb:
    R(3) = LDS64((R(5)+0x2470ull));
    goto L_19a8ae2;
L_19a8ae2:
    R(14) = LDS64((R(4)+0x60ull));
    x15_ = XLDS((R(4)+0x2480ull), 16);
    x14_ = XLDS((R(4)+0x2490ull), 16);
    goto L_19a8b00;
L_19a8b00:
    R(0) = x9_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a8b40; }
    goto L_19a8b0a;
L_19a8b0a:
    x0_ = x9_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a8b40; }
    goto L_19a8b1e;
L_19a8b1e:
    R(0) = x10_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a8b40; }
    goto L_19a8b28;
L_19a8b28:
    x0_ = x10_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a8e44; }
    goto L_19a8b40;
L_19a8b40:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19a8b50;
L_19a8b50:
    R(9) = LD64((R(4)+R(0)*8+0x20ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a8b68; }
    goto L_19a8b5a;
L_19a8b5a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a8b64ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a8b50; }
    goto L_19a8b66;
L_19a8b66:
    goto L_19a8b95;
L_19a8b68:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(10) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_19a8b95;
L_19a8b95:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    XSTS((R(4)+0x40ull), x9_, 16);
    XSTS((R(4)+0x50ull), x10_, 16);
    goto L_19a8bb0;
L_19a8bb0:
    R(0) = LD64((R(4)+R(1)*8+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a8bce; }
    goto L_19a8bba;
L_19a8bba:
    ST64((R(4)+R(1)*8+0x40ull), 0xffffffffffffffffull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a8bcaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a8bb0; }
    goto L_19a8bcc;
L_19a8bcc:
    goto L_19a8be0;
L_19a8bce:
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    ST64((R(4)+R(1)*8+0x40ull), R(0));
    goto L_19a8be0;
L_19a8be0:
    x2_ = XLD((R(2)+R(15)), 16);
    R(9) = LDS64((R(5)+0x2488ull));
    R(0) = R(8);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x1_ = x2_;
    x_PAND(&x9_, x0_);
    x_SHUFPS(&x1_, x2_, 201);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_SHUFPS(&x2_, x2_, 210);
    x_PAND(&x10_, x0_);
    x0_ = XLD((R(2)+R(9)+0x10ull), 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0x20ull), x9_, 16);
    XSTS((R(4)+0x30ull), x10_, 16);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 210);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    x8_ = XLD((R(14)+R(0)*8), 16);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(1)+0x40ull), 16);
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(2)+R(9)), 16);
    x_ADDPS(&x1_, x11_);
    x11_ = x2_;
    x_ADDPS(&x11_, x1_);
    x_MULPS(&x0_, x11_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 78);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_MULPS(&x0_, x11_);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(1)), 16);
    x_MULPS(&x0_, x11_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(1)+0x50ull), 16);
    x_MULPS(&x0_, x12_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, x12_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_MULPS(&x0_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 177);
    x_ADDPS(&x2_, x4_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x_ADDPS(&x7_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    memcpy(&x7_, &x0_, 4);
    x0_ = x13_;
    memcpy(&x0_, &x1_, 4);
    x1_ = x6_;
    x_SHUFPS(&x7_, x0_, 65);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x_SHUFPS(&x1_, x6_, 177);
    memcpy(&x2_, &x0_, 4);
    x_ADDPS(&x1_, x6_);
    x3_ = x8_;
    x_SHUFPS(&x3_, x8_, 85);
    x0_ = x13_;
    memcpy(&x0_, &x1_, 4);
    x1_ = x8_;
    x_SHUFPS(&x2_, x0_, 65);
    x0_ = XLD((R(1)+0x70ull), 16);
    x_SHUFPS(&x1_, x8_, 0);
    x_ADDPS(&x7_, x2_);
    x_MULPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x60ull), 16);
    x_SHUFPS(&x8_, x8_, 170);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(1)+0x80ull), 16);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(2)+R(15)+0x10ull), 16);
    x2_ = x1_;
    x_ADDPS(&x3_, x8_);
    x_SHUFPS(&x2_, x1_, 201);
    x_SHUFPS(&x1_, x1_, 210);
    x_ADDPS(&x7_, x3_);
    x0_ = x7_;
    x_SUBPS(&x12_, x7_);
    x_SHUFPS(&x0_, x7_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(2)+R(11)+0x150ull), 16);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x11_, x2_);
    x_ADDPS(&x0_, x11_);
    XST((R(2)+R(11)+0x150ull), x0_, 16);
    x0_ = XLD((R(2)+R(11)+0x160ull), 16);
    x_ADDPS(&x0_, x12_);
    XST((R(2)+R(11)+0x160ull), x0_, 16);
    XST((R(2)+R(9)), x13_, 16);
    XST((R(2)+R(9)+0x10ull), x13_, 16);
    R(9) = (uint32_t)(LDS32((R(5)+0x2480ull)));
    R(2) = LDS64((R(4)+0x8ull));
    XST((R(14)+R(0)*8), x13_, 16);
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x98ull)), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(6), b_ = LD64((R(1)+0x90ull)), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0x8ull), R(2));
    R(2) = LDS64((R(4)+0x10ull));
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0xa0ull)), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x10ull), R(2));
    R(2) = LDS64((R(4)+0x18ull));
    ST32((R(5)+R(10)*4+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0xa8ull)), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x18ull), R(2));
    STS32((R(5)+0x2480ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+R(0)+0x380ull), x11_, 16);
    XST((R(5)+R(0)+0x390ull), x12_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a8e3full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a8b00;
L_19a8e44:
    x5_ = XLDS((R(4)+0x10ull), 16);
    R(3) = LDS64((R(4)+0x68ull));
    R(7) = (~R(7)) & ~0ull;
    R(14) = LDS64((R(4)+0x70ull));
    R(0) = R(7);
    x13_ = XLDS((R(4)+0x24a0ull), 16);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x12_ = XLDS((R(4)+0x24b0ull), 16);
    x0_ = x5_;
    x11_ = XLDS((R(4)+0x24c0ull), 16);
    R(12) = (~R(12)) & ~0ull;
    x10_ = XLDS((R(4)+0x24d0ull), 16);
    R(13) = (~R(13)) & ~0ull;
    x9_ = XLDS((R(4)+0x24e0ull), 16);
    R(3) = (~R(3)) & ~0ull;
    x8_ = XLDS((R(4)+0x24f0ull), 16);
    x7_ = XLDS((R(4)+0x2500ull), 16);
    x6_ = XLDS((R(4)+0x2510ull), 16);
    XSTS((R(4)+0x30ull), x5_, 16);
    STS64((R(4)), R(6));
    x4_ = XLDS((R(4)), 16);
    R(6) = LDS64((R(5)+0x2488ull));
    XSTS((R(4)+0x20ull), x4_, 16);
    { uint64_t a_ = LDS64((R(4)+0x28ull)), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    STS64((R(4)+0x28ull), r_);
    }
    STS64((R(4)+0x20ull), R(0));
    R(0) = x0_.q[0];
    x2_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x38ull)), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    STS64((R(4)+0x38ull), r_);
    }
    STS64((R(4)+0x30ull), R(0));
    x3_ = XLDS((R(4)+0x30ull), 16);
    goto L_19a8eef;
L_19a8eef:
    R(0) = x2_.q[0];
    XSTS((R(4)+0x10ull), x3_, 16);
    XSTS((R(4)), x2_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a8f38; }
    goto L_19a8f04;
L_19a8f04:
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a8f38; }
    goto L_19a8f17;
L_19a8f17:
    R(0) = x3_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a8f38; }
    goto L_19a8f21;
L_19a8f21:
    x0_ = x3_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a9019; }
    goto L_19a8f38;
L_19a8f38:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19a8f41;
L_19a8f41:
    R(9) = LD64((R(4)+R(0)*8));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a8f58; }
    goto L_19a8f4a;
L_19a8f4a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a8f54ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a8f41; }
    goto L_19a8f56;
L_19a8f56:
    goto L_19a8f85;
L_19a8f58:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(10) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_19a8f85;
L_19a8f85:
    R(0) = (uint32_t)(LD8((R(10)+R(11)+0x50ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+R(0)*4+0xffffffffffffff80ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(2)), 16);
    XSTS((R(4)+0x40ull), x2_, 16);
    x1_ = XLD((R(5)+R(0)+0x380ull), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x3_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(2)+0x10ull), 16);
    XST((R(2)), x1_, 16);
    x1_ = XLD((R(5)+R(1)+0x390ull), 16);
    x_ADDPS(&x1_, x0_);
    XST((R(2)+0x10ull), x1_, 16);
    goto L_19a8fd3;
L_19a8fd3:
    R(1) = LD64((R(4)+R(0)*8+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a8ff1; }
    goto L_19a8fdd;
L_19a8fdd:
    ST64((R(4)+R(0)*8+0x40ull), 0xffffffffffffffffull);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a8fedull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a8fd3; }
    goto L_19a8fef;
L_19a8fef:
    goto L_19a9000;
L_19a8ff1:
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    ST64((R(4)+R(0)*8+0x40ull), R(1));
    goto L_19a9000;
L_19a9000:
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PAND(&x2_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_PAND(&x3_, x0_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a9014ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a8eef;
L_19a9019:
    x0_ = XLD((R(11)+0x8ull), 16);
    R(10) = LDS64((R(4)+0x78ull));
    x1_ = XLD((R(11)+0x18ull), 16);
    R(9) = LDS64((R(5)+0x2478ull));
    R(6) = LDS64((R(4)+0x2538ull));
    x_POR(&x4_, x0_);
    x_POR(&x5_, x1_);
    XSTS((R(4)+0x20ull), x4_, 16);
    { uint64_t a_ = LDS64((R(4)+0x28ull)), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    STS64((R(4)+0x28ull), r_);
    }
    R(0) = x4_.q[0];
    R(12) = LDS64((R(4)+0x2530ull));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    XSTS((R(4)+0x30ull), x5_, 16);
    R(0) = x5_.q[0];
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x20ull), R(7));
    { uint64_t a_ = LDS64((R(4)+0x38ull)), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    STS64((R(4)+0x38ull), r_);
    }
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(13) = LDS64((R(4)+0x2528ull));
    STS64((R(4)+0x30ull), R(0));
    x1_ = XLDS((R(4)+0x30ull), 16);
    XST((R(11)+0x8ull), x0_, 16);
    XST((R(11)+0x18ull), x1_, 16);
    goto L_19a9091;
L_19a9091:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(0) = R(9);
    x0_ = XLD((R(14)+R(10)), 16);
    x1_ = XLD((R(14)+R(10)+0x10ull), 16);
    XST((R(9)), x0_, 16);
    XST((R(9)+0x10ull), x1_, 16);
    { uint64_t a_ = R(4), b_ = 0x2540ull, r_ = (a_ + b_) & ~0ull;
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

void F_19a90c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_19a90c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x19a90ceull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; F_19a8660(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_19a90e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_19a90e0:
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(14) = LD64((R(1)+0x28ull));
    XSTS((R(4)+0x60ull), x6_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    x7_ = x1_;
    R(7) = LD64((R(0)+0xb0ull));
    R(1) = R(7);
    R(6) = (uint32_t)(LD16((R(7))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19a911aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a49370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    XSTS((R(4)+0x98ull), x7_, 4);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLDS((R(4)+0x98ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    { uint64_t a_ = (uint64_t)(uint16_t)R(5), b_ = LD16((R(7))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a9218; }
    goto L_19a913b;
L_19a913b:
    STS64((R(4)+0x90ull), R(3));
    goto L_19a9150;
L_19a9150:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (R(4)+0x20ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(0)+R(7)+0x150ull), 16);
    x2_ = XLD((R(0)+R(7)+0x160ull), 16);
    x0_ = XLD((R(0)+R(6)+0x150ull), 16);
    R(3) = (R(14)+R(1)*8);
    x_MULPS(&x1_, x6_);
    R(1) = (R(4)+0x2cull);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x0_, x1_);
    x1_ = x7_;
    x_ADDPS(&x2_, XLD((R(0)+R(6)+0x160ull), 16));
    XST((R(0)+R(6)+0x150ull), x0_, 16);
    x0_ = x7_;
    XST((R(0)+R(6)+0x160ull), x2_, 16);
    x_MULSS(&x0_, XLD((R(0)+R(7)+0x160ull), 4));
    x_MULSS(&x1_, XLD((R(0)+R(7)+0x164ull), 4));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(0)+R(7)+0x168ull), 4));
    XSTS((R(4)+0x24ull), x1_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x19a91ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_19a1b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = R(0);
    R(2) = (R(4)+0x3cull);
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x19a91edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x19a920aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_19a9150; }
    goto L_19a9210;
L_19a9210:
    R(3) = LDS64((R(4)+0x90ull));
    goto L_19a9218;
L_19a9218:
    R(5) = LDS64((R(4)+0xa0ull));
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_19a9240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19a9240:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a9278; }
    goto L_19a925d;
L_19a925d:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(9) = (uint32_t)(0x229ull);
    R(8) = 0x1d273d0ull;
    R(4) -= 8; STS64(R(4), 0x19a9273ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_1999400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    goto L_19a927a;
L_19a9278:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19a927a;
L_19a927a:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = R(7);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a92da; }
    goto L_19a928f;
L_19a928f:
    goto L_19a9290;
L_19a9290:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a92cd; }
    goto L_19a9295;
L_19a9295:
    x0_ = XLD((R(1)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(0)+0x30ull), x1_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    XST((R(0)+0x40ull), x0_, 16);
    x1_ = XLD((R(1)+0x50ull), 16);
    XST((R(0)+0x50ull), x1_, 16);
    x0_ = XLD((R(1)+0x60ull), 8);
    XST((R(0)+0x60ull), x0_, 8);
    goto L_19a92cd;
L_19a92cd:
    { uint64_t a_ = R(0), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19a92d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19a9290; }
    goto L_19a92da;
L_19a92da:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_19a92fa; }
    goto L_19a92e3;
L_19a92e3:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a92fa; }
    goto L_19a92e8;
L_19a92e8:
    R(4) -= 8; STS64(R(4), 0x19a92edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19a92faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_19a92fa;
L_19a92fa:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19a9320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19a9320:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a935c; }
    goto L_19a933d;
L_19a933d:
    R(2) = (R(6)+R(6)*2);
    R(9) = (uint32_t)(0x229ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = 0x1d273d0ull;
    R(4) -= 8; STS64(R(4), 0x19a9357ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_19994a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    goto L_19a935e;
L_19a935c:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19a935e;
L_19a935e:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = LD64((R(3)));
    R(2) = (R(0)+R(0)*2);
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a939f; }
    goto L_19a9377;
L_19a9377:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a9392; }
    goto L_19a937c;
L_19a937c:
    x0_ = XLD((R(1)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    goto L_19a9392;
L_19a9392:
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19a939dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19a9377; }
    goto L_19a939f;
L_19a939f:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_19a93bf; }
    goto L_19a93a8;
L_19a93a8:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a93bf; }
    goto L_19a93ad;
L_19a93ad:
    R(4) -= 8; STS64(R(4), 0x19a93b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19a93bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_19a93bf;
L_19a93bf:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19a93e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19a93e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a941c; }
    goto L_19a93fd;
L_19a93fd:
    R(2) = (R(6)+R(6)*2);
    R(9) = (uint32_t)(0x229ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = 0x1d273d0ull;
    R(4) -= 8; STS64(R(4), 0x19a9417ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_1999540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    goto L_19a941e;
L_19a941c:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19a941e;
L_19a941e:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = LD64((R(3)));
    R(2) = (R(0)+R(0)*2);
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a945f; }
    goto L_19a9437;
L_19a9437:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a9452; }
    goto L_19a943c;
L_19a943c:
    x0_ = XLD((R(1)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    goto L_19a9452;
L_19a9452:
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19a945dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19a9437; }
    goto L_19a945f;
L_19a945f:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_19a947f; }
    goto L_19a9468;
L_19a9468:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a947f; }
    goto L_19a946d;
L_19a946d:
    R(4) -= 8; STS64(R(4), 0x19a9472ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19a947full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_19a947f;
L_19a947f:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19a94a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19a94a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a94da; }
    goto L_19a94bd;
L_19a94bd:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x19a94d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_19995e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    goto L_19a94dc;
L_19a94da:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19a94dc;
L_19a94dc:
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = R(7);
    R(1) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a9511; }
    goto L_19a94f1;
L_19a94f1:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a9504; }
    goto L_19a94f6;
L_19a94f6:
    x0_ = XLD((R(1)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    goto L_19a9504;
L_19a9504:
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19a950full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19a94f1; }
    goto L_19a9511;
L_19a9511:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_19a9531; }
    goto L_19a951a;
L_19a951a:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a9531; }
    goto L_19a951f;
L_19a951f:
    R(4) -= 8; STS64(R(4), 0x19a9524ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19a9531ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_19a9531;
L_19a9531:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19a9550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_19a9550:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a958a; }
    goto L_19a956d;
L_19a956d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x19a9585ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1999680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_19a958c;
L_19a958a:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19a958c;
L_19a958c:
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19a95a1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19a06f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_19a95c1; }
    goto L_19a95aa;
L_19a95aa:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a95c1; }
    goto L_19a95af;
L_19a95af:
    R(4) -= 8; STS64(R(4), 0x19a95b4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19a95c1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_19a95c1;
L_19a95c1:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_19a95e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_19a95e0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(1);
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a962b; }
    goto L_19a95f4;
L_19a95f4:
    STS64((R(4)+0x30ull), R(6));
    goto L_19a9600;
L_19a9600:
    R(0) = LD64((R(7)+0x10ull));
    R(6) = LD64((R(0)+R(3)*8));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a961f; }
    goto L_19a960d;
L_19a960d:
    R(4) -= 8; STS64(R(4), 0x19a9612ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19a961full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19a961f;
L_19a961f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x19a9624ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_19a9600; }
    goto L_19a9626;
L_19a9626:
    R(6) = LDS64((R(4)+0x30ull));
    goto L_19a962b;
L_19a962b:
    R(3) = LDS64((R(4)+0x38ull));
    ST32((R(7)+0x18ull), 0x0ull);
    ST64((R(7)+0x8ull), 0x0ull);
    ST32((R(7)+0x20ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_19a9650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4];
L_19a9650:
    ST8((R(1)+0xa8ull), 0x1ull);
    R(4) += 8; c->r[4] = r4_; return;
}

void F_19a9660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_19a9660:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_19a9670(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r8_ = c->r[8];
L_19a9670:
    R(0) = (uint32_t)(LD32((R(1)+0x80ull)));
    R(8) = (R(0)+R(0)*4);
    R(1) = (R(1)+R(8)*8);
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); c->r[0] = r0_; c->r[1] = r1_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_19a9690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_19a9690:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x2e38ull), R(2));
    ST32((R(1)+0x2e40ull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x2e68ull), R(2));
    ST32((R(1)+0x2e70ull), (uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(1)+0x2ef0ull));
    ST64((R(1)+0x2fe8ull), R(0));
    R(0) = LD64((R(1)+0x2f20ull));
    ST64((R(1)+0x2ff8ull), R(0));
    ST64((R(1)+0x2fb0ull), R(2));
    ST64((R(1)+0x2fd0ull), R(2));
    ST32((R(1)+0x2e78ull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x2e80ull), R(2));
    ST64((R(1)+0x2fb8ull), R(2));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_19a96f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19a96f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(3) = R(8);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a9719; }
    goto L_19a9712;
L_19a9712:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x19a9719ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_19a9320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_19a9719;
L_19a9719:
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = (R(6)+R(6)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a975b; }
    goto L_19a9737;
L_19a9737:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a9752; }
    goto L_19a973c;
L_19a973c:
    x0_ = XLD((R(3)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    goto L_19a9752;
L_19a9752:
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19a9759ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19a9737; }
    goto L_19a975b;
L_19a975b:
    R(3) = LDS64((R(4)+0x30ull));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19a9770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19a9770:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(3) = R(8);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a9799; }
    goto L_19a9792;
L_19a9792:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x19a9799ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_19a94a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_19a9799;
L_19a9799:
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(8) = R(6);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a97ce; }
    goto L_19a97b2;
L_19a97b2:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a97c5; }
    goto L_19a97b7;
L_19a97b7:
    x0_ = XLD((R(3)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    goto L_19a97c5;
L_19a97c5:
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19a97ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19a97b2; }
    goto L_19a97ce;
L_19a97ce:
    R(3) = LDS64((R(4)+0x30ull));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19a97f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_19a97f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(6) = R(8);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a9819; }
    goto L_19a9812;
L_19a9812:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19a9819ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_19a9550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_19a9819;
L_19a9819:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = R(6);
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19a9835ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18e56b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_19a9850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_19a9850:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(6) = R(8);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a9879; }
    goto L_19a9872;
L_19a9872:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19a9879ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_19419e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_19a9879;
L_19a9879:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(8) = R(6);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19a9892ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_19a0ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_19a98b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_19a98b0:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(15) = R(1);
    if (CC_E(&F)) { goto L_19a9ade; }
    goto L_19a98d6;
L_19a98d6:
    R(0) = (uint32_t)(LD16((R(1)+0x8cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a9aa1; }
    goto L_19a98e5;
L_19a98e5:
    R(0) = LD64((R(1)));
    R(9) = (R(5)+0x7full);
    ST64((R(11)+0xffffffffffffffe0ull), R(3));
    R(1) = (R(5)+0x77ull);
    ST64((R(11)+0xffffffffffffffd8ull), R(6));
    R(8) = (R(5)+0xffffffffffffffe7ull);
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(15);
    ST64((R(11)+0xffffffffffffffd0ull), R(7));
    ST64((R(11)+0xffffffffffffffc8ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x19a990full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(2) = (uint32_t)(LD32((R(5)+0x7full)));
    R(1) = (R(15)+0xb0ull);
    R(8) = (R(5)+0x67ull);
    ST8((R(5)+0x67ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x19a9926ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_190a300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLDS(0x1f6e800ull, 16);
    R(8) = (R(5)+0xfffffffffffffff7ull);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(1) = (R(15)+0xd0ull);
    x0_ = XLDS(0x1f6e410ull, 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(5)+0xfffffffffffffff7ull), x0_, 16);
    XST((R(5)+0x7ull), x1_, 16);
    XST((R(5)+0x17ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x19a995aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_19a96f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLDS(0x1f6e800ull, 16);
    R(8) = (R(5)+0xfffffffffffffff7ull);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(1) = (R(15)+0xc0ull);
    x0_ = XLDS(0x1f6e410ull, 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(5)+0xfffffffffffffff7ull), x0_, 16);
    XST((R(5)+0x7ull), x1_, 16);
    XST((R(5)+0x17ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x19a998eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_19a96f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLDS(0x1f6f840ull, 16);
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST64((R(5)+0x7ull), 0x0ull);
    R(1) = (R(15)+0xf0ull);
    ST32((R(5)+0xfull), 0x0ull);
    XST((R(5)+0xfffffffffffffff7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x19a99bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_19a9850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLDS(0x1f6f840ull, 16);
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (R(15)+0x100ull);
    XST((R(5)+0xfffffffffffffff7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x19a99d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_19a97f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LD64((R(15)+0xd0ull));
    R(8) = (R(5)+0x67ull);
    R(2) = (uint32_t)(LD32((R(5)+0x77ull)));
    R(1) = (R(15)+0xe0ull);
    ST64((R(15)+0x60ull), R(0));
    R(0) = LD64((R(15)+0xc0ull));
    ST64((R(15)+0x68ull), R(0));
    ST8((R(5)+0x67ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x19a9a06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_190a300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LD64((R(15)+0xe0ull));
    R(8) = (R(5)+0xfffffffffffffff7ull);
    ST64((R(15)+0x80ull), R(0));
    R(1) = (R(15)+0x110ull);
    R(0) = (uint32_t)(LD16((R(5)+0x77ull)));
    x_XORPS(&x1_, x1_);
    ST32((R(15)+0x90ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x2_, x2_);
    R(0) = (uint32_t)(LD16((R(5)+0xffffffffffffffe7ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST16((R(15)+0x8aull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(5)+0x7full)));
    ST16((R(15)+0x88ull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(15)+0xf0ull));
    ST64((R(15)+0x50ull), R(0));
    R(0) = LD64((R(15)+0x100ull));
    ST64((R(15)+0x58ull), R(0));
    x_ANDPS(&x1_, XLDS(0x1d37870ull, 16));
    x_ANDPS(&x2_, XLDS(0x1d37870ull, 16));
    XST((R(5)+0xfffffffffffffff7ull), x1_, 16);
    XST((R(5)+0x7ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x19a9a7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_19a9770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LD64((R(15)+0x110ull));
    R(14) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x80ull));
    R(3) = LDS64((R(4)+0x88ull));
    ST64((R(15)+0x40ull), R(0));
    goto L_19a9aa1;
L_19a9aa1:
    { uint64_t a_ = LD8((R(15)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a9acf; }
    goto L_19a9aab;
L_19a9aab:
    R(0) = (uint32_t)(LD16((R(15)+0x8cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a9ac7; }
    goto L_19a9ab8;
L_19a9ab8:
    R(0) = LD64((R(15)+0x98ull));
    ST64((R(15)+0x48ull), R(0));
    ST64((R(15)+0x30ull), R(15));
    goto L_19a9ac7;
L_19a9ac7:
    ST8((R(15)+0xa8ull), 0x0ull);
    goto L_19a9acf;
L_19a9acf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_19a9ade:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_19a9af0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_19a9af0:
    { uint64_t a_ = LD8((R(1)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a9afc; }
    goto L_19a9af9;
L_19a9af9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_19a9afc:
    R(0) = (uint32_t)(LD16((R(1)+0x8cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a9b16; }
    goto L_19a9b07;
L_19a9b07:
    R(0) = LD64((R(1)+0x98ull));
    ST64((R(1)+0x48ull), R(0));
    ST64((R(1)+0x30ull), R(1));
    goto L_19a9b16;
L_19a9b16:
    ST8((R(1)+0xa8ull), 0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_19a9b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_19a9b20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)+0x2f28ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(1)+0x2f2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a9b5f; }
    goto L_19a9b53;
L_19a9b53:
    { uint64_t a_ = R(1), b_ = 0x2f20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19a9b5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_19a93e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_19a9b5f;
L_19a9b5f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST32((R(3)+0x3008ull), 0x0ull);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x10ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(3)+0x3000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a9bae; }
    goto L_19a9ba9;
L_19a9ba9:
    R(4) -= 8; STS64(R(4), 0x19a9baeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_19a9240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_19a9bae;
L_19a9bae:
    R(0) = LD64((R(3)+0x2ef0ull));
    ST64((R(3)+0x2fe8ull), R(0));
    R(0) = LD64((R(3)+0x2f20ull));
    ST32((R(3)+0x3008ull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x38ull));
    ST64((R(3)+0x2ff8ull), R(0));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_19a9be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_19a9be0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x1020ull);
    R(4) -= 8; STS64(R(4), 0x19a9bf5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(6) = R(1);
    R(3) = LD64((R(0)+0xb0ull));
    R(1) = R(3);
    R(7) = (R(3)+0x150ull);
    R(4) -= 8; STS64(R(4), 0x19a9c14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1a49370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(3))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a9c45; }
    goto L_19a9c1b;
L_19a9c1b:
    goto L_19a9c20;
L_19a9c20:
    R(1) = LD64((R(6)+0x10ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x0_ = XLD((R(2)+R(7)), 16);
    XST((R(2)+R(1)), x0_, 16);
    x1_ = XLD((R(2)+R(7)+0x10ull), 16);
    XST((R(2)+R(1)+0x10ull), x1_, 16);
    R(1) = (uint32_t)(LD16((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x19a9c43ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_19a9c20; }
    goto L_19a9c45;
L_19a9c45:
    R(0) = (uint32_t)(LD16((R(3)+0x2ull)));
    R(2) = (uint32_t)(LD16((R(3))));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a9cee; }
    goto L_19a9c58;
L_19a9c58:
    R(1) = R(7);
    R(9) = (R(3)+0x51ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(10) = (R(4)+0x30ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (R(0)+0x30ull);
    goto L_19a9c70;
L_19a9c70:
    x4_ = XLD((R(8)), 16);
    x2_ = XLD((R(1)+R(8)), 16);
    x1_ = x4_;
    x5_ = XLD((R(8)+0xfffffffffffffff0ull), 16);
    x0_ = x2_;
    R(0) = (uint32_t)(LD8((R(9))));
    x_ADDPS(&x5_, x4_);
    x_SHUFPS(&x1_, x4_, 201);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x1_, x0_);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_SHUFPS(&x4_, x4_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x4_, x2_);
    x3_ = XLD((R(0)+R(7)+0x10ull), 16);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_SUBPS(&x4_, x1_);
    x_SHUFPS(&x3_, x3_, 201);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 201);
    x_SHUFPS(&x5_, x5_, 210);
    x_MULPS(&x5_, x3_);
    x_ADDPS(&x4_, XLD((R(1)+R(8)+0xfffffffffffffff0ull), 16));
    x_MULPS(&x1_, x0_);
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SUBPS(&x5_, x1_);
    x_ADDPS(&x5_, XLD((R(0)+R(7)), 16));
    x_SUBPS(&x5_, x4_);
    XST((R(10)), x5_, 16);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x19a9cecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_19a9c70; }
    goto L_19a9cee;
L_19a9cee:
    R(8) = (R(4)+0x20ull);
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19a9cfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1998c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x1020ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_19a9d20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_19a9d20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x1030ull);
    R(4) -= 8; STS64(R(4), 0x19a9d35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(7) = R(1);
    XSTS((R(4)+0x1020ull), x6_, 16);
    x6_ = x1_;
    R(3) = LD64((R(0)+0xb0ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19a9d58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a49370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD16((R(3))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x1048ull), x6_, 4);
    x2_ = XLDS((R(4)+0x1048ull), 4);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SHUFPS(&x2_, x2_, 0);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a9db6; }
    goto L_19a9d82;
L_19a9d82:
    R(0) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x1_ = XLD((R(1)+R(8)+0x150ull), 16);
    x0_ = XLD((R(1)+R(8)+0x160ull), 16);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x0_, x2_);
    XST((R(1)+R(0)), x1_, 16);
    XST((R(1)+R(0)+0x10ull), x0_, 16);
    R(0) = (uint32_t)(LD16((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x19a9db4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_19a9d82; }
    goto L_19a9db6;
L_19a9db6:
    R(0) = (uint32_t)(LD16((R(3)+0x2ull)));
    R(2) = (uint32_t)(LD16((R(3))));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a9e6b; }
    goto L_19a9dc9;
L_19a9dc9:
    R(1) = (R(3)+0x150ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (R(3)+0x51ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(10) = (R(4)+0x30ull);
    R(8) = (R(0)+0x30ull);
    goto L_19a9de2;
L_19a9de2:
    x4_ = XLD((R(8)), 16);
    x2_ = XLD((R(1)+R(8)), 16);
    x1_ = x4_;
    x5_ = XLD((R(8)+0xfffffffffffffff0ull), 16);
    x0_ = x2_;
    R(0) = (uint32_t)(LD8((R(9))));
    x_ADDPS(&x5_, x4_);
    x_SHUFPS(&x1_, x4_, 201);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x1_, x0_);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_SHUFPS(&x4_, x4_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x4_, x2_);
    x3_ = XLD((R(0)+R(3)+0x160ull), 16);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_SUBPS(&x4_, x1_);
    x_SHUFPS(&x3_, x3_, 201);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 201);
    x_SHUFPS(&x5_, x5_, 210);
    x_MULPS(&x5_, x3_);
    x_ADDPS(&x4_, XLD((R(1)+R(8)+0xfffffffffffffff0ull), 16));
    x_MULPS(&x1_, x0_);
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SUBPS(&x5_, x1_);
    x_ADDPS(&x5_, XLD((R(0)+R(3)+0x150ull), 16));
    x_SUBPS(&x5_, x4_);
    XST((R(10)), x5_, 16);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x19a9e65ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_19a9de2; }
    goto L_19a9e6b;
L_19a9e6b:
    R(8) = (R(4)+0x20ull);
    R(1) = R(3);
    R(2) = (R(3)+0x150ull);
    R(4) -= 8; STS64(R(4), 0x19a9e7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1998c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x1030ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_19a9ea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_19a9ea0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LDS8((R(4)+0xb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(8);
    R(10) = R(2);
    R(11) = R(1);
    if (CC_E(&F)) { goto L_19a9ecb; }
    goto L_19a9eb9;
L_19a9eb9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_19a9ecb:
    R(2) = LDS64((R(4)+0x70ull));
    x_XORPS(&x5_, x5_);
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x10ull), x8_, 16);
    XSTS((R(4)), x9_, 16);
    R(8) = (uint32_t)(LD16((R(2)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a9f00; }
    goto L_19a9eee;
L_19a9eee:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a9f00; }
    goto L_19a9ef8;
L_19a9ef8:
    x6_ = x5_;
    goto L_19a9fb1;
L_19a9f00:
    R(0) = LDS64((R(4)+0xa0ull));
    R(1) = LDS64((R(4)+0xa8ull));
    x2_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x0_ = XLD((R(0)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    x1_ = XLD((R(0)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x18ull), 4));
    x6_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x6_, XLD((R(2)+0x14ull), 4));
    x3_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x3_, XLD((R(2)+0x34ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(0)), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(2)+0x30ull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(2)+0x20ull), 4);
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(1)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x38ull), 4));
    x_ADDSS(&x6_, x2_);
    x2_ = XLD((R(2)+0x24ull), 4);
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(2)+0x28ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x2_);
    x_SUBSS(&x6_, x3_);
    goto L_19a9fb1;
L_19a9fb1:
    x9_ = XLDS((R(4)+0x78ull), 4);
    rt_ucomi(&F, x9_.f[0], (XLDS((R(4)+0x80ull), 4)).f[0]);
    x4_ = XLDS(0x1f6db88ull, 4);
    if (CC_A(&F)) { goto L_19a9fd0; }
    goto L_19a9fcb;
L_19a9fcb:
    x3_ = x5_;
    goto L_19a9fd8;
L_19a9fd0:
    x3_ = x4_;
    x_DIVSS(&x3_, x9_);
    goto L_19a9fd8;
L_19a9fd8:
    x8_ = XLDS((R(4)+0x88ull), 4);
    x_MULSS(&x8_, XLD((R(2)+0xcull), 4));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19aa0d3; }
    goto L_19a9ff2;
L_19a9ff2:
    x1_ = XLDS((R(4)+0x90ull), 4);
    x2_ = XLD((R(2)+0x40ull), 4);
    x6_ = x1_;
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLD((R(2)+0x44ull), 4);
    x_MULSS(&x6_, x1_);
    x0_ = x7_;
    x_MULSS(&x7_, XLD((R(2)+0x1cull), 4));
    x_MULSS(&x0_, x1_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x6_, x0_);
    x_SUBSS(&x7_, x2_);
    x_MULSS(&x7_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19aa091; }
    goto L_19aa038;
L_19aa038:
    x2_ = x4_;
    x0_ = x6_;
    x_ADDSS(&x0_, x4_);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x_SUBSS(&x4_, x2_);
    x_MULSS(&x1_, x3_);
    x0_ = x1_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x7_);
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    XST((R(10)), x0_, 4);
    XST((R(11)), x0_, 4);
    XST((R(3)), x1_, 4);
    goto L_19aa071;
L_19aa071:
    x7_ = XLDS((R(4)+0x20ull), 16);
    XST((R(9)), x4_, 4);
    goto L_19aa07b;
L_19aa07b:
    x8_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_19aa091:
    rt_ucomi(&F, x9_.f[0], (x5_).f[0]);
    if (CC_E(&F)) { goto L_19aa0aa; }
    goto L_19aa097;
L_19aa097:
    x0_ = x6_;
    x5_ = x4_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x0_, x4_);
    x_DIVSS(&x5_, x0_);
    goto L_19aa0aa;
L_19aa0aa:
    x0_ = x5_;
    x_SUBSS(&x4_, x5_);
    x_MULSS(&x0_, x7_);
    x1_ = x5_;
    x_MULSS(&x1_, x6_);
    XST((R(10)), x0_, 4);
    XST((R(11)), x0_, 4);
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    XST((R(3)), x1_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19aa0d1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19aa071;
L_19aa0d3:
    x1_ = XLDS(0x1f70010ull, 4);
    x0_ = x3_;
    x_XORPS(&x0_, x1_);
    XST((R(3)), x0_, 4);
    ST32((R(9)), 0x3f800000ull);
    { uint64_t a_ = LD8((R(2)+0x4cull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19aa119; }
    goto L_19aa0f2;
L_19aa0f2:
    x0_ = x6_;
    x_XORPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x44ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_19aa119; }
    goto L_19aa0fe;
L_19aa0fe:
    x_MULSS(&x3_, XLD((R(2)+0x40ull), 4));
    x_MULSS(&x3_, x6_);
    x_XORPS(&x3_, x1_);
    XST((R(11)), x3_, 4);
    XST((R(10)), x3_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19aa114ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19aa07b;
L_19aa119:
    x0_ = XLD((R(2)+0x1cull), 4);
    x1_ = XLDS((R(4)+0x98ull), 4);
    x_MULSS(&x8_, x1_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x0_, x3_);
    XST((R(11)), x0_, 4);
    x_MULSS(&x1_, XLD((R(2)+0x48ull), 4));
    x0_ = XLD((R(2)+0x1cull), 4);
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, x3_);
    XST((R(10)), x0_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19aa151ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19aa07b;
}

void F_19aa160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19aa160:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)+0x8ull), 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(8)+0xcull), 4);
    x_ADDSS(&x3_, x1_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x6_ = x7_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_ADDSS(&x6_, x7_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x4_ = x3_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_MULSS(&x3_, x2_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x5_ = x6_;
    XSTS((R(4)+0x50ull), x13_, 16);
    x9_ = x6_;
    x13_ = x0_;
    x_MULSS(&x9_, x0_);
    x_ADDSS(&x13_, x0_);
    XSTS((R(4)+0x40ull), x14_, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    x12_ = x3_;
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x12_, x9_);
    x_MULSS(&x4_, x1_);
    x_SUBSS(&x9_, x3_);
    x8_ = x13_;
    x_MULSS(&x7_, x6_);
    x_MULSS(&x8_, x0_);
    x15_ = x13_;
    x_MULSS(&x15_, x1_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x1_ = x5_;
    x_MULSS(&x13_, x2_);
    x11_ = x15_;
    x2_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x15_, x0_);
    x_ADDSS(&x11_, x0_);
    XSTS((R(4)+0x10ull), x9_, 4);
    x_SUBSS(&x1_, x13_);
    XSTS((R(4)+0xe8ull), x12_, 4);
    x0_ = x2_;
    x_ADDSS(&x13_, x5_);
    x14_ = x2_;
    x3_ = x2_;
    x_SUBSS(&x14_, x8_);
    x10_ = x2_;
    x_SUBSS(&x3_, x7_);
    XSTS((R(4)+0x24ull), x11_, 4);
    x6_ = x2_;
    x7_ = x11_;
    XSTS((R(4)), x13_, 4);
    x_SUBSS(&x14_, x4_);
    XSTS((R(4)+0x18ull), x14_, 4);
    XST((R(0)+0x18ull), x1_, 4);
    x1_ = x3_;
    XST((R(0)+0x8ull), x15_, 4);
    x_SUBSS(&x3_, x8_);
    x_DIVSS(&x0_, XLD((R(2)+0x7cull), 4));
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x20ull), x3_, 4);
    XST((R(1)), x0_, 4);
    XST((R(1)+0x14ull), x0_, 4);
    XST((R(1)+0x28ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_DIVSS(&x2_, XLD((R(2)+0x78ull), 4));
    x_DIVSS(&x10_, XLD((R(2)+0x70ull), 4));
    x_DIVSS(&x6_, XLD((R(2)+0x74ull), 4));
    x8_ = x1_;
    x_MULSS(&x13_, x2_);
    x_MULSS(&x15_, x2_);
    x_MULSS(&x2_, x3_);
    XSTS((R(4)+0xf8ull), x1_, 4);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x4_ = x12_;
    x5_ = x14_;
    x12_ = XLD((R(0)+0x18ull), 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x5_, x0_);
    x1_ = x4_;
    x_ADDSS(&x1_, x8_);
    x14_ = x12_;
    x_ADDSS(&x14_, x7_);
    x0_ = x5_;
    x_ADDSS(&x0_, x9_);
    x_ADDSS(&x15_, x1_);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x14_, x2_);
    x2_ = x11_;
    x11_ = XLD((R(0)+0x18ull), 4);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x2_, x6_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x11_, x10_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x12_, x2_);
    XSTS((R(4)+0xcull), x13_, 4);
    x13_ = x1_;
    x_MULSS(&x13_, x0_);
    x_ADDSS(&x11_, x7_);
    x1_ = x6_;
    XSTS((R(4)+0x8ull), x15_, 4);
    x_MULSS(&x1_, XLDS((R(4)+0xf8ull), 4));
    x15_ = XLDS((R(4)), 4);
    x_ADDSS(&x11_, x3_);
    x_MULSS(&x15_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0xe8ull), 4);
    x_MULSS(&x0_, x6_);
    XSTS((R(4)+0x4ull), x12_, 4);
    x12_ = x15_;
    x6_ = XLDS((R(4)+0x4ull), 4);
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x18ull), 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x1_, x8_);
    XSTS((R(4)+0x4ull), x6_, 4);
    x_ADDSS(&x0_, x9_);
    x9_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x12_, x5_);
    x2_ = x9_;
    x_MULSS(&x2_, XLDS((R(4)+0xcull), 4));
    x5_ = x13_;
    x_ADDSS(&x5_, x4_);
    x3_ = x9_;
    x4_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x3_, XLDS((R(4)+0x8ull), 4));
    x_ADDSS(&x13_, x1_);
    x0_ = x4_;
    x_MULSS(&x9_, x14_);
    x1_ = x4_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x4_, x6_);
    x6_ = XLD((R(0)+0x18ull), 4);
    x7_ = x6_;
    x_MULSS(&x1_, x5_);
    x8_ = x6_;
    x_MULSS(&x7_, x15_);
    x_MULSS(&x6_, x11_);
    x_MULSS(&x8_, x13_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x6_, x9_);
    x_ADDSS(&x8_, x3_);
    XST((R(0)+0x18ull), x6_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x6_ = x0_;
    x_MULSS(&x6_, XLDS((R(4)+0xcull), 4));
    x2_ = XLDS((R(4)+0xf8ull), 4);
    x9_ = x0_;
    x_MULSS(&x9_, XLDS((R(4)+0x8ull), 4));
    x1_ = x2_;
    x3_ = XLDS((R(4)+0xe8ull), 4);
    x10_ = XLDS((R(4)+0xe8ull), 4);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x10_, x11_);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x2_, XLDS((R(4)+0x4ull), 4));
    x_MULSS(&x0_, x12_);
    XSTS((R(4)+0xf8ull), x2_, 4);
    x2_ = x3_;
    x_MULSS(&x2_, x15_);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_ADDSS(&x0_, XLDS((R(4)+0xf8ull), 4));
    x10_ = XLDS((R(4)+0x10ull), 4);
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)), 4);
    x_ADDSS(&x9_, x3_);
    x2_ = x0_;
    x_MULSS(&x2_, XLDS((R(4)+0xcull), 4));
    x3_ = x0_;
    x_MULSS(&x3_, XLDS((R(4)+0x8ull), 4));
    XST((R(0)+0x8ull), x1_, 4);
    x1_ = x10_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x9_, x9_);
    x_MULSS(&x0_, x14_);
    XSTS((R(4)), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x10_, XLDS((R(4)+0x4ull), 4));
    x_MULSS(&x0_, x12_);
    x12_ = XLDS((R(4)+0x18ull), 4);
    x4_ = x12_;
    x5_ = x12_;
    x_MULSS(&x4_, x13_);
    x_MULSS(&x12_, x11_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x5_, x15_);
    x_ADDSS(&x12_, x10_);
    x_XORPS(&x1_, x1_);
    x10_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x5_, x0_);
    x0_ = XLDS(0x1f6da9cull, 4);
    x_ADDSS(&x4_, x3_);
    x_MULSS(&x9_, x0_);
    x_ADDSS(&x10_, x8_);
    x8_ = XLD((R(0)+0x18ull), 4);
    x_ADDSS(&x12_, XLDS((R(4)), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x8_, x8_);
    x6_ = x10_;
    x_MULSS(&x10_, x0_);
    x_ADDSS(&x12_, x7_);
    x_MULSS(&x6_, x0_);
    x3_ = x4_;
    x_ADDSS(&x5_, x5_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x4_, x0_);
    x7_ = x12_;
    x_MULSS(&x5_, x0_);
    x2_ = x4_;
    x_MULSS(&x12_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_MULSS(&x3_, x0_);
    x_UNPCKLPS(&x5_, x12_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = x9_;
    x4_ = x3_;
    x_UNPCKLPS(&x2_, x1_);
    x_MULSS(&x7_, x0_);
    x_UNPCKLPS(&x4_, x10_);
    x9_ = XLD((R(0)+0xffffffffffffffb8ull), 16);
    R(11) = (R(0));
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x3_ = x7_;
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x50ull), 16);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x15_ = XLDS((R(4)+0x30ull), 16);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = x6_;
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_UNPCKLPS(&x3_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XST((R(1)+0x60ull), x5_, 16);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(1)+0x70ull), x4_, 16);
    XST((R(1)+0x80ull), x3_, 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19aa660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x14_ = c->x[14];
L_19aa660:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(2)+0xcull), 4);
    R(7) = R(8);
    x2_ = XLD((R(2)+0x4ull), 4);
    R(6) = R(1);
    x4_ = XLD((R(2)+0x8ull), 4);
    x0_ = x2_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x1_ = x4_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x6_ = x4_;
    x7_ = XLD((R(9)+0x14ull), 4);
    R(8) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_ADDSS(&x7_, x7_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x8_ = x5_;
    x9_ = XLD((R(9)+0x18ull), 4);
    R(3) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_ADDSS(&x9_, x9_);
    x10_ = XLD((R(9)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_ADDSS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    x11_ = x2_;
    x12_ = XLD((R(2)), 4);
    R(0) = R(2);
    x_MULSS(&x0_, x7_);
    x3_ = x12_;
    R(1) = R(0);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x8_, x5_);
    x_MULSS(&x11_, x9_);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x6_, x10_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x11_, x0_);
    x0_ = x8_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x10_);
    x1_ = x12_;
    x_MULSS(&x11_, x5_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x4_, x3_);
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
    x_ADDSS(&x11_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x6_, x5_);
    x_MULSS(&x12_, x5_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x12_, x8_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x12_, x4_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x12_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x6_, XLD((R(2)+0x14ull), 4));
    R(2) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x19aa7b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(3)+0x1cull);
    x0_ = XLD((R(0)), 16);
    XST((R(6)), x0_, 16);
    XST((R(6)+0x10ull), x11_, 4);
    XST((R(6)+0x14ull), x6_, 4);
    XST((R(6)+0x18ull), x12_, 4);
    x10_ = XLD((R(8)+0x10ull), 4);
    x7_ = XLD((R(8)+0x14ull), 4);
    x_ADDSS(&x10_, x10_);
    x4_ = XLD((R(7)+0xcull), 4);
    x_ADDSS(&x7_, x7_);
    x2_ = XLD((R(7)+0x4ull), 4);
    R(2) = (R(4)+0x20ull);
    x5_ = XLD((R(7)+0x8ull), 4);
    x0_ = x2_;
    x12_ = XLD((R(7)), 4);
    x8_ = x4_;
    x9_ = XLD((R(8)+0x18ull), 4);
    x3_ = x12_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x9_, x9_);
    R(1) = R(7);
    x_MULSS(&x8_, x4_);
    x1_ = x5_;
    x_MULSS(&x3_, x10_);
    x11_ = x2_;
    x_MULSS(&x1_, x9_);
    x6_ = x5_;
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x11_, x9_);
    x_MULSS(&x6_, x10_);
    x0_ = x5_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, x1_);
    x1_ = x12_;
    x_SUBSS(&x11_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x11_, x4_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x11_, x0_);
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
    x_ADDSS(&x11_, XLD((R(7)+0x10ull), 4));
    x_MULSS(&x6_, x4_);
    x_MULSS(&x12_, x4_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x12_, x8_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x12_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x6_, XLD((R(7)+0x14ull), 4));
    R(4) -= 8; STS64(R(4), 0x19aa8e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS(0x1f70010ull, 16);
    x4_ = x6_;
    x0_ = XLD((R(0)), 16);
    XST((R(6)+0x1cull), x0_, 16);
    x0_ = XLDS(0x1f6dca8ull, 4);
    XST((R(6)+0x2cull), x11_, 4);
    XST((R(6)+0x34ull), x12_, 4);
    XST((R(6)+0x30ull), x6_, 4);
    x5_ = XLD((R(6)+0x2cull), 4);
    x_SUBSS(&x5_, XLD((R(6)+0x10ull), 4));
    x12_ = XLD((R(6)), 4);
    x10_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x12_, x14_);
    x11_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x10_, x14_);
    x9_ = XLD((R(6)+0xcull), 4);
    x_XORPS(&x11_, x14_);
    x8_ = XLD((R(6)+0x34ull), 4);
    x_SUBSS(&x4_, XLD((R(6)+0x14ull), 4));
    x_SUBSS(&x8_, XLD((R(6)+0x18ull), 4));
    x_MULSS(&x5_, x0_);
    XSTS((R(4)+0x20ull), x12_, 4);
    XSTS((R(4)+0x24ull), x10_, 4);
    XSTS((R(4)+0x28ull), x11_, 4);
    XSTS((R(4)+0x2cull), x9_, 4);
    x_MULSS(&x8_, x0_);
    R(8) = (R(6)+0x1cull);
    R(2) = (R(4)+0x30ull);
    x_MULSS(&x4_, x0_);
    R(1) = (R(4)+0x20ull);
    x0_ = x12_;
    x3_ = x9_;
    x_MULSS(&x0_, x5_);
    x1_ = x11_;
    x_MULSS(&x1_, x8_);
    x2_ = x10_;
    x_MULSS(&x3_, x9_);
    x7_ = x10_;
    x_MULSS(&x7_, x8_);
    x6_ = x11_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x6_, x5_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x5_);
    x1_ = x12_;
    x_MULSS(&x7_, x9_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x11_, x2_);
    x0_ = x12_;
    x_MULSS(&x12_, x4_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x7_, x1_);
    x1_ = x10_;
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x10_);
    x0_ = x3_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x6_, x9_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x12_, x11_);
    x_ADDSS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x19aaa45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0xcull), 4);
    XST((R(6)+0x38ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    XST((R(6)+0x3cull), x1_, 4);
    XST((R(6)+0x40ull), x2_, 4);
    XST((R(6)+0x44ull), x3_, 4);
    XST((R(6)+0x48ull), x7_, 4);
    XST((R(6)+0x4cull), x6_, 4);
    XST((R(6)+0x50ull), x12_, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x44ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_19aaac7; }
    goto L_19aaa85;
L_19aaa85:
    x3_ = XLD((R(6)+0x38ull), 4);
    x2_ = x1_;
    x1_ = XLD((R(6)+0x40ull), 4);
    x_XORPS(&x3_, x14_);
    x0_ = XLD((R(6)+0x44ull), 4);
    x_XORPS(&x1_, x14_);
    XST((R(6)+0x38ull), x3_, 4);
    x_XORPS(&x2_, x14_);
    XST((R(6)+0x40ull), x1_, 4);
    x_XORPS(&x0_, x14_);
    XST((R(6)+0x3cull), x2_, 4);
    XST((R(6)+0x44ull), x0_, 4);
    x3_ = XLD((R(6)+0x1cull), 16);
    x_XORPS(&x3_, x14_);
    XST((R(6)+0x1cull), x3_, 16);
    goto L_19aaac7;
L_19aaac7:
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; return;
}

void F_19aab10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_19aab10:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff80ull);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LDS64((R(5)+0x118ull));
    R(7) = R(9);
    R(3) = LDS64((R(5)+0xe0ull));
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(8) = (R(4)+0x60ull);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(12) = R(2);
    x0_ = XLD((R(15)+0xcull), 4);
    R(14) = R(1);
    x6_ = XLD((R(3)), 16);
    R(9) = R(1);
    x4_ = XLD((R(15)+0x10ull), 16);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x_ANDPS(&x4_, XLDS(0x1d37870ull, 16));
    x2_ = x6_;
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x3_ = x4_;
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    R(2) = R(3);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_XORPS(&x9_, x9_);
    XSTS((R(5)+0x118ull), x0_, 4);
    R(0) = LDS64((R(5)+0xf8ull));
    x7_ = XLDS((R(5)+0x118ull), 4);
    x_SHUFPS(&x2_, x6_, 201);
    x_SHUFPS(&x7_, x7_, 0);
    x_SUBPS(&x7_, XLD((R(0)), 16));
    R(0) = LDS64((R(5)+0xd0ull));
    x_SUBPS(&x3_, XLD((R(0)), 16));
    R(0) = LDS64((R(5)+0xd8ull));
    x_SUBPS(&x4_, XLD((R(0)), 16));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x3_, x3_, 201);
    x_MULPS(&x1_, x3_);
    x_SHUFPS(&x0_, x4_, 210);
    x_SHUFPS(&x4_, x4_, 201);
    x_SUBPS(&x1_, x2_);
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 201);
    x_SHUFPS(&x6_, x6_, 210);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x1_, x0_);
    x_SUBPS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x19aac1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a180d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x9_;
    R(8) = (R(4)+0x70ull);
    x1_ = x9_;
    x_SUBPS(&x0_, x6_);
    x_SUBPS(&x1_, XLD((R(3)), 16));
    R(9) = R(12);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x19aac46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a180d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0x130ull));
    R(8) = (R(5)+0xffffffffffffffd0ull);
    STS8((R(4)+0x58ull), 0x0ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x50ull), R(0));
    R(9) = R(6);
    R(0) = LDS64((R(5)+0xc8ull));
    R(1) = R(14);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x40ull), R(7));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0xc0ull));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19aac9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a198e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0x138ull));
    x3_ = x0_;
    x12_ = XLD((R(3)), 16);
    x2_ = x3_;
    x1_ = x12_;
    x0_ = x12_;
    x10_ = x9_;
    x4_ = x9_;
    x_MULPS(&x1_, XLD((R(0)), 16));
    x5_ = XLD((R(0)+0x10ull), 16);
    R(0) = LDS64((R(5)+0x140ull));
    x_MULPS(&x5_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x0_, XLD((R(0)), 16));
    x8_ = XLD((R(0)+0x10ull), 16);
    x_ADDPS(&x5_, x1_);
    R(0) = LDS64((R(5)+0x108ull));
    x_MULPS(&x8_, x6_);
    x1_ = x5_;
    x_ADDPS(&x8_, x0_);
    x_SUBPS(&x1_, x8_);
    x11_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x11_, x1_, 85);
    x_ADDPS(&x11_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x0_ = XLDS(0x1f6d8f0ull, 4);
    XSTS((R(5)+0xf8ull), x0_, 4);
    x0_ = XLDS(0x1f6d8c8ull, 4);
    XSTS((R(5)+0x118ull), x0_, 4);
    x_ADDPS(&x11_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(5)+0xe0ull), x1_, 4);
    x1_ = XLDS((R(5)+0x118ull), 4);
    x0_ = XLDS((R(5)+0xe0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x4_, x11_);
    x_CMPPS(&x2_, x1_, 1);
    x1_ = XLDS((R(5)+0xf8ull), 4);
    x6_ = x2_;
    x_SHUFPS(&x1_, x1_, 0);
    x2_ = x7_;
    x_ADDPS(&x1_, x3_);
    x3_ = XLD((R(0)), 16);
    R(0) = LDS64((R(5)+0x110ull));
    x_CMPPS(&x10_, x3_, 1);
    x_DIVPS(&x0_, x1_);
    x_ANDNPS(&x6_, x0_);
    x0_ = x11_;
    x_CMPPS(&x0_, XLD((R(0)), 16), 1);
    R(0) = LDS64((R(5)+0xe8ull));
    x_ANDPS(&x10_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = LDS64((R(5)+0x128ull));
    x_MULPS(&x0_, x7_);
    x_CMPPS(&x2_, XLD((R(0)), 16), 2);
    R(0) = LDS64((R(5)+0xf0ull));
    x_CMPPS(&x0_, x4_, 1);
    x_ANDPS(&x10_, x0_);
    x_MULPS(&x4_, x3_);
    x0_ = XLD((R(0)), 16);
    x_ANDPS(&x2_, x10_);
    R(0) = LDS64((R(5)+0x100ull));
    x_MULPS(&x0_, x7_);
    x7_ = x2_;
    x_ANDPS(&x4_, x10_);
    x1_ = XLD((R(0)), 16);
    R(0) = (uint32_t)(0xffffull);
    x_MAXPS(&x1_, x0_);
    x_MULPS(&x1_, x6_);
    x_ANDNPS(&x7_, x1_);
    { uint64_t a_ = LD16((R(14)+0x10ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19aae0c; }
    goto L_19aadef;
L_19aadef:
    x1_ = x5_;
    x0_ = x5_;
    x_SHUFPS(&x1_, x5_, 85);
    x_SHUFPS(&x0_, x5_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x5_, x5_, 170);
    x_ADDPS(&x1_, x5_);
    x_SUBPS(&x4_, x1_);
    goto L_19aae35;
L_19aae0c:
    { uint64_t a_ = LD16((R(12)+0x10ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19aae35; }
    goto L_19aae14;
L_19aae14:
    x1_ = x8_;
    x0_ = x8_;
    x_SHUFPS(&x1_, x8_, 85);
    x_SHUFPS(&x0_, x8_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x8_, x8_, 170);
    x_ADDPS(&x1_, x8_);
    x_ADDPS(&x4_, x1_);
    goto L_19aae35;
L_19aae35:
    x0_ = XLD((R(15)+0x20ull), 16);
    R(11) = (R(4)+0x180ull);
    x_ANDPS(&x0_, XLDS(0x1d37870ull, 16));
    x3_ = x9_;
    R(1) = LDS64((R(5)+0x120ull));
    x_SUBPS(&x3_, x7_);
    x2_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x0_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    XST((R(1)+0x20ull), x6_, 4);
    x_MAXPS(&x7_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x10_;
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_ADDPS(&x4_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x4_, x6_);
    x_ANDNPS(&x1_, x0_);
    x_MULPS(&x6_, x11_);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x_ADDPS(&x1_, x4_);
    x_ADDPS(&x3_, x4_);
    XST((R(1)+0x24ull), x3_, 4);
    x_SUBPS(&x3_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XST((R(1)+0x28ull), x1_, 4);
    x1_ = x9_;
    R(0) = (uint32_t)(LD32((R(15)+0x1cull)));
    x_SUBPS(&x1_, XLDS((R(5)+0xffffffffffffffc0ull), 16));
    x_MAXPS(&x3_, x9_);
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(1)+0x40ull), x1_, 16);
    x1_ = XLDS((R(5)), 16);
    XST((R(1)+0x30ull), x0_, 16);
    x0_ = x3_;
    XST((R(1)+0x60ull), x1_, 16);
    XST((R(1)+0x50ull), x2_, 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_19aaf20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19aaf20:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd48ull);
    { uint64_t a_ = R(4), b_ = 0x398ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(5)+0x358ull), 4);
    R(7) = R(8);
    { uint64_t a_ = LD8((R(5)+0x330ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x2_ = x0_;
    x1_ = XLD((R(5)+0x320ull), 4);
    R(8) = R(1);
    R(3) = LD64((R(5)+0x2e8ull));
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = LD8((R(5)+0x338ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x5ull);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(12) = R(2);
    R(2) = LD64((R(5)+0x2f8ull));
    x_XORPS(&x3_, x3_);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = x0_;
    x_UNPCKLPS(&x8_, x0_);
    x0_ = XLD((R(5)+0x350ull), 4);
    XST((R(5)+0x350ull), x0_, 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    R(0) = (uint32_t)(0x1ull);
    x0_ = XLD((R(5)+0x350ull), 4);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(5)+0x2f0ull));
    x_XORPS(&x14_, x14_);
    x_SHUFPS(&x0_, x0_, 0);
    x12_ = x14_;
    XST((R(5)+0xd0ull), x0_, 16);
    x0_ = XLD((R(5)+0x310ull), 4);
    XST((R(5)+0x350ull), x0_, 4);
    x0_ = XLD((R(5)+0x318ull), 4);
    XST((R(5)+0x338ull), x0_, 4);
    x9_ = XLD((R(5)+0x338ull), 4);
    x0_ = XLD((R(5)+0x328ull), 4);
    XST((R(5)+0x338ull), x0_, 4);
    x11_ = XLD((R(5)+0x338ull), 4);
    x0_ = XLD((R(1)+0xcull), 4);
    XST((R(5)+0x338ull), x0_, 4);
    x10_ = XLD((R(5)+0x338ull), 4);
    x0_ = XLD((R(5)+0x350ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x310ull), x1_, 4);
    x1_ = XLD((R(2)+0xcull), 4);
    XST((R(5)+0x320ull), x1_, 4);
    x1_ = XLD((R(5)+0x320ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    x_MULPS(&x10_, x0_);
    ST8((R(5)+0x330ull), (uint64_t)(uint8_t)R(11));
    x0_ = XLD((R(5)+0x310ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x12_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = XLDS(0x1f70480ull, 16);
    x7_ = x0_;
    x_UNPCKLPS(&x2_, x3_);
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_ANDNPS(&x7_, x10_);
    x_ANDPS(&x7_, XLDS(0x1f6e9e0ull, 16));
    x_MULPS(&x12_, x1_);
    ST32((R(5)+0x2e8ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x8_, x2_);
    x_SHUFPS(&x9_, x9_, 0);
    x_SHUFPS(&x11_, x11_, 0);
    x_ANDNPS(&x0_, x12_);
    XSTS((R(4)+0x30ull), x8_, 16);
    x_ORPS(&x7_, x0_);
    XSTS((R(4)+0x40ull), x9_, 16);
    x0_ = XLD((R(5)+0x340ull), 4);
    XST((R(5)+0x338ull), x0_, 4);
    x0_ = XLD((R(5)+0x338ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xb0ull), x0_, 16);
    XSTS((R(4)+0x20ull), x11_, 16);
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x12_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    R(0) = LD64((R(5)+0x2e0ull));
    x0_ = XLD((R(2)+0x44ull), 4);
    x1_ = XLD((R(1)+0x44ull), 4);
    x4_ = XLD((R(9)+0x10ull), 4);
    x2_ = XLD((R(9)+0x14ull), 4);
    x5_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0x350ull), x0_, 4);
    x0_ = XLD((R(5)+0x350ull), 4);
    XST((R(5)+0x338ull), x1_, 4);
    x1_ = XLD((R(5)+0x338ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_MAXPS(&x1_, x0_);
    ST32((R(5)+0x338ull), 0x0ull);
    x0_ = XLD((R(9)), 16);
    XST((R(5)+0xf0ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0xa0ull), x0_, 16);
    x0_ = XLD((R(9)+0x18ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(0)), 16);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x80ull), x0_, 16);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_UNPCKLPS(&x5_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x2_);
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    XSTS((R(4)+0x70ull), x4_, 16);
    x3_ = XLDS(0x1d37870ull, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(1)), 16);
    x6_ = XLD((R(1)+0x38ull), 4);
    x_ANDPS(&x0_, x3_);
    x2_ = XLD((R(1)+0x3cull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(2)), 16);
    x_UNPCKLPS(&x2_, x1_);
    x_ANDPS(&x0_, x3_);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_ANDPS(&x0_, x3_);
    XST((R(5)+0x40ull), x0_, 16);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_ANDPS(&x0_, x3_);
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_ANDPS(&x0_, x3_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(1)+0x2cull), 16);
    x_ANDPS(&x0_, x3_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(1)+0x40ull), 4);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_UNPCKLPS(&x6_, x2_);
    x_ANDPS(&x0_, x3_);
    x2_ = XLD((R(2)+0x3cull), 4);
    XST((R(5)+0x20ull), x0_, 16);
    x0_ = XLD((R(2)+0x2cull), 16);
    x_UNPCKLPS(&x2_, x1_);
    x_ANDPS(&x0_, x3_);
    x3_ = XLD((R(2)+0x38ull), 4);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLD((R(2)+0x40ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x300ull), 4);
    XST((R(5)+0x350ull), x0_, 4);
    x1_ = XLD((R(5)+0x350ull), 4);
    x0_ = XLDS(0x1f6db18ull, 4);
    XST((R(5)+0x350ull), x0_, 4);
    x0_ = XLD((R(5)+0x308ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(5)+0x350ull), 4);
    XST((R(5)+0x350ull), x0_, 4);
    x0_ = XLD((R(5)+0x350ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = x2_;
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x0_, x1_);
    ST32((R(5)+0x350ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)), x6_, 16);
    XST((R(5)+0x30ull), x3_, 16);
    XST((R(5)+0x50ull), x1_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0x90ull), x2_, 16);
    { uint64_t a_ = LD32((R(7)+0x1e08ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19ac1df; }
    goto L_19ab2e3;
L_19ab2e3:
    STS64((R(4)+0x3c8ull), R(6));
    STS64((R(4)+0x3d0ull), R(13));
    STS64((R(4)+0x3d8ull), R(14));
    STS64((R(4)+0x390ull), R(15));
    XSTS((R(4)+0x310ull), x13_, 16);
    XSTS((R(4)+0x2f0ull), x15_, 16);
    goto L_19ab315;
L_19ab315:
    R(10) = (uint32_t)(LD32((R(7)+R(0)*4+0x1c80ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ac199; }
    goto L_19ab330;
L_19ab330:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(6) = (R(7)+0xb00ull);
    R(14) = R(3);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD32((R(7)+R(15)*4+0x1d00ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(13) = (uint32_t)(LD16((R(1)+R(7))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x1_ = XLD((R(13)+0x3cull), 4);
    ST64((R(14)+0x40ull), R(8));
    x0_ = x14_;
    x_SUBPS(&x0_, x12_);
    ST8((R(14)+0x1ull), (uint64_t)(uint8_t)R(11));
    XST((R(14)+0xcull), x10_, 4);
    XST((R(5)+0x310ull), x1_, 4);
    x12_ = XLD((R(5)+0x310ull), 4);
    x_SHUFPS(&x12_, x12_, 0);
    XST((R(14)+0x30ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(7)+R(15)*4+0x1d00ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(1)+R(7))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x10_ = XLD((R(0)+R(12)), 16);
    x_ANDPS(&x10_, XLDS(0x1d37870ull, 16));
    x0_ = x10_;
    XST((R(14)+0x20ull), x10_, 16);
    R(0) = (uint32_t)(LD32((R(7)+R(15)*4+0x1d00ull)));
    x13_ = x10_;
    x_MULPS(&x0_, x10_);
    x15_ = x10_;
    x_SHUFPS(&x13_, x10_, 210);
    x_SHUFPS(&x15_, x10_, 201);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_SUBPS(&x1_, x0_);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x2_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x_MULPS(&x6_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x50ull), x6_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XST((R(5)+0x70ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ab74f; }
    goto L_19ab44d;
L_19ab44d:
    goto L_19ab450;
L_19ab450:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)(LD16((R(9)+R(7))));
    R(0) = (uint32_t)(LD8((R(9)+R(7)+0x5ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ab72d; }
    goto L_19ab46f;
L_19ab46f:
    ST32((R(5)+0x310ull), 0x3f800000ull);
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x11_ = XLD((R(5)+0x310ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x11_, x11_, 0);
    goto L_19ab490;
L_19ab490:
    x0_ = XLD((R(2)), 4);
    R(1) = R(3);
    x2_ = XLD((R(2)+0x14ull), 16);
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_ANDPS(&x2_, XLDS(0x1d37870ull, 16));
    x3_ = XLD((R(2)+0x4ull), 16);
    x_ANDPS(&x3_, XLDS(0x1d37870ull, 16));
    XST((R(5)+0x310ull), x0_, 4);
    x_MULPS(&x2_, x10_);
    x9_ = x2_;
    x_SHUFPS(&x9_, x2_, 78);
    x_ADDPS(&x9_, x2_);
    x2_ = x3_;
    x_SUBPS(&x3_, x5_);
    x_SUBPS(&x2_, x4_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x0_, x15_);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x2_, x13_);
    x_SUBPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x0_, x15_);
    x_SHUFPS(&x3_, x3_, 201);
    x_MULPS(&x3_, x13_);
    x1_ = x2_;
    x_SUBPS(&x3_, x0_);
    x0_ = x14_;
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    x0_ = x14_;
    x_CMPPS(&x1_, x8_, 1);
    x5_ = x1_;
    x_SUBPS(&x0_, x3_);
    x_ANDNPS(&x1_, x2_);
    x_ANDPS(&x5_, x14_);
    x_ORPS(&x5_, x1_);
    x1_ = x3_;
    x_MAXPS(&x1_, x0_);
    x0_ = x5_;
    x_CMPPS(&x1_, x8_, 1);
    x4_ = x1_;
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ANDNPS(&x1_, x3_);
    x8_ = x5_;
    x_ANDPS(&x4_, x14_);
    x_ORPS(&x4_, x1_);
    x_SHUFPS(&x8_, x5_, 85);
    x_MULPS(&x8_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x7_ = x4_;
    x_MULPS(&x1_, XLD((R(5)), 16));
    x_ADDPS(&x8_, x0_);
    x_SHUFPS(&x7_, x4_, 85);
    x_MULPS(&x7_, XLD((R(5)+0x10ull), 16));
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, XLD((R(5)+0x20ull), 16));
    x_ADDPS(&x8_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x30ull), 16));
    x_ADDPS(&x7_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x7_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x3_, XLDS((R(4)+0x20ull), 16));
    x_MULPS(&x5_, XLD((R(5)+0x40ull), 16));
    x_SUBPS(&x3_, x6_);
    x_MULPS(&x4_, XLD((R(5)+0x60ull), 16));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(5)+0x310ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, XLD((R(5)+0xb0ull), 16));
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 78);
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x1_, x4_);
    x4_ = x11_;
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x0_, x5_);
    x5_ = x14_;
    x_DIVPS(&x4_, x3_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x2_;
    x_MULPS(&x1_, XLD((R(5)+0x50ull), 16));
    x_ADDPS(&x6_, XLD((R(5)+0x70ull), 16));
    x_SUBPS(&x6_, x0_);
    x0_ = x14_;
    x_CMPPS(&x0_, x3_, 1);
    x_ANDPS(&x4_, x0_);
    x_ANDNPS(&x0_, x14_);
    x_ORPS(&x4_, x0_);
    x0_ = x14_;
    x_CMPPS(&x0_, x12_, 1);
    x_SUBPS(&x5_, x6_);
    XST((R(1)+0x20ull), x4_, 4);
    x3_ = x6_;
    x_CMPPS(&x3_, XLD((R(5)+0xc0ull), 16), 1);
    x_ANDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x_CMPPS(&x1_, x5_, 1);
    x_ANDPS(&x3_, x1_);
    x_MULPS(&x5_, x12_);
    x1_ = x2_;
    x_MULPS(&x2_, XLD((R(5)+0xe0ull), 16));
    x_CMPPS(&x1_, XLD((R(5)+0xd0ull), 16), 2);
    x_ANDPS(&x1_, x3_);
    x_ANDPS(&x5_, x3_);
    x_MAXPS(&x0_, x2_);
    x2_ = x1_;
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x2_, x0_);
    x0_ = x14_;
    x_ANDPS(&x0_, x1_);
    x1_ = x9_;
    x_ORPS(&x2_, x0_);
    x_SHUFPS(&x1_, x9_, 177);
    x_ADDPS(&x1_, x9_);
    x0_ = x3_;
    x_ANDNPS(&x0_, x14_);
    x_ORPS(&x5_, x0_);
    x0_ = x14_;
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x2_, x14_);
    x_ADDPS(&x5_, x1_);
    x1_ = x3_;
    x_ANDPS(&x3_, x14_);
    x_SUBPS(&x5_, x6_);
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x0_, x5_);
    XST((R(1)+0x24ull), x0_, 4);
    x0_ = x14_;
    x_SUBPS(&x0_, x2_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x3_);
    x_ADDPS(&x1_, x5_);
    XST((R(1)+0x28ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x6_ = XLDS((R(4)+0x50ull), 16);
    x4_ = XLDS((R(4)+0x70ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    XST((R(1)), x8_, 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    XST((R(1)+0x10ull), x7_, 16);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ab727ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ab490; }
    goto L_19ab72d;
L_19ab72d:
    R(0) = (uint32_t)(LD16((R(9)+R(7)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ab738ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ab450; }
    goto L_19ab73e;
L_19ab73e:
    x7_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x20ull), 16);
    goto L_19ab74f;
L_19ab74f:
    R(8) = (uint32_t)((R(10)*4));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19ab761ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(5)+0x320ull)));
    R(1) = (uint32_t)(0xfffffffcull);
    R(0) = (uint32_t)((R(2)+0x3ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = (R(3)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(13)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ab790; }
    goto L_19ab77f;
L_19ab77f:
    { uint64_t a_ = LD16((R(6)+0x2ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ab790; }
    goto L_19ab786;
L_19ab786:
    x1_ = XLDS(0x1f6da9cull, 4);
    goto L_19ab798;
L_19ab790:
    x1_ = XLDS(0x1f6db88ull, 4);
    goto L_19ab798;
L_19ab798:
    x2_ = XLDS(0x1f704f0ull, 16);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(13)+0x2cull), 4));
    x_MULSS(&x1_, XLD((R(13)+0x38ull), 4));
    x3_ = XLDS(0x1f704e0ull, 16);
    XST((R(5)+0x310ull), x0_, 4);
    x0_ = XLD((R(5)+0x310ull), 4);
    XST((R(5)+0x320ull), x1_, 4);
    x1_ = x2_;
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x2_, x7_);
    x_ANDNPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x320ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x7_ = x1_;
    x_ORPS(&x7_, x2_);
    x_ANDPS(&x7_, x3_);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x7_, x3_);
    XSTS((R(4)+0x60ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ab80b; }
    goto L_19ab800;
L_19ab800:
    { uint64_t a_ = LD16((R(6)+0x2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ab80b; }
    goto L_19ab807;
L_19ab807:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19ab80d;
L_19ab80b:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_19ab80d;
L_19ab80d:
    ST8((R(14)+0x2ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ab820; }
    goto L_19ab815;
L_19ab815:
    R(0) = (uint32_t)(LD16((R(6)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19ab826;
L_19ab820:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_19ab826;
L_19ab826:
    ST8((R(14)+0x3ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x2e8ull)));
    ST8((R(14)), (uint64_t)(uint8_t)R(0));
    XST((R(14)+0x10ull), x7_, 16);
    XST((R(14)+0x4ull), x9_, 4);
    XST((R(14)+0x8ull), x11_, 4);
    ST32((R(14)+0x34ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ac15a; }
    goto L_19ab850;
L_19ab850:
    x7_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x5_ = x10_;
    x_SUBPS(&x7_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x6_ = XLDS(0x1d37880ull, 16);
    x4_ = x10_;
    x_SHUFPS(&x5_, x10_, 0);
    x2_ = x14_;
    x_ANDPS(&x6_, x5_);
    ST32((R(5)+0x310ull), 0x3f3504f3ull);
    x0_ = XLD((R(5)+0x310ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x6_, x0_, 1);
    x0_ = x7_;
    x_SHUFPS(&x4_, x10_, 85);
    x_MULPS(&x0_, x10_);
    ST32((R(5)+0x320ull), 0x38d1b717ull);
    x3_ = XLD((R(5)+0x320ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x0_, x10_);
    x_SHUFPS(&x10_, x10_, 170);
    x_SUBPS(&x7_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x14_;
    x_SUBPS(&x1_, x4_);
    x_CMPPS(&x3_, x0_, 1);
    memcpy(&x1_, &x5_, 4);
    x0_ = x14_;
    x_SUBPS(&x0_, x10_);
    memcpy(&x2_, &x0_, 4);
    x0_ = x14_;
    memcpy(&x0_, &x4_, 4);
    x_SHUFPS(&x2_, x0_, 65);
    x0_ = x14_;
    memcpy(&x0_, &x14_, 4);
    x_ANDPS(&x2_, x6_);
    x_SHUFPS(&x1_, x0_, 65);
    x_ANDNPS(&x6_, x1_);
    x_ORPS(&x2_, x6_);
    x6_ = x3_;
    x_ANDNPS(&x6_, x2_);
    x_ANDPS(&x3_, x7_);
    x_ORPS(&x6_, x3_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x6_, x0_);
    x0_ = x6_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    x_SHUFPS(&x0_, x6_, 210);
    x1_ = x6_;
    x11_ = x0_;
    XST((R(5)+0x110ull), x0_, 16);
    x_SHUFPS(&x1_, x6_, 201);
    x0_ = x1_;
    x_MULPS(&x11_, x15_);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x100ull), x1_, 16);
    x_SUBPS(&x11_, x0_);
    x0_ = x11_;
    XST((R(5)+0x170ull), x11_, 16);
    x_SHUFPS(&x0_, x11_, 210);
    XST((R(5)+0x150ull), x0_, 16);
    R(11) = (uint32_t)(LD32((R(5)+0x338ull)));
    x1_ = x11_;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_SHUFPS(&x1_, x11_, 201);
    XST((R(5)+0x140ull), x1_, 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x348ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(14)+0x38ull), R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = LD16((R(6)+0x2ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19ac14d; }
    goto L_19ab9d1;
L_19ab9d1:
    x4_ = XLD((R(5)+0xa0ull), 16);
    x10_ = XLD((R(5)+0x80ull), 16);
    x5_ = x4_;
    x_SHUFPS(&x5_, x4_, 255);
    x_SHUFPS(&x10_, x10_, 255);
    x9_ = x5_;
    ST32((R(5)+0x338ull), 0xbf000000ull);
    x12_ = x10_;
    x0_ = XLD((R(5)+0x338ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x310ull), 0x40000000ull);
    x13_ = XLD((R(5)+0x310ull), 4);
    x_MULPS(&x9_, x5_);
    ST32((R(5)+0x338ull), 0xbf000000ull);
    x_MULPS(&x12_, x10_);
    ST32((R(5)+0x310ull), 0x40000000ull);
    x_SHUFPS(&x13_, x13_, 0);
    x_ADDPS(&x9_, x0_);
    XST((R(5)+0x1a0ull), x5_, 16);
    x0_ = XLD((R(5)+0x338ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0x1e0ull), x13_, 16);
    x0_ = XLD((R(5)+0x310ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x70ull), x0_, 16);
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    XST((R(5)+0x1b0ull), x9_, 16);
    XST((R(5)+0x1c0ull), x10_, 16);
    XST((R(5)+0x1d0ull), x12_, 16);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x190ull), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x180ull), x0_, 16);
    goto L_19abb20;
L_19abb20:
    x7_ = XLDS(0x1d37870ull, 16);
    R(9) = (R(3)+0x40ull);
    x_XORPS(&x1_, x1_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_ANDPS(&x4_, x7_);
    R(8) = R(3);
    { uint64_t a_ = R(3), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (R(1)+R(1)*2);
    x0_ = XLD((R(6)+R(0)*4+0x30ull), 4);
    x2_ = XLD((R(6)+R(0)*4+0x2cull), 4);
    x3_ = XLD((R(6)+R(0)*4+0x28ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = x3_;
    x1_ = x3_;
    x_MULPS(&x0_, x4_);
    x15_ = x3_;
    x_SHUFPS(&x15_, x3_, 210);
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x3_, x9_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x15_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(6)+R(0)*4+0x44ull), 4);
    x_SUBPS(&x15_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_MULPS(&x0_, x4_);
    x4_ = XLD((R(5)+0x80ull), 16);
    x_MULPS(&x15_, x5_);
    x_ANDPS(&x4_, x7_);
    x_ADDPS(&x15_, x3_);
    x3_ = XLD((R(6)+R(0)*4+0x40ull), 4);
    x_ADDPS(&x15_, x0_);
    x0_ = XLD((R(6)+R(0)*4+0x48ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    R(0) = (R(1)+R(15)*2);
    R(1) = (uint32_t)(LD16((R(7)+R(0)*2+0x1d84ull)));
    x_UNPCKLPS(&x3_, x2_);
    x0_ = x3_;
    x1_ = x3_;
    x_MULPS(&x0_, x4_);
    x5_ = x3_;
    x_SHUFPS(&x5_, x3_, 210);
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x3_, x12_);
    x2_ = x0_;
    x_MULPS(&x15_, x13_);
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x5_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x15_;
    x_ADDPS(&x2_, XLDS((R(4)+0x70ull), 16));
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x5_, x10_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x5_, XLD((R(5)+0x70ull), 16));
    x0_ = x5_;
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = x14_;
    x_SUBPS(&x0_, x2_);
    x1_ = x2_;
    x_MAXPS(&x1_, x0_);
    x_CMPPS(&x1_, x8_, 1);
    x0_ = x1_;
    x_ANDNPS(&x1_, x2_);
    x_ANDPS(&x0_, x14_);
    x_ORPS(&x0_, x1_);
    XSTS((R(4)+0x50ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19abc98; }
    goto L_19abc88;
L_19abc88:
    R(0) = (uint32_t)(LD32((R(7)+R(15)*4+0x1d00ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(1) = (uint32_t)(LD16((R(1)+R(7))));
    goto L_19abc98;
L_19abc98:
    x11_ = x15_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_SHUFPS(&x11_, x15_, 201);
    x12_ = x5_;
    x_SHUFPS(&x12_, x5_, 201);
    x2_ = x11_;
    x_MULPS(&x2_, XLD((R(5)+0x110ull), 16));
    x3_ = x12_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULPS(&x3_, XLD((R(5)+0x110ull), 16));
    x_SHUFPS(&x5_, x5_, 210);
    x13_ = XLD((R(0)+R(12)+0x20ull), 16);
    x_ANDPS(&x13_, x7_);
    x_SHUFPS(&x15_, x15_, 210);
    x0_ = x15_;
    XST((R(5)+0x160ull), x5_, 16);
    x_MULPS(&x0_, XLD((R(5)+0x100ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(5)+0x100ull), 16));
    x1_ = x2_;
    x_SUBPS(&x3_, x0_);
    x0_ = x14_;
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    x0_ = x14_;
    x_CMPPS(&x1_, x8_, 1);
    x_SUBPS(&x0_, x3_);
    x8_ = x1_;
    x_ANDNPS(&x1_, x2_);
    x_ANDPS(&x8_, x14_);
    x_ORPS(&x8_, x1_);
    x1_ = x3_;
    x9_ = x8_;
    x_SHUFPS(&x9_, x8_, 0);
    x_MULPS(&x9_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_MAXPS(&x1_, x0_);
    x0_ = x8_;
    x_CMPPS(&x1_, XLDS((R(4)+0x30ull), 16), 1);
    x_SHUFPS(&x0_, x8_, 85);
    x7_ = x1_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_ANDNPS(&x1_, x3_);
    x_ANDPS(&x7_, x14_);
    x_ORPS(&x7_, x1_);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 170);
    x10_ = x7_;
    x_MULPS(&x1_, XLD((R(5)), 16));
    x_ADDPS(&x9_, x0_);
    x_SHUFPS(&x10_, x7_, 85);
    x0_ = x7_;
    x_MULPS(&x10_, XLD((R(5)+0x10ull), 16));
    x_SHUFPS(&x0_, x7_, 0);
    x_ADDPS(&x9_, x1_);
    x_MULPS(&x0_, XLD((R(5)+0x20ull), 16));
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x30ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x10_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x4_, x1_);
    x_MULPS(&x4_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_SUBPS(&x4_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x8_, XLD((R(5)+0x40ull), 16));
    x_MULPS(&x7_, XLD((R(5)+0x60ull), 16));
    x0_ = x13_;
    x_MULPS(&x0_, x6_);
    x2_ = x14_;
    x_MULPS(&x15_, XLD((R(5)+0x140ull), 16));
    x5_ = x8_;
    x_MULPS(&x11_, XLD((R(5)+0x150ull), 16));
    x3_ = x7_;
    x6_ = x0_;
    x_MULPS(&x12_, XLD((R(5)+0x150ull), 16));
    x_SHUFPS(&x6_, x0_, 78);
    x_ADDPS(&x6_, x0_);
    x_SHUFPS(&x5_, x8_, 78);
    x_ADDPS(&x5_, x8_);
    x_SHUFPS(&x3_, x7_, 78);
    x8_ = XLDS(0x1f6e9e0ull, 16);
    x_ADDPS(&x3_, x7_);
    x_CMPPS(&x2_, x4_, 1);
    x0_ = x8_;
    x_SUBPS(&x11_, x15_);
    x_ANDPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x1_ = x8_;
    x_ANDNPS(&x1_, x14_);
    x_ORPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x90ull), 16);
    x_DIVPS(&x0_, x4_);
    XST((R(8)), x1_, 16);
    x1_ = x8_;
    x_ANDPS(&x0_, x2_);
    x_ANDNPS(&x2_, x14_);
    x_ORPS(&x0_, x2_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x8_;
    x_ANDPS(&x0_, x9_);
    x_ORPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    XST((R(8)+0x10ull), x1_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x8_;
    x_MULPS(&x0_, XLD((R(5)+0x50ull), 16));
    x_ANDNPS(&x1_, x0_);
    x0_ = x8_;
    x_ANDPS(&x0_, x10_);
    x_ORPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    XST((R(8)+0x20ull), x1_, 16);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 177);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x0_, XLD((R(5)+0x120ull), 16));
    x_ADDPS(&x1_, XLD((R(5)+0x130ull), 16));
    x_SUBPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ADDPS(&x0_, x6_);
    x_SUBPS(&x0_, x1_);
    x1_ = x11_;
    XST((R(8)+0x30ull), x0_, 4);
    x0_ = XLD((R(5)+0x160ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x140ull), 16));
    x_SUBPS(&x12_, x0_);
    x0_ = x14_;
    x_SUBPS(&x0_, x11_);
    x_MAXPS(&x1_, x0_);
    x0_ = x14_;
    x_CMPPS(&x1_, XLDS((R(4)+0x30ull), 16), 1);
    x_ANDPS(&x0_, x1_);
    x4_ = x1_;
    x_ANDNPS(&x4_, x11_);
    x_ORPS(&x4_, x0_);
    x0_ = x14_;
    x15_ = XLDS(0x1f6e9e0ull, 16);
    x_SUBPS(&x0_, x12_);
    x11_ = XLD((R(5)+0x170ull), 16);
    x9_ = x4_;
    x_SHUFPS(&x9_, x4_, 85);
    x1_ = x12_;
    x_MULPS(&x9_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x3_ = x14_;
    x_MAXPS(&x1_, x0_);
    x0_ = x14_;
    x_MULPS(&x13_, x11_);
    x_CMPPS(&x1_, XLDS((R(4)+0x30ull), 16), 1);
    x_ANDPS(&x0_, x1_);
    x8_ = x1_;
    x1_ = x4_;
    x_ANDNPS(&x8_, x12_);
    x_ORPS(&x8_, x0_);
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, XLD((R(5)), 16));
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x10_ = x8_;
    x_MULPS(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x7_ = x13_;
    x_MULPS(&x4_, XLD((R(5)+0x40ull), 16));
    x_SHUFPS(&x10_, x8_, 85);
    x_MULPS(&x10_, XLD((R(5)+0x10ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x7_, x13_, 78);
    x_SHUFPS(&x0_, x8_, 0);
    x_ADDPS(&x7_, x13_);
    x_MULPS(&x0_, XLD((R(5)+0x20ull), 16));
    x6_ = x4_;
    x_ADDPS(&x9_, x1_);
    x_SHUFPS(&x6_, x4_, 78);
    x1_ = x8_;
    x_ADDPS(&x6_, x4_);
    x_SHUFPS(&x1_, x8_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x30ull), 16));
    x_ADDPS(&x10_, x0_);
    x_MULPS(&x8_, XLD((R(5)+0x60ull), 16));
    x0_ = x9_;
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x10_, x1_);
    x4_ = x8_;
    x_SHUFPS(&x4_, x8_, 78);
    x2_ = x0_;
    x_ADDPS(&x4_, x8_);
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(5)+0x90ull), 16);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x5_, x1_);
    x1_ = x11_;
    x_ANDPS(&x1_, x15_);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x5_, XLDS((R(4)+0x20ull), 16));
    x_SUBPS(&x5_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x5_, x0_);
    x0_ = x15_;
    x_ANDNPS(&x0_, x14_);
    x_ORPS(&x1_, x0_);
    x0_ = x15_;
    XST((R(9)), x1_, 16);
    x_DIVPS(&x2_, x5_);
    x_CMPPS(&x3_, x5_, 1);
    x_ANDPS(&x2_, x3_);
    x_ANDNPS(&x3_, x14_);
    x_ORPS(&x2_, x3_);
    x_ANDNPS(&x0_, x2_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_ANDPS(&x9_, x15_);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_ORPS(&x0_, x9_);
    x5_ = XLD((R(5)+0x1a0ull), 16);
    x2_ = x6_;
    x9_ = XLD((R(5)+0x1b0ull), 16);
    x_ANDPS(&x10_, x15_);
    x12_ = XLD((R(5)+0x1d0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x13_ = XLD((R(5)+0x1e0ull), 16);
    XST((R(9)+0x10ull), x0_, 16);
    x_MULPS(&x1_, x11_);
    x_SHUFPS(&x2_, x6_, 177);
    x_ADDPS(&x2_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_ADDPS(&x2_, XLD((R(5)+0x190ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x15_;
    x_MULPS(&x1_, XLD((R(5)+0x50ull), 16));
    x_ANDNPS(&x0_, x1_);
    x1_ = x4_;
    x_ORPS(&x0_, x10_);
    x_SHUFPS(&x1_, x4_, 177);
    x10_ = XLD((R(5)+0x1c0ull), 16);
    x_ADDPS(&x1_, x4_);
    x4_ = XLD((R(5)+0xa0ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 177);
    x_ADDPS(&x0_, x7_);
    x_ADDPS(&x1_, XLD((R(5)+0x180ull), 16));
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x0_, x2_);
    XST((R(9)+0x30ull), x0_, 4);
    R(0) = (uint32_t)(LD16((R(6)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ac134ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19abb20; }
    goto L_19ac13a;
L_19ac13a:
    x7_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x20ull), 16);
    goto L_19ac161;
L_19ac14d:
    x7_ = XLDS((R(4)+0x60ull), 16);
    x11_ = XLDS((R(4)+0x20ull), 16);
    goto L_19ac161;
L_19ac15a:
    R(11) = (uint32_t)(LD32((R(5)+0x338ull)));
    goto L_19ac161;
L_19ac161:
    x8_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x4_ = XLDS((R(4)+0x70ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x12_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(0) = (uint32_t)(LD32((R(5)+0x350ull)));
    R(8) = LD64((R(5)+0x2c0ull));
    ST32((R(5)+0x338ull), (uint64_t)(uint32_t)R(11));
    R(11) = (uint32_t)(LD8((R(5)+0x330ull)));
    goto L_19ac199;
L_19ac199:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x350ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x1e08ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ac1a7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ab315; }
    goto L_19ac1ad;
L_19ac1ad:
    x15_ = XLDS((R(4)+0x2f0ull), 16);
    x13_ = XLDS((R(4)+0x310ull), 16);
    R(15) = LDS64((R(4)+0x390ull));
    R(14) = LDS64((R(4)+0x3d8ull));
    R(13) = LDS64((R(4)+0x3d0ull));
    R(6) = LDS64((R(4)+0x3c8ull));
    goto L_19ac1df;
L_19ac1df:
    R(11) = (R(4)+0x398ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19ac220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19ac220:
    R(0) = R(4);
    XST((R(0)+0x20ull), x3_, 4);
    XST((R(0)+0x18ull), x2_, 4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff8e8ull);
    { uint64_t a_ = R(4), b_ = 0x7d8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(15) = R(2);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x0_ = XLD((R(1)+0x23cull), 4);
    x1_ = XLD((R(1)+0x30cull), 4);
    x2_ = XLD((R(1)+0x9cull), 4);
    x4_ = XLD((R(1)+0x16cull), 4);
    x_UNPCKLPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x740ull), 4);
    XST((R(5)+0x90ull), x0_, 4);
    { uint64_t a_ = LD8((R(1)+0x96ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_UNPCKLPS(&x4_, x1_);
    x1_ = XLD((R(5)+0x90ull), 4);
    STS8((R(4)), CC_NE(&F));
    { uint64_t a_ = LD8((R(1)+0x166ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_UNPCKLPS(&x2_, x4_);
    STS8((R(4)+0x1ull), CC_NE(&F));
    x_SHUFPS(&x1_, x1_, 0);
    { uint64_t a_ = LD8((R(1)+0x236ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XST((R(5)+0x4c0ull), x2_, 16);
    STS8((R(4)+0x2ull), CC_NE(&F));
    XST((R(5)+0x440ull), x1_, 16);
    { uint64_t a_ = LD8((R(1)+0x306ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x8ull), R(2));
    STS8((R(4)+0x3ull), CC_NE(&F));
    R(0) = (uint32_t)(LD8((R(6)+0x144ull)));
    R(1) = (uint32_t)(LD8((R(1)+0x214ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(6)+0x2e4ull)), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(14) = (uint32_t)(LD8((R(6)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)(0xb0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)(0x80ull);
    ST8((R(5)+0x728ull), (uint64_t)(uint8_t)R(14));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x768ull));
    x12_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0x778ull));
    XST((R(5)+0x160ull), x12_, 16);
    x13_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0x770ull));
    XST((R(5)+0x150ull), x13_, 16);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0x780ull));
    XST((R(5)+0x390ull), x0_, 16);
    x1_ = XLD((R(0)), 16);
    R(0) = LD64((R(6)+0x2a0ull));
    XST((R(5)+0x3a0ull), x1_, 16);
    x0_ = XLD((R(0)+0x44ull), 4);
    XST((R(5)+0xe0ull), x0_, 4);
    R(0) = LD64((R(6)+0x1d0ull));
    x3_ = XLD((R(5)+0xe0ull), 4);
    x0_ = XLD((R(0)+0x44ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(0) = LD64((R(6)+0x100ull));
    x2_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    memcpy(&x2_, &x3_, 4);
    x0_ = XLD((R(0)+0x44ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    R(0) = LD64((R(6)+0x30ull));
    x4_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x4_, x4_, 0);
    x0_ = XLD((R(0)+0x44ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    R(0) = LD64((R(6)+0x298ull));
    x1_ = XLDS((R(4)+0x58ull), 4);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x2_, 36);
    x0_ = XLD((R(0)+0x44ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    R(0) = LD64((R(6)+0x1c8ull));
    x3_ = XLDS((R(4)+0x60ull), 4);
    x0_ = XLD((R(0)+0x44ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    R(0) = LD64((R(6)+0xf8ull));
    x2_ = XLDS((R(4)+0x68ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    memcpy(&x2_, &x3_, 4);
    x0_ = XLD((R(0)+0x44ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    R(0) = LD64((R(6)+0x28ull));
    x5_ = XLDS((R(4)+0x70ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    x0_ = XLD((R(0)+0x44ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(6)+0x308ull), 4);
    x1_ = XLDS((R(4)+0x78ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    memcpy(&x5_, &x1_, 4);
    x0_ = XLD((R(6)+0x238ull), 4);
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = XLD((R(6)+0x168ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLD((R(6)+0x98ull), 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    R(11) = LD64((R(6)+0x28ull));
    R(9) = LD64((R(6)+0x1c8ull));
    R(10) = LD64((R(6)+0xf8ull));
    x1_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x13_ = XLD((R(11)), 16);
    x0_ = XLD((R(9)), 16);
    R(3) = LD64((R(6)+0x298ull));
    R(8) = LD64((R(6)+0x30ull));
    R(2) = LD64((R(6)+0x100ull));
    R(1) = LD64((R(6)+0x1d0ull));
    R(0) = LD64((R(6)+0x2a0ull));
    x15_ = XLD((R(11)+0x10ull), 16);
    x8_ = XLD((R(2)), 16);
    x9_ = XLD((R(10)+0x10ull), 16);
    x7_ = XLD((R(3)+0x10ull), 16);
    x14_ = XLD((R(8)+0x10ull), 16);
    x11_ = XLD((R(2)+0x10ull), 16);
    x6_ = XLD((R(1)+0x10ull), 16);
    x10_ = XLD((R(0)+0x10ull), 16);
    x_SHUFPS(&x5_, x2_, 36);
    x2_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_MAXPS(&x5_, x4_);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    XST((R(5)+0x130ull), x13_, 16);
    x12_ = XLD((R(5)+0x130ull), 16);
    x_UNPCKLPS(&x13_, x0_);
    x_UNPCKHPS(&x12_, x0_);
    XST((R(5)+0x130ull), x12_, 16);
    x12_ = x13_;
    x_SHUFPS(&x2_, x2_, 0);
    memcpy(&x2_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 0);
    x3_ = XLD((R(9)+0x10ull), 16);
    memcpy(&x4_, &x1_, 4);
    x1_ = XLD((R(8)), 16);
    x_SHUFPS(&x4_, x2_, 36);
    x2_ = XLD((R(3)), 16);
    XST((R(5)+0x4e0ull), x5_, 16);
    x5_ = XLD((R(10)), 16);
    x0_ = x5_;
    XST((R(5)+0x180ull), x1_, 16);
    x1_ = XLD((R(1)), 16);
    x_UNPCKLPS(&x0_, x2_);
    x_UNPCKLPS(&x13_, x0_);
    XST((R(5)+0x220ull), x13_, 16);
    x13_ = XLD((R(5)+0x130ull), 16);
    x_UNPCKHPS(&x5_, x2_);
    x2_ = XLD((R(5)+0x180ull), 16);
    x_UNPCKLPS(&x13_, x5_);
    x_UNPCKHPS(&x12_, x0_);
    XST((R(5)+0x480ull), x4_, 16);
    x4_ = XLD((R(0)), 16);
    XST((R(5)+0x130ull), x13_, 16);
    XST((R(5)+0x2c0ull), x12_, 16);
    x5_ = x2_;
    x0_ = x8_;
    x_UNPCKHPS(&x2_, x1_);
    x_UNPCKLPS(&x0_, x4_);
    x_UNPCKLPS(&x5_, x1_);
    x_UNPCKHPS(&x8_, x4_);
    x1_ = x5_;
    x_UNPCKHPS(&x1_, x0_);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = x9_;
    x_UNPCKLPS(&x0_, x7_);
    XST((R(5)+0x230ull), x1_, 16);
    x1_ = x15_;
    x_SUBPS(&x12_, XLD((R(5)+0x230ull), 16));
    x_UNPCKLPS(&x1_, x3_);
    x_UNPCKLPS(&x2_, x8_);
    XST((R(5)+0x180ull), x2_, 16);
    x2_ = x1_;
    x_SUBPS(&x13_, XLD((R(5)+0x180ull), 16));
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKHPS(&x2_, x0_);
    x0_ = x11_;
    x_UNPCKLPS(&x0_, x10_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x1_ = x14_;
    XST((R(5)+0x2d0ull), x2_, 16);
    x_UNPCKLPS(&x1_, x6_);
    x2_ = x1_;
    x_UNPCKHPS(&x15_, x3_);
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x220ull), 16);
    x_SUBPS(&x0_, x5_);
    XST((R(5)+0x350ull), x2_, 16);
    XST((R(5)+0x360ull), x1_, 16);
    x_UNPCKHPS(&x9_, x7_);
    x_UNPCKHPS(&x14_, x6_);
    x_UNPCKHPS(&x11_, x10_);
    XST((R(5)+0x3c0ull), x0_, 16);
    x0_ = XLD((R(3)+0xcull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    R(0) = LD64((R(6)+0x1c8ull));
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_UNPCKLPS(&x15_, x9_);
    x_UNPCKLPS(&x14_, x11_);
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    R(0) = LD64((R(6)+0xf8ull));
    x2_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    memcpy(&x2_, &x3_, 4);
    XST((R(5)+0x240ull), x5_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    R(0) = LD64((R(6)+0x28ull));
    x4_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0x2f0ull), x15_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    R(0) = LD64((R(6)+0x2a0ull));
    x1_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    memcpy(&x4_, &x1_, 4);
    XST((R(5)+0x370ull), x14_, 16);
    x_SHUFPS(&x4_, x2_, 36);
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    R(0) = LD64((R(6)+0x1d0ull));
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    XST((R(5)+0x3b0ull), x12_, 16);
    XST((R(5)+0x3d0ull), x13_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x8ull), x0_, 4);
    R(0) = LD64((R(6)+0x100ull));
    x1_ = XLD((R(5)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x3_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    R(0) = LD64((R(6)+0x30ull));
    x_SHUFPS(&x3_, x3_, 0);
    x0_ = XLD((R(0)+0xcull), 4);
    memcpy(&x1_, &x2_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    R(0) = LD64((R(6)+0x28ull));
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    memcpy(&x3_, &x0_, 4);
    x_MULPS(&x4_, XLD((R(5)+0x160ull), 16));
    x_SHUFPS(&x3_, x1_, 36);
    x_XORPS(&x1_, x1_);
    x_MULPS(&x3_, XLD((R(5)+0x150ull), 16));
    x0_ = XLD((R(0)+0x28ull), 4);
    x2_ = XLD((R(0)+0x24ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x380ull), x3_, 16);
    x3_ = XLD((R(0)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = XLD((R(0)+0x34ull), 4);
    x2_ = XLD((R(0)+0x30ull), 4);
    XST((R(5)+0x200ull), x3_, 16);
    x3_ = XLD((R(0)+0x2cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x40ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(0)+0x3cull), 4);
    XST((R(5)+0x210ull), x3_, 16);
    x3_ = XLD((R(0)+0x38ull), 4);
    R(0) = LD64((R(6)+0xf8ull));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = XLD((R(0)+0x28ull), 4);
    x2_ = XLD((R(0)+0x24ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x190ull), x3_, 16);
    x3_ = XLD((R(0)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x34ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(0)+0x30ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x140ull), x3_, 16);
    x3_ = XLD((R(0)+0x2cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x40ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(0)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x160ull), x3_, 16);
    x3_ = XLD((R(0)+0x38ull), 4);
    R(0) = LD64((R(6)+0x1c8ull));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x1f0ull), x3_, 16);
    x0_ = XLD((R(0)+0x28ull), 4);
    x2_ = XLD((R(0)+0x24ull), 4);
    x12_ = XLD((R(0)+0x20ull), 4);
    x15_ = XLD((R(0)+0x2cull), 4);
    x3_ = XLD((R(0)+0x38ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x12_, x0_);
    x0_ = XLD((R(0)+0x34ull), 4);
    x_UNPCKLPS(&x12_, x2_);
    x2_ = XLD((R(0)+0x30ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x15_, x0_);
    x0_ = XLD((R(0)+0x40ull), 4);
    x_UNPCKLPS(&x15_, x2_);
    x2_ = XLD((R(0)+0x3cull), 4);
    R(0) = LD64((R(6)+0x298ull));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = XLD((R(0)+0x28ull), 4);
    x2_ = XLD((R(0)+0x24ull), 4);
    x9_ = XLD((R(0)+0x20ull), 4);
    x_UNPCKLPS(&x9_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x300ull), x4_, 16);
    XST((R(5)+0x150ull), x3_, 16);
    x0_ = XLD((R(0)+0x34ull), 4);
    x10_ = XLD((R(0)+0x2cull), 4);
    x13_ = XLD((R(0)+0x38ull), 4);
    x_UNPCKLPS(&x9_, x2_);
    x2_ = XLD((R(0)+0x30ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x10_, x0_);
    x0_ = XLD((R(0)+0x40ull), 4);
    x_UNPCKLPS(&x10_, x2_);
    x2_ = XLD((R(0)+0x3cull), 4);
    R(0) = LD64((R(6)+0x30ull));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x13_, x0_);
    x_UNPCKLPS(&x13_, x2_);
    x0_ = XLD((R(0)+0x28ull), 4);
    x2_ = XLD((R(0)+0x24ull), 4);
    x3_ = XLD((R(0)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x34ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(0)+0x30ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x1a0ull), x3_, 16);
    x3_ = XLD((R(0)+0x2cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x40ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(0)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x1b0ull), x3_, 16);
    x3_ = XLD((R(0)+0x38ull), 4);
    R(0) = LD64((R(6)+0x100ull));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x1c0ull), x3_, 16);
    x0_ = XLD((R(0)+0x28ull), 4);
    x2_ = XLD((R(0)+0x24ull), 4);
    x11_ = XLD((R(0)+0x20ull), 4);
    x14_ = XLD((R(0)+0x2cull), 4);
    x3_ = XLD((R(0)+0x38ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x11_, x0_);
    x0_ = XLD((R(0)+0x34ull), 4);
    x_UNPCKLPS(&x11_, x2_);
    x2_ = XLD((R(0)+0x30ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x14_, x0_);
    x0_ = XLD((R(0)+0x40ull), 4);
    x_UNPCKLPS(&x14_, x2_);
    x2_ = XLD((R(0)+0x3cull), 4);
    R(0) = LD64((R(6)+0x1d0ull));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = XLD((R(0)+0x28ull), 4);
    x2_ = XLD((R(0)+0x24ull), 4);
    x5_ = XLD((R(0)+0x20ull), 4);
    x7_ = XLD((R(0)+0x2cull), 4);
    x8_ = XLD((R(0)+0x38ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(0)+0x34ull), 4);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(0)+0x30ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x7_, x0_);
    x0_ = XLD((R(0)+0x40ull), 4);
    x_UNPCKLPS(&x7_, x2_);
    x2_ = XLD((R(0)+0x3cull), 4);
    R(0) = LD64((R(6)+0x2a0ull));
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x1e0ull), x3_, 16);
    x_UNPCKLPS(&x8_, x0_);
    x0_ = XLD((R(0)+0x28ull), 4);
    x3_ = XLD((R(0)+0x20ull), 4);
    x_UNPCKLPS(&x8_, x2_);
    x2_ = XLD((R(0)+0x24ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = XLD((R(0)+0x34ull), 4);
    x2_ = XLD((R(0)+0x30ull), 4);
    x4_ = XLD((R(0)+0x2cull), 4);
    x6_ = XLD((R(0)+0x38ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(0)+0x40ull), 4);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(0)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x6_, x0_);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(5)+0x200ull), 16);
    x0_ = x2_;
    x_UNPCKHPS(&x2_, x12_);
    x_UNPCKLPS(&x0_, x12_);
    XST((R(5)+0x1d0ull), x0_, 16);
    x12_ = XLD((R(5)+0x1d0ull), 16);
    x0_ = XLD((R(5)+0x140ull), 16);
    x1_ = x12_;
    x_UNPCKLPS(&x0_, x9_);
    x_UNPCKHPS(&x1_, x0_);
    XST((R(5)+0x270ull), x1_, 16);
    x1_ = XLD((R(5)+0x140ull), 16);
    x_UNPCKHPS(&x1_, x9_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x160ull), 16);
    XST((R(5)+0x200ull), x2_, 16);
    x2_ = XLD((R(5)+0x210ull), 16);
    x_UNPCKLPS(&x12_, x0_);
    x9_ = x2_;
    x0_ = x1_;
    x_UNPCKHPS(&x2_, x15_);
    x_UNPCKHPS(&x1_, x10_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x1f0ull), 16);
    x_UNPCKLPS(&x0_, x10_);
    XST((R(5)+0x210ull), x2_, 16);
    x2_ = XLD((R(5)+0x190ull), 16);
    x_UNPCKLPS(&x9_, x15_);
    XST((R(5)+0x1d0ull), x12_, 16);
    x12_ = x9_;
    x_UNPCKLPS(&x9_, x0_);
    x_UNPCKHPS(&x12_, x0_);
    x0_ = x1_;
    x_UNPCKHPS(&x1_, x13_);
    x_UNPCKLPS(&x0_, x13_);
    XST((R(5)+0x290ull), x9_, 16);
    x9_ = x2_;
    x_UNPCKHPS(&x2_, XLD((R(5)+0x150ull), 16));
    x_UNPCKLPS(&x9_, XLD((R(5)+0x150ull), 16));
    x_UNPCKLPS(&x2_, x1_);
    x10_ = x9_;
    x1_ = XLD((R(5)+0x1a0ull), 16);
    x_UNPCKHPS(&x10_, x0_);
    x_UNPCKLPS(&x9_, x0_);
    x0_ = x11_;
    x_UNPCKLPS(&x0_, x3_);
    XST((R(5)+0x190ull), x2_, 16);
    x2_ = x1_;
    x_UNPCKHPS(&x1_, x5_);
    x_UNPCKLPS(&x2_, x5_);
    x5_ = x2_;
    x_UNPCKHPS(&x11_, x3_);
    x_UNPCKLPS(&x2_, x0_);
    x_UNPCKLPS(&x1_, x11_);
    x_UNPCKHPS(&x5_, x0_);
    x0_ = x14_;
    XST((R(5)+0x1a0ull), x1_, 16);
    x1_ = XLD((R(5)+0x1b0ull), 16);
    XST((R(5)+0x320ull), x2_, 16);
    x2_ = x1_;
    x_UNPCKLPS(&x2_, x7_);
    x3_ = x2_;
    x_UNPCKLPS(&x0_, x4_);
    x_UNPCKHPS(&x3_, x0_);
    XST((R(5)+0x280ull), x12_, 16);
    XST((R(5)+0x2a0ull), x10_, 16);
    XST((R(5)+0x2b0ull), x9_, 16);
    XST((R(5)+0x310ull), x5_, 16);
    x_UNPCKHPS(&x1_, x7_);
    x_UNPCKLPS(&x2_, x0_);
    XST((R(5)+0x340ull), x2_, 16);
    x2_ = XLD((R(5)+0x1c0ull), 16);
    x_UNPCKHPS(&x14_, x4_);
    x_UNPCKLPS(&x1_, x14_);
    XST((R(5)+0x1b0ull), x1_, 16);
    x1_ = XLD((R(5)+0x1e0ull), 16);
    x0_ = x1_;
    XST((R(5)+0x330ull), x3_, 16);
    x_UNPCKLPS(&x0_, x6_);
    x3_ = x2_;
    x_UNPCKHPS(&x2_, x8_);
    x_UNPCKHPS(&x1_, x6_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLDS(0x1f6d9d0ull, 4);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    x7_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    XST((R(5)+0x1c0ull), x2_, 16);
    x_UNPCKLPS(&x3_, x8_);
    x4_ = x3_;
    x_SHUFPS(&x7_, x7_, 0);
    x_UNPCKHPS(&x4_, x0_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x730ull), 4);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLDS(0x1f6db18ull, 4);
    x2_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    XST((R(5)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = XLD((R(5)+0x738ull), 4);
    XST((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x4a0ull), x0_, 16);
    x0_ = XLDS(0x1f6daf4ull, 4);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x6_ = XLD((R(6)+0x48ull), 4);
    x5_ = XLD((R(6)+0x118ull), 4);
    x8_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    XST((R(5)+0x490ull), x2_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(6)+0x4cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x150ull), x3_, 16);
    x3_ = XLD((R(6)+0x1e8ull), 4);
    XST((R(5)+0x4d0ull), x0_, 16);
    x0_ = XLD((R(6)+0x50ull), 4);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = XLD((R(6)+0x120ull), 4);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(6)+0x11cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(6)+0x1f0ull), 4);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(6)+0x1ecull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(6)+0x2c0ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(6)+0x2bcull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x6_;
    XST((R(5)+0x1f0ull), x4_, 16);
    x4_ = XLD((R(6)+0x2b8ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x4_, x2_);
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKLPS(&x0_, x4_);
    x_UNPCKHPS(&x2_, x0_);
    x_SHUFPS(&x8_, x8_, 0);
    XST((R(5)+0x3f0ull), x2_, 16);
    XST((R(5)+0x5b0ull), x7_, 16);
    XST((R(5)+0x5c0ull), x8_, 16);
    x_UNPCKHPS(&x6_, x3_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLD((R(6)+0x6cull), 4);
    x2_ = XLD((R(6)+0x68ull), 4);
    x3_ = XLD((R(6)+0x204ull), 4);
    R(7) = LD64((R(5)+0x748ull));
    x_UNPCKHPS(&x5_, x4_);
    x4_ = XLD((R(6)+0x2d4ull), 4);
    x_UNPCKLPS(&x6_, x5_);
    x5_ = XLD((R(6)+0x134ull), 4);
    XST((R(5)+0x400ull), x6_, 16);
    x6_ = XLD((R(6)+0x64ull), 4);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = XLD((R(6)+0x13cull), 4);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(6)+0x20cull), 4);
    XST((R(5)+0x3e0ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(6)+0x138ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(6)+0x208ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(6)+0x2dcull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(6)+0x2d8ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x6_;
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x4_, x2_);
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKLPS(&x0_, x4_);
    x_UNPCKHPS(&x6_, x3_);
    x_UNPCKHPS(&x5_, x4_);
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKLPS(&x6_, x5_);
    XST((R(5)+0x420ull), x2_, 16);
    XST((R(5)+0x410ull), x1_, 16);
    XST((R(5)+0x430ull), x6_, 16);
    R(0) = (uint32_t)(LD32((R(6)+0x32cull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LD32((R(6)+0x25cull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LD32((R(6)+0xbcull)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(12));
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(6)+0x18cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(5)+0x758ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (R(15)+R(1));
    ST32((R(5)+0xd0ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x38ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ae5e0; }
    goto L_19acead;
L_19acead:
    R(15) = (uint32_t)(LD32((R(5)+0x750ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x14_ = XLD((R(5)+0x240ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0x730ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xdull, r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0x738ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST32((R(5)+0x50ull), (uint64_t)(uint32_t)R(0));
    goto L_19acef0;
L_19acef0:
    R(1) = (uint32_t)(LD32((R(6)+0xbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)(LD32((R(6)+0x18cull)));
    R(8) = (uint32_t)(LD32((R(6)+0x25cull)));
    ST8((R(5)+0x778ull), CC_AE(&F));
    R(9) = (uint32_t)(LD32((R(6)+0x32cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0x68ull), (uint64_t)(uint32_t)R(1));
    ST8((R(5)+0x768ull), CC_AE(&F));
    ST32((R(5)+0x6cull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0x70ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0x78ull), (uint64_t)(uint32_t)R(9));
    ST8((R(5)+0x758ull), CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST8((R(5)+0x740ull), CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19acf51; }
    goto L_19acf42;
L_19acf42:
    R(10) = (uint32_t)(LD32((R(6)+0xb8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(10));
    goto L_19acf51;
L_19acf51:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19acf64; }
    goto L_19acf55;
L_19acf55:
    R(11) = (uint32_t)(LD32((R(6)+0x188ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(11));
    goto L_19acf64;
L_19acf64:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19acf78; }
    goto L_19acf69;
L_19acf69:
    R(12) = (uint32_t)(LD32((R(6)+0x258ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(12));
    goto L_19acf78;
L_19acf78:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19acf8c; }
    goto L_19acf7d;
L_19acf7d:
    R(13) = (uint32_t)(LD32((R(6)+0x328ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(13));
    goto L_19acf8c;
L_19acf8c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19acf95; }
    goto L_19acf90;
L_19acf90:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19acfa0;
L_19acf95:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(14) = (uint32_t)(LD32((R(7)+R(0)*4+0x1c80ull)));
    goto L_19acfa0;
L_19acfa0:
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19acfae; }
    goto L_19acfa9;
L_19acfa9:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19acfb9;
L_19acfae:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(11) = (uint32_t)(LD32((R(7)+R(0)*4+0x1c80ull)));
    goto L_19acfb9;
L_19acfb9:
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19acfc8; }
    goto L_19acfc3;
L_19acfc3:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19acfd3;
L_19acfc8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(10) = (uint32_t)(LD32((R(7)+R(0)*4+0x1c80ull)));
    goto L_19acfd3;
L_19acfd3:
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19acfe1; }
    goto L_19acfdd;
L_19acfdd:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19acfeb;
L_19acfe1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (uint32_t)(LD32((R(7)+R(0)*4+0x1c80ull)));
    goto L_19acfeb;
L_19acfeb:
    R(6) = LD64((R(6)+0x88ull));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(13) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(13) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0x44ull), (uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_B(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(15) = (uint32_t)R(15); }
    R(1) = (uint32_t)(LD32((R(7)+R(0)*4+0x1d00ull)));
    R(0) = (uint32_t)(LDS32((R(4)+0x24ull)));
    ST32((R(5)+0x770ull), (uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(LD32((R(7)+R(0)*4+0x1d00ull)));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    ST32((R(5)+0x780ull), (uint64_t)(uint32_t)R(2));
    R(14) = (uint32_t)(LD16((R(1)+R(7))));
    R(8) = (uint32_t)(LD32((R(7)+R(0)*4+0x1d00ull)));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(9) = (uint32_t)(LD32((R(7)+R(0)*4+0x1d00ull)));
    R(0) = LD64((R(5)+0x720ull));
    R(2) = LD64((R(5)+0x748ull));
    ST32((R(5)+0x60ull), (uint64_t)(uint32_t)R(8));
    R(7) = (uint32_t)(LD16((R(1)+R(7))));
    R(10) = LD64((R(0)+0x228ull));
    R(3) = LD64((R(0)+0x158ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    ST32((R(5)+0x64ull), (uint64_t)(uint32_t)R(9));
    R(8) = R(0);
    R(8) = LD64((R(0)+0x2f8ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(11) = (uint32_t)(LD16((R(1)+R(2))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(9) = (uint32_t)(LD16((R(1)+R(2))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    x0_ = XLD((R(9)+R(8)+0x3cull), 4);
    XST((R(5)), x0_, 4);
    x0_ = XLD((R(11)+R(10)+0x3cull), 4);
    x3_ = XLD((R(5)), 4);
    XST((R(5)+0x48ull), x0_, 4);
    x0_ = XLD((R(7)+R(3)+0x3cull), 4);
    x2_ = XLD((R(5)+0x48ull), 4);
    XST((R(5)+0x10ull), x0_, 4);
    x0_ = XLD((R(14)+R(6)+0x3cull), 4);
    x15_ = XLD((R(5)+0x10ull), 4);
    XST((R(5)+0x18ull), x0_, 4);
    x1_ = XLD((R(5)+0x18ull), 4);
    x0_ = XLD((R(9)+R(8)+0x2cull), 4);
    x_SHUFPS(&x15_, x15_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    memcpy(&x15_, &x1_, 4);
    memcpy(&x2_, &x3_, 4);
    XST((R(5)+0x20ull), x0_, 4);
    x_SHUFPS(&x15_, x2_, 36);
    XST((R(5)+0x4f0ull), x15_, 16);
    x0_ = XLD((R(11)+R(10)+0x2cull), 4);
    x3_ = XLD((R(5)+0x20ull), 4);
    R(2) = LDS64((R(4)+0x8ull));
    XST((R(5)+0x28ull), x0_, 4);
    R(1) = R(2);
    x0_ = XLD((R(7)+R(3)+0x2cull), 4);
    x2_ = XLD((R(5)+0x28ull), 4);
    XST((R(5)+0x30ull), x0_, 4);
    x0_ = XLD((R(14)+R(6)+0x2cull), 4);
    x4_ = XLD((R(5)+0x30ull), 4);
    XST((R(5)+0x38ull), x0_, 4);
    x1_ = XLD((R(5)+0x38ull), 4);
    R(0) = LDS64((R(4)+0x38ull));
    x5_ = XLD((R(5)+0x380ull), 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(2)+0x2ull), (uint64_t)(uint16_t)R(0));
    R(1) = LDS64((R(4)+0x38ull));
    x0_ = XLD((R(5)+0x390ull), 16);
    { uint64_t a_ = LDS64((R(4)+0x8ull)), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x8ull), r_);
    }
    x_SHUFPS(&x4_, x4_, 0);
    memcpy(&x4_, &x1_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x1_ = XLD((R(5)+0x3a0ull), 16);
    { uint64_t a_ = R(0), b_ = 0x6ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LDS64((R(4)+0x38ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x38ull), r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x10ull)));
    ST8((R(2)+0x4ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x14ull)));
    ST8((R(2)+0x5ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x18ull)));
    ST8((R(2)+0x6ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x4ull)));
    ST8((R(2)+0x7ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x1ull), (uint64_t)(uint8_t)R(12));
    x_SHUFPS(&x2_, x2_, 0);
    memcpy(&x2_, &x3_, 4);
    x3_ = XLD((R(5)+0x300ull), 16);
    XST((R(2)+0x50ull), x3_, 16);
    XST((R(2)+0x60ull), x5_, 16);
    XST((R(2)+0x70ull), x0_, 16);
    XST((R(2)+0x80ull), x1_, 16);
    XST((R(2)+0x10ull), x15_, 16);
    R(0) = (uint32_t)(LDS8((R(4))));
    ST8((R(2)+0x8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x1ull)));
    ST8((R(2)+0x9ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x2ull)));
    ST8((R(2)+0xaull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x3ull)));
    ST8((R(2)+0xbull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0x730ull)));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0x720ull));
    x_SHUFPS(&x4_, x2_, 36);
    R(0) = LD64((R(0)+0x80ull));
    ST64((R(2)+0x90ull), R(0));
    R(0) = LD64((R(5)+0x720ull));
    R(0) = LD64((R(0)+0x150ull));
    ST64((R(2)+0x98ull), R(0));
    R(0) = LD64((R(5)+0x720ull));
    R(0) = LD64((R(0)+0x220ull));
    ST64((R(2)+0xa0ull), R(0));
    R(0) = LD64((R(5)+0x720ull));
    R(0) = LD64((R(0)+0x2f0ull));
    ST64((R(2)+0xa8ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x40ull)));
    XST((R(1)+0x20ull), x3_, 16);
    XST((R(1)+0x30ull), x5_, 16);
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST8((R(1)+0x7ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x44ull)));
    ST8((R(1)+0x8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    ST8((R(1)+0x9ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x10ull)));
    ST8((R(1)+0xaull), (uint64_t)(uint8_t)R(13));
    ST8((R(1)+0x1ull), (uint64_t)(uint8_t)R(12));
    ST8((R(1)+0x3ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x14ull)));
    x6_ = XLD((R(5)+0x3d0ull), 16);
    x_XORPS(&x10_, x10_);
    ST8((R(1)+0x4ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x18ull)));
    ST8((R(1)+0x5ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x4ull)));
    ST8((R(1)+0x6ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0x738ull)));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x50ull)));
    XST((R(1)+0x10ull), x4_, 16);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    ST8((R(1)+0x2ull), (uint64_t)(uint8_t)R(15));
    x1_ = XLD((R(9)+R(8)), 16);
    x12_ = XLD((R(14)+R(6)), 16);
    x2_ = XLD((R(7)+R(3)), 16);
    x11_ = x12_;
    x_UNPCKLPS(&x11_, XLD((R(11)+R(10)), 16));
    x0_ = x2_;
    x_UNPCKHPS(&x12_, XLD((R(11)+R(10)), 16));
    x13_ = x11_;
    x_UNPCKLPS(&x0_, x1_);
    x_UNPCKHPS(&x13_, x0_);
    x_UNPCKHPS(&x2_, x1_);
    x4_ = x13_;
    x_MULPS(&x4_, XLD((R(5)+0x2c0ull), 16));
    x_UNPCKLPS(&x11_, x0_);
    x_UNPCKLPS(&x12_, x2_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x2_ = x13_;
    x_MULPS(&x2_, x13_);
    x1_ = x12_;
    x_MULPS(&x1_, x12_);
    x9_ = x11_;
    XST((R(2)+0x20ull), x11_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(2)+0x30ull), x13_, 16);
    x0_ = x11_;
    XST((R(5)+0x250ull), x13_, 16);
    x_MULPS(&x0_, XLD((R(5)+0x220ull), 16));
    XST((R(5)+0x260ull), x11_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x140ull), x12_, 16);
    x1_ = x12_;
    XST((R(2)+0x40ull), x12_, 16);
    x_MULPS(&x1_, XLD((R(5)+0x130ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x4_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, XLD((R(5)+0x180ull), 16));
    XST((R(5)+0x460ull), x4_, 16);
    x4_ = x13_;
    x_MULPS(&x4_, XLD((R(5)+0x230ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x3_);
    x3_ = XLD((R(5)+0x3c0ull), 16);
    x_MULPS(&x2_, x5_);
    XST((R(5)+0x450ull), x0_, 16);
    x_ADDPS(&x4_, x1_);
    x0_ = x10_;
    x1_ = x12_;
    x_SUBPS(&x0_, x11_);
    x_MULPS(&x1_, x6_);
    XST((R(5)+0x160ull), x2_, 16);
    x2_ = x13_;
    x_MULPS(&x2_, XLD((R(5)+0x3b0ull), 16));
    x_MAXPS(&x9_, x0_);
    x0_ = x11_;
    XST((R(5)+0x470ull), x4_, 16);
    x_MULPS(&x0_, x3_);
    x_CMPPS(&x9_, x8_, 1);
    x_ADDPS(&x2_, x0_);
    x0_ = x11_;
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x3_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x2_);
    x1_ = x3_;
    R(1) = (uint32_t)(LD8((R(5)+0x740ull)));
    x5_ = XLD((R(5)+0x3b0ull), 16);
    x4_ = x7_;
    x_MULPS(&x1_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0x58ull), 0x3f800000ull);
    x_SUBPS(&x5_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x6_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x13_);
    x_ADDPS(&x2_, x1_);
    x1_ = x10_;
    x_SUBPS(&x1_, x12_);
    x_CMPPS(&x4_, x2_, 1);
    x_ANDPS(&x1_, x9_);
    x8_ = x4_;
    x7_ = x4_;
    x2_ = x9_;
    x_ANDNPS(&x2_, x0_);
    x0_ = x4_;
    x_ANDPS(&x0_, x3_);
    x_ANDNPS(&x8_, x2_);
    x_ORPS(&x8_, x0_);
    x3_ = x4_;
    x0_ = x9_;
    x_ANDNPS(&x0_, x11_);
    x_ORPS(&x1_, x0_);
    x0_ = x4_;
    x_ANDPS(&x0_, x5_);
    x_ANDNPS(&x7_, x1_);
    x_ORPS(&x7_, x0_);
    x1_ = x8_;
    x_MULPS(&x1_, x8_);
    x0_ = x13_;
    x_ANDPS(&x0_, x9_);
    x_ANDPS(&x4_, x6_);
    x_ANDNPS(&x3_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x_ORPS(&x3_, x4_);
    x2_ = x3_;
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x58ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SQRTPS(&x0_, x2_);
    x2_ = x12_;
    x_DIVPS(&x1_, x0_);
    x0_ = x12_;
    x_MULPS(&x7_, x1_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x8_, x1_);
    x1_ = x13_;
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x8_);
    XST((R(5)+0x5d0ull), x8_, 16);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x5f0ull), x7_, 16);
    x0_ = x11_;
    XST((R(5)+0x610ull), x3_, 16);
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x5e0ull), x1_, 16);
    x1_ = x13_;
    x_MULPS(&x1_, x8_);
    x_SUBPS(&x2_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x7_);
    XST((R(5)+0x600ull), x2_, 16);
    x_SUBPS(&x0_, x1_);
    XST((R(5)+0x620ull), x0_, 16);
    R(0) = (uint32_t)(LD8((R(5)+0x758ull)));
    R(7) = LD64((R(5)+0x748ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(5)+0x768ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(LD32((R(5)+0x770ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(5)+0x778ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST64((R(5)+0xe8ull), R(7));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ad5e4; }
    goto L_19ad5be;
L_19ad5be:
    goto L_19ad5c0;
L_19ad5c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(7)+0x5ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ad5dd; }
    goto L_19ad5ce;
L_19ad5ce:
    R(11) = (uint32_t)(LD16((R(1)+R(7)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ad5dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ad5c0; }
    goto L_19ad5dd;
L_19ad5dd:
    ST32((R(5)+0x770ull), (uint64_t)(uint32_t)R(11));
    goto L_19ad5e4;
L_19ad5e4:
    R(10) = (uint32_t)(LD32((R(5)+0x780ull)));
    ST64((R(5)+0xf8ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ad624; }
    goto L_19ad5fb;
L_19ad5fb:
    goto L_19ad600;
L_19ad600:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(7)+0x5ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ad61d; }
    goto L_19ad60e;
L_19ad60e:
    R(10) = (uint32_t)(LD16((R(1)+R(7)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ad61bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ad600; }
    goto L_19ad61d;
L_19ad61d:
    ST32((R(5)+0x780ull), (uint64_t)(uint32_t)R(10));
    goto L_19ad624;
L_19ad624:
    R(12) = (uint32_t)(LD32((R(5)+0x60ull)));
    ST64((R(5)+0x108ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ad65d; }
    goto L_19ad638;
L_19ad638:
    goto L_19ad640;
L_19ad640:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(7)+0x5ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ad65d; }
    goto L_19ad64e;
L_19ad64e:
    R(12) = (uint32_t)(LD16((R(1)+R(7)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ad65bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ad640; }
    goto L_19ad65d;
L_19ad65d:
    R(13) = (uint32_t)(LD32((R(5)+0x64ull)));
    ST64((R(5)+0x118ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ad68e; }
    goto L_19ad671;
L_19ad671:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(7)+0x5ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ad68e; }
    goto L_19ad67f;
L_19ad67f:
    R(13) = (uint32_t)(LD16((R(1)+R(7)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ad68cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ad671; }
    goto L_19ad68e;
L_19ad68e:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x758ull), (uint64_t)(uint32_t)R(3));
    R(14) = (uint32_t)((R(3)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ad6d0; }
    goto L_19ad6a6;
L_19ad6a6:
    goto L_19ad6b0;
L_19ad6b0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ad6d0; }
    goto L_19ad6c0;
L_19ad6c0:
    R(1) = (uint32_t)(LD16((R(2)+R(7)+0x2ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ad6ceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ad6b0; }
    goto L_19ad6d0;
L_19ad6d0:
    ST32((R(5)+0xf0ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(0x1ull);
    ST32((R(5)+0x740ull), (uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST32((R(5)+0xf4ull), (uint64_t)(uint32_t)R(14));
    ST32((R(5)+0x768ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ad72a; }
    goto L_19ad6fc;
L_19ad6fc:
    goto L_19ad700;
L_19ad700:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ad723; }
    goto L_19ad711;
L_19ad711:
    R(9) = (uint32_t)(LD16((R(2)+R(7)+0x2ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ad721ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ad700; }
    goto L_19ad723;
L_19ad723:
    ST32((R(5)+0x740ull), (uint64_t)(uint32_t)R(8));
    goto L_19ad72a;
L_19ad72a:
    ST32((R(5)+0x104ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(5)+0x100ull), (uint64_t)(uint32_t)R(9));
    R(15) = (uint32_t)(0x1ull);
    ST32((R(5)+0x778ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ad773; }
    goto L_19ad750;
L_19ad750:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ad773; }
    goto L_19ad761;
L_19ad761:
    R(8) = (uint32_t)(LD16((R(2)+R(7)+0x2ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ad771ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ad750; }
    goto L_19ad773;
L_19ad773:
    ST32((R(5)+0x110ull), (uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(5)+0x114ull), (uint64_t)(uint32_t)R(15));
    R(6) = (uint32_t)(0x1ull);
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ad7be; }
    goto L_19ad796;
L_19ad796:
    goto L_19ad7a0;
L_19ad7a0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD8((R(3)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ad7be; }
    goto L_19ad7af;
L_19ad7af:
    R(2) = (uint32_t)(LD16((R(3)+R(7)+0x2ull)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ad7bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ad7a0; }
    goto L_19ad7be;
L_19ad7be:
    R(0) = LDS64((R(4)+0x8ull));
    R(3) = (uint32_t)(LDS32((R(4)+0x1cull)));
    STS64((R(4)+0x8ull), R(0));
    ST32((R(5)+0x120ull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0x124ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0x68ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19ad7fa; }
    goto L_19ad7dd;
L_19ad7dd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ad7fa; }
    goto L_19ad7e5;
L_19ad7e5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19ad7fa; }
    goto L_19ad7f5;
L_19ad7f5:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19ad800;
L_19ad7fa:
    R(14) = (uint32_t)(0x1ull);
    goto L_19ad800;
L_19ad800:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0x6cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19ad827; }
    goto L_19ad805;
L_19ad805:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ad827; }
    goto L_19ad80e;
L_19ad80e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x5ull)));
    { uint64_t a_ = LD32((R(5)+0x740ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19ad827; }
    goto L_19ad822;
L_19ad822:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19ad82d;
L_19ad827:
    R(9) = (uint32_t)(0x2ull);
    goto L_19ad82d;
L_19ad82d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0x70ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19ad851; }
    goto L_19ad832;
L_19ad832:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ad851; }
    goto L_19ad83b;
L_19ad83b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19ad851; }
    goto L_19ad84c;
L_19ad84c:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19ad857;
L_19ad851:
    R(8) = (uint32_t)(0x4ull);
    goto L_19ad857;
L_19ad857:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0x78ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19ad877; }
    goto L_19ad85c;
L_19ad85c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ad877; }
    goto L_19ad864;
L_19ad864:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19ad877; }
    goto L_19ad873;
L_19ad873:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19ad87c;
L_19ad877:
    R(0) = (uint32_t)(0x8ull);
    goto L_19ad87c;
L_19ad87c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(4)+0x30ull)), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ae59d; }
    goto L_19ad893;
L_19ad893:
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    x_XORPS(&x8_, x8_);
    x0_ = x8_;
    ST64((R(5)+0x78ull), R(1));
    x_CMPPS(&x0_, x15_, 1);
    XST((R(5)+0x4b0ull), x0_, 16);
    goto L_19ad8b0;
L_19ad8b0:
    ST32((R(5)+0x740ull), (uint64_t)(uint32_t)R(14));
    R(0) = LDS64((R(4)+0x8ull));
    R(2) = LD64((R(5)+0x720ull));
    R(6) = R(0);
    x14_ = XLD((R(5)+0x440ull), 16);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x8ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(11) = LD64((R(2)+0x88ull));
    R(9) = LD64((R(2)+0x158ull));
    R(2) = LD64((R(2)+0x228ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(3) = (uint32_t)(LD16((R(1)+R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0x758ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(10) = (uint32_t)(LD16((R(1)+R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(5)+0x768ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x7_ = XLD((R(3)+R(11)+0x10ull), 16);
    x13_ = XLD((R(3)+R(11)+0x20ull), 16);
    x5_ = x7_;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x9_ = x13_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)(LD16((R(1)+R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(5)+0x778ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x2_ = XLD((R(10)+R(9)+0x10ull), 16);
    x0_ = x2_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_UNPCKLPS(&x5_, XLD((R(8)+R(2)+0x10ull), 16));
    x_UNPCKHPS(&x7_, XLD((R(8)+R(2)+0x10ull), 16));
    x6_ = x5_;
    x_UNPCKLPS(&x9_, XLD((R(8)+R(2)+0x20ull), 16));
    x15_ = x9_;
    x_UNPCKHPS(&x13_, XLD((R(8)+R(2)+0x20ull), 16));
    R(0) = LD64((R(5)+0x720ull));
    R(0) = LD64((R(0)+0x2f8ull));
    R(1) = (uint32_t)(LD16((R(1)+R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_UNPCKLPS(&x0_, XLD((R(1)+R(0)+0x10ull), 16));
    x_UNPCKHPS(&x2_, XLD((R(1)+R(0)+0x10ull), 16));
    x1_ = XLD((R(1)+R(0)+0x20ull), 16);
    x_UNPCKHPS(&x6_, x0_);
    x_UNPCKLPS(&x5_, x0_);
    x3_ = x6_;
    x_SUBPS(&x3_, XLD((R(5)+0x3f0ull), 16));
    x_SUBPS(&x6_, XLD((R(5)+0x420ull), 16));
    x_UNPCKLPS(&x7_, x2_);
    x2_ = XLD((R(10)+R(9)+0x20ull), 16);
    x4_ = x7_;
    x_SUBPS(&x4_, XLD((R(5)+0x400ull), 16));
    x_SUBPS(&x7_, XLD((R(5)+0x430ull), 16));
    x0_ = x2_;
    x_UNPCKHPS(&x2_, x1_);
    x_UNPCKLPS(&x0_, x1_);
    x_UNPCKHPS(&x15_, x0_);
    x_UNPCKLPS(&x9_, x0_);
    x0_ = x8_;
    x_UNPCKLPS(&x13_, x2_);
    x2_ = x5_;
    x_SUBPS(&x2_, XLD((R(5)+0x3e0ull), 16));
    x_SUBPS(&x5_, XLD((R(5)+0x410ull), 16));
    XST((R(5)+0x550ull), x15_, 16);
    XST((R(5)+0x560ull), x9_, 16);
    XST((R(5)+0x570ull), x13_, 16);
    x_SUBPS(&x0_, x2_);
    x1_ = x2_;
    x_MAXPS(&x1_, x0_);
    x0_ = x8_;
    x_CMPPS(&x1_, x14_, 1);
    x10_ = x1_;
    x_SUBPS(&x0_, x3_);
    x_ANDPS(&x1_, x8_);
    x_ANDNPS(&x10_, x2_);
    x_ORPS(&x10_, x1_);
    x1_ = x3_;
    XST((R(5)+0x580ull), x10_, 16);
    x_MAXPS(&x1_, x0_);
    x_CMPPS(&x1_, x14_, 1);
    x11_ = x1_;
    x0_ = x8_;
    x_SUBPS(&x0_, x4_);
    x_ANDPS(&x1_, x8_);
    x_ANDNPS(&x11_, x3_);
    x_ORPS(&x11_, x1_);
    x1_ = x4_;
    XST((R(5)+0x590ull), x11_, 16);
    x_MAXPS(&x1_, x0_);
    x0_ = x8_;
    x_CMPPS(&x1_, x14_, 1);
    x_SUBPS(&x0_, x5_);
    x12_ = x1_;
    x_ANDNPS(&x1_, x4_);
    x_ANDPS(&x12_, x8_);
    x_ORPS(&x12_, x1_);
    x1_ = x5_;
    XST((R(5)+0x5a0ull), x12_, 16);
    x_MAXPS(&x1_, x0_);
    x0_ = x8_;
    x_CMPPS(&x1_, x14_, 1);
    x_SUBPS(&x0_, x6_);
    x4_ = x1_;
    x_ANDNPS(&x1_, x5_);
    x_ANDPS(&x4_, x8_);
    x_ORPS(&x4_, x1_);
    x1_ = x6_;
    XST((R(5)+0x540ull), x4_, 16);
    x_MAXPS(&x1_, x0_);
    x0_ = x8_;
    x_SUBPS(&x0_, x7_);
    x_CMPPS(&x1_, x14_, 1);
    x5_ = x1_;
    x_ANDNPS(&x1_, x6_);
    x_ANDPS(&x5_, x8_);
    x_ORPS(&x5_, x1_);
    x1_ = x7_;
    x_MAXPS(&x1_, x0_);
    XST((R(5)+0x530ull), x5_, 16);
    x_CMPPS(&x1_, x14_, 1);
    x0_ = x1_;
    x_ANDNPS(&x1_, x7_);
    x_ANDPS(&x0_, x8_);
    XST((R(5)+0x170ull), x0_, 16);
    x7_ = x0_;
    x0_ = XLD((R(1)+R(0)+0xcull), 4);
    x_ORPS(&x7_, x1_);
    XST((R(5)+0x80ull), x0_, 4);
    x0_ = XLD((R(8)+R(2)+0xcull), 4);
    x3_ = XLD((R(5)+0x80ull), 4);
    XST((R(5)+0x88ull), x0_, 4);
    x0_ = XLD((R(10)+R(9)+0xcull), 4);
    x2_ = XLD((R(5)+0x88ull), 4);
    XST((R(5)+0xd8ull), x0_, 4);
    x0_ = XLD((R(3)+R(11)+0xcull), 4);
    x14_ = XLD((R(5)+0xd8ull), 4);
    XST((R(5)+0x98ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x1cull), 4);
    x1_ = XLD((R(5)+0x98ull), 4);
    XST((R(5)+0xa0ull), x0_, 4);
    x0_ = XLD((R(8)+R(2)+0x1cull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    memcpy(&x2_, &x3_, 4);
    XST((R(5)+0xa8ull), x0_, 4);
    x0_ = XLD((R(10)+R(9)+0x1cull), 4);
    x3_ = XLD((R(5)+0xa0ull), 4);
    x_SHUFPS(&x14_, x14_, 0);
    memcpy(&x14_, &x1_, 4);
    XST((R(5)+0xb0ull), x0_, 4);
    x0_ = XLD((R(3)+R(11)+0x1cull), 4);
    x6_ = XLD((R(5)+0xb0ull), 4);
    x_SHUFPS(&x14_, x2_, 36);
    x2_ = XLD((R(5)+0xa8ull), 4);
    XST((R(5)+0xb8ull), x0_, 4);
    x1_ = XLD((R(5)+0xb8ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    memcpy(&x2_, &x3_, 4);
    memcpy(&x6_, &x1_, 4);
    XST((R(5)+0x170ull), x7_, 16);
    x3_ = XLD((R(5)+0x140ull), 16);
    R(9) = (uint32_t)(LD8((R(5)+0x728ull)));
    x_SHUFPS(&x6_, x2_, 36);
    x2_ = XLD((R(5)+0x140ull), 16);
    x_MULPS(&x2_, x13_);
    x13_ = XLD((R(5)+0x250ull), 16);
    XST((R(5)+0x520ull), x6_, 16);
    x0_ = x13_;
    x6_ = XLD((R(5)+0x260ull), 16);
    x_MULPS(&x0_, x15_);
    x1_ = x6_;
    x15_ = XLD((R(5)+0x270ull), 16);
    x_MULPS(&x1_, x9_);
    x9_ = x6_;
    x_MULPS(&x9_, x12_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x3_, x11_);
    x0_ = x13_;
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x200ull), 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x140ull), 16);
    x_MULPS(&x0_, x10_);
    XST((R(5)+0x500ull), x2_, 16);
    x2_ = x13_;
    x13_ = XLD((R(5)+0x2a0ull), 16);
    x_MULPS(&x2_, x10_);
    x_SUBPS(&x9_, x0_);
    x0_ = x6_;
    x6_ = XLD((R(5)+0x280ull), 16);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x13_, x9_);
    x_MULPS(&x15_, x9_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1d0ull), 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x6_, x9_);
    x_MULPS(&x9_, XLD((R(5)+0x2d0ull), 16));
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x15_, x0_);
    x0_ = XLD((R(5)+0x290ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x15_, x1_);
    x1_ = XLD((R(5)+0x210ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x2b0ull), 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, XLD((R(5)+0x2e0ull), 16));
    x_ADDPS(&x6_, x1_);
    x1_ = XLD((R(5)+0x190ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x13_, x0_);
    x_MULPS(&x2_, XLD((R(5)+0x2f0ull), 16));
    x_ADDPS(&x9_, x3_);
    x0_ = x15_;
    XST((R(5)+0x510ull), x6_, 16);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x13_, x1_);
    x_ADDPS(&x9_, x2_);
    XST((R(5)+0x1e0ull), x13_, 16);
    x13_ = x6_;
    x1_ = XLD((R(5)+0x1e0ull), 16);
    x_MULPS(&x13_, x6_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x9_, XLD((R(5)+0x460ull), 16));
    x_ADDPS(&x13_, x0_);
    x_ADDPS(&x13_, x1_);
    x_ADDPS(&x13_, XLD((R(5)+0x450ull), 16));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ade7d; }
    goto L_19add59;
L_19add59:
    x6_ = XLD((R(5)+0x250ull), 16);
    x8_ = XLD((R(5)+0x260ull), 16);
    x0_ = x6_;
    x_MULPS(&x8_, XLD((R(5)+0x170ull), 16));
    x1_ = XLD((R(5)+0x1a0ull), 16);
    x3_ = XLD((R(5)+0x1f0ull), 16);
    x_MULPS(&x0_, x7_);
    x7_ = XLD((R(5)+0x140ull), 16);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x140ull), 16);
    x_MULPS(&x0_, x4_);
    x4_ = XLD((R(5)+0x330ull), 16);
    x_SUBPS(&x8_, x0_);
    x0_ = XLD((R(5)+0x260ull), 16);
    x_MULPS(&x0_, x5_);
    x5_ = XLD((R(5)+0x310ull), 16);
    x_MULPS(&x5_, x8_);
    x_SUBPS(&x6_, x0_);
    x_MULPS(&x4_, x8_);
    x0_ = XLD((R(5)+0x320ull), 16);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x8_, XLD((R(5)+0x350ull), 16));
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x340ull), 16);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x5_, x1_);
    x1_ = XLD((R(5)+0x1b0ull), 16);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x150ull), 16);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x7_, XLD((R(5)+0x360ull), 16));
    x_ADDPS(&x4_, x1_);
    XST((R(6)+0x80ull), x5_, 16);
    x1_ = XLD((R(5)+0x1c0ull), 16);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x6_);
    x0_ = x5_;
    x_MULPS(&x6_, XLD((R(5)+0x370ull), 16));
    x_ADDPS(&x8_, x7_);
    x7_ = XLD((R(5)+0x170ull), 16);
    x2_ = x4_;
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x8_, x6_);
    x_MULPS(&x0_, x5_);
    XST((R(6)+0x90ull), x4_, 16);
    x1_ = x3_;
    XST((R(6)+0xa0ull), x3_, 16);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x8_, XLD((R(5)+0x470ull), 16));
    x_ADDPS(&x2_, x0_);
    x_SUBPS(&x9_, x8_);
    x_XORPS(&x8_, x8_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLD((R(5)+0x160ull), 16));
    x_ADDPS(&x13_, x2_);
    goto L_19ade7d;
L_19ade7d:
    x_SUBPS(&x14_, XLD((R(5)+0x480ull), 16));
    x5_ = XLD((R(5)+0x490ull), 16);
    x0_ = x8_;
    x1_ = XLD((R(5)+0x4e0ull), 16);
    x4_ = x8_;
    R(0) = (uint32_t)(LD32((R(5)+0x750ull)));
    x_SUBPS(&x4_, x9_);
    ST32((R(5)+0xc0ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0xc0ull), 4);
    x2_ = x14_;
    XST((R(6)), x15_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x5_, x14_);
    x_CMPPS(&x2_, XLD((R(5)+0x4c0ull), 16), 2);
    x_CMPPS(&x0_, x13_, 1);
    x_DIVPS(&x6_, x13_);
    x_CMPPS(&x5_, x4_, 1);
    x_ANDPS(&x6_, x0_);
    x_ANDNPS(&x0_, x8_);
    x_ORPS(&x6_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, XLD((R(5)+0x4a0ull), 16), 1);
    x_ANDPS(&x0_, XLD((R(5)+0x4b0ull), 16));
    x_ANDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x4d0ull), 16);
    x_MULPS(&x0_, x14_);
    x_ANDPS(&x2_, x5_);
    x3_ = x2_;
    x_ANDPS(&x2_, x8_);
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x4f0ull), 16);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x1_, x6_);
    x_ANDPS(&x0_, x5_);
    x_ANDNPS(&x5_, x8_);
    x_ORPS(&x0_, x5_);
    x_ANDNPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x510ull), 16);
    XST((R(6)+0x10ull), x1_, 16);
    x_ORPS(&x3_, x2_);
    x2_ = XLD((R(5)+0x1e0ull), 16);
    x1_ = XLD((R(5)+0x520ull), 16);
    XST((R(6)+0x20ull), x2_, 16);
    XST((R(6)+0x40ull), x6_, 16);
    XST((R(6)+0x30ull), x8_, 16);
    XST((R(6)+0x60ull), x3_, 16);
    x_ADDPS(&x0_, XLD((R(5)+0x500ull), 16));
    x_SUBPS(&x0_, x9_);
    XST((R(6)+0x50ull), x0_, 16);
    XST((R(6)+0x70ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ae2da; }
    goto L_19adf76;
L_19adf76:
    R(7) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(8) = (uint32_t)(0x90ull);
    R(1) = (uint32_t)(0xc0ull);
    if (CC_NE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_19adf90;
L_19adf90:
    x1_ = XLD((R(5)+0x200ull), 16);
    R(1) = R(7);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x14_ = XLD((R(5)+R(0)*8+0x5f0ull), 16);
    x15_ = XLD((R(5)+R(0)*8+0x610ull), 16);
    x0_ = x14_;
    x13_ = XLD((R(5)+R(0)*8+0x5d0ull), 16);
    x3_ = x15_;
    x_MULPS(&x0_, x12_);
    x4_ = x13_;
    R(0) = (uint32_t)(0x1ull);
    x_MULPS(&x4_, x12_);
    x2_ = x14_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x12_ = XLD((R(5)+0x2a0ull), 16);
    x9_ = x15_;
    x_MULPS(&x9_, XLD((R(5)+0x130ull), 16));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_MULPS(&x3_, x11_);
    x_MULPS(&x2_, x10_);
    x_SUBPS(&x3_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x10_);
    x10_ = XLD((R(5)+0x270ull), 16);
    x_SUBPS(&x4_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x11_);
    x11_ = XLD((R(5)+0x280ull), 16);
    x_MULPS(&x10_, x4_);
    x_MULPS(&x11_, x4_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1d0ull), 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x12_, x4_);
    x_MULPS(&x4_, XLD((R(5)+0x2d0ull), 16));
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x10_, x0_);
    x0_ = XLD((R(5)+0x290ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x10_, x1_);
    x1_ = XLD((R(5)+0x210ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x11_, x0_);
    x0_ = XLD((R(5)+0x2b0ull), 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, XLD((R(5)+0x2e0ull), 16));
    x_ADDPS(&x11_, x1_);
    x1_ = XLD((R(5)+0x190ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x12_, x0_);
    x_MULPS(&x2_, XLD((R(5)+0x2f0ull), 16));
    x0_ = x14_;
    x_MULPS(&x0_, XLD((R(5)+0x2c0ull), 16));
    x8_ = x11_;
    x_MULPS(&x8_, x11_);
    x_ADDPS(&x12_, x1_);
    x_ADDPS(&x4_, x3_);
    x1_ = x13_;
    x_MULPS(&x1_, XLD((R(5)+0x220ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x4_, x2_);
    x_ADDPS(&x9_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x9_, x4_);
    x_ADDPS(&x8_, x1_);
    x_ADDPS(&x8_, XLD((R(5)+0x300ull), 16));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ae21d; }
    goto L_19ae0ed;
L_19ae0ed:
    x1_ = XLD((R(5)+0x1a0ull), 16);
    x0_ = x14_;
    x5_ = XLD((R(5)+0x330ull), 16);
    x4_ = x15_;
    x_MULPS(&x4_, XLD((R(5)+0x530ull), 16));
    x6_ = x13_;
    x3_ = XLD((R(5)+0x1f0ull), 16);
    x2_ = x14_;
    x_MULPS(&x2_, XLD((R(5)+0x540ull), 16));
    x_MULPS(&x0_, x7_);
    x_MULPS(&x6_, x7_);
    x7_ = XLD((R(5)+0x310ull), 16);
    x_SUBPS(&x4_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, XLD((R(5)+0x540ull), 16));
    x_SUBPS(&x6_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, XLD((R(5)+0x530ull), 16));
    x_MULPS(&x7_, x6_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x5_, x6_);
    x0_ = XLD((R(5)+0x320ull), 16);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x6_, XLD((R(5)+0x350ull), 16));
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x340ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x7_, x1_);
    x1_ = XLD((R(5)+0x1b0ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x150ull), 16);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x4_, XLD((R(5)+0x360ull), 16));
    x_ADDPS(&x5_, x1_);
    XST((R(1)+0x90ull), x7_, 16);
    x1_ = XLD((R(5)+0x1c0ull), 16);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x2_);
    x0_ = x14_;
    x_MULPS(&x2_, XLD((R(5)+0x370ull), 16));
    x_ADDPS(&x6_, x4_);
    x_MULPS(&x0_, XLD((R(5)+0x230ull), 16));
    x_ADDPS(&x3_, x1_);
    XST((R(1)+0xa0ull), x5_, 16);
    x_ADDPS(&x6_, x2_);
    x1_ = x13_;
    x_MULPS(&x1_, XLD((R(5)+0x240ull), 16));
    x2_ = x15_;
    x_MULPS(&x2_, XLD((R(5)+0x180ull), 16));
    XST((R(1)+0xb0ull), x3_, 16);
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x6_, x2_);
    x2_ = x5_;
    x_MULPS(&x2_, x5_);
    x_SUBPS(&x9_, x6_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLD((R(5)+0x160ull), 16));
    x_ADDPS(&x8_, x2_);
    goto L_19ae21d;
L_19ae21d:
    x7_ = XLD((R(5)+0x170ull), 16);
    x_XORPS(&x0_, x0_);
    ST32((R(5)+0xc8ull), 0x3f800000ull);
    x2_ = x14_;
    x1_ = XLD((R(5)+0xc8ull), 4);
    x_MULPS(&x2_, XLD((R(5)+0x550ull), 16));
    x_SHUFPS(&x1_, x1_, 0);
    x_DIVPS(&x1_, x8_);
    x_CMPPS(&x0_, x8_, 1);
    x_ANDPS(&x1_, x0_);
    x_XORPS(&x8_, x8_);
    XST((R(1)+0x60ull), x8_, 16);
    x0_ = x8_;
    XST((R(1)+0x30ull), x10_, 16);
    x_SUBPS(&x0_, x1_);
    x10_ = XLD((R(5)+0x580ull), 16);
    x1_ = x15_;
    x_MULPS(&x1_, XLD((R(5)+0x570ull), 16));
    XST((R(1)+0x40ull), x11_, 16);
    x11_ = XLD((R(5)+0x590ull), 16);
    XST((R(1)+0x50ull), x12_, 16);
    x12_ = XLD((R(5)+0x5a0ull), 16);
    XST((R(1)+0x70ull), x0_, 16);
    x0_ = x13_;
    x_MULPS(&x0_, XLD((R(5)+0x560ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_SUBPS(&x2_, x9_);
    XST((R(1)+0x80ull), x2_, 16);
    XST((R(1)), x13_, 16);
    XST((R(1)+0x10ull), x14_, 16);
    XST((R(1)+0x20ull), x15_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ae2c8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19adf90; }
    goto L_19ae2ce;
L_19ae2ce:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(5)+0x748ull));
    goto L_19ae2da;
L_19ae2da:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ae387; }
    goto L_19ae2e4;
L_19ae2e4:
    R(11) = (uint32_t)(LD32((R(5)+0xf0ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LD32((R(5)+0xf4ull)));
    R(9) = LD64((R(5)+0xe8ull));
    ST32((R(5)+0x770ull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x758ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ae342; }
    goto L_19ae315;
L_19ae315:
    goto L_19ae320;
L_19ae320:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+R(9)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ae342; }
    goto L_19ae331;
L_19ae331:
    R(1) = (uint32_t)(LD16((R(2)+R(9)+0x2ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ae340ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ae320; }
    goto L_19ae342;
L_19ae342:
    ST32((R(5)+0xf0ull), (uint64_t)(uint32_t)R(1));
    ST32((R(5)+0xf4ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ae379; }
    goto L_19ae357;
L_19ae357:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(9)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19ae379; }
    goto L_19ae368;
L_19ae368:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_19ae38e;
L_19ae379:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_19ae38e;
L_19ae387:
    R(11) = (uint32_t)(LD32((R(5)+0x770ull)));
    goto L_19ae38e;
L_19ae38e:
    R(2) = (uint32_t)(LD32((R(5)+0x740ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ae441; }
    goto L_19ae39d;
L_19ae39d:
    R(10) = (uint32_t)(LD32((R(5)+0x100ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(LD32((R(5)+0x104ull)));
    R(9) = LD64((R(5)+0xf8ull));
    ST32((R(5)+0x780ull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+0x768ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ae3f8; }
    goto L_19ae3ce;
L_19ae3ce:
    goto L_19ae3d0;
L_19ae3d0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+R(9)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ae3f2; }
    goto L_19ae3e1;
L_19ae3e1:
    R(1) = (uint32_t)(LD16((R(2)+R(9)+0x2ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ae3f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ae3d0; }
    goto L_19ae3f2;
L_19ae3f2:
    R(2) = (uint32_t)(LD32((R(5)+0x740ull)));
    goto L_19ae3f8;
L_19ae3f8:
    ST32((R(5)+0x100ull), (uint64_t)(uint32_t)R(1));
    ST32((R(5)+0x104ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ae431; }
    goto L_19ae40d;
L_19ae40d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(9)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19ae431; }
    goto L_19ae41e;
L_19ae41e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_19ae448;
L_19ae431:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_19ae448;
L_19ae441:
    R(10) = (uint32_t)(LD32((R(5)+0x780ull)));
    goto L_19ae448;
L_19ae448:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ae4e4; }
    goto L_19ae451;
L_19ae451:
    R(0) = (uint32_t)(LD32((R(5)+0x114ull)));
    R(12) = (uint32_t)(LD32((R(5)+0x110ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(9) = LD64((R(5)+0x108ull));
    ST32((R(5)+0x778ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ae4a8; }
    goto L_19ae47b;
L_19ae47b:
    goto L_19ae480;
L_19ae480:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+R(9)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ae4a2; }
    goto L_19ae491;
L_19ae491:
    R(1) = (uint32_t)(LD16((R(2)+R(9)+0x2ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ae4a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ae480; }
    goto L_19ae4a2;
L_19ae4a2:
    R(2) = (uint32_t)(LD32((R(5)+0x740ull)));
    goto L_19ae4a8;
L_19ae4a8:
    ST32((R(5)+0x110ull), (uint64_t)(uint32_t)R(1));
    ST32((R(5)+0x114ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ae4d5; }
    goto L_19ae4bd;
L_19ae4bd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(9)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19ae4d5; }
    goto L_19ae4ce;
L_19ae4ce:
    R(1) = (uint32_t)(0x1ull);
    goto L_19ae4d7;
L_19ae4d5:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19ae4d7;
L_19ae4d7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_19ae4e4;
L_19ae4e4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ae584; }
    goto L_19ae4ed;
L_19ae4ed:
    R(0) = (uint32_t)(LD32((R(5)+0x124ull)));
    R(13) = (uint32_t)(LD32((R(5)+0x120ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(9) = LD64((R(5)+0x118ull));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ae548; }
    goto L_19ae515;
L_19ae515:
    goto L_19ae520;
L_19ae520:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+R(9)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ae542; }
    goto L_19ae531;
L_19ae531:
    R(1) = (uint32_t)(LD16((R(2)+R(9)+0x2ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ae540ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ae520; }
    goto L_19ae542;
L_19ae542:
    R(2) = (uint32_t)(LD32((R(5)+0x740ull)));
    goto L_19ae548;
L_19ae548:
    ST32((R(5)+0x120ull), (uint64_t)(uint32_t)R(1));
    ST32((R(5)+0x124ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ae575; }
    goto L_19ae55d;
L_19ae55d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(9)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19ae575; }
    goto L_19ae56e;
L_19ae56e:
    R(1) = (uint32_t)(0x1ull);
    goto L_19ae577;
L_19ae575:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19ae577;
L_19ae577:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_19ae584;
L_19ae584:
    R(1) = LD64((R(5)+0x78ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ae58bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ad8b0; }
    goto L_19ae591;
L_19ae591:
    x14_ = XLD((R(5)+0x240ull), 16);
    R(3) = (uint32_t)(LDS32((R(4)+0x1cull)));
    goto L_19ae59d;
L_19ae59d:
    x7_ = XLD((R(5)+0x5b0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x8_ = XLD((R(5)+0x5c0ull), 16);
    R(6) = LD64((R(5)+0x720ull));
    R(15) = (uint32_t)(LD32((R(5)+0x750ull)));
    R(10) = (uint32_t)(LDS32((R(4)+0x20ull)));
    R(11) = (uint32_t)(LDS32((R(4)+0x24ull)));
    R(12) = (uint32_t)(LDS32((R(4)+0x28ull)));
    R(13) = (uint32_t)(LDS32((R(4)+0x2cull)));
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0xd0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ae5daull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19acef0; }
    goto L_19ae5e0;
L_19ae5e0:
    R(11) = (R(4)+0x7d8ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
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

void F_19ae640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19ae640:
    STS64((R(4)+0x8ull), R(3));
    XSTS((R(4)+0x18ull), x2_, 4);
    XSTS((R(4)+0x10ull), x1_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xab0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (R(4)+0xa8ull);
    R(13) = R(9);
    R(6) = (R(1)+0x30ull);
    R(14) = R(1);
    R(12) = (uint32_t)((R(5)+0x4ull));
    goto L_19ae680;
L_19ae680:
    R(3) = LD64((R(6)));
    R(2) = (R(6)+0xffffffffffffffd0ull);
    R(7) = LD64((R(6)+0xfffffffffffffff8ull));
    R(9) = (R(4)+0x410ull);
    STS8((R(4)+0x60ull), 0x1ull);
    R(8) = (R(4)+0x710ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (R(4)+0x290ull);
    x0_ = XLD((R(3)+0xcull), 4);
    R(10) = (R(3)+0x20ull);
    x1_ = XLD((R(7)+0xcull), 4);
    R(11) = (R(7)+0x20ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(1)+R(5)*8);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(15)), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD8((R(6)+0x71ull)));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x70ull)));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x58ull)));
    STS64((R(4)+0x48ull), R(2));
    R(2) = LD64((R(6)+0x50ull));
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    STS64((R(4)+0x30ull), R(10));
    STS64((R(4)+0x28ull), R(11));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x19ae708ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a1e250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(6)+0x58ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(15) = (R(15)+0x4ull);
    R(6) = (R(6)+0xb0ull);
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ae71aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ae680; }
    goto L_19ae720;
L_19ae720:
    R(1) = LDS64((R(4)+0xb10ull));
    R(15) = (uint32_t)(LDS32((R(4)+0xb18ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(15) * (int64_t)(int32_t)0x170ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((R(3)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x19ae745ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(7) = R(0);
    R(1) = (R(0)+0xffffffffffffffffull);
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffdull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_19af618; }
    goto L_19ae756;
L_19ae756:
    R(2) = LD64((R(14)+0x10ull));
    R(6) = (R(7)+0xa0ull);
    R(1) = LD64((R(14)+0x98ull));
    R(8) = LD64((R(14)+0xd8ull));
    R(10) = LD64((R(14)+0x188ull));
    x3_ = XLD((R(14)), 4);
    R(9) = LD64((R(14)+0x190ull));
    R(11) = LD64((R(14)+0x240ull));
    ST32((R(13)), (uint64_t)(uint32_t)R(5));
    ST64((R(2)+0x20ull), R(0));
    XSTS((R(4)+0xaa0ull), x6_, 16);
    XSTS((R(4)+0xa90ull), x7_, 16);
    XSTS((R(4)+0xa80ull), x8_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST16((R(2)+0x1eull), (uint64_t)(uint16_t)R(3));
    ST64((R(2)+0x28ull), R(1));
    R(1) = LD64((R(14)+0xc0ull));
    R(2) = LD64((R(14)+0xe0ull));
    XSTS((R(4)+0xa70ull), x9_, 16);
    XSTS((R(4)+0xa60ull), x10_, 16);
    ST64((R(1)+0x20ull), R(0));
    R(0) = LD64((R(14)+0x148ull));
    ST16((R(1)+0x1eull), (uint64_t)(uint16_t)R(3));
    ST64((R(1)+0x28ull), R(0));
    R(1) = LD64((R(14)+0x170ull));
    R(0) = LD64((R(14)+0x1f8ull));
    XSTS((R(4)+0xa50ull), x11_, 16);
    XSTS((R(4)+0xa40ull), x12_, 16);
    ST64((R(1)+0x20ull), R(7));
    ST16((R(1)+0x1eull), (uint64_t)(uint16_t)R(3));
    ST64((R(1)+0x28ull), R(0));
    R(1) = LD64((R(14)+0x220ull));
    R(0) = LD64((R(14)+0x2a8ull));
    XSTS((R(4)+0xa30ull), x13_, 16);
    XSTS((R(4)+0xa20ull), x14_, 16);
    ST64((R(1)+0x20ull), R(7));
    ST16((R(1)+0x1eull), (uint64_t)(uint16_t)R(3));
    R(3) = LD64((R(14)+0x238ull));
    ST64((R(1)+0x28ull), R(0));
    x0_ = XLD((R(10)+0xcull), 4);
    R(1) = LD64((R(14)+0x28ull));
    x1_ = XLD((R(3)+0xcull), 4);
    x2_ = XLD((R(8)+0xcull), 4);
    R(0) = LD64((R(14)+0x30ull));
    x4_ = XLD((R(1)+0xcull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(14)+0x210ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(14)+0x160ull), 4);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(14)+0xb0ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(11)+0xcull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(9)+0xcull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(2)+0xcull), 4);
    x_MULPS(&x4_, x3_);
    x3_ = XLD((R(14)+0x8ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(14)+0x218ull), 4);
    XSTS((R(4)+0xe0ull), x4_, 16);
    x4_ = XLD((R(0)+0xcull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(14)+0x168ull), 4);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(14)+0xb8ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(14)+0x164ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(14)+0x214ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(14)+0xb4ull), 4);
    x_MULPS(&x4_, x3_);
    x3_ = XLD((R(14)+0x4ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(4)+0xf0ull), x3_, 16);
    XSTS((R(4)+0xa10ull), x15_, 16);
    XSTS((R(4)+0x100ull), x4_, 16);
    x0_ = XLD((R(14)+0x16cull), 4);
    x13_ = XLD((R(1)), 16);
    x4_ = XLD((R(8)), 16);
    x12_ = x13_;
    x_UNPCKLPS(&x12_, XLD((R(10)), 16));
    x1_ = XLD((R(14)+0x21cull), 4);
    x11_ = x12_;
    x14_ = XLD((R(0)), 16);
    x7_ = XLD((R(2)), 16);
    x15_ = XLD((R(1)+0x10ull), 16);
    x10_ = XLD((R(8)+0x10ull), 16);
    x3_ = XLD((R(14)+0xcull), 4);
    x2_ = XLD((R(14)+0xbcull), 4);
    x_UNPCKHPS(&x13_, XLD((R(10)), 16));
    x5_ = XLD((R(14)+0x154ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x14_;
    x_UNPCKLPS(&x1_, XLD((R(9)), 16));
    x_UNPCKHPS(&x14_, XLD((R(9)), 16));
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x1_;
    XSTS((R(4)+0xd0ull), x0_, 16);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, XLD((R(3)), 16));
    x_UNPCKHPS(&x4_, XLD((R(3)), 16));
    x_UNPCKHPS(&x11_, x0_);
    x_UNPCKLPS(&x12_, x0_);
    x0_ = x7_;
    x_UNPCKLPS(&x0_, XLD((R(11)), 16));
    x_UNPCKHPS(&x7_, XLD((R(11)), 16));
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = x10_;
    x_UNPCKLPS(&x0_, XLD((R(3)+0x10ull), 16));
    x_UNPCKHPS(&x10_, XLD((R(3)+0x10ull), 16));
    XSTS((R(4)+0x1b0ull), x2_, 16);
    XSTS((R(4)+0x1c0ull), x1_, 16);
    x1_ = x15_;
    x_UNPCKLPS(&x1_, XLD((R(10)+0x10ull), 16));
    x_UNPCKHPS(&x15_, XLD((R(10)+0x10ull), 16));
    x2_ = x1_;
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    XSTS((R(4)+0x1f0ull), x2_, 16);
    x2_ = XLDS((R(4)+0xd0ull), 16);
    XSTS((R(4)+0x210ull), x1_, 16);
    x1_ = x2_;
    x_UNPCKHPS(&x2_, XLD((R(9)+0x10ull), 16));
    x_UNPCKLPS(&x1_, XLD((R(9)+0x10ull), 16));
    x_UNPCKLPS(&x14_, x7_);
    x7_ = XLD((R(14)+0xa4ull), 4);
    XSTS((R(4)+0x240ull), x11_, 16);
    x11_ = XLD((R(2)+0x10ull), 16);
    x0_ = x11_;
    XSTS((R(4)+0x110ull), x3_, 16);
    x_UNPCKLPS(&x0_, XLD((R(11)+0x10ull), 16));
    x3_ = x1_;
    x_UNPCKHPS(&x11_, XLD((R(11)+0x10ull), 16));
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKLPS(&x2_, x11_);
    x_UNPCKHPS(&x3_, x0_);
    x0_ = XLD((R(14)+0xacull), 4);
    XSTS((R(4)+0xd0ull), x2_, 16);
    x2_ = XLD((R(14)+0xa8ull), 4);
    x_UNPCKLPS(&x7_, x0_);
    x0_ = XLD((R(14)+0x15cull), 4);
    XSTS((R(4)+0x1a0ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x13_, x4_);
    x_UNPCKLPS(&x15_, x10_);
    x_UNPCKLPS(&x7_, x2_);
    x2_ = XLD((R(14)+0x158ull), 4);
    XSTS((R(4)+0x250ull), x12_, 16);
    XSTS((R(4)+0x260ull), x13_, 16);
    XSTS((R(4)+0x1d0ull), x14_, 16);
    XSTS((R(4)+0x230ull), x15_, 16);
    XSTS((R(4)+0x190ull), x3_, 16);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(14)+0x20cull), 4);
    x8_ = x7_;
    x3_ = XLD((R(14)+0x204ull), 4);
    x4_ = XLD((R(14)+0x2b4ull), 4);
    x11_ = XLD((R(14)+0x13cull), 4);
    x15_ = XLD((R(14)+0x29cull), 4);
    x13_ = XLD((R(14)+0x1ecull), 4);
    x12_ = XLD((R(14)+0x140ull), 4);
    x10_ = XLD((R(14)+0x90ull), 4);
    x14_ = XLD((R(14)+0x1f0ull), 4);
    x6_ = x10_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(14)+0x208ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(14)+0x2bcull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(14)+0x2b8ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = x11_;
    x_UNPCKLPS(&x0_, x4_);
    x_UNPCKHPS(&x5_, x4_);
    x_UNPCKLPS(&x8_, x3_);
    x_UNPCKLPS(&x2_, x15_);
    x9_ = x8_;
    x_UNPCKHPS(&x9_, x0_);
    x_UNPCKLPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0xaf8ull), 4);
    XSTS((R(4)+0xb10ull), x0_, 4);
    x0_ = XLD((R(14)+0x2a0ull), 4);
    x4_ = XLDS((R(4)+0xb10ull), 4);
    x_UNPCKHPS(&x7_, x3_);
    x3_ = XLD((R(14)+0x8cull), 4);
    x_UNPCKLPS(&x7_, x5_);
    x5_ = x3_;
    x_UNPCKLPS(&x5_, x13_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = x12_;
    x_UNPCKLPS(&x2_, x0_);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    x_SHUFPS(&x4_, x4_, 0);
    x_UNPCKLPS(&x6_, x14_);
    XSTS((R(4)+0x280ull), x4_, 16);
    x_UNPCKLPS(&x6_, x2_);
    if (CC_NE(&F)) { goto L_19aebee; }
    goto L_19aebe4;
L_19aebe4:
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_19aebee; }
    goto L_19aebea;
L_19aebea:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19aebf0;
L_19aebee:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19aebf0;
L_19aebf0:
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    ST8((R(7)+0xcull), (uint64_t)(uint8_t)R(0));
    if (CC_NE(&F)) { goto L_19aec03; }
    goto L_19aebf9;
L_19aebf9:
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_19aec03; }
    goto L_19aebff;
L_19aebff:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19aec05;
L_19aec03:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19aec05;
L_19aec05:
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    ST8((R(7)+0xdull), (uint64_t)(uint8_t)R(0));
    if (CC_NE(&F)) { goto L_19aec18; }
    goto L_19aec0e;
L_19aec0e:
    rt_ucomi(&F, x14_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_19aec18; }
    goto L_19aec14;
L_19aec14:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19aec1a;
L_19aec18:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19aec1a;
L_19aec1a:
    rt_ucomi(&F, x15_.f[0], (x0_).f[0]);
    ST8((R(7)+0xeull), (uint64_t)(uint8_t)R(0));
    if (CC_NE(&F)) { goto L_19aec35; }
    goto L_19aec23;
L_19aec23:
    x1_ = XLD((R(14)+0x2a0ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_19aec35; }
    goto L_19aec31;
L_19aec31:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19aec37;
L_19aec35:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19aec37;
L_19aec37:
    x0_ = XLDS((R(4)+0xe0ull), 16);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint32_t)(LDS32((R(4)+0xacull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(9) = (uint32_t)(LDS32((R(4)+0xb4ull)));
    x1_ = XLDS((R(4)+0x100ull), 16);
    x2_ = XLDS((R(4)+0xf0ull), 16);
    ST8((R(7)+0xfull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x88ull)));
    ST8((R(7)+0x8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x138ull)));
    ST8((R(7)+0x9ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x1e8ull)));
    ST8((R(7)+0xaull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x298ull)));
    ST8((R(7)+0xbull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x88ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0xb10ull), 0x3f800000ull);
    x3_ = XLDS((R(4)+0xb10ull), 4);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x138ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULPS(&x5_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(15));
    x_MULPS(&x6_, x4_);
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1e8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(7)+0x30ull), x0_, 16);
    x0_ = XLDS((R(4)+0x110ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x298ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SHUFPS(&x3_, x3_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(7)+0x40ull), x1_, 16);
    XST((R(7)+0x50ull), x2_, 16);
    XST((R(7)+0x60ull), x0_, 16);
    XST((R(7)+0x70ull), x8_, 16);
    XST((R(7)+0x80ull), x9_, 16);
    XST((R(7)+0x90ull), x7_, 16);
    ST8((R(7)), 0x9ull);
    XST((R(7)+0x10ull), x5_, 16);
    XST((R(7)+0x20ull), x6_, 16);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x270ull), x3_, 16);
    STS32((R(4)+0xb10ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19af5b2; }
    goto L_19aed4b;
L_19aed4b:
    goto L_19aed50;
L_19aed50:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(15) = R(6);
    { uint64_t a_ = R(6), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x13_ = x3_;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = LD64((R(4)+R(1)*8+0x290ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(7) = LD64((R(4)+R(2)*8+0x290ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(5) = LD64((R(4)+R(0)*8+0x290ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0xa0ull), R(6));
    R(6) = LD64((R(4)+R(8)*8+0x290ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(4)+0x70ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLD((R(4)+R(0)*8+0x410ull), 16);
    x14_ = XLD((R(4)+R(0)*8+0x710ull), 16);
    R(0) = (uint32_t)((R(10)+0x1ull));
    x1_ = XLD((R(4)+R(1)*8+0x410ull), 16);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LDS32((R(4)+0x74ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x15_ = XLD((R(4)+R(1)*8+0x710ull), 16);
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(13)+0x1ull));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    XSTS((R(4)+0xc0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LDS32((R(4)+0x78ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(4)+R(2)*8+0x410ull), 16);
    R(0) = (uint32_t)((R(12)+0x1ull));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(0) = (uint32_t)R(0); }
    XSTS((R(4)+0x150ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LDS32((R(4)+0x7cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(4)+R(8)*8+0x410ull), 16);
    R(0) = (uint32_t)((R(9)+0x1ull));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    STS64((R(4)+0x88ull), R(5));
    { uint64_t a_ = LD8((R(5)+0x4cull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x90ull), R(3));
    STS64((R(4)+0xa8ull), R(6));
    XSTS((R(4)+0x160ull), x1_, 16);
    XSTS((R(4)+0x170ull), x0_, 16);
    if (CC_E(&F)) { goto L_19aee83; }
    goto L_19aee58;
L_19aee58:
    { uint64_t a_ = LD8((R(14)+0xa2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19aee83; }
    goto L_19aee62;
L_19aee62:
    x13_ = XLDS(0x1f704f0ull, 16);
    x0_ = x3_;
    x_MINPS(&x0_, x4_);
    x1_ = x3_;
    x_ANDPS(&x1_, XLDS(0x1f704f0ull, 16));
    x_ANDNPS(&x13_, x0_);
    x_ORPS(&x13_, x1_);
    goto L_19aee83;
L_19aee83:
    { uint64_t a_ = LD8((R(3)+0x4cull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19aeeb8; }
    goto L_19aee89;
L_19aee89:
    { uint64_t a_ = LD8((R(14)+0x152ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19aeeb8; }
    goto L_19aee93;
L_19aee93:
    x_ANDPS(&x13_, XLDS(0x1f704e0ull, 16));
    x0_ = x3_;
    x1_ = XLDS(0x1f704e0ull, 16);
    x_MINPS(&x0_, x4_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x13_;
    x13_ = x1_;
    x_ORPS(&x13_, x0_);
    goto L_19aeeb8;
L_19aeeb8:
    { uint64_t a_ = LD8((R(7)+0x4cull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19aeeed; }
    goto L_19aeebe;
L_19aeebe:
    { uint64_t a_ = LD8((R(14)+0x202ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19aeeed; }
    goto L_19aeec8;
L_19aeec8:
    x_ANDPS(&x13_, XLDS(0x1f70480ull, 16));
    x0_ = x3_;
    x1_ = XLDS(0x1f70480ull, 16);
    x_MINPS(&x0_, x4_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x13_;
    x13_ = x1_;
    x_ORPS(&x13_, x0_);
    goto L_19aeeed;
L_19aeeed:
    { uint64_t a_ = LD8((R(6)+0x4cull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19aef22; }
    goto L_19aeef3;
L_19aeef3:
    { uint64_t a_ = LD8((R(14)+0x2b2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19aef22; }
    goto L_19aeefd;
L_19aeefd:
    x_ANDPS(&x13_, XLDS(0x1f6e9e0ull, 16));
    x0_ = x3_;
    x1_ = XLDS(0x1f6e9e0ull, 16);
    x_MINPS(&x0_, x4_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x13_;
    x13_ = x1_;
    x_ORPS(&x13_, x0_);
    goto L_19aef22;
L_19aef22:
    x12_ = XLD((R(5)), 16);
    x6_ = x14_;
    x3_ = XLD((R(3)), 16);
    x10_ = x12_;
    x_UNPCKLPS(&x10_, XLD((R(7)), 16));
    x0_ = x3_;
    x_UNPCKLPS(&x0_, XLD((R(6)), 16));
    x9_ = x10_;
    x_UNPCKHPS(&x3_, XLD((R(6)), 16));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = XLD((R(5)+0x10ull), 16);
    x5_ = XLD((R(3)+0x10ull), 16);
    x7_ = x11_;
    x_UNPCKLPS(&x7_, XLD((R(7)+0x10ull), 16));
    x1_ = XLD((R(6)+0x3cull), 4);
    x8_ = x7_;
    x_UNPCKHPS(&x11_, XLD((R(7)+0x10ull), 16));
    x2_ = XLD((R(3)+0x3cull), 4);
    x4_ = XLD((R(5)+0x3cull), 4);
    x_UNPCKHPS(&x12_, XLD((R(7)), 16));
    x_UNPCKLPS(&x10_, x0_);
    x_UNPCKHPS(&x9_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x0_, XLD((R(6)+0x10ull), 16));
    x_UNPCKHPS(&x5_, XLD((R(6)+0x10ull), 16));
    x_UNPCKHPS(&x8_, x0_);
    x_UNPCKLPS(&x7_, x0_);
    x0_ = XLD((R(7)+0x3cull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(7)+0x2cull), 4);
    x_UNPCKLPS(&x12_, x3_);
    x3_ = XLD((R(5)+0x2cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(4)+R(2)*8+0x710ull), 16);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(6)+0x2cull), 4);
    x_UNPCKLPS(&x6_, x0_);
    x_UNPCKHPS(&x14_, x0_);
    x0_ = x15_;
    x_UNPCKLPS(&x11_, x5_);
    x5_ = x6_;
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(3)+0x2cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(4)+R(8)*8+0x710ull), 16);
    XST((R(15)), x10_, 16);
    XST((R(15)+0x10ull), x9_, 16);
    XST((R(15)+0x20ull), x12_, 16);
    XST((R(15)+0x60ull), x7_, 16);
    XST((R(15)+0x70ull), x8_, 16);
    XST((R(15)+0x80ull), x11_, 16);
    x_UNPCKLPS(&x0_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x13_);
    x_MULPS(&x4_, x13_);
    x_UNPCKHPS(&x15_, x1_);
    XST((R(15)+0xd0ull), x3_, 16);
    x_UNPCKLPS(&x14_, x15_);
    XST((R(15)+0x50ull), x14_, 16);
    XST((R(15)+0xe0ull), x4_, 16);
    x_UNPCKHPS(&x5_, x0_);
    XST((R(15)+0x40ull), x5_, 16);
    x_UNPCKLPS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    XST((R(15)+0x30ull), x6_, 16);
    XST((R(15)+0xf0ull), x0_, 16);
    ST64((R(15)+0x100ull), R(0));
    ST64((R(15)+0x108ull), R(0));
    x15_ = XLD((R(5)+0x20ull), 16);
    x3_ = XLD((R(3)+0x20ull), 16);
    x13_ = x15_;
    XSTS((R(4)+0x130ull), x10_, 16);
    x10_ = XLD((R(6)+0x30ull), 16);
    XSTS((R(4)+0x220ull), x11_, 16);
    x11_ = XLD((R(3)+0x30ull), 16);
    XSTS((R(4)+0x180ull), x14_, 16);
    x14_ = XLD((R(5)+0x30ull), 16);
    XSTS((R(4)+0x120ull), x9_, 16);
    XSTS((R(4)+0x140ull), x12_, 16);
    XSTS((R(4)+0x1e0ull), x8_, 16);
    XSTS((R(4)+0x200ull), x7_, 16);
    x_UNPCKLPS(&x13_, XLD((R(7)+0x20ull), 16));
    R(5) = (R(15)+0xa0ull);
    x_UNPCKHPS(&x15_, XLD((R(7)+0x20ull), 16));
    x0_ = x3_;
    x_UNPCKLPS(&x0_, XLD((R(6)+0x20ull), 16));
    x12_ = x13_;
    x_UNPCKHPS(&x3_, XLD((R(6)+0x20ull), 16));
    x9_ = x14_;
    x_UNPCKLPS(&x9_, XLD((R(7)+0x30ull), 16));
    R(6) = (R(15)+0x90ull);
    x_UNPCKHPS(&x14_, XLD((R(7)+0x30ull), 16));
    x8_ = x11_;
    x1_ = XLDS((R(4)+0xc0ull), 16);
    x2_ = XLDS((R(4)+0x160ull), 16);
    x4_ = x1_;
    x_UNPCKHPS(&x1_, XLDS((R(4)+0x150ull), 16));
    x_UNPCKLPS(&x4_, XLDS((R(4)+0x150ull), 16));
    x7_ = XLDS((R(4)+0x120ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(14)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_UNPCKHPS(&x12_, x0_);
    x_UNPCKLPS(&x13_, x0_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    x_UNPCKLPS(&x15_, x3_);
    x0_ = x2_;
    x_UNPCKLPS(&x0_, XLDS((R(4)+0x170ull), 16));
    x3_ = x4_;
    x_UNPCKHPS(&x2_, XLDS((R(4)+0x170ull), 16));
    x_UNPCKHPS(&x3_, x0_);
    x_UNPCKLPS(&x1_, x2_);
    x2_ = x12_;
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x130ull), 16);
    x_MULPS(&x0_, x0_);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(14)+0x30ull));
    x_MULPS(&x7_, x7_);
    STS64((R(4)+0x58ull), R(0));
    R(0) = LD64((R(14)+0x28ull));
    XSTS((R(4)+0xc0ull), x1_, 16);
    XST((R(15)+0x160ull), x1_, 16);
    x1_ = XLDS((R(4)+0x140ull), 16);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x180ull), 16);
    x_MULPS(&x0_, x0_);
    STS64((R(4)+0x50ull), R(0));
    x_MULPS(&x2_, x12_);
    XST((R(15)+0x150ull), x3_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x1_, x1_);
    x_MULPS(&x3_, x3_);
    x_MULPS(&x6_, x6_);
    x_ADDPS(&x7_, x1_);
    XST((R(15)+0x140ull), x4_, 16);
    x_MULPS(&x4_, x4_);
    x1_ = x15_;
    x_ADDPS(&x5_, x6_);
    x_MULPS(&x1_, x15_);
    x_MULPS(&x7_, XLDS((R(4)+0xe0ull), 16));
    x6_ = XLDS((R(4)+0xaf8ull), 4);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x5_, x0_);
    x_UNPCKLPS(&x8_, x10_);
    x0_ = x13_;
    XST((R(15)+0x110ull), x13_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(15)+0x120ull), x12_, 16);
    x_MULPS(&x5_, XLDS((R(4)+0xf0ull), 16));
    x_ADDPS(&x2_, x0_);
    XST((R(15)+0x130ull), x15_, 16);
    x0_ = XLDS((R(4)+0xc0ull), 16);
    x_MULPS(&x0_, x0_);
    x_ADDPS(&x7_, x5_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0xb00ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(4)+0x40ull), x6_, 4);
    x_MULPS(&x2_, XLDS((R(4)+0x100ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x110ull), 16));
    x_ADDPS(&x2_, x3_);
    x_ADDPS(&x7_, x2_);
    x0_ = XLDS(0x1f6db88ull, 4);
    R(9) = (R(15)+0xc0ull);
    R(0) = LDS64((R(4)+0x88ull));
    R(8) = (R(15)+0xb0ull);
    XSTS((R(4)+0x38ull), x0_, 4);
    R(2) = R(5);
    x0_ = XLD((R(14)+0x94ull), 4);
    R(1) = R(6);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x28ull), x7_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19af28full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a9ea0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0xb00ull), 4);
    R(8) = (R(15)+0xb4ull);
    R(9) = (uint32_t)(LDS32((R(4)+0xb10ull)));
    R(2) = (R(5)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(14)+0x138ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(6)+0x4ull);
    x1_ = x7_;
    R(9) = (R(15)+0xc4ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    x_SHUFPS(&x1_, x7_, 85);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(14)+0xe0ull));
    STS64((R(4)+0x58ull), R(0));
    R(0) = LD64((R(14)+0xd8ull));
    STS64((R(4)+0x50ull), R(0));
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x40ull), x6_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(14)+0x144ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x19af31cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a9ea0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LDS32((R(4)+0xb10ull)));
    R(9) = (R(15)+0xc8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x1e8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(15)+0xb8ull);
    x0_ = XLDS((R(4)+0xb00ull), 4);
    R(2) = (R(5)+0x8ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    R(1) = (R(6)+0x8ull);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    x1_ = x7_;
    R(0) = LD64((R(14)+0x190ull));
    STS64((R(4)+0x58ull), R(0));
    R(0) = LD64((R(14)+0x188ull));
    STS64((R(4)+0x50ull), R(0));
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x40ull), x6_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(14)+0x1f4ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x_SHUFPS(&x1_, x7_, 170);
    XSTS((R(4)+0x28ull), x1_, 4);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x19af3a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a9ea0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LDS32((R(4)+0xb10ull)));
    R(9) = (R(15)+0xccull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x298ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(15)+0xbcull);
    x0_ = XLDS((R(4)+0xb00ull), 4);
    R(2) = (R(5)+0xcull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    x_SHUFPS(&x7_, x7_, 255);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(1) = (R(6)+0xcull);
    R(0) = LD64((R(14)+0x240ull));
    STS64((R(4)+0x58ull), R(0));
    R(0) = LD64((R(14)+0x238ull));
    STS64((R(4)+0x50ull), R(0));
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x40ull), x6_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(14)+0x2a4ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x28ull), x7_, 4);
    R(3) = LDS64((R(4)+0xa8ull));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x19af439ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a9ea0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULPS(&x12_, XLDS((R(4)+0x1b0ull), 16));
    x0_ = x9_;
    R(0) = LDS64((R(4)+0x88ull));
    x2_ = XLDS((R(4)+0x1e0ull), 16);
    x_MULPS(&x2_, XLDS((R(4)+0x1f0ull), 16));
    x1_ = XLDS((R(4)+0x200ull), 16);
    x_MULPS(&x1_, XLDS((R(4)+0x210ull), 16));
    x3_ = XLDS((R(4)+0x130ull), 16);
    x_MULPS(&x3_, XLDS((R(4)+0x250ull), 16));
    x_MULPS(&x13_, XLDS((R(4)+0x1c0ull), 16));
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x220ull), 16);
    x_MULPS(&x1_, XLDS((R(4)+0x230ull), 16));
    x_MULPS(&x15_, XLDS((R(4)+0x1d0ull), 16));
    x_ADDPS(&x12_, x13_);
    x_UNPCKHPS(&x0_, x8_);
    x_MULPS(&x0_, XLDS((R(4)+0x190ull), 16));
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x120ull), 16);
    x_ADDPS(&x12_, x15_);
    x_MULPS(&x1_, XLDS((R(4)+0x240ull), 16));
    x_UNPCKLPS(&x9_, x8_);
    x_MULPS(&x9_, XLDS((R(4)+0x1a0ull), 16));
    x_ADDPS(&x1_, x3_);
    x_UNPCKHPS(&x11_, x10_);
    x3_ = XLDS((R(4)+0x140ull), 16);
    x_MULPS(&x3_, XLDS((R(4)+0x260ull), 16));
    x_ADDPS(&x0_, x9_);
    x_UNPCKLPS(&x14_, x11_);
    x_MULPS(&x14_, XLDS((R(4)+0xd0ull), 16));
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x0_, x14_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x0_, x12_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, XLD((R(15)+0xb0ull), 16));
    x0_ = x2_;
    x_ADDPS(&x0_, XLD((R(6)), 16));
    x_ADDPS(&x2_, XLD((R(5)), 16));
    XST((R(6)), x0_, 16);
    XST((R(5)), x2_, 16);
    { uint64_t a_ = LD8((R(0)+0x4cull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19af537; }
    goto L_19af52f;
L_19af52f:
    { uint64_t a_ = LD32((R(15)+0x100ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(15)+0x100ull), r_);
    }
    goto L_19af537;
L_19af537:
    R(0) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = LD8((R(0)+0x4cull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19af54d; }
    goto L_19af545;
L_19af545:
    { uint64_t a_ = LD32((R(15)+0x104ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(15)+0x104ull), r_);
    }
    goto L_19af54d;
L_19af54d:
    { uint64_t a_ = LD8((R(7)+0x4cull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19af55b; }
    goto L_19af553;
L_19af553:
    { uint64_t a_ = LD32((R(15)+0x108ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(15)+0x108ull), r_);
    }
    goto L_19af55b;
L_19af55b:
    { uint64_t a_ = LD8((R(3)+0x4cull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19af569; }
    goto L_19af561;
L_19af561:
    { uint64_t a_ = LD32((R(15)+0x10cull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(15)+0x10cull), r_);
    }
    goto L_19af569;
L_19af569:
    R(11) = (uint32_t)(LDS32((R(4)+0xb10ull)));
    x3_ = XLDS((R(4)+0x270ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x4_ = XLDS((R(4)+0x280ull), 16);
    R(9) = (uint32_t)(LDS32((R(4)+0x80ull)));
    R(10) = (uint32_t)(LDS32((R(4)+0x84ull)));
    R(6) = LDS64((R(4)+0xa0ull));
    STS32((R(4)+0xb10ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LDS32((R(4)+0xb18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19af5acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19aed50; }
    goto L_19af5b2;
L_19af5b2:
    x15_ = XLDS((R(4)+0xa10ull), 16);
    R(0) = (uint32_t)(0x2ull);
    x14_ = XLDS((R(4)+0xa20ull), 16);
    x13_ = XLDS((R(4)+0xa30ull), 16);
    x12_ = XLDS((R(4)+0xa40ull), 16);
    x11_ = XLDS((R(4)+0xa50ull), 16);
    x10_ = XLDS((R(4)+0xa60ull), 16);
    x9_ = XLDS((R(4)+0xa70ull), 16);
    x8_ = XLDS((R(4)+0xa80ull), 16);
    x7_ = XLDS((R(4)+0xa90ull), 16);
    x6_ = XLDS((R(4)+0xaa0ull), 16);
    ST64((R(6)), 0x0ull);
    goto L_19af687;
L_19af618:
    R(1) = LD64((R(14)+0x10ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(14)+0x170ull));
    R(0) = LD64((R(14)+0x98ull));
    ST64((R(1)+0x20ull), R(8));
    ST16((R(1)+0x1eull), (uint64_t)(uint16_t)R(8));
    ST64((R(1)+0x28ull), R(0));
    R(1) = LD64((R(14)+0xc0ull));
    R(0) = LD64((R(14)+0x148ull));
    ST64((R(1)+0x20ull), R(8));
    ST16((R(1)+0x1eull), (uint64_t)(uint16_t)R(8));
    ST64((R(1)+0x28ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(14)+0x1f8ull));
    ST64((R(2)+0x20ull), R(8));
    ST16((R(2)+0x1eull), (uint64_t)(uint16_t)R(8));
    ST64((R(2)+0x28ull), R(1));
    R(2) = LD64((R(14)+0x220ull));
    R(1) = LD64((R(14)+0x2a8ull));
    ST64((R(2)+0x20ull), R(8));
    ST16((R(2)+0x1eull), (uint64_t)(uint16_t)R(8));
    ST64((R(2)+0x28ull), R(1));
    goto L_19af687;
L_19af687:
    R(3) = LDS64((R(4)+0xaf0ull));
    { uint64_t a_ = R(4), b_ = 0xab0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19af6b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_19af6b0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(6));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(6) = (R(1)+0x8ull);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(2) = LDS64((R(4)+0xfe0ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x8ull), R(5));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = x3_;
    x7_ = x2_;
    ST32((R(2)), 0x0ull);
    { uint64_t a_ = R(3), b_ = 0xacull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_19af710;
L_19af710:
    R(1) = (R(15)+R(15)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(14) = (R(4)+0x70ull);
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = LD64((R(6))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19af858; }
    goto L_19af72a;
L_19af72a:
    R(5) = (R(7)+R(7)*4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    R(8) = (uint32_t)(0x3c0ull);
    { uint64_t a_ = R(5), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x19af745ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19af777; }
    goto L_19af74a;
L_19af74a:
    R(2) = (uint32_t)(0xcull);
    R(1) = (R(5)+0x3cull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_19af760;
L_19af760:
    ST32((R(1)+0xfffffffffffffff0ull), 0xff7fffffull);
    ST32((R(1)), 0x7f7fffffull);
    R(1) = (R(1)+0x50ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x19af775ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_19af760; }
    goto L_19af777;
L_19af777:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0xffffffffffffff60ull), 0x3f800000ull);
    ST32((R(3)+0xffffffffffffff58ull), 0x3f800000ull);
    R(8) = (R(3)+0xffffffffffffff8cull);
    ST32((R(3)+0xffffffffffffff5cull), 0x3f800000ull);
    R(9) = (R(3)+0xffffffffffffff54ull);
    ST32((R(9)), 0x3f800000ull);
    R(2) = (R(3)+0xfffffffffffffff8ull);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(3)+0xffffffffffffffa8ull);
    ST64((R(3)+0xfffffffffffffffcull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(3)+0xfffffffffffffff7ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(6)+0x8ull));
    STS64((R(4)+0x30ull), R(1));
    R(1) = R(14);
    STS64((R(4)+0x28ull), R(8));
    R(8) = (uint32_t)(0xcull);
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(6))); R(4) -= 8; STS64(R(4), 0x19af7f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(7) = (uint32_t)(0xcull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(1) = (uint32_t)R(1); }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19af858; }
    goto L_19af808;
L_19af808:
    ST64((R(3)+0xffffffffffffffd4ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    ST32((R(3)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x19af824ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_19af710; }
    goto L_19af82a;
L_19af82a:
    R(0) = LDS64((R(4)+0xfe8ull));
    x2_ = x6_;
    R(9) = LDS64((R(4)+0xfe0ull));
    x1_ = x7_;
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0xfc8ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19af856ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_19ae640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_19af85d;
L_19af858:
    R(0) = (uint32_t)(0x1ull);
    goto L_19af85d;
L_19af85d:
    R(5) = LDS64((R(4)+0xfc0ull));
    R(11) = (R(4)+0xf90ull);
    R(3) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_19af890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19af890:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1d37870ull, 16);
    R(8) = LD64((R(1)+0x20ull));
    R(7) = LD64((R(1)));
    R(6) = LD64((R(1)+0x8ull));
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    R(3) = (uint32_t)(LD16((R(8)+0x2ull)));
    x9_ = XLD((R(7)), 16);
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_ANDPS(&x9_, x2_);
    x10_ = XLD((R(6)), 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x_ANDPS(&x10_, x2_);
    x11_ = XLD((R(7)+0x10ull), 16);
    XSTS((R(4)+0x30ull), x12_, 16);
    x_ANDPS(&x11_, x2_);
    x12_ = XLD((R(6)+0x10ull), 16);
    x_ANDPS(&x12_, x2_);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19afb31; }
    goto L_19af8f7;
L_19af8f7:
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    goto L_19af920;
L_19af920:
    R(1) = R(8);
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(10) = R(8);
    R(2) = (uint32_t)(LD8((R(1)+0x1ull)));
    R(9) = (R(1)+0x20ull);
    x0_ = XLD((R(1)+0x8ull), 4);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x13_ = XLD((R(1)+0x10ull), 16);
    x1_ = XLD((R(1)+0xcull), 4);
    x_ANDPS(&x13_, x2_);
    XSTS((R(4)+0xd0ull), x0_, 4);
    R(0) = (R(2)+R(2)*2);
    x0_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0xc0ull), x0_, 4);
    x14_ = XLDS((R(4)+0xc0ull), 4);
    x0_ = XLD((R(1)+0x1cull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0xc0ull), x0_, 4);
    R(0) = (uint32_t)(LD16((R(1)+0x2ull)));
    x15_ = XLDS((R(4)+0xc0ull), 4);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XSTS((R(4)+0xd8ull), x1_, 4);
    x_SHUFPS(&x14_, x14_, 0);
    x_SHUFPS(&x15_, x15_, 0);
    x7_ = XLDS((R(4)+0xd0ull), 4);
    x8_ = XLDS((R(4)+0xd8ull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    x_MULPS(&x7_, x13_);
    x_MULPS(&x8_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19afb01; }
    goto L_19af9d6;
L_19af9d6:
    R(0) = (R(10)+0x20ull);
    R(1) = R(9);
    { uint64_t a_ = R(10), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_19af9e1;
L_19af9e1:
    x0_ = XLD((R(9)), 4);
    { uint64_t a_ = R(10), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x1_ = XLD((R(0)+0xcull), 4);
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x2_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(0)+0xffffffffffffffe0ull), 16);
    XSTS((R(4)+0xc0ull), x0_, 4);
    x0_ = XLD((R(0)), 4);
    x4_ = XLDS((R(4)+0xc0ull), 4);
    XSTS((R(4)+0xc0ull), x0_, 4);
    x0_ = x10_;
    x_MULPS(&x0_, x13_);
    XSTS((R(4)+0xd8ull), x1_, 4);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x3_, x11_);
    x_SHUFPS(&x4_, x4_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0xd0ull), x0_, 4);
    x_SUBPS(&x3_, x2_);
    x2_ = XLDS((R(4)+0xd0ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_SHUFPS(&x1_, x3_, 85);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x0_ = XLDS((R(4)+0xc0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SUBPS(&x0_, x4_);
    x_SUBPS(&x2_, x1_);
    x_MAXPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0xd8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x4_);
    x_MINPS(&x2_, x0_);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    x0_ = x1_;
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x9_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x8_);
    x_SUBPS(&x10_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x14_);
    x_MULPS(&x1_, x15_);
    x_MULPS(&x0_, XLD((R(0)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x1_, XLD((R(0)+0xfffffffffffffff0ull), 16));
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(1)), x2_, 4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x11_, x0_);
    x_SUBPS(&x12_, x1_);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19afaf4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19af9e1; }
    goto L_19afafa;
L_19afafa:
    x2_ = XLDS(0x1d37870ull, 16);
    goto L_19afb01;
L_19afb01:
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19afb04ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19af920; }
    goto L_19afb0a;
L_19afb0a:
    x15_ = XLDS((R(4)), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    goto L_19afb31;
L_19afb31:
    XST((R(7)), x9_, 4);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    XST((R(7)+0x4ull), x0_, 4);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 85);
    x_SHUFPS(&x9_, x9_, 170);
    XST((R(7)+0x8ull), x9_, 4);
    x9_ = XLDS((R(4)+0x60ull), 16);
    XST((R(6)+0x4ull), x0_, 4);
    x0_ = x11_;
    XST((R(6)), x10_, 4);
    x_SHUFPS(&x0_, x11_, 85);
    x_SHUFPS(&x10_, x10_, 170);
    XST((R(6)+0x8ull), x10_, 4);
    x10_ = XLDS((R(4)+0x50ull), 16);
    XST((R(7)+0x10ull), x11_, 4);
    XST((R(7)+0x14ull), x0_, 4);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    x_SHUFPS(&x11_, x11_, 170);
    XST((R(7)+0x18ull), x11_, 4);
    x11_ = XLDS((R(4)+0x40ull), 16);
    XST((R(6)+0x10ull), x12_, 4);
    x_SHUFPS(&x12_, x12_, 170);
    XST((R(6)+0x18ull), x12_, 4);
    x12_ = XLDS((R(4)+0x30ull), 16);
    XST((R(6)+0x14ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19afbd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19afbd0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19aff54; }
    goto L_19afbe2;
L_19afbe2:
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0xfffffffffffffff8ull), R(6));
    ST64((R(0)+0xfffffffffffffff0ull), R(7));
    ST64((R(0)+0xffffffffffffffe8ull), R(14));
    R(14) = (R(1)+0x20ull);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XSTS((R(4)+0x40ull), x12_, 16);
    XSTS((R(4)+0x30ull), x13_, 16);
    XSTS((R(4)+0x20ull), x14_, 16);
    XSTS((R(4)+0x10ull), x15_, 16);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_19afc30;
L_19afc30:
    x2_ = XLDS(0x1d37870ull, 16);
    R(8) = LD64((R(14)));
    R(7) = LD64((R(14)+0xffffffffffffffe0ull));
    R(6) = LD64((R(14)+0xffffffffffffffe8ull));
    R(3) = (uint32_t)(LD16((R(8)+0x2ull)));
    x9_ = XLD((R(7)), 16);
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x10_ = XLD((R(6)), 16);
    x_ANDPS(&x9_, x2_);
    x11_ = XLD((R(7)+0x10ull), 16);
    x_ANDPS(&x10_, x2_);
    x12_ = XLD((R(6)+0x10ull), 16);
    x_ANDPS(&x11_, x2_);
    x_ANDPS(&x12_, x2_);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19afe61; }
    goto L_19afc75;
L_19afc75:
    goto L_19afc80;
L_19afc80:
    R(1) = R(8);
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(10) = R(8);
    R(2) = (uint32_t)(LD8((R(1)+0x1ull)));
    R(9) = (R(1)+0x20ull);
    x0_ = XLD((R(1)+0x8ull), 4);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x13_ = XLD((R(1)+0x10ull), 16);
    x1_ = XLD((R(1)+0xcull), 4);
    x_ANDPS(&x13_, x2_);
    XSTS((R(4)+0xe8ull), x0_, 4);
    R(0) = (R(2)+R(2)*2);
    x0_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0xd8ull), x0_, 4);
    x14_ = XLDS((R(4)+0xd8ull), 4);
    x0_ = XLD((R(1)+0x1cull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0xd8ull), x0_, 4);
    R(0) = (uint32_t)(LD16((R(1)+0x2ull)));
    x15_ = XLDS((R(4)+0xd8ull), 4);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XSTS((R(4)), x1_, 4);
    x_SHUFPS(&x14_, x14_, 0);
    x_SHUFPS(&x15_, x15_, 0);
    x7_ = XLDS((R(4)+0xe8ull), 4);
    x8_ = XLDS((R(4)), 4);
    x_SHUFPS(&x7_, x7_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    x_MULPS(&x7_, x13_);
    x_MULPS(&x8_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19afe58; }
    goto L_19afd2e;
L_19afd2e:
    R(0) = (R(10)+0x20ull);
    R(1) = R(9);
    { uint64_t a_ = R(10), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_19afd40;
L_19afd40:
    x0_ = XLD((R(9)), 4);
    { uint64_t a_ = R(10), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x1_ = XLD((R(0)+0xcull), 4);
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x2_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(0)+0xffffffffffffffe0ull), 16);
    XSTS((R(4)+0xd8ull), x0_, 4);
    x0_ = XLD((R(0)), 4);
    x4_ = XLDS((R(4)+0xd8ull), 4);
    XSTS((R(4)+0xd8ull), x0_, 4);
    x0_ = x10_;
    x_MULPS(&x0_, x13_);
    XSTS((R(4)), x1_, 4);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x3_, x11_);
    x_SHUFPS(&x4_, x4_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0xe8ull), x0_, 4);
    x_SUBPS(&x3_, x2_);
    x2_ = XLDS((R(4)+0xe8ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_SHUFPS(&x1_, x3_, 85);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x0_ = XLDS((R(4)+0xd8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SUBPS(&x0_, x4_);
    x_SUBPS(&x2_, x1_);
    x_MAXPS(&x2_, x0_);
    x0_ = XLDS((R(4)), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x4_);
    x_MINPS(&x2_, x0_);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    x0_ = x1_;
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x9_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x8_);
    x_SUBPS(&x10_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x14_);
    x_MULPS(&x1_, x15_);
    x_MULPS(&x0_, XLD((R(0)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x1_, XLD((R(0)+0xfffffffffffffff0ull), 16));
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(1)), x2_, 4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x11_, x0_);
    x_SUBPS(&x12_, x1_);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19afe4bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19afd40; }
    goto L_19afe51;
L_19afe51:
    x2_ = XLDS(0x1d37870ull, 16);
    goto L_19afe58;
L_19afe58:
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19afe5bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19afc80; }
    goto L_19afe61;
L_19afe61:
    XST((R(7)), x9_, 4);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    { uint64_t a_ = R(14), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    XST((R(7)+0x4ull), x0_, 4);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 85);
    x_SHUFPS(&x9_, x9_, 170);
    XST((R(7)+0x8ull), x9_, 4);
    XST((R(6)+0x4ull), x0_, 4);
    x0_ = x11_;
    XST((R(6)), x10_, 4);
    x_SHUFPS(&x0_, x11_, 85);
    x_SHUFPS(&x10_, x10_, 170);
    XST((R(6)+0x8ull), x10_, 4);
    XST((R(7)+0x14ull), x0_, 4);
    x0_ = x12_;
    XST((R(7)+0x10ull), x11_, 4);
    x_SHUFPS(&x0_, x12_, 85);
    x_SHUFPS(&x11_, x11_, 170);
    XST((R(7)+0x18ull), x11_, 4);
    XST((R(6)+0x10ull), x12_, 4);
    x_SHUFPS(&x12_, x12_, 170);
    XST((R(6)+0x18ull), x12_, 4);
    XST((R(6)+0x14ull), x0_, 4);
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19afee3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19afc30; }
    goto L_19afee9;
L_19afee9:
    x15_ = XLDS((R(4)+0x10ull), 16);
    x14_ = XLDS((R(4)+0x20ull), 16);
    x13_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x90ull), 16);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    R(14) = LDS64((R(4)+0xb0ull));
    R(7) = LDS64((R(4)+0xb8ull));
    R(6) = LDS64((R(4)+0xc0ull));
    R(5) = LDS64((R(4)+0xe0ull));
    R(3) = LDS64((R(4)+0xd0ull));
    goto L_19aff54;
L_19aff54:
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19aff60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19aff60:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x40ull), R(5));
    R(5) = R(1);
    R(3) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19affe0; }
    goto L_19aff76;
L_19aff76:
    STS64((R(4)+0x48ull), R(6));
    STS64((R(4)+0x50ull), R(14));
    R(14) = (R(1)+0x18ull);
    STS64((R(4)+0x20ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_19aff90;
L_19aff90:
    R(0) = (uint32_t)(LD32((R(14)+0xfffffffffffffffcull)));
    R(2) = R(3);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD32((R(14))));
    R(1) = R(5);
    { uint64_t a_ = R(6), b_ = LD64((R(3)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19affb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19af890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = R(7);
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x19affc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19b2610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(5), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(14) = (R(14)+0x30ull);
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19affcfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19aff90; }
    goto L_19affd1;
L_19affd1:
    R(15) = LDS64((R(4)+0x20ull));
    R(14) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x48ull));
    goto L_19affe0;
L_19affe0:
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    R(5) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x10ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b0055; }
    goto L_19afff0;
L_19afff0:
    R(7) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(3)+0x30ull));
    R(4) -= 8; STS64(R(4), 0x19afffeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fe0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b004e; }
    goto L_19b000b;
L_19b000b:
    goto L_19b0010;
L_19b0010:
    R(8) = LD64((R(3)+0x8ull));
    R(9) = (R(10)+R(10)*4);
    R(0) = (uint32_t)((R(10)+R(11)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(3)+0x20ull));
    x0_ = XLD((R(8)+R(9)*8), 16);
    XST((R(0)+R(2)*8), x0_, 16);
    x1_ = XLD((R(8)+R(9)*8+0x10ull), 16);
    XST((R(0)+R(2)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+R(9)*8+0x20ull), 8);
    XST((R(0)+R(2)*8+0x20ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(3)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19b004cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19b0010; }
    goto L_19b004e;
L_19b004e:
    ST32((R(3)+0x10ull), 0x0ull);
    goto L_19b0055;
L_19b0055:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}
