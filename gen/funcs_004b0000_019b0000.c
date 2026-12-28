#define LIFTED 1
#include "rt.h"
void F_189eb30(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_18fd390(CPU* __restrict);
void F_18fd500(CPU* __restrict);
void F_18fe0a0(CPU* __restrict);
void F_1930540(CPU* __restrict);
void F_1997a00(CPU* __restrict);
void F_1997ac0(CPU* __restrict);
void F_1998c40(CPU* __restrict);
void F_19998f0(CPU* __restrict);
void F_19a01c0(CPU* __restrict);
void F_19a1b20(CPU* __restrict);
void F_19a7130(CPU* __restrict);
void F_19a7d60(CPU* __restrict);
void F_19aa160(CPU* __restrict);
void F_19aa660(CPU* __restrict);
void F_19af890(CPU* __restrict);
void F_19b0060(CPU* __restrict);
void F_19b00b0(CPU* __restrict);
void F_19b02c0(CPU* __restrict);
void F_19b0530(CPU* __restrict);
void F_19b0630(CPU* __restrict);
void F_19b0680(CPU* __restrict);
void F_19b0a60(CPU* __restrict);
void F_19b0ab0(CPU* __restrict);
void F_19b0bd0(CPU* __restrict);
void F_19b0c20(CPU* __restrict);
void F_19b1200(CPU* __restrict);
void F_19b1250(CPU* __restrict);
void F_19b16d0(CPU* __restrict);
void F_19b1720(CPU* __restrict);
void F_19b1a90(CPU* __restrict);
void F_19b1b50(CPU* __restrict);
void F_19b2610(CPU* __restrict);
void F_19b2850(CPU* __restrict);
void F_19b2d30(CPU* __restrict);
void F_19b2f00(CPU* __restrict);
void F_19b3070(CPU* __restrict);
void F_19b31c0(CPU* __restrict);
void F_19b34c0(CPU* __restrict);
void F_19b3660(CPU* __restrict);
void F_19b36f0(CPU* __restrict);
void F_19b3c60(CPU* __restrict);
void F_19b3d30(CPU* __restrict);
void F_19b3d60(CPU* __restrict);
void F_19b3da0(CPU* __restrict);
void F_19b4400(CPU* __restrict);
void F_19b4490(CPU* __restrict);
void F_19b4530(CPU* __restrict);
void F_19b45d0(CPU* __restrict);
void F_19b4670(CPU* __restrict);
void F_19b4710(CPU* __restrict);
void F_19b47b0(CPU* __restrict);
void F_19b4850(CPU* __restrict);
void F_19b48f0(CPU* __restrict);
void F_19b4990(CPU* __restrict);
void F_19b4a00(CPU* __restrict);
void F_19b4a60(CPU* __restrict);
void F_19b4aa0(CPU* __restrict);
void F_19b4e00(CPU* __restrict);
void F_19b5380(CPU* __restrict);
void F_19b5c50(CPU* __restrict);
void F_19b5dd0(CPU* __restrict);
void F_19b6250(CPU* __restrict);
void F_19b6960(CPU* __restrict);
void F_19b6b30(CPU* __restrict);
void F_19b7230(CPU* __restrict);
void F_19b74e0(CPU* __restrict);
void F_19b78b0(CPU* __restrict);
void F_19b7900(CPU* __restrict);
void F_19b7a80(CPU* __restrict);
void F_19b7b50(CPU* __restrict);
void F_19b7d20(CPU* __restrict);
void F_19b8d70(CPU* __restrict);
void F_19bd700(CPU* __restrict);
void F_19c0650(CPU* __restrict);
void F_19c3a70(CPU* __restrict);
void F_19cdd10(CPU* __restrict);
void F_1a100b0(CPU* __restrict);
void F_1a3e8b0(CPU* __restrict);
void F_1a49370(CPU* __restrict);
void F_1a49a70(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_501e90(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_19b0060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_19b0060:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b00af; }
    goto L_19b0064;
L_19b0064:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(7));
    R(6) = R(8);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    goto L_19b0080;
L_19b0080:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19b008bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_19af890(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19b0096ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_19a01c0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x19b009eull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_19b0080; }
    goto L_19b00a0;
L_19b00a0:
    R(7) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    goto L_19b00af;
L_19b00af:
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_19b00b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_19b00b0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x20ull));
    R(3) = LD64((R(1)));
    x2_ = XLDS(0x1d37870ull, 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(7) = (uint32_t)(LD16((R(8)+0x2ull)));
    x5_ = XLD((R(3)), 16);
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x6_ = XLD((R(3)+0x10ull), 16);
    x_ANDPS(&x5_, x2_);
    x_ANDPS(&x6_, x2_);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b0274; }
    goto L_19b00eb;
L_19b00eb:
    XSTS((R(4)+0x30ull), x7_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    XSTS((R(4)+0x10ull), x9_, 16);
    XSTS((R(4)), x10_, 16);
    goto L_19b0101;
L_19b0101:
    R(1) = R(8);
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(11) = R(8);
    R(2) = (uint32_t)(LD8((R(1)+0x1ull)));
    R(0) = (R(2)+R(2)*2);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = (R(1)+0x20ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD16((R(1)+0x2ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x0_ = XLD((R(1)+0x8ull), 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    x8_ = XLD((R(1)+0x10ull), 16);
    XSTS((R(4)+0x70ull), x0_, 4);
    x_ANDPS(&x8_, x2_);
    x7_ = XLDS((R(4)+0x70ull), 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x9_ = XLDS((R(4)+0x60ull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x7_, x8_);
    x_SHUFPS(&x9_, x9_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b0255; }
    goto L_19b0171;
L_19b0171:
    R(0) = (R(11)+0x2cull);
    x_XORPS(&x10_, x10_);
    { uint64_t a_ = R(11), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(1) = R(9);
    goto L_19b0180;
L_19b0180:
    x0_ = XLD((R(9)), 4);
    { uint64_t a_ = R(11), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x1_ = XLD((R(0)), 4);
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x2_ = XLD((R(0)+0xffffffffffffffd4ull), 16);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(0)+0xfffffffffffffff4ull), 4);
    x3_ = XLDS((R(4)+0x60ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = x5_;
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x78ull), x1_, 4);
    x_MULPS(&x2_, x6_);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 85);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x70ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x3_);
    x_SUBPS(&x2_, x1_);
    x_MAXPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x78ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x3_);
    x_MINPS(&x2_, x0_);
    x1_ = x2_;
    x_SUBPS(&x1_, x3_);
    x0_ = x1_;
    x_MULPS(&x1_, x9_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, XLD((R(0)+0xffffffffffffffd4ull), 16));
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(1)), x2_, 4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x6_, x1_);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x19b0248ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_19b0180; }
    goto L_19b024e;
L_19b024e:
    x2_ = XLDS(0x1d37870ull, 16);
    goto L_19b0255;
L_19b0255:
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x19b0258ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_19b0101; }
    goto L_19b025e;
L_19b025e:
    x10_ = XLDS((R(4)), 16);
    x9_ = XLDS((R(4)+0x10ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    goto L_19b0274;
L_19b0274:
    XST((R(3)), x5_, 4);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    XST((R(3)+0x4ull), x0_, 4);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    XST((R(3)+0x8ull), x5_, 4);
    XST((R(3)+0x10ull), x6_, 4);
    x_SHUFPS(&x6_, x6_, 170);
    XST((R(3)+0x18ull), x6_, 4);
    x6_ = XLDS((R(4)+0x40ull), 16);
    XST((R(3)+0x14ull), x0_, 4);
    R(3) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_19b02c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_19b02c0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b0522; }
    goto L_19b02cf;
L_19b02cf:
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0xfffffffffffffff8ull), R(5));
    ST64((R(0)+0xfffffffffffffff0ull), R(6));
    R(6) = (R(1)+0x20ull);
    ST64((R(0)+0xffffffffffffffe8ull), R(7));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_19b0300;
L_19b0300:
    R(8) = LD64((R(6)));
    R(3) = LD64((R(6)+0xffffffffffffffe0ull));
    x2_ = XLDS(0x1d37870ull, 16);
    R(7) = (uint32_t)(LD16((R(8)+0x2ull)));
    x5_ = XLD((R(3)), 16);
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x6_ = XLD((R(3)+0x10ull), 16);
    x_ANDPS(&x5_, x2_);
    x_ANDPS(&x6_, x2_);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b04ae; }
    goto L_19b032c;
L_19b032c:
    goto L_19b0330;
L_19b0330:
    R(1) = R(8);
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(11) = R(8);
    R(2) = (uint32_t)(LD8((R(1)+0x1ull)));
    R(0) = (R(2)+R(2)*2);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = (R(1)+0x20ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD16((R(1)+0x2ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x0_ = XLD((R(1)+0x8ull), 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    x8_ = XLD((R(1)+0x10ull), 16);
    XSTS((R(4)+0x98ull), x0_, 4);
    x_ANDPS(&x8_, x2_);
    x7_ = XLDS((R(4)+0x98ull), 4);
    XSTS((R(4)+0x88ull), x1_, 4);
    x9_ = XLDS((R(4)+0x88ull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x7_, x8_);
    x_SHUFPS(&x9_, x9_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b04a5; }
    goto L_19b03ac;
L_19b03ac:
    R(0) = (R(11)+0x2cull);
    x_XORPS(&x10_, x10_);
    { uint64_t a_ = R(11), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(1) = R(9);
    goto L_19b03c0;
L_19b03c0:
    x0_ = XLD((R(9)), 4);
    { uint64_t a_ = R(11), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x1_ = XLD((R(0)), 4);
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x2_ = XLD((R(0)+0xffffffffffffffd4ull), 16);
    XSTS((R(4)+0x88ull), x0_, 4);
    x0_ = XLD((R(0)+0xfffffffffffffff4ull), 4);
    x3_ = XLDS((R(4)+0x88ull), 4);
    XSTS((R(4)+0x88ull), x0_, 4);
    x0_ = x5_;
    x_MULPS(&x0_, x8_);
    XSTS((R(4)), x1_, 4);
    x_MULPS(&x2_, x6_);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    XSTS((R(4)+0x98ull), x0_, 4);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 85);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLDS((R(4)+0x88ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x98ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x3_);
    x_SUBPS(&x2_, x1_);
    x_MAXPS(&x2_, x0_);
    x0_ = XLDS((R(4)), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x3_);
    x_MINPS(&x2_, x0_);
    x1_ = x2_;
    x_SUBPS(&x1_, x3_);
    x0_ = x1_;
    x_MULPS(&x1_, x9_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, XLD((R(0)+0xffffffffffffffd4ull), 16));
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(1)), x2_, 4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x6_, x1_);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x19b0498ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_19b03c0; }
    goto L_19b049e;
L_19b049e:
    x2_ = XLDS(0x1d37870ull, 16);
    goto L_19b04a5;
L_19b04a5:
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x19b04a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_19b0330; }
    goto L_19b04ae;
L_19b04ae:
    XST((R(3)), x5_, 4);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    { uint64_t a_ = R(6), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XST((R(3)+0x4ull), x0_, 4);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    XST((R(3)+0x8ull), x5_, 4);
    XST((R(3)+0x10ull), x6_, 4);
    x_SHUFPS(&x6_, x6_, 170);
    XST((R(3)+0x18ull), x6_, 4);
    XST((R(3)+0x14ull), x0_, 4);
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x19b04e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_19b0300; }
    goto L_19b04ef;
L_19b04ef:
    x10_ = XLDS((R(4)+0x10ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(7) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x70ull));
    R(3) = LDS64((R(4)+0x80ull));
    goto L_19b0522;
L_19b0522:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_19b0530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19b0530:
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
    if (CC_E(&F)) { goto L_19b05b0; }
    goto L_19b0546;
L_19b0546:
    STS64((R(4)+0x48ull), R(6));
    STS64((R(4)+0x50ull), R(14));
    R(14) = (R(1)+0x18ull);
    STS64((R(4)+0x20ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_19b0560;
L_19b0560:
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
    R(4) -= 8; STS64(R(4), 0x19b0582ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19b00b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = R(7);
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x19b0593ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19b2610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(5), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(14) = (R(14)+0x30ull);
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19b059full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19b0560; }
    goto L_19b05a1;
L_19b05a1:
    R(15) = LDS64((R(4)+0x20ull));
    R(14) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x48ull));
    goto L_19b05b0;
L_19b05b0:
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    R(5) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x10ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b0625; }
    goto L_19b05c0;
L_19b05c0:
    R(7) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(3)+0x30ull));
    R(4) -= 8; STS64(R(4), 0x19b05ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fe0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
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
    if (CC_E(&F)) { goto L_19b061e; }
    goto L_19b05db;
L_19b05db:
    goto L_19b05e0;
L_19b05e0:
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19b061cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19b05e0; }
    goto L_19b061e;
L_19b061e:
    ST32((R(3)+0x10ull), 0x0ull);
    goto L_19b0625;
L_19b0625:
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

void F_19b0630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_19b0630:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b067f; }
    goto L_19b0634;
L_19b0634:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(7));
    R(6) = R(8);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    goto L_19b0650;
L_19b0650:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19b065bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_19b00b0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19b0666ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_19a01c0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x19b066eull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_19b0650; }
    goto L_19b0670;
L_19b0670:
    R(7) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    goto L_19b067f;
L_19b067f:
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_19b0680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_19b0680:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffbfa0ull);
    R(0) = (uint32_t)(0x4160ull);
    R(4) -= 8; STS64(R(4), 0x19b0697ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD16((R(1)+0x10ull)));
    R(15) = R(2);
    XSTS((R(4)+0x4110ull), x9_, 16);
    R(7) = R(1);
    XSTS((R(4)+0x4100ull), x10_, 16);
    STS64((R(4)+0x4190ull), R(6));
    STS64((R(4)+0x4158ull), R(12));
    R(12) = (uint32_t)(0xffffull);
    STS64((R(4)+0x4150ull), R(14));
    XSTS((R(4)+0x4140ull), x6_, 16);
    XSTS((R(4)+0x4130ull), x7_, 16);
    XSTS((R(4)+0x4120ull), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b0715; }
    goto L_19b06f4;
L_19b06f4:
    R(0) = LD64((R(1)));
    x2_ = XLDS(0x1d37870ull, 16);
    x0_ = XLD((R(0)), 16);
    x_ANDPS(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_ANDPS(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    goto L_19b0742;
L_19b0715:
    R(1) = LD64((R(1)));
    R(2) = (R(4)+0x70ull);
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(8));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x19b072aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    x0_ = XLDS((R(4)+0x70ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x2_ = XLDS(0x1d37870ull, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 16);
    goto L_19b0742;
L_19b0742:
    R(2) = (uint32_t)(LD16((R(7)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b0763; }
    goto L_19b074c;
L_19b074c:
    R(0) = LD64((R(7)+0x8ull));
    x0_ = XLD((R(0)), 16);
    x_ANDPS(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x_ANDPS(&x1_, x2_);
    goto L_19b078d;
L_19b0763:
    R(1) = LD64((R(7)+0x8ull));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(4)+0x70ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x19b0779ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    x0_ = XLDS((R(4)+0x70ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x2_ = XLDS(0x1d37870ull, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    goto L_19b078d;
L_19b078d:
    R(6) = LD64((R(7)+0x20ull));
    x_XORPS(&x6_, x6_);
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x7_ = x6_;
    x9_ = x6_;
    x8_ = x6_;
    x10_ = x6_;
    R(14) = (uint32_t)(LD16((R(6)+0x2ull)));
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b08fa; }
    goto L_19b07b8;
L_19b07b8:
    STS64((R(4)+0x4188ull), R(3));
    goto L_19b07c0;
L_19b07c0:
    R(3) = R(6);
    { uint64_t a_ = R(6), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(2) = (uint32_t)(LD16((R(3)+0x2ull)));
    R(11) = (uint32_t)(LD8((R(3)+0x1ull)));
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(10) = R(6);
    STS64((R(4)+0x58ull), R(2));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x50ull), R(0));
    R(9) = (R(5)+0xffffffffffffff90ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XSTS((R(5)+0xffffffffffffffd0ull), x6_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x6_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x6_, 16);
    XSTS((R(4)+0x60ull), x6_, 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(4)+0x70ull);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0x40ull), R(0));
    x_ANDPS(&x0_, x2_);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    STS64((R(4)+0x38ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    R(1) = R(10);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19b085dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_19cdd10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(5)+0x4080ull), x0_, 4);
    x1_ = XLDS((R(5)+0x4080ull), 4);
    x0_ = XLD((R(3)+0x4ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLDS((R(5)+0xffffffffffffffd0ull), 16));
    XSTS((R(5)+0x4080ull), x0_, 4);
    x0_ = XLD((R(3)+0xcull), 4);
    x_ADDPS(&x7_, x1_);
    x1_ = XLDS((R(5)+0x4080ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLDS((R(5)+0xffffffffffffffe0ull), 16));
    XSTS((R(5)+0x4080ull), x0_, 4);
    x0_ = XLD((R(3)+0x1cull), 4);
    x_ADDPS(&x8_, x1_);
    x1_ = XLDS((R(5)+0x4080ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLDS((R(5)+0xfffffffffffffff0ull), 16));
    XSTS((R(5)+0x4080ull), x0_, 4);
    x_SUBPS(&x9_, x1_);
    x1_ = XLDS((R(5)+0x4080ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLDS((R(4)+0x60ull), 16));
    x_SUBPS(&x10_, x1_);
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b08f2; }
    goto L_19b08e6;
L_19b08e6:
    x2_ = XLDS(0x1d37870ull, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x19b08edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_19b07c0;
L_19b08f2:
    R(3) = LDS64((R(4)+0x4188ull));
    goto L_19b08fa;
L_19b08fa:
    R(2) = (uint32_t)(LD16((R(7)+0x10ull)));
    x6_ = XLDS((R(4)+0x4140ull), 16);
    R(14) = LDS64((R(4)+0x4150ull));
    R(6) = LDS64((R(4)+0x4190ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b0962; }
    goto L_19b091c;
L_19b091c:
    x1_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    R(0) = LD64((R(7)));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x0_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(0)+0x8ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    R(0) = LD64((R(7)));
    x0_ = x1_;
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)), x1_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(0)+0x8ull), x1_, 4);
    XST((R(0)+0x4ull), x0_, 4);
    goto L_19b099b;
L_19b0962:
    R(1) = LD64((R(7)));
    R(8) = (R(5));
    STS64((R(4)+0x28ull), R(8));
    R(9) = (R(4)+0x70ull);
    R(8) = (R(5)+0x2000ull);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    STS64((R(4)+0x20ull), R(8));
    R(8) = (R(4)+0x60ull);
    R(0) = LD64((R(1)));
    XSTS((R(4)+0x70ull), x8_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x19b099bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_19b099b;
L_19b099b:
    R(0) = (uint32_t)(LD16((R(7)+0x12ull)));
    x8_ = XLDS((R(4)+0x4120ull), 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(12) = LDS64((R(4)+0x4158ull));
    x7_ = XLDS((R(4)+0x4130ull), 16);
    if (CC_NE(&F)) { goto L_19b0a03; }
    goto L_19b09be;
L_19b09be:
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(0) = LD64((R(7)+0x8ull));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x0_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(0)+0x8ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(0) = LD64((R(7)+0x8ull));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)+0x10ull), x1_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(0)+0x18ull), x1_, 4);
    XST((R(0)+0x14ull), x0_, 4);
    goto L_19b0a3c;
L_19b0a03:
    R(1) = LD64((R(7)+0x8ull));
    R(9) = (R(4)+0x70ull);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(8) = (R(4)+0x60ull);
    R(0) = LD64((R(15)+0x40ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(15)+0x38ull));
    R(10) = LD64((R(1)));
    XSTS((R(4)+0x70ull), x10_, 16);
    XSTS((R(4)+0x60ull), x9_, 16);
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x19b0a3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_19b0a3c;
L_19b0a3c:
    R(11) = (R(4)+0x4160ull);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_19b0a60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_19b0a60:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b0aa4; }
    goto L_19b0a64;
L_19b0a64:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(7));
    R(6) = R(8);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    goto L_19b0a80;
L_19b0a80:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19b0a8bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_19b0680(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x19b0a93ull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_19b0a80; }
    goto L_19b0a95;
L_19b0a95:
    R(7) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    goto L_19b0aa4;
L_19b0aa4:
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_19b0ab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19b0ab0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x58ull), R(14));
    R(14) = R(1);
    R(6) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b0b5b; }
    goto L_19b0aca;
L_19b0aca:
    STS64((R(4)+0x40ull), R(5));
    R(3) = (R(1)+0x14ull);
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x50ull), R(12));
    R(12) = (uint32_t)(0xffffull);
    STS64((R(4)+0x20ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_19b0af0;
L_19b0af0:
    { uint64_t a_ = LD16((R(3)+0xfffffffffffffffcull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b0afb; }
    goto L_19b0af7;
L_19b0af7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19b0afd;
L_19b0afb:
    R(0) = (uint32_t)(LD32((R(3))));
    goto L_19b0afd;
L_19b0afd:
    R(1) = LD64((R(6)+0x18ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = LD16((R(3)+0xfffffffffffffffeull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b0b13; }
    goto L_19b0b0f;
L_19b0b0f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19b0b16;
L_19b0b13:
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    goto L_19b0b16;
L_19b0b16:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(2) = R(6);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19b0b28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19b0680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = R(7);
    R(8) = R(5);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19b0b39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19b2610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(14), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19b0b45ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19b0af0; }
    goto L_19b0b47;
L_19b0b47:
    R(15) = LDS64((R(4)+0x20ull));
    R(12) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    goto L_19b0b5b;
L_19b0b5b:
    { uint64_t a_ = LD32((R(6)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = LDS64((R(4)+0x58ull));
    if (CC_BE(&F)) { goto L_19b0bc6; }
    goto L_19b0b66;
L_19b0b66:
    R(3) = (uint32_t)(LD32((R(6)+0x10ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = LD64((R(6)+0x30ull));
    R(4) -= 8; STS64(R(4), 0x19b0b74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fe0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b0bbf; }
    goto L_19b0b81;
L_19b0b81:
    R(8) = LD64((R(6)+0x8ull));
    R(9) = (R(10)+R(10)*4);
    R(0) = (uint32_t)((R(10)+R(11)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(6)+0x20ull));
    x0_ = XLD((R(8)+R(9)*8), 16);
    XST((R(0)+R(2)*8), x0_, 16);
    x1_ = XLD((R(8)+R(9)*8+0x10ull), 16);
    XST((R(0)+R(2)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+R(9)*8+0x20ull), 8);
    XST((R(0)+R(2)*8+0x20ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(6)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19b0bbdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19b0b81; }
    goto L_19b0bbf;
L_19b0bbf:
    ST32((R(6)+0x10ull), 0x0ull);
    goto L_19b0bc6;
L_19b0bc6:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19b0bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_19b0bd0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b0c1f; }
    goto L_19b0bd4;
L_19b0bd4:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(7));
    R(6) = R(8);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    goto L_19b0bf0;
L_19b0bf0:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19b0bfbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_19b0680(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19b0c06ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_19a01c0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x19b0c0eull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_19b0bf0; }
    goto L_19b0c10;
L_19b0c10:
    R(7) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    goto L_19b0c1f;
L_19b0c1f:
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_19b0c20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19b0c20:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff58ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD16((R(1)+0x10ull)));
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(14) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    R(7) = (uint32_t)(0xffffull);
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b0c94; }
    goto L_19b0c77;
L_19b0c77:
    R(0) = LD64((R(1)));
    x2_ = XLDS(0x1d37870ull, 16);
    x14_ = XLD((R(0)), 16);
    x15_ = XLD((R(0)+0x10ull), 16);
    x_ANDPS(&x14_, x2_);
    x_ANDPS(&x15_, x2_);
    goto L_19b0cbc;
L_19b0c94:
    R(1) = LD64((R(1)));
    R(2) = (R(4)+0x40ull);
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(8));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x19b0ca9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x2_ = XLDS(0x1d37870ull, 16);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x15_ = XLDS((R(4)+0x50ull), 16);
    goto L_19b0cbc;
L_19b0cbc:
    R(2) = (uint32_t)(LD16((R(14)+0x12ull)));
    XSTS((R(4)+0x100ull), x12_, 16);
    XSTS((R(4)+0xf0ull), x13_, 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b0cef; }
    goto L_19b0cd8;
L_19b0cd8:
    R(0) = LD64((R(14)+0x8ull));
    x12_ = XLD((R(0)), 16);
    x13_ = XLD((R(0)+0x10ull), 16);
    x_ANDPS(&x12_, x2_);
    x_ANDPS(&x13_, x2_);
    goto L_19b0d18;
L_19b0cef:
    R(1) = LD64((R(14)+0x8ull));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x19b0d05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x2_ = XLDS(0x1d37870ull, 16);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x13_ = XLDS((R(4)+0x50ull), 16);
    goto L_19b0d18;
L_19b0d18:
    R(8) = LD64((R(14)+0x20ull));
    x_XORPS(&x10_, x10_);
    R(13) = (uint32_t)(LD16((R(14)+0x1eull)));
    x3_ = x10_;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    x6_ = x10_;
    { uint64_t a_ = R(13), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    XST((R(5)+0xffffffffffffffa0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 16);
    x4_ = x10_;
    XST((R(5)+0xffffffffffffffb0ull), x4_, 16);
    x7_ = x10_;
    XSTS((R(4)+0x30ull), x7_, 16);
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b108c; }
    goto L_19b0d56;
L_19b0d56:
    STS64((R(4)+0x1c8ull), R(6));
    STS64((R(4)+0x180ull), R(12));
    STS64((R(4)+0x170ull), R(15));
    XSTS((R(4)+0x140ull), x8_, 16);
    XSTS((R(4)+0x130ull), x9_, 16);
    XSTS((R(4)+0x110ull), x11_, 16);
    goto L_19b0d90;
L_19b0d90:
    R(6) = R(8);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(8);
    x3_ = x10_;
    x5_ = x10_;
    XSTS((R(4)+0x60ull), x3_, 16);
    R(11) = (uint32_t)(LD8((R(6)+0x2ull)));
    x6_ = x10_;
    R(1) = (uint32_t)(LD8((R(6)+0x1ull)));
    x7_ = x10_;
    x0_ = XLD((R(6)+0x4ull), 4);
    XST((R(5)+0xb0ull), x0_, 4);
    x0_ = XLD((R(5)+0xb0ull), 4);
    R(0) = (uint32_t)((R(1)+0x3ull));
    x_SHUFPS(&x0_, x0_, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x40ull), x0_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(15) = R(8);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x70ull), x6_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    XST((R(5)+0xffffffffffffff90ull), x7_, 16);
    rt_div_ip = 0x19b0e04ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b0faf; }
    goto L_19b0e14;
L_19b0e14:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b0fa0; }
    goto L_19b0e1d;
L_19b0e1d:
    x11_ = XLDS(0x1f6e9e0ull, 16);
    R(3) = R(10);
    goto L_19b0e30;
L_19b0e30:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x9_ = XLD((R(1)), 16);
    x0_ = XLD((R(1)+0x30ull), 4);
    x6_ = x9_;
    x1_ = XLD((R(12)+R(2)*4), 4);
    x_ANDPS(&x6_, x2_);
    x4_ = XLD((R(1)+0x10ull), 16);
    x5_ = x9_;
    x8_ = XLD((R(1)+0x20ull), 16);
    x7_ = x4_;
    XST((R(5)+0xc0ull), x0_, 4);
    x_ANDPS(&x7_, x2_);
    XST((R(5)+0xb0ull), x1_, 4);
    x_ANDPS(&x8_, x2_);
    x3_ = XLD((R(5)+0xb0ull), 4);
    x0_ = x6_;
    x_MULPS(&x0_, x12_);
    x2_ = x7_;
    x_MULPS(&x2_, x15_);
    x1_ = x8_;
    x_MULPS(&x1_, x13_);
    x_SHUFPS(&x4_, x4_, 255);
    x_SHUFPS(&x5_, x9_, 255);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x2_, x0_);
    x_SUBPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 85);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLD((R(5)+0xc0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x1_, x4_);
    x4_ = x10_;
    x_SUBPS(&x4_, x1_);
    x_ADDPS(&x4_, x5_);
    x_MINPS(&x4_, x3_);
    x3_ = XLDS((R(4)+0x60ull), 16);
    x_MAXPS(&x4_, x0_);
    x0_ = XLD((R(1)+0x40ull), 16);
    x2_ = x4_;
    x_SUBPS(&x2_, x5_);
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x0_, x2_);
    x1_ = x2_;
    x_MULPS(&x1_, x6_);
    x6_ = XLDS((R(4)+0x70ull), 16);
    x_ADDPS(&x14_, x0_);
    x0_ = XLD((R(1)+0x50ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x5_, x1_);
    x1_ = x11_;
    x_ANDPS(&x1_, x9_);
    x_ADDPS(&x15_, x0_);
    x0_ = XLD((R(1)+0x60ull), 16);
    x_MULPS(&x0_, x2_);
    XSTS((R(4)+0x60ull), x3_, 16);
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    x_ADDPS(&x12_, x0_);
    x0_ = XLD((R(1)+0x70ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x13_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x7_);
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x6_, x0_);
    x0_ = x11_;
    x_ADDPS(&x7_, x2_);
    XSTS((R(4)+0x70ull), x6_, 16);
    XST((R(5)+0xffffffffffffff90ull), x7_, 16);
    x_ANDNPS(&x0_, x4_);
    x_ORPS(&x1_, x0_);
    XST((R(1)), x1_, 16);
    x2_ = XLDS(0x1d37870ull, 16);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b0f9aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b0e30; }
    goto L_19b0fa0;
L_19b0fa0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b0fa5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b0e14; }
    goto L_19b0fab;
L_19b0fab:
    x4_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    goto L_19b0faf;
L_19b0faf:
    x0_ = XLD((R(6)+0x8ull), 4);
    XST((R(5)+0xb0ull), x0_, 4);
    x1_ = XLD((R(5)+0xb0ull), 4);
    x0_ = XLD((R(6)+0x10ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xb0ull), x0_, 4);
    x0_ = XLD((R(6)+0xcull), 4);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(5)+0xb0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0xb0ull), x0_, 4);
    x0_ = XLD((R(6)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x3_, 16);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(5)+0xb0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0xb0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x4_, 16);
    x_SUBPS(&x6_, x1_);
    x1_ = XLD((R(5)+0xb0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x7_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 16);
    x_SUBPS(&x7_, x1_);
    XSTS((R(4)+0x30ull), x7_, 16);
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b104cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b0d90; }
    goto L_19b1052;
L_19b1052:
    R(3) = LD64((R(5)+0xb8ull));
    x11_ = XLDS((R(4)+0x110ull), 16);
    x9_ = XLDS((R(4)+0x130ull), 16);
    x8_ = XLDS((R(4)+0x140ull), 16);
    R(15) = LDS64((R(4)+0x170ull));
    R(12) = LDS64((R(4)+0x180ull));
    R(6) = LDS64((R(4)+0x1c8ull));
    goto L_19b108c;
L_19b108c:
    R(0) = (uint32_t)(LD16((R(14)+0x10ull)));
    x10_ = XLDS((R(4)+0x120ull), 16);
    R(13) = LDS64((R(4)+0x178ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b10ef; }
    goto L_19b10a7;
L_19b10a7:
    R(0) = LD64((R(14)));
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 85);
    XST((R(0)+0x4ull), x0_, 4);
    x0_ = x15_;
    XST((R(0)), x14_, 4);
    x_SHUFPS(&x0_, x15_, 85);
    x_SHUFPS(&x14_, x14_, 170);
    XST((R(0)+0x8ull), x14_, 4);
    R(0) = LD64((R(14)));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)), x15_, 4);
    x_SHUFPS(&x15_, x15_, 170);
    XST((R(0)+0x8ull), x15_, 4);
    XST((R(0)+0x4ull), x0_, 4);
    goto L_19b1125;
L_19b10ef:
    R(1) = LD64((R(14)));
    R(9) = (R(4)+0x40ull);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(8) = (R(4)+0x30ull);
    R(0) = LD64((R(3)+0x40ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(3)+0x38ull));
    R(10) = LD64((R(1)));
    XSTS((R(4)+0x40ull), x4_, 16);
    XSTS((R(4)+0x30ull), x3_, 16);
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x19b1125ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_19b1125;
L_19b1125:
    R(0) = (uint32_t)(LD16((R(14)+0x12ull)));
    x15_ = XLDS((R(4)+0xd0ull), 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(7) = LDS64((R(4)+0x188ull));
    x14_ = XLDS((R(4)+0xe0ull), 16);
    if (CC_NE(&F)) { goto L_19b1190; }
    goto L_19b1149;
L_19b1149:
    R(0) = LD64((R(14)+0x8ull));
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    XST((R(0)+0x4ull), x0_, 4);
    x0_ = x13_;
    XST((R(0)), x12_, 4);
    x_SHUFPS(&x0_, x13_, 85);
    x_SHUFPS(&x12_, x12_, 170);
    XST((R(0)+0x8ull), x12_, 4);
    R(0) = LD64((R(14)+0x8ull));
    XST((R(0)+0x10ull), x13_, 4);
    x_SHUFPS(&x13_, x13_, 170);
    XST((R(0)+0x18ull), x13_, 4);
    XST((R(0)+0x14ull), x0_, 4);
    goto L_19b11c7;
L_19b1190:
    R(1) = LD64((R(14)+0x8ull));
    R(9) = (R(4)+0x40ull);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(8) = (R(4)+0x30ull);
    R(0) = LD64((R(3)+0x40ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(3)+0x38ull));
    R(10) = LD64((R(1)));
    XSTS((R(4)+0x40ull), x7_, 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x19b11c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_19b11c7;
L_19b11c7:
    x13_ = XLDS((R(4)+0xf0ull), 16);
    x12_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x160ull), 16);
    x7_ = XLDS((R(4)+0x150ull), 16);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19b1200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_19b1200:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b1244; }
    goto L_19b1204;
L_19b1204:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(7));
    R(6) = R(8);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    goto L_19b1220;
L_19b1220:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19b122bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_19b0c20(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x19b1233ull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_19b1220; }
    goto L_19b1235;
L_19b1235:
    R(7) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    goto L_19b1244;
L_19b1244:
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_19b1250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19b1250:
    R(0) = R(4);
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1d37870ull, 16);
    R(15) = LD64((R(1)));
    R(12) = LD64((R(1)+0x8ull));
    R(9) = LD64((R(1)+0x20ull));
    R(14) = (uint32_t)(LD16((R(1)+0x1eull)));
    x4_ = XLD((R(15)+0x10ull), 16);
    x3_ = XLD((R(12)), 16);
    x_ANDPS(&x4_, x1_);
    x5_ = XLD((R(12)+0x10ull), 16);
    x_ANDPS(&x3_, x1_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    x_ANDPS(&x5_, x1_);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    { uint64_t a_ = R(14), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x15_ = XLD((R(15)), 16);
    XSTS((R(4)+0x10ull), x3_, 16);
    x_ANDPS(&x15_, x1_);
    XSTS((R(4)+0x20ull), x4_, 16);
    XSTS((R(4)), x5_, 16);
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b1637; }
    goto L_19b12be;
L_19b12be:
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x20ull), R(5));
    ST64((R(0)+0xffffffffffffffe0ull), R(6));
    ST64((R(0)+0xffffffffffffffd8ull), R(7));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    goto L_19b1310;
L_19b1310:
    R(8) = R(9);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(6) = R(9);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    R(11) = (uint32_t)(LD8((R(8)+0x2ull)));
    x0_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x150ull), x0_, 4);
    x2_ = XLDS((R(4)+0x150ull), 4);
    R(0) = (uint32_t)((R(1)+0x3ull));
    x0_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0x150ull), x0_, 4);
    x0_ = XLDS((R(4)+0x150ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(8)+0xcull), 4);
    XSTS((R(4)+0x150ull), x0_, 4);
    x0_ = XLDS((R(4)+0x150ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(8)+0x10ull), 4);
    XSTS((R(4)+0x150ull), x0_, 4);
    x0_ = XLDS((R(4)+0x150ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x60ull), x0_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x0_ = XLD((R(8)+0x14ull), 4);
    R(5) = R(9);
    rt_div_ip = 0x19b13b9ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    XSTS((R(4)+0x150ull), x0_, 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x0_ = XLDS((R(4)+0x150ull), 4);
    R(7) = R(9);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_SHUFPS(&x2_, x2_, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x0_, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x30ull), x2_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b15bf; }
    goto L_19b13fc;
L_19b13fc:
    goto L_19b1400;
L_19b1400:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b15b4; }
    goto L_19b1409;
L_19b1409:
    x13_ = XLDS(0x1f6e9e0ull, 16);
    x_XORPS(&x14_, x14_);
    R(8) = R(10);
    goto L_19b1420;
L_19b1420:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x12_ = XLD((R(0)+R(7)), 16);
    x0_ = XLD((R(0)+R(7)+0x30ull), 4);
    x9_ = x12_;
    x7_ = XLD((R(0)+R(7)+0x10ull), 16);
    x_ANDPS(&x9_, x1_);
    x11_ = XLD((R(0)+R(7)+0x20ull), 16);
    x10_ = x7_;
    XSTS((R(4)+0x160ull), x0_, 4);
    x_ANDPS(&x10_, x1_);
    x_ANDPS(&x11_, x1_);
    x_SHUFPS(&x7_, x7_, 255);
    x1_ = XLD((R(6)+R(1)*4), 4);
    x0_ = x9_;
    x_MULPS(&x0_, x15_);
    x8_ = x12_;
    XSTS((R(4)+0x150ull), x1_, 4);
    x6_ = XLDS((R(4)+0x150ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x5_ = x0_;
    x_MULPS(&x6_, x2_);
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x_SHUFPS(&x8_, x12_, 255);
    x0_ = x10_;
    x_MULPS(&x0_, x4_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, XLDS((R(4)), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 177);
    x_ADDPS(&x2_, x4_);
    x4_ = XLDS((R(4)+0x20ull), 16);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x160ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_SUBPS(&x0_, x1_);
    x_SUBPS(&x2_, x3_);
    x3_ = XLDS((R(4)+0x10ull), 16);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = x14_;
    x_SUBPS(&x0_, x6_);
    x_MINPS(&x2_, x6_);
    x_MAXPS(&x2_, x0_);
    x0_ = x9_;
    x_MULPS(&x9_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x1_ = x2_;
    x_SUBPS(&x1_, x8_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x9_, x1_);
    x_ADDPS(&x15_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_SUBPS(&x3_, x9_);
    x_MULPS(&x0_, x10_);
    XSTS((R(4)+0x10ull), x3_, 16);
    x_ADDPS(&x4_, x0_);
    XSTS((R(4)+0x20ull), x4_, 16);
    x_MULPS(&x1_, XLDS((R(4)+0x70ull), 16));
    x0_ = x13_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x5_ = XLDS((R(4)), 16);
    x_ANDNPS(&x0_, x2_);
    x2_ = XLDS((R(4)+0x30ull), 16);
    x_ANDPS(&x12_, x13_);
    x_ORPS(&x0_, x12_);
    x_MULPS(&x1_, x11_);
    XST((R(0)+R(7)), x0_, 16);
    x_SUBPS(&x5_, x1_);
    x1_ = XLDS(0x1d37870ull, 16);
    XSTS((R(4)), x5_, 16);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b15aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b1420; }
    goto L_19b15b4;
L_19b15b4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b15b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b1400; }
    goto L_19b15bf;
L_19b15bf:
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b15c2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b1310; }
    goto L_19b15c8;
L_19b15c8:
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(7) = LDS64((R(4)+0x120ull));
    R(6) = LDS64((R(4)+0x128ull));
    R(5) = LDS64((R(4)+0x168ull));
    R(3) = LDS64((R(4)+0x158ull));
    goto L_19b1637;
L_19b1637:
    XST((R(15)), x15_, 4);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 85);
    XST((R(15)+0x4ull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x15_, x15_, 170);
    XST((R(15)+0x8ull), x15_, 4);
    x15_ = XLDS((R(4)+0x80ull), 16);
    XST((R(12)+0x4ull), x0_, 4);
    x0_ = x4_;
    XST((R(12)), x3_, 4);
    x_SHUFPS(&x0_, x4_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    XST((R(12)+0x8ull), x3_, 4);
    XST((R(15)+0x14ull), x0_, 4);
    x0_ = x5_;
    XST((R(15)+0x10ull), x4_, 4);
    x_SHUFPS(&x0_, x5_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    XST((R(15)+0x18ull), x4_, 4);
    XST((R(12)+0x10ull), x5_, 4);
    x_SHUFPS(&x5_, x5_, 170);
    XST((R(12)+0x18ull), x5_, 4);
    XST((R(12)+0x14ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19b16d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_19b16d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b1714; }
    goto L_19b16d4;
L_19b16d4:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(7));
    R(6) = R(8);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    goto L_19b16f0;
L_19b16f0:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19b16fbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_19b1250(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x19b1703ull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_19b16f0; }
    goto L_19b1705;
L_19b1705:
    R(7) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    goto L_19b1714;
L_19b1714:
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_19b1720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19b1720:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b1a84; }
    goto L_19b1732;
L_19b1732:
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0xfffffffffffffff8ull), R(5));
    ST64((R(0)+0xfffffffffffffff0ull), R(6));
    ST64((R(0)+0xffffffffffffffe8ull), R(7));
    ST64((R(0)+0xffffffffffffffe0ull), R(12));
    ST64((R(0)+0xffffffffffffffd8ull), R(13));
    R(13) = (R(1)+0x1eull);
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XSTS((R(4)+0x60ull), x10_, 16);
    XSTS((R(4)+0x50ull), x11_, 16);
    XSTS((R(4)+0x40ull), x12_, 16);
    XSTS((R(4)+0x30ull), x13_, 16);
    XSTS((R(4)+0x20ull), x14_, 16);
    XSTS((R(4)+0x10ull), x15_, 16);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_19b1790;
L_19b1790:
    R(15) = LD64((R(13)+0xffffffffffffffe2ull));
    R(10) = LD64((R(13)+0x2ull));
    x1_ = XLDS(0x1d37870ull, 16);
    R(14) = (uint32_t)(LD16((R(13))));
    x10_ = XLD((R(15)), 16);
    x11_ = XLD((R(15)+0x10ull), 16);
    x_ANDPS(&x10_, x1_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    x_ANDPS(&x11_, x1_);
    { uint64_t a_ = R(14), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b19b4; }
    goto L_19b17c5;
L_19b17c5:
    goto L_19b17d0;
L_19b17d0:
    R(3) = (uint32_t)(LD8((R(10)+0x2ull)));
    R(8) = (R(10)+0x1ull);
    R(1) = (uint32_t)(LD8((R(8))));
    R(9) = R(10);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(5) = R(10);
    rt_div_ip = 0x19b17ebull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(1) = (uint32_t)(LD8((R(8))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(9)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0xf8ull), x0_, 4);
    x14_ = XLDS((R(4)+0xf8ull), 4);
    x0_ = XLD((R(9)+0x10ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    XSTS((R(4)+0xf8ull), x0_, 4);
    x15_ = XLDS((R(4)+0xf8ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(9)+0x4ull), 4);
    R(6) = R(10);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    XSTS((R(4)+0xf8ull), x0_, 4);
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x2_ = XLDS((R(4)+0xf8ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x14_, x14_, 0);
    x_SHUFPS(&x15_, x15_, 0);
    XSTS((R(4)), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b19ab; }
    goto L_19b1875;
L_19b1875:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b19a0; }
    goto L_19b187e;
L_19b187e:
    x12_ = XLDS(0x1f6e9e0ull, 16);
    x_XORPS(&x13_, x13_);
    R(9) = R(11);
    goto L_19b1890;
L_19b1890:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x9_ = XLD((R(1)), 16);
    x5_ = XLD((R(1)+0x10ull), 16);
    x7_ = x9_;
    x0_ = XLD((R(1)+0x30ull), 4);
    x_ANDPS(&x7_, x1_);
    XSTS((R(4)+0x108ull), x0_, 4);
    x0_ = x7_;
    x_MULPS(&x0_, x10_);
    x8_ = x5_;
    x_SHUFPS(&x5_, x5_, 255);
    x_ANDPS(&x8_, x1_);
    x1_ = XLD((R(5)+R(2)*4), 4);
    x6_ = x9_;
    XSTS((R(4)+0xf8ull), x1_, 4);
    x3_ = XLDS((R(4)+0xf8ull), 4);
    x_SHUFPS(&x6_, x9_, 255);
    x_ANDPS(&x9_, x12_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, x2_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_MULPS(&x7_, x14_);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_MULPS(&x8_, x15_);
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = XLDS((R(4)), 16);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x108ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x4_, x0_);
    x0_ = x13_;
    x_SUBPS(&x0_, x3_);
    x_MINPS(&x4_, x3_);
    x_MAXPS(&x4_, x0_);
    x0_ = x4_;
    x_SUBPS(&x0_, x6_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x8_, x0_);
    x0_ = x12_;
    x_ANDNPS(&x0_, x4_);
    x_ADDPS(&x10_, x7_);
    x_ORPS(&x0_, x9_);
    XST((R(1)), x0_, 16);
    x1_ = XLDS(0x1d37870ull, 16);
    x_ADDPS(&x11_, x8_);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b199aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b1890; }
    goto L_19b19a0;
L_19b19a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b19a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b1875; }
    goto L_19b19ab;
L_19b19ab:
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b19aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b17d0; }
    goto L_19b19b4;
L_19b19b4:
    XST((R(15)), x10_, 4);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 85);
    { uint64_t a_ = R(13), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    XST((R(15)+0x4ull), x0_, 4);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 85);
    x_SHUFPS(&x10_, x10_, 170);
    XST((R(15)+0x8ull), x10_, 4);
    XST((R(15)+0x10ull), x11_, 4);
    x_SHUFPS(&x11_, x11_, 170);
    XST((R(15)+0x18ull), x11_, 4);
    XST((R(15)+0x14ull), x0_, 4);
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b19fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b1790; }
    goto L_19b1a01;
L_19b1a01:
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
    R(15) = LDS64((R(4)+0xb0ull));
    R(14) = LDS64((R(4)+0xb8ull));
    R(13) = LDS64((R(4)+0xc0ull));
    R(12) = LDS64((R(4)+0xc8ull));
    R(7) = LDS64((R(4)+0xd0ull));
    R(6) = LDS64((R(4)+0xd8ull));
    R(5) = LDS64((R(4)+0xe0ull));
    R(3) = LDS64((R(4)+0xf0ull));
    goto L_19b1a84;
L_19b1a84:
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19b1a90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15];
L_19b1a90:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(LD32((R(1)+0x268ull)));
    R(14) = R(2);
    R(5) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b1b46; }
    goto L_19b1aa9;
L_19b1aa9:
    STS64((R(4)+0x18ull), R(3));
    R(3) = (uint32_t)(0x50ull);
    STS64((R(4)+0x20ull), R(6));
    R(6) = (uint32_t)((R(0)+0xffffffffffffffffull));
    STS64((R(4)+0x28ull), R(7));
    R(7) = (uint32_t)(0x58ull);
    STS64((R(4)+0x30ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19b1ad0;
L_19b1ad0:
    R(0) = LD64((R(5)+0x260ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(10) = (uint32_t)(0x6ull);
    R(2) = LD64((R(7)+R(0)+0x48ull));
    R(0) = LD64((R(5)+0x278ull));
    { uint64_t a_ = R(2), b_ = 0x102ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD32((R(3)+R(0)+0x48ull)));
    R(11) = (R(14)+R(1)*4);
    goto L_19b1b00;
L_19b1b00:
    { uint64_t a_ = LD8((R(2))), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b1b14; }
    goto L_19b1b05;
L_19b1b05:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(11)+R(0)*4)));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    goto L_19b1b17;
L_19b1b14:
    ST32((R(8)), (uint64_t)(uint32_t)R(15));
    goto L_19b1b17;
L_19b1b17:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19b1b22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19b1b00; }
    goto L_19b1b24;
L_19b1b24:
    { uint64_t a_ = R(7), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19b1b30ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19b1ad0; }
    goto L_19b1b32;
L_19b1b32:
    R(15) = LDS64((R(4)+0x30ull));
    R(7) = LDS64((R(4)+0x28ull));
    R(6) = LDS64((R(4)+0x20ull));
    R(3) = LDS64((R(4)+0x18ull));
    goto L_19b1b46;
L_19b1b46:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_19b1b50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19b1b50:
    XSTS((R(4)+0x10ull), x1_, 4);
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x11a0ull);
    R(4) -= 8; STS64(R(4), 0x19b1b6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(15) = LD64((R(1)+0x20ull));
    STS64((R(4)+0x1198ull), R(3));
    R(3) = R(1);
    STS64((R(4)+0x1190ull), R(6));
    R(6) = LD64((R(1)+0x8ull));
    STS64((R(4)+0x1188ull), R(7));
    STS64((R(4)+0x1180ull), R(12));
    R(12) = LD64((R(1)+0x10ull));
    STS64((R(4)+0x1178ull), R(13));
    R(13) = LD64((R(0)+0xb0ull));
    XSTS((R(4)+0x1160ull), x6_, 16);
    XSTS((R(4)+0x1150ull), x7_, 16);
    STS64((R(4)+0x60ull), R(0));
    R(0) = LD64((R(1)+0x40ull));
    R(1) = R(13);
    R(14) = (uint32_t)(LD16((R(13))));
    XSTS((R(4)+0x1140ull), x8_, 16);
    XSTS((R(4)+0x1130ull), x9_, 16);
    x9_ = x1_;
    XSTS((R(4)+0x1100ull), x12_, 16);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x38ull), R(6));
    STS64((R(4)+0x70ull), R(12));
    R(4) -= 8; STS64(R(4), 0x19b1c02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a49370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(5) = (R(13)+0x150ull);
    R(2) = R(13);
    R(8) = R(5);
    STS64((R(4)+0x58ull), R(5));
    R(1) = (R(4)+0xd0ull);
    R(4) -= 8; STS64(R(4), 0x19b1c21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1997a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0xd0ull);
    R(2) = R(5);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x19b1c34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1998c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3)+0x5cull)));
    R(8) = LD64((R(3)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS64((R(4)+0x78ull), R(8));
    STS64((R(4)+0x11d0ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b1d6d; }
    goto L_19b1c56;
L_19b1c56:
    R(6) = R(8);
    R(7) = (R(12)+0x18ull);
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(3) = (R(15)+0x14ull);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(12) = R(15);
    goto L_19b1c70;
L_19b1c70:
    R(0) = (uint32_t)(LD32((R(3)+0xffffffffffffffecull)));
    R(2) = (R(4)+0x40ull);
    ST32((R(3)+R(6)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(4)+0x80ull);
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffff0ull)));
    x0_ = x9_;
    ST32((R(3)+R(6)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    x1_ = x9_;
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffff4ull)));
    x8_ = x9_;
    ST32((R(3)+R(6)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    x7_ = x9_;
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffff8ull)));
    x6_ = x9_;
    ST32((R(3)+R(6)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffffcull)));
    ST32((R(3)+R(6)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(3)+R(6)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(3)+R(6)+0x4ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, XLD((R(7)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x1_, XLD((R(7)+0xfffffffffffffffcull), 4));
    x_MULSS(&x8_, XLD((R(7)+0xffffffffffffffe8ull), 4));
    x_MULSS(&x7_, XLD((R(7)+0xffffffffffffffecull), 4));
    x_MULSS(&x6_, XLD((R(7)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x8_, XLD((R(3)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x7_, XLD((R(3)), 4));
    x_ADDSS(&x6_, XLD((R(3)+0x4ull), 4));
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    XSTS((R(4)+0x44ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x19b1d08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a1b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = (R(4)+0x90ull);
    R(8) = R(12);
    R(4) -= 8; STS64(R(4), 0x19b1d1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(12), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(3)+0xffffffffffffffecull), x0_, 16);
    XST((R(3)+0xfffffffffffffffcull), x8_, 4);
    XST((R(3)), x7_, 4);
    XST((R(3)+0x4ull), x6_, 4);
    { uint64_t a_ = R(3), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b1d41ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b1c70; }
    goto L_19b1d47;
L_19b1d47:
    R(12) = LDS64((R(4)+0x70ull));
    R(5) = (R(13)+0x150ull);
    R(3) = LDS64((R(4)+0x11c0ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(2) = LDS64((R(4)+0x11d0ull));
    R(8) = LDS64((R(4)+0x78ull));
    goto L_19b1d6d;
L_19b1d6d:
    x12_ = XLDS(0x1f6db88ull, 4);
    R(7) = (R(2)+R(8));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS64((R(4)+0x90ull), R(7));
    STS8((R(4)+0x11c0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(3)+0x5cull)));
    x_DIVSS(&x12_, x9_);
    STS32((R(4)+0x11d8ull), 0x0ull);
    R(0) = (R(0)+R(0)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(4)+0x50ull), x12_, 4);
    if (CC_BE(&F)) { goto L_19b24fd; }
    goto L_19b1dc8;
L_19b1dc8:
    XSTS((R(4)+0x1120ull), x10_, 16);
    XSTS((R(4)+0x1110ull), x11_, 16);
    x11_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)+0x10f0ull), x13_, 16);
    XSTS((R(4)+0x10e0ull), x14_, 16);
    XSTS((R(4)+0x10d0ull), x15_, 16);
    goto L_19b1e05;
L_19b1e00:
    R(6) = LDS64((R(4)+0x38ull));
    goto L_19b1e05;
L_19b1e05:
    x0_ = XLDS(0x1f6e28cull, 4);
    XSTS((R(4)+0x11d0ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b20d0; }
    goto L_19b1e20;
L_19b1e20:
    { uint64_t a_ = R(6), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(7) = (R(15)+0x20ull);
    R(5) = (uint32_t)((R(14)+0xffffffffffffffffull));
    goto L_19b1e30;
L_19b1e30:
    x5_ = XLD((R(7)+0x8ull), 4);
    R(1) = (R(7)+0xfffffffffffffffcull);
    x15_ = XLD((R(1)), 4);
    R(2) = (R(4)+0xa0ull);
    x2_ = XLD((R(7)), 4);
    x0_ = x15_;
    x4_ = XLD((R(7)+0x4ull), 4);
    x7_ = x5_;
    R(3) = LD64((R(6)+0xfffffffffffffff8ull));
    x1_ = x4_;
    x6_ = XLD((R(3)+0x30ull), 4);
    R(8) = (R(3)+0x1cull);
    x8_ = XLD((R(8)+0x18ull), 4);
    x_ADDSS(&x6_, x6_);
    x9_ = XLD((R(8)+0x10ull), 4);
    x_ADDSS(&x8_, x8_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x9_, x9_);
    x13_ = x4_;
    x3_ = x6_;
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x7_, x11_);
    x_MULSS(&x0_, x9_);
    x14_ = x8_;
    x_MULSS(&x14_, x2_);
    x_MULSS(&x13_, x9_);
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x14_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x1_);
    x1_ = x15_;
    x_MULSS(&x9_, x2_);
    x_MULSS(&x14_, x5_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x14_, x0_);
    x_MULSS(&x4_, x3_);
    x0_ = x15_;
    x_MULSS(&x15_, x6_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x14_, x1_);
    x1_ = x3_;
    x_SUBSS(&x15_, x9_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x13_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x14_, XLD((R(7)+0xcull), 4));
    x_MULSS(&x15_, x5_);
    x_MULSS(&x13_, x5_);
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x13_, x0_);
    x_ADDSS(&x15_, x7_);
    x_ADDSS(&x13_, x1_);
    x_ADDSS(&x15_, x4_);
    x_ADDSS(&x13_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x15_, XLD((R(7)+0x14ull), 4));
    R(4) -= 8; STS64(R(4), 0x19b1f48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(6))));
    x10_ = XLD((R(3)+0x10ull), 4);
    x6_ = XLD((R(3)+0x14ull), 4);
    x_ADDSS(&x10_, x10_);
    x9_ = XLD((R(3)+0x18ull), 4);
    x_ADDSS(&x6_, x6_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_ADDSS(&x9_, x9_);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(1)+0xcull), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x8_ = x4_;
    x12_ = XLD((R(1)), 4);
    x0_ = x2_;
    x5_ = XLD((R(1)+0x8ull), 4);
    x3_ = x12_;
    x_MULSS(&x8_, x4_);
    x_MULSS(&x3_, x10_);
    x_SUBSS(&x8_, x11_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, x0_);
    x1_ = x5_;
    x_MULSS(&x1_, x9_);
    x0_ = x5_;
    x_MULSS(&x0_, x6_);
    x11_ = x2_;
    x_MULSS(&x11_, x9_);
    x_ADDSS(&x3_, x1_);
    x1_ = x12_;
    x7_ = x5_;
    x_MULSS(&x7_, x10_);
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x1_, x3_);
    x0_ = x8_;
    x_MULSS(&x5_, x3_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x11_, x0_);
    x0_ = x12_;
    x_MULSS(&x12_, x6_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x11_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x2_, x10_);
    x0_ = x8_;
    x_MULSS(&x8_, x9_);
    x_ADDSS(&x11_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x7_, x4_);
    x_SUBSS(&x12_, x2_);
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x11_, x14_);
    x_MULSS(&x12_, x4_);
    x_ADDSS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x11d0ull), 4);
    x_ADDSS(&x12_, x8_);
    x_MULSS(&x11_, x11_);
    x_ADDSS(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x7_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x12_, XLD((R(1)+0x18ull), 4));
    x_SUBSS(&x7_, x13_);
    x_SUBSS(&x12_, x15_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x12_, x12_);
    x_ADDSS(&x7_, x11_);
    x_ADDSS(&x7_, x12_);
    x_SQRTSS(&x1_, x7_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_19b2097; }
    goto L_19b208b;
L_19b208b:
    XSTS((R(4)+0x11d0ull), x1_, 4);
    x0_ = x1_;
    goto L_19b2097;
L_19b2097:
    x11_ = XLDS(0x1f6da9cull, 4);
    { uint64_t a_ = R(7), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b20acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b1e30; }
    goto L_19b20b2;
L_19b20b2:
    x9_ = XLDS((R(4)+0x11c8ull), 4);
    x12_ = XLDS((R(4)+0x50ull), 4);
    R(7) = LDS64((R(4)+0x90ull));
    R(0) = LDS64((R(4)+0x30ull));
    goto L_19b20d0;
L_19b20d0:
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x10ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_19b2302; }
    goto L_19b20da;
L_19b20da:
    R(8) = (uint32_t)((R(14)+R(14)*8));
    STS8((R(4)+0x11c0ull), 0x1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19b20f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0x38ull));
    R(8) = R(15);
    R(1) = R(7);
    R(2) = LD64((R(3)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x19b2108ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19aa160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b217d; }
    goto L_19b210e;
L_19b210e:
    R(6) = LDS64((R(4)+0x40ull));
    R(5) = (R(7)+0x90ull);
    { uint64_t a_ = R(6), b_ = 0x54ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(7) = (R(15)+0x1cull);
    { uint64_t a_ = R(3), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(12) = (uint32_t)((R(14)+0xffffffffffffffffull));
    goto L_19b2130;
L_19b2130:
    R(2) = LD64((R(3)+0xfffffffffffffff8ull));
    R(8) = R(7);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x19b213full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19aa160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(8) = R(7);
    R(9) = LD64((R(3)));
    R(1) = R(6);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19b2157ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19aa660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(7), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(3) = (R(3)+0x58ull);
    { uint64_t a_ = R(5), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x54ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b216eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b2130; }
    goto L_19b2170;
L_19b2170:
    R(12) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x90ull));
    goto L_19b217d;
L_19b217d:
    R(0) = LDS64((R(4)+0x40ull));
    R(9) = R(15);
    R(1) = LDS64((R(4)+0x60ull));
    R(8) = R(7);
    XSTS((R(4)+0x28ull), x12_, 4);
    R(2) = R(13);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19b21a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a7d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x19b21a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1997ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(13)+0x28ull)));
    { uint64_t a_ = R(2), b_ = 0x310ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b21e7; }
    goto L_19b21bb;
L_19b21bb:
    R(1) = (R(4)+0xe0ull);
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((R(14)+0xffffffffffffffffull));
    goto L_19b21d0;
L_19b21d0:
    x0_ = XLD((R(2)), 16);
    R(2) = (R(2)+0x190ull);
    XST((R(1)), x0_, 16);
    R(1) = (R(1)+0x10ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b21e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b21d0; }
    goto L_19b21e7;
L_19b21e7:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x19b21f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0xd0ull);
    R(2) = R(12);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x19b220bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1998c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b22df; }
    goto L_19b2214;
L_19b2214:
    R(6) = R(15);
    R(3) = (R(15)+0x18ull);
    R(7) = (R(12)+0x18ull);
    R(5) = R(14);
    goto L_19b2223;
L_19b2223:
    x0_ = x9_;
    R(2) = (R(4)+0x80ull);
    x_MULSS(&x0_, XLD((R(7)+0xfffffffffffffff8ull), 4));
    R(1) = (R(4)+0xb0ull);
    x1_ = x9_;
    x8_ = x9_;
    x_MULSS(&x1_, XLD((R(7)+0xfffffffffffffffcull), 4));
    x7_ = x9_;
    x_MULSS(&x8_, XLD((R(7)+0xffffffffffffffe8ull), 4));
    x6_ = x9_;
    x_MULSS(&x7_, XLD((R(7)+0xffffffffffffffecull), 4));
    x_MULSS(&x6_, XLD((R(7)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x8_, XLD((R(3)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x7_, XLD((R(3)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x6_, XLD((R(3)), 4));
    XSTS((R(4)+0x80ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    XSTS((R(4)+0x84ull), x1_, 4);
    XSTS((R(4)+0x88ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x19b2298ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a1b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = (R(4)+0xc0ull);
    R(8) = R(6);
    R(4) -= 8; STS64(R(4), 0x19b22abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(3)+0xffffffffffffffe8ull), x0_, 16);
    XST((R(3)+0xfffffffffffffff8ull), x8_, 4);
    XST((R(3)+0xfffffffffffffffcull), x7_, 4);
    XST((R(3)), x6_, 4);
    { uint64_t a_ = R(3), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b22d1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b2223; }
    goto L_19b22d7;
L_19b22d7:
    R(7) = LDS64((R(4)+0x90ull));
    goto L_19b22df;
L_19b22df:
    R(0) = (uint32_t)(LDS32((R(4)+0x11d8ull)));
    R(1) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x11d8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = R(1);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b22faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b1e00; }
    goto L_19b2300;
L_19b2300:
    goto L_19b2312;
L_19b2302:
    R(0) = (uint32_t)(LDS8((R(4)+0x11c0ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b24cb; }
    goto L_19b2312;
L_19b2312:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b24cb; }
    goto L_19b231b;
L_19b231b:
    R(0) = LDS64((R(4)+0x78ull));
    R(7) = R(15);
    x13_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(6) = R(14);
    R(3) = (R(0)+0x14ull);
    goto L_19b2340;
L_19b2340:
    x0_ = XLD((R(7)+R(3)+0x4ull), 4);
    R(2) = (R(4)+0x60ull);
    x_SUBSS(&x0_, XLD((R(3)+0x4ull), 4));
    x3_ = XLD((R(7)+R(3)+0xfffffffffffffffcull), 4);
    R(1) = (R(4)+0x80ull);
    x_SUBSS(&x3_, XLD((R(3)+0xfffffffffffffffcull), 4));
    x2_ = XLD((R(7)+R(3)), 4);
    x_XORPS(&x1_, x1_);
    x_SUBSS(&x2_, XLD((R(3)), 4));
    x_MULSS(&x0_, x12_);
    x_MULSS(&x3_, x12_);
    x_MULSS(&x2_, x12_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(12)), x3_, 16);
    x5_ = XLD((R(7)+R(3)+0xffffffffffffffecull), 4);
    x4_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x2_ = x5_;
    x10_ = XLD((R(7)+R(3)+0xfffffffffffffff8ull), 4);
    x6_ = XLD((R(7)+R(3)+0xfffffffffffffff0ull), 4);
    x0_ = x10_;
    x7_ = XLD((R(7)+R(3)+0xfffffffffffffff4ull), 4);
    x1_ = x6_;
    x8_ = XLD((R(3)+0xffffffffffffffecull), 4);
    x3_ = x6_;
    x11_ = XLD((R(3)+0xfffffffffffffff4ull), 4);
    x_XORPS(&x8_, x13_);
    x9_ = XLD((R(3)+0xfffffffffffffff0ull), 4);
    x_XORPS(&x11_, x13_);
    x_MULSS(&x0_, x8_);
    x_XORPS(&x9_, x13_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x4_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x0_);
    XSTS((R(4)+0x60ull), x2_, 4);
    x0_ = x5_;
    x2_ = x7_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x7_, x11_);
    x1_ = x5_;
    x_MULSS(&x5_, x8_);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x3_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x10_, x4_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x64ull), x3_, 4);
    x0_ = x6_;
    x_MULSS(&x6_, x9_);
    x_SUBSS(&x10_, x5_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x10_, x6_);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x10_, x7_);
    XSTS((R(4)+0x68ull), x2_, 4);
    XSTS((R(4)+0x6cull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x19b248dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a7130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x12_;
    x2_ = x12_;
    x0_ = x12_;
    x_XORPS(&x1_, x1_);
    x_MULSS(&x3_, XLD((R(0)), 4));
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    { uint64_t a_ = R(3), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(12)+0x10ull), x3_, 16);
    { uint64_t a_ = R(12), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b24c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b2340; }
    goto L_19b24cb;
L_19b24cb:
    R(5) = LDS64((R(4)+0x58ull));
    x14_ = XLDS((R(4)+0x10e0ull), 16);
    x13_ = XLDS((R(4)+0x10f0ull), 16);
    x11_ = XLDS((R(4)+0x1110ull), 16);
    x10_ = XLDS((R(4)+0x1120ull), 16);
    x15_ = XLDS((R(4)+0x10d0ull), 16);
    goto L_19b24fd;
L_19b24fd:
    x12_ = XLDS((R(4)+0x1100ull), 16);
    x9_ = XLDS((R(4)+0x1130ull), 16);
    x8_ = XLDS((R(4)+0x1140ull), 16);
    x7_ = XLDS((R(4)+0x1150ull), 16);
    x6_ = XLDS((R(4)+0x1160ull), 16);
    R(13) = LDS64((R(4)+0x1178ull));
    R(12) = LDS64((R(4)+0x1180ull));
    R(7) = LDS64((R(4)+0x1188ull));
    R(6) = LDS64((R(4)+0x1190ull));
    R(3) = LDS64((R(4)+0x1198ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b25fd; }
    goto L_19b2559;
L_19b2559:
    R(2) = LDS64((R(4)+0x38ull));
    R(8) = R(14);
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_19b2570;
L_19b2570:
    R(0) = (uint32_t)(LD32((R(15)+0xffffffffffffffe8ull)));
    R(15) = (R(15)+0x1cull);
    R(1) = LD64((R(2)));
    R(2) = (R(2)+0x58ull);
    R(5) = (R(5)+0x20ull);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+0xffffffffffffffd0ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+0xffffffffffffffd4ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+0xffffffffffffffd8ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+0xffffffffffffffdcull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+0xffffffffffffffe0ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+0xffffffffffffffe4ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(0) = LD64((R(2)+0xffffffffffffffa8ull));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)+0x40ull), x1_, 4);
    XST((R(0)+0x44ull), x0_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(0)+0x48ull), x1_, 4);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(0) = LD64((R(2)+0xffffffffffffffa8ull));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)+0x50ull), x1_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(0)+0x58ull), x1_, 4);
    XST((R(0)+0x54ull), x0_, 4);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b25f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b2570; }
    goto L_19b25fd;
L_19b25fd:
    { uint64_t a_ = R(4), b_ = 0x11a0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19b2610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_19b2610:
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x20ull));
    R(5) = (uint32_t)(0x30ull);
    R(10) = LD64((R(1)+0x28ull));
    R(11) = R(0);
    x_XORPS(&x3_, x3_);
    R(12) = R(9);
    R(13) = R(8);
    R(14) = R(2);
    R(6) = (uint32_t)(LD16((R(0)+0x2ull)));
    R(15) = R(1);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x2_ = x3_;
    { uint64_t a_ = LD8((R(11))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x70ull);
    if (CC_E(&F)) {
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(5) = (uint32_t)R(5); }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b282f; }
    goto L_19b2660;
L_19b2660:
    STS64((R(4)+0x60ull), R(3));
    STS64((R(4)+0x68ull), R(7));
    goto L_19b2670;
L_19b2670:
    R(1) = R(11);
    { uint64_t a_ = R(11), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(0) = (uint32_t)(LD16((R(1)+0x2ull)));
    R(3) = (R(1)+0x20ull);
    R(7) = (uint32_t)(LD8((R(1)+0x28ull)));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(8) = (uint32_t)(LD8((R(1)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b2742; }
    goto L_19b26a8;
L_19b26a8:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19b2718; }
    goto L_19b26b1;
L_19b26b1:
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(3)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_19b26d0;
L_19b26d0:
    x0_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    x1_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x_ADDSS(&x2_, x0_);
    XST((R(10)), x0_, 4);
    x0_ = XLD((R(1)), 4);
    XST((R(10)+0x4ull), x1_, 4);
    XST((R(10)+0x8ull), x0_, 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(1)+0x4ull), 4);
    XST((R(10)+0xcull), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x19b2716ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_19b26d0; }
    goto L_19b2718;
L_19b2718:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b2742; }
    goto L_19b271d;
L_19b271d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(3)+R(9)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_19b2727;
L_19b2727:
    x0_ = XLD((R(1)), 4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(10)), x0_, 4);
    x_ADDSS(&x2_, x0_);
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x19b2740ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_19b2727; }
    goto L_19b2742;
L_19b2742:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x19b274full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_19b2670; }
    goto L_19b2755;
L_19b2755:
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(7) = LDS64((R(4)+0x68ull));
    if (CC_E(&F)) { goto L_19b282f; }
    goto L_19b2768;
L_19b2768:
    R(0) = (uint32_t)(0xffffull);
    { uint64_t a_ = LD16((R(15)+0x10ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b282f; }
    goto L_19b2778;
L_19b2778:
    { uint64_t a_ = LD16((R(15)+0x12ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b282f; }
    goto L_19b2783;
L_19b2783:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_E(&F)) { goto L_19b282f; }
    goto L_19b278c;
L_19b278c:
    x0_ = XLD((R(13)+0x1cull), 4);
    x1_ = XLDS(0x1f6e0e4ull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_19b27ab; }
    goto L_19b279f;
L_19b279f:
    rt_ucomi(&F, x1_.f[0], (XLD((R(12)+0x1cull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_19b282f; }
    goto L_19b27ab;
L_19b27ab:
    x1_ = XLD((R(12)+0x1cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    XSTS((R(4)+0x8ull), x2_, 4);
    if (CC_AE(&F)) { goto L_19b27c5; }
    goto L_19b27bd;
L_19b27bd:
    XSTS((R(4)+0xcull), x0_, 4);
    goto L_19b27cb;
L_19b27c5:
    XSTS((R(4)+0xcull), x1_, 4);
    goto L_19b27cb;
L_19b27cb:
    R(2) = LD64((R(15)+0x20ull));
    R(1) = (uint32_t)(LD32((R(13)+0x48ull)));
    R(0) = (uint32_t)(LD32((R(12)+0x48ull)));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = LD64((R(2)+0x20ull));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)), R(2));
    STS64((R(4)+0x10ull), R(1));
    STS64((R(4)+0x18ull), R(0));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b2801; }
    goto L_19b27f7;
L_19b27f7:
    STS64((R(4)+0x10ull), R(0));
    STS64((R(4)+0x18ull), R(1));
    goto L_19b2801;
L_19b2801:
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    x0_ = XLDS((R(4)), 16);
    x1_ = XLDS((R(4)+0x10ull), 16);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(14)+0x8ull));
    XST((R(0)+R(1)*8), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 8);
    XST((R(0)+R(1)*8+0x10ull), x1_, 16);
    XST((R(0)+R(1)*8+0x20ull), x0_, 8);
    { uint64_t a_ = LD32((R(14)+0x10ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0x10ull), r_);
    }
    goto L_19b282f;
L_19b282f:
    R(5) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_19b2850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_19b2850:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc1ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6e0e4ull, 4);
    R(9) = (R(2)+0x10ull);
    x4_ = XLD((R(5)+0x4full), 4);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = XLD((R(5)+0x4full), 4);
    R(11) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(8) = R(1);
    x6_ = XLD((R(5)+0x4full), 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(13));
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x7_ = XLD((R(5)+0x4full), 4);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x8_ = x3_;
    R(0) = LD64((R(11)+0x10ull));
    x_XORPS(&x3_, x3_);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(13));
    ST16((R(0)+0x1eull), (uint64_t)(uint16_t)R(13));
    R(0) = LD64((R(11)+0xe0ull));
    ST16((R(0)+0x1eull), (uint64_t)(uint16_t)R(13));
    R(0) = LD64((R(11)+0x1b0ull));
    ST16((R(0)+0x1eull), (uint64_t)(uint16_t)R(13));
    R(0) = LD64((R(11)+0x280ull));
    ST16((R(0)+0x1eull), (uint64_t)(uint16_t)R(13));
    R(0) = (R(2)+0x1020ull);
    R(2) = (R(11)+0x95ull);
    ST32((R(9)+0x1000ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x50ull), R(2));
    ST64((R(5)+0xffffffffffffffc7ull), R(0));
    goto L_19b2910;
L_19b2910:
    R(0) = (uint32_t)(LD32((R(9)+0x1000ull)));
    R(1) = LD64((R(2)+0xffffffffffffff7bull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(2)+0xfffffffffffffff3ull), R(0));
    R(0) = LD64((R(1)));
    R(0) = LD64((R(1)+0x8ull));
    R(8) = LD64((R(8)));
    R(12) = (uint32_t)(LD32((R(9)+0x1000ull)));
    R(0) = (uint32_t)(LD8((R(8)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_19b2cfc; }
    goto L_19b2951;
L_19b2951:
    R(0) = LD64((R(2)+0xbull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b2976; }
    goto L_19b2969;
L_19b2969:
    R(0) = LD64((R(8)));
    R(0) = LD64((R(8)+0x8ull));
    goto L_19b2976;
L_19b2976:
    R(0) = LD64((R(2)+0xffffffffffffff93ull));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = LD64((R(2)+0xffffffffffffff9bull));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(11) = LD64((R(8)));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(14) = (uint32_t)(LD8((R(8)+0x18ull)));
    x1_ = XLD((R(0)+0x4cull), 4);
    R(0) = (uint32_t)(LD8((R(8)+0x19ull)));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x60ull), 0x0ull);
    STS32((R(4)+0x68ull), 0x0ull);
    x_MINSS(&x1_, XLD((R(1)+0x4cull), 4));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b2a25; }
    goto L_19b29b7;
L_19b29b7:
    R(10) = (uint32_t)(LD8((R(11)+0x2bull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(8)+0x10ull));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(10));
    R(2) = LD64((R(8)+0x8ull));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(10));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    ST64((R(5)+0xffffffffffffff87ull), R(11));
    ST64((R(5)+0xffffffffffffff8full), R(2));
    R(15) = (R(0)+R(14)*4);
    ST64((R(5)+0xffffffffffffff97ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b29fd; }
    goto L_19b29f5;
L_19b29f5:
    R(13) = (uint32_t)(0x20ull);
    goto L_19b2a0e;
L_19b29fd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(13) = (uint32_t)(0x10ull);
    R(0) = (uint32_t)(0x40ull);
    if (CC_NE(&F)) {
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(13) = (uint32_t)R(13); }
    goto L_19b2a0e;
L_19b2a0e:
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(10) = (R(10) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(10)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b2a31; }
    goto L_19b2a1e;
L_19b2a1e:
    R(7) = (uint32_t)(0x2ull);
    goto L_19b2a34;
L_19b2a25:
    R(15) = LD64((R(5)+0xffffffffffffff97ull));
    R(2) = LD64((R(5)+0xffffffffffffff8full));
    R(11) = LD64((R(5)+0xffffffffffffff87ull));
    goto L_19b2a31;
L_19b2a31:
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(3));
    goto L_19b2a34;
L_19b2a34:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(8) = (uint32_t)(0x0ull);
    ST32((R(5)+0xffffffffffffffc3ull), (uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(10));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0xffffffffffffffbbull), (uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    ST32((R(5)+0xffffffffffffff9full), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffffafull), 0x30ull);
    ST32((R(5)+0xffffffffffffffb3ull), (uint64_t)(uint32_t)R(13));
    ST32((R(5)+0xffffffffffffffa3ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(12));
    if (CC_NE(&F)) { goto L_19b2bfc; }
    goto L_19b2a79;
L_19b2a79:
    R(1) = (uint32_t)(LD8((R(11)+0x2bull)));
    x7_ = XLD((R(11)), 4);
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x6_ = XLD((R(11)+0x8ull), 4);
    x5_ = XLD((R(11)+0x4ull), 4);
    x4_ = XLD((R(11)+0xcull), 4);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0x4full), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b2c04; }
    goto L_19b2ab2;
L_19b2ab2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b2ada; }
    goto L_19b2ab6;
L_19b2ab6:
    R(0) = (uint32_t)(LD8((R(11)+0x29ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b2ace; }
    goto L_19b2ac0;
L_19b2ac0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(5)+0xffffffffffffff8full), R(2));
    goto L_19b2ace;
L_19b2ace:
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    { uint64_t a_ = R(11), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(5)+0xffffffffffffff87ull), R(11));
    goto L_19b2ada;
L_19b2ada:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD8((R(11)+0x29ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(5)+0xffffffffffffffabull), (uint64_t)(uint32_t)R(6));
    if (CC_BE(&F)) { goto L_19b2bee; }
    goto L_19b2aed;
L_19b2aed:
    goto L_19b2af0;
L_19b2af0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b2b06; }
    goto L_19b2af4;
L_19b2af4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST64((R(5)+0xffffffffffffff8full), R(2));
    ST64((R(5)+0xffffffffffffff97ull), R(15));
    goto L_19b2b06;
L_19b2b06:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(10));
    ST8((R(5)+0xffffffffffffffbfull), (uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b2b3e; }
    goto L_19b2b2e;
L_19b2b2e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b2b39; }
    goto L_19b2b32;
L_19b2b32:
    x0_ = XLD((R(2)+0x1cull), 4);
    goto L_19b2b41;
L_19b2b39:
    x0_ = x2_;
    goto L_19b2b4a;
L_19b2b3e:
    x0_ = x1_;
    goto L_19b2b41;
L_19b2b41:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_E(&F)) { goto L_19b2bd9; }
    goto L_19b2b4a;
L_19b2b4a:
    R(0) = (uint32_t)(LD32((R(11)+0x10ull)));
    R(8) = (R(2)+0x10ull);
    ST32((R(1)+R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x14ull)));
    ST32((R(1)+R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x18ull)));
    ST32((R(1)+R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+R(9)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+R(9)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+R(9)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+R(9)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(11)+0x2aull)));
    ST8((R(1)+R(9)+0x30ull), (uint64_t)(uint8_t)R(0));
    XST((R(1)+R(9)+0x1cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(11)+0x24ull)));
    ST32((R(1)+R(9)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x20ull)));
    ST32((R(1)+R(9)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x1cull)));
    ST32((R(1)+R(9)+0x3cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b2bbc; }
    goto L_19b2bb7;
L_19b2bb7:
    R(8) = (R(4)+0x60ull);
    goto L_19b2bbc;
L_19b2bbc:
    R(0) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    ST32((R(1)+R(9)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+R(9)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    goto L_19b2bd9;
L_19b2bd9:
    R(0) = (uint32_t)(LD8((R(11)+0x29ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x19b2be1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_19b2af0; }
    goto L_19b2be7;
L_19b2be7:
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19b2bee;
L_19b2bee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x19b2bf0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_19b2ab2; }
    goto L_19b2bf6;
L_19b2bf6:
    R(1) = (uint32_t)(LD8((R(5)+0x4full)));
    goto L_19b2c04;
L_19b2bfc:
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(6));
    goto L_19b2c04;
L_19b2c04:
    ST32((R(9)+0x1000ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LDS32((R(4)+0x4cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_19b2cfc; }
    goto L_19b2c16;
L_19b2c16:
    R(2) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(2)+0xfffffffffffffffbull), (uint64_t)(uint32_t)R(12));
    ST8((R(2)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(14));
    if (CC_NE(&F)) { goto L_19b2c2f; }
    goto L_19b2c28;
L_19b2c28:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b2c34; }
    goto L_19b2c2f;
L_19b2c2f:
    R(0) = (uint32_t)(0x1ull);
    goto L_19b2c34;
L_19b2c34:
    R(10) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(2)+0xffffffffffffff6bull), 4));
    x1_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = LD64((R(5)+0x47ull));
    x_MULSS(&x1_, XLD((R(2)+0xffffffffffffff73ull), 4));
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    R(13) = (uint32_t)(0x0ull);
    XST((R(2)+0xffffffffffffff6bull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(2)+0xffffffffffffff6full), 4));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(10));
    XST((R(2)+0xffffffffffffff73ull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(2)+0xffffffffffffff77ull), 4));
    ST64((R(5)+0x47ull), R(8));
    XST((R(2)+0xffffffffffffff6full), x0_, 4);
    XST((R(2)+0xffffffffffffff77ull), x1_, 4);
    { uint64_t a_ = R(2), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x50ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x19b2cb1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_19b2910; }
    goto L_19b2cb7;
L_19b2cb7:
    x0_ = XLD((R(5)+0x7full), 4);
    x2_ = x8_;
    R(0) = LD64((R(5)+0x87ull));
    x1_ = XLD((R(5)+0x77ull), 4);
    x3_ = XLD((R(5)+0x67ull), 4);
    R(2) = LD64((R(5)+0x57ull));
    R(1) = LD64((R(5)+0xffffffffffffffc7ull));
    STS64((R(4)+0x38ull), R(0));
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(5)+0x6full), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x19b2cfaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_19b8d70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19b2d01;
L_19b2cfc:
    R(0) = (uint32_t)(0x1ull);
    goto L_19b2d01;
L_19b2d01:
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x58ull));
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

void F_19b2d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_19b2d30:
    STS64((R(4)+0x8ull), R(3));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(10) = R(1);
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)(0xffffull);
    R(0) = (uint32_t)((R(9)+R(11)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(9) = (R(9)+R(9)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = (R(0)+R(0)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD16((R(1)+R(2)*8+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b2d6c; }
    goto L_19b2d66;
L_19b2d66:
    R(1) = (uint32_t)(LD16((R(10)+R(2)*8+0x12ull)));
    goto L_19b2d6c;
L_19b2d6c:
    R(0) = (uint32_t)(LD16((R(10)+R(9)*8+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b2d7d; }
    goto L_19b2d77;
L_19b2d77:
    R(0) = (uint32_t)(LD16((R(10)+R(9)*8+0x12ull)));
    goto L_19b2d7d;
L_19b2d7d:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b2dc6; }
    goto L_19b2d82;
L_19b2d82:
    x0_ = XLD((R(10)+R(2)*8), 16);
    x2_ = XLD((R(10)+R(9)*8), 16);
    x3_ = XLD((R(10)+R(9)*8+0x10ull), 16);
    x4_ = XLD((R(10)+R(9)*8+0x20ull), 16);
    XST((R(10)+R(9)*8), x0_, 16);
    x1_ = XLD((R(10)+R(2)*8+0x10ull), 16);
    XST((R(10)+R(9)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(10)+R(2)*8+0x20ull), 16);
    XST((R(10)+R(9)*8+0x20ull), x0_, 16);
    XST((R(10)+R(2)*8), x2_, 16);
    XST((R(10)+R(2)*8+0x10ull), x3_, 16);
    XST((R(10)+R(2)*8+0x20ull), x4_, 16);
    goto L_19b2dc6;
L_19b2dc6:
    R(1) = (R(11)+R(11)*2);
    R(0) = R(11);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(LD16((R(10)+R(1)*8+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b2de2; }
    goto L_19b2ddc;
L_19b2ddc:
    R(8) = (uint32_t)(LD16((R(10)+R(1)*8+0x12ull)));
    goto L_19b2de2;
L_19b2de2:
    R(0) = (uint32_t)(LD16((R(10)+R(9)*8+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b2df3; }
    goto L_19b2ded;
L_19b2ded:
    R(0) = (uint32_t)(LD16((R(10)+R(9)*8+0x12ull)));
    goto L_19b2df3;
L_19b2df3:
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b2e3d; }
    goto L_19b2df9;
L_19b2df9:
    x0_ = XLD((R(10)+R(1)*8), 16);
    x2_ = XLD((R(10)+R(9)*8), 16);
    x3_ = XLD((R(10)+R(9)*8+0x10ull), 16);
    x4_ = XLD((R(10)+R(9)*8+0x20ull), 16);
    XST((R(10)+R(9)*8), x0_, 16);
    x1_ = XLD((R(10)+R(1)*8+0x10ull), 16);
    XST((R(10)+R(9)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(10)+R(1)*8+0x20ull), 16);
    XST((R(10)+R(9)*8+0x20ull), x0_, 16);
    XST((R(10)+R(1)*8), x2_, 16);
    XST((R(10)+R(1)*8+0x10ull), x3_, 16);
    XST((R(10)+R(1)*8+0x20ull), x4_, 16);
    goto L_19b2e3d;
L_19b2e3d:
    R(8) = (uint32_t)(LD16((R(10)+R(1)*8+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b2e4f; }
    goto L_19b2e49;
L_19b2e49:
    R(8) = (uint32_t)(LD16((R(10)+R(1)*8+0x12ull)));
    goto L_19b2e4f;
L_19b2e4f:
    R(0) = (uint32_t)(LD16((R(10)+R(2)*8+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b2e60; }
    goto L_19b2e5a;
L_19b2e5a:
    R(0) = (uint32_t)(LD16((R(10)+R(2)*8+0x12ull)));
    goto L_19b2e60;
L_19b2e60:
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b2eaa; }
    goto L_19b2e66;
L_19b2e66:
    x0_ = XLD((R(10)+R(1)*8), 16);
    x2_ = XLD((R(10)+R(2)*8), 16);
    x3_ = XLD((R(10)+R(2)*8+0x10ull), 16);
    x4_ = XLD((R(10)+R(2)*8+0x20ull), 16);
    XST((R(10)+R(2)*8), x0_, 16);
    x1_ = XLD((R(10)+R(1)*8+0x10ull), 16);
    XST((R(10)+R(2)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(10)+R(1)*8+0x20ull), 16);
    XST((R(10)+R(2)*8+0x20ull), x0_, 16);
    XST((R(10)+R(1)*8), x2_, 16);
    XST((R(10)+R(1)*8+0x10ull), x3_, 16);
    XST((R(10)+R(1)*8+0x20ull), x4_, 16);
    goto L_19b2eaa;
L_19b2eaa:
    x2_ = XLD((R(10)+R(2)*8), 16);
    R(3) = LDS64((R(4)+0x8ull));
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    x3_ = XLD((R(10)+R(2)*8+0x10ull), 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x4_ = XLD((R(10)+R(2)*8+0x20ull), 16);
    R(0) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(10)+R(2)*8), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(10)+R(2)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(10)+R(2)*8+0x20ull), x0_, 16);
    XST((R(0)), x2_, 16);
    XST((R(0)+0x10ull), x3_, 16);
    XST((R(0)+0x20ull), x4_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_19b2f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_19b2f00:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(1);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19b2f27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_19b2d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(3);
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = R(7);
    R(10) = R(3);
    R(5) = (uint32_t)(0xffffull);
    R(8) = (R(2)+R(2)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_19b2f50;
L_19b2f50:
    R(0) = (R(9)+R(9)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_19b2f60;
L_19b2f60:
    R(1) = (uint32_t)(LD16((R(0)+0x30ull)));
    R(0) = (R(0)+0x30ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b2f76; }
    goto L_19b2f72;
L_19b2f72:
    R(1) = (uint32_t)(LD16((R(0)+0x2ull)));
    goto L_19b2f76;
L_19b2f76:
    R(2) = (uint32_t)(LD16((R(8)+0xffffffffffffffe0ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b2f85; }
    goto L_19b2f80;
L_19b2f80:
    R(2) = (uint32_t)(LD16((R(8)+0xffffffffffffffe2ull)));
    goto L_19b2f85;
L_19b2f85:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x19b2f88ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_19b2f60; }
    goto L_19b2f8a;
L_19b2f8a:
    R(11) = (uint32_t)(LD16((R(8)+0xffffffffffffffe0ull)));
    R(0) = (R(10)+R(10)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(6)+0x10ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_19b2fa0;
L_19b2fa0:
    { uint64_t a_ = R(10), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(10) = r_;
    }
    R(1) = (R(1)+0xffffffffffffffd0ull);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b2fb6; }
    goto L_19b2fb1;
L_19b2fb1:
    R(2) = (uint32_t)(LD16((R(8)+0xffffffffffffffe2ull)));
    goto L_19b2fb6;
L_19b2fb6:
    R(0) = (uint32_t)(LD16((R(1))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b2fc2; }
    goto L_19b2fbe;
L_19b2fbe:
    R(0) = (uint32_t)(LD16((R(1)+0x2ull)));
    goto L_19b2fc2;
L_19b2fc2:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x19b2fc5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_19b2fa0; }
    goto L_19b2fc7;
L_19b2fc7:
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_19b3013; }
    goto L_19b2fcc;
L_19b2fcc:
    R(1) = (R(10)+R(10)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(9)+R(9)*2);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(1)), 16);
    x2_ = XLD((R(0)), 16);
    x3_ = XLD((R(0)+0x10ull), 16);
    x4_ = XLD((R(0)+0x20ull), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    XST((R(1)), x2_, 16);
    XST((R(1)+0x10ull), x3_, 16);
    XST((R(1)+0x20ull), x4_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x19b300eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_19b2f50;
L_19b3013:
    R(5) = LDS64((R(4)+0x38ull));
    R(2) = (R(3)+R(3)*2);
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(2)), 16);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(6) = LDS64((R(4)+0x40ull));
    x2_ = XLD((R(1)), 16);
    x3_ = XLD((R(1)+0x10ull), 16);
    x4_ = XLD((R(1)+0x20ull), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    XST((R(2)), x2_, 16);
    XST((R(2)+0x10ull), x3_, 16);
    XST((R(2)+0x20ull), x4_, 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_19b3070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_19b3070:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_19b31b9; }
    goto L_19b3079;
L_19b3079:
    R(0) = R(4);
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(3));
    R(5) = R(1);
    ST64((R(0)+0x10ull), R(6));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(0)+0x20ull), R(7));
    ST64((R(0)+0xffffffffffffffe8ull), R(13));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(0)+0xffffffffffffffe0ull), R(14));
    R(14) = (uint32_t)((R(2)+0x1ull));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    R(7) = (R(6)+R(6)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_19b30d0;
L_19b30d0:
    R(8) = (R(6)+0x1ull);
    R(11) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_19b3180; }
    goto L_19b30e0;
L_19b30e0:
    R(10) = (R(1)+R(7));
    R(3) = 0xfffffffffffffff0ull;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (R(7)+0x40ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)(0xffffull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_19b3103;
L_19b3103:
    R(2) = (uint32_t)(LD16((R(0))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b3110; }
    goto L_19b310c;
L_19b310c:
    R(2) = (uint32_t)(LD16((R(0)+0x2ull)));
    goto L_19b3110;
L_19b3110:
    R(1) = (uint32_t)(LD16((R(10)+R(5)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b3122; }
    goto L_19b311c;
L_19b311c:
    R(1) = (uint32_t)(LD16((R(10)+R(5)+0x12ull)));
    goto L_19b3122;
L_19b3122:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b312e; }
    goto L_19b3127;
L_19b3127:
    R(11) = R(8);
    R(10) = (R(3)+R(0));
    goto L_19b312e;
L_19b312e:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x19b3139ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_19b3103; }
    goto L_19b313b;
L_19b313b:
    R(12) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(1) = LDS64((R(4)));
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3180; }
    goto L_19b3149;
L_19b3149:
    x0_ = XLD((R(7)), 16);
    R(0) = (R(11)+R(11)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x2_ = XLD((R(0)), 16);
    x3_ = XLD((R(0)+0x10ull), 16);
    x4_ = XLD((R(0)+0x20ull), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    XST((R(7)), x2_, 16);
    XST((R(7)+0x10ull), x3_, 16);
    XST((R(7)+0x20ull), x4_, 16);
    goto L_19b3180;
L_19b3180:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x19b318eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_19b30d0; }
    goto L_19b3194;
L_19b3194:
    R(15) = LDS64((R(4)+0x10ull));
    R(14) = LDS64((R(4)+0x18ull));
    R(13) = LDS64((R(4)+0x20ull));
    R(7) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    goto L_19b31b9;
L_19b31b9:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_19b31c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_19b31c0:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(14) = (uint32_t)(LDS32((R(5)+0x70ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0x68ull), R(3));
    R(6) = R(1);
    R(9) = (uint32_t)((R(14)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    STS8((R(5)+0x8ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b322b; }
    goto L_19b3205;
L_19b3205:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = 0x1d2a5a0ull;
    R(9) = (uint32_t)(0x41ull);
    R(1) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x19b321eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fd390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = LDS64((R(5)+0x60ull));
    R(7) = R(0);
    STS64((R(5)), R(0));
    goto L_19b3259;
L_19b322b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(9)+0xfull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_19b3241; }
    goto L_19b3237;
L_19b3237:
    R(1) = 0xffffffffffffff0ull;
    goto L_19b3241;
L_19b3241:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x19b324dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(4)+0x30ull);
    STS64((R(5)), R(7));
    goto L_19b3259;
L_19b3259:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    STS8((R(5)+0x70ull), (uint64_t)(uint8_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_19b3495; }
    goto L_19b326d;
L_19b326d:
    goto L_19b3270;
L_19b3270:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_19b345b; }
    goto L_19b3279;
L_19b3279:
    goto L_19b3280;
L_19b3280:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(9) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19b3456; }
    goto L_19b329b;
L_19b329b:
    R(4) -= 8; STS64(R(4), 0x19b32a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19b2f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(5)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_19b3381; }
    goto L_19b32b8;
L_19b32b8:
    R(1) = (uint32_t)((R(14)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19b336b; }
    goto L_19b32c4;
L_19b32c4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3330; }
    goto L_19b32d3;
L_19b32d3:
    R(4) -= 8; STS64(R(4), 0x19b32d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(13) = R(0);
    R(4) -= 8; STS64(R(4), 0x19b32e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x19b32e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b32f6; }
    goto L_19b32ed;
L_19b32ed:
    R(0) = 0x1d27440ull;
    goto L_19b3309;
L_19b32f6:
    R(2) = 0x213ea30ull;
    R(1) = 0x20faeb0ull;
    R(4) -= 8; STS64(R(4), 0x19b3309ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19b3309;
L_19b3309:
    R(10) = LD64((R(13)));
    R(9) = 0x1d2a5f0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x9bull);
    R(2) = R(6);
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19b3329ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(13) = (uint32_t)(LDS32((R(5)+0x58ull)));
    R(6) = R(0);
    goto L_19b3330;
L_19b3330:
    R(8) = (uint32_t)((R(3)*4));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x19b3343ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3360; }
    goto L_19b3349;
L_19b3349:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3360; }
    goto L_19b334e;
L_19b334e:
    R(4) -= 8; STS64(R(4), 0x19b3353ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3360ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_19b3360;
L_19b3360:
    R(7) = R(6);
    STS8((R(5)+0x70ull), 0x1ull);
    R(6) = LDS64((R(5)+0x50ull));
    goto L_19b336b;
L_19b336b:
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(12));
    R(1) = (uint32_t)((R(13)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)((R(13)+0x1ull));
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(1));
    goto L_19b3445;
L_19b3381:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19b3434; }
    goto L_19b338d;
L_19b338d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b33f9; }
    goto L_19b339c;
L_19b339c:
    R(4) -= 8; STS64(R(4), 0x19b33a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(13) = R(0);
    R(4) -= 8; STS64(R(4), 0x19b33a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x19b33b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b33bf; }
    goto L_19b33b6;
L_19b33b6:
    R(0) = 0x1d27440ull;
    goto L_19b33d2;
L_19b33bf:
    R(2) = 0x213ea30ull;
    R(1) = 0x20faeb0ull;
    R(4) -= 8; STS64(R(4), 0x19b33d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19b33d2;
L_19b33d2:
    R(10) = LD64((R(13)));
    R(9) = 0x1d2a5f0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x9bull);
    R(2) = R(6);
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19b33f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(13) = (uint32_t)(LDS32((R(5)+0x58ull)));
    R(6) = R(0);
    goto L_19b33f9;
L_19b33f9:
    R(8) = (uint32_t)((R(3)*4));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x19b340cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3429; }
    goto L_19b3412;
L_19b3412:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3429; }
    goto L_19b3417;
L_19b3417:
    R(4) -= 8; STS64(R(4), 0x19b341cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3429ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_19b3429;
L_19b3429:
    R(7) = R(6);
    STS8((R(5)+0x70ull), 0x1ull);
    R(6) = LDS64((R(5)+0x50ull));
    goto L_19b3434;
L_19b3434:
    R(1) = (uint32_t)((R(13)+0x1ull));
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(15));
    R(15) = (uint32_t)((R(13)+0xffffffffffffffffull));
    goto L_19b3445;
L_19b3445:
    R(8) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19b344eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19b3280; }
    goto L_19b3454;
L_19b3454:
    goto L_19b345b;
L_19b3456:
    R(4) -= 8; STS64(R(4), 0x19b345bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19b3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19b345b;
L_19b345b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3474; }
    goto L_19b345f;
L_19b345f:
    R(8) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(7)+R(3)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)(LD32((R(7)+R(3)*4)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19b346full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19b3270;
L_19b3474:
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3491; }
    goto L_19b347a;
L_19b347a:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3491; }
    goto L_19b347f;
L_19b347f:
    R(4) -= 8; STS64(R(4), 0x19b3484ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3491ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_19b3491;
L_19b3491:
    R(7) = LDS64((R(5)));
    goto L_19b3495;
L_19b3495:
    { uint64_t a_ = LDS8((R(5)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b34a7; }
    goto L_19b349b;
L_19b349b:
    R(2) = R(7);
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x19b34a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fd500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19b34a7;
L_19b34a7:
    R(3) = LDS64((R(5)+0x68ull));
    R(4) = (R(5)+0x10ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_19b34c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_19b34c0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x20ull), R(0));
    ST64((R(1)+0x28ull), R(0));
    ST64((R(1)+0x30ull), R(0));
    ST64((R(1)+0x38ull), R(0));
    ST64((R(1)+0x40ull), R(0));
    ST64((R(1)+0x48ull), R(0));
    ST64((R(1)+0x50ull), R(0));
    ST64((R(1)+0x58ull), R(0));
    ST64((R(1)+0x60ull), R(0));
    ST64((R(1)+0x68ull), R(0));
    ST64((R(1)+0x70ull), R(0));
    ST64((R(1)+0x78ull), R(0));
    ST64((R(1)+0x80ull), R(0));
    ST64((R(1)+0x88ull), R(0));
    ST64((R(1)+0x90ull), R(0));
    ST64((R(1)+0x98ull), R(0));
    ST64((R(1)+0xa0ull), R(0));
    ST64((R(1)+0xa8ull), R(0));
    ST64((R(1)+0xb0ull), R(0));
    ST64((R(1)+0xb8ull), R(0));
    ST64((R(1)+0xc0ull), R(0));
    ST64((R(1)+0xc8ull), R(0));
    ST64((R(1)+0xd0ull), R(0));
    ST64((R(1)+0xd8ull), R(0));
    ST64((R(1)+0xe0ull), R(0));
    ST64((R(1)+0xe8ull), R(0));
    ST64((R(1)+0xf0ull), R(0));
    ST64((R(1)+0xf8ull), R(0));
    ST64((R(1)+0x100ull), R(0));
    ST64((R(1)+0x108ull), R(0));
    ST64((R(1)+0x110ull), R(0));
    ST64((R(1)+0x118ull), R(0));
    ST64((R(1)+0x120ull), R(0));
    ST64((R(1)+0x128ull), R(0));
    ST64((R(1)+0x130ull), R(0));
    ST64((R(1)+0x138ull), R(0));
    ST64((R(1)+0x140ull), R(0));
    ST64((R(1)+0x148ull), R(0));
    ST64((R(1)+0x150ull), R(0));
    ST64((R(1)+0x158ull), R(0));
    ST64((R(1)+0x160ull), R(0));
    ST64((R(1)+0x168ull), R(0));
    ST64((R(1)+0x170ull), R(0));
    ST64((R(1)+0x178ull), R(0));
    ST64((R(1)+0x180ull), R(0));
    ST64((R(1)+0x188ull), R(0));
    ST64((R(1)+0x190ull), R(0));
    ST64((R(1)+0x198ull), R(0));
    ST64((R(1)+0x1a0ull), R(0));
    ST64((R(1)+0x1a8ull), R(0));
    ST64((R(1)+0x1c0ull), R(0));
    ST64((R(1)+0x1c8ull), R(0));
    ST64((R(1)+0x1d0ull), R(0));
    ST32((R(1)+0x1d8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x1e0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x1dcull), 0xffffffffull);
    ST8((R(1)+0x1fcull), 0x1ull);
    ST64((R(1)+0x208ull), R(0));
    ST64((R(1)+0x210ull), R(0));
    ST64((R(1)+0x218ull), R(0));
    ST64((R(1)+0x220ull), R(0));
    ST64((R(1)), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x18ull), R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_19b3660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_19b3660:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x18ull), R(2));
    ST64((R(1)+0x20ull), R(7));
    R(0) = 0x1d37fd8ull;
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(7));
    R(3) = R(1);
    ST64((R(1)+0x98ull), R(7));
    ST64((R(1)+0xa0ull), R(7));
    ST16((R(1)+0xa8ull), 0x1ull);
    ST32((R(1)+0xacull), (uint64_t)(uint32_t)R(7));
    ST64((R(1)), R(0));
    { uint64_t a_ = R(1), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19b36adull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_19b34c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x350ull), R(7));
    R(0) = R(3);
    ST64((R(3)+0x358ull), R(7));
    ST8((R(3)+0x360ull), (uint64_t)(uint8_t)R(7));
    ST64((R(3)+0x368ull), R(7));
    ST64((R(3)+0x370ull), R(7));
    ST32((R(3)+0x378ull), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_19b36f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_19b36f0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x1c0ull));
    R(3) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3726; }
    goto L_19b3709;
L_19b3709:
    R(4) -= 8; STS64(R(4), 0x19b370eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b371bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    ST64((R(3)+0x1c0ull), 0x0ull);
    goto L_19b3726;
L_19b3726:
    R(7) = LD64((R(3)+0x1c8ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b374f; }
    goto L_19b3732;
L_19b3732:
    R(4) -= 8; STS64(R(4), 0x19b3737ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3744ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    ST64((R(3)+0x1c8ull), 0x0ull);
    goto L_19b374f;
L_19b374f:
    R(7) = LD64((R(3)+0x1d0ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3778; }
    goto L_19b375b;
L_19b375b:
    R(4) -= 8; STS64(R(4), 0x19b3760ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b376dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    ST64((R(3)+0x1d0ull), 0x0ull);
    goto L_19b3778;
L_19b3778:
    R(0) = (uint32_t)(LD32((R(3)+0x224ull)));
    R(7) = LD64((R(3)+0x218ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b37a7; }
    goto L_19b378c;
L_19b378c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b37a7; }
    goto L_19b3790;
L_19b3790:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b37a7; }
    goto L_19b3795;
L_19b3795:
    R(4) -= 8; STS64(R(4), 0x19b379aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b37a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b37a7;
L_19b37a7:
    R(0) = (uint32_t)(LD32((R(3)+0x214ull)));
    R(7) = LD64((R(3)+0x208ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b37d6; }
    goto L_19b37bb;
L_19b37bb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b37d6; }
    goto L_19b37bf;
L_19b37bf:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b37d6; }
    goto L_19b37c4;
L_19b37c4:
    R(4) -= 8; STS64(R(4), 0x19b37c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b37d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b37d6;
L_19b37d6:
    R(0) = (uint32_t)(LD32((R(3)+0x1acull)));
    R(7) = LD64((R(3)+0x1a0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3805; }
    goto L_19b37ea;
L_19b37ea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3805; }
    goto L_19b37ee;
L_19b37ee:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3805; }
    goto L_19b37f3;
L_19b37f3:
    R(4) -= 8; STS64(R(4), 0x19b37f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3805ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3805;
L_19b3805:
    R(0) = (uint32_t)(LD32((R(3)+0x19cull)));
    R(7) = LD64((R(3)+0x190ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3834; }
    goto L_19b3819;
L_19b3819:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3834; }
    goto L_19b381d;
L_19b381d:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3834; }
    goto L_19b3822;
L_19b3822:
    R(4) -= 8; STS64(R(4), 0x19b3827ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3834ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3834;
L_19b3834:
    R(0) = (uint32_t)(LD32((R(3)+0x18cull)));
    R(7) = LD64((R(3)+0x180ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3863; }
    goto L_19b3848;
L_19b3848:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3863; }
    goto L_19b384c;
L_19b384c:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3863; }
    goto L_19b3851;
L_19b3851:
    R(4) -= 8; STS64(R(4), 0x19b3856ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3863ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3863;
L_19b3863:
    R(0) = (uint32_t)(LD32((R(3)+0x17cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3892; }
    goto L_19b3870;
L_19b3870:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3892; }
    goto L_19b3874;
L_19b3874:
    R(7) = LD64((R(3)+0x170ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3892; }
    goto L_19b3880;
L_19b3880:
    R(4) -= 8; STS64(R(4), 0x19b3885ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3892ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3892;
L_19b3892:
    R(0) = (uint32_t)(LD32((R(3)+0x16cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b38c1; }
    goto L_19b389f;
L_19b389f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b38c1; }
    goto L_19b38a3;
L_19b38a3:
    R(7) = LD64((R(3)+0x160ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b38c1; }
    goto L_19b38af;
L_19b38af:
    R(4) -= 8; STS64(R(4), 0x19b38b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b38c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b38c1;
L_19b38c1:
    R(0) = (uint32_t)(LD32((R(3)+0x15cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b38f0; }
    goto L_19b38ce;
L_19b38ce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b38f0; }
    goto L_19b38d2;
L_19b38d2:
    R(7) = LD64((R(3)+0x150ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b38f0; }
    goto L_19b38de;
L_19b38de:
    R(4) -= 8; STS64(R(4), 0x19b38e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b38f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b38f0;
L_19b38f0:
    R(0) = (uint32_t)(LD32((R(3)+0x14cull)));
    R(7) = LD64((R(3)+0x140ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b391f; }
    goto L_19b3904;
L_19b3904:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b391f; }
    goto L_19b3908;
L_19b3908:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b391f; }
    goto L_19b390d;
L_19b390d:
    R(4) -= 8; STS64(R(4), 0x19b3912ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b391full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b391f;
L_19b391f:
    R(0) = (uint32_t)(LD32((R(3)+0x13cull)));
    R(7) = LD64((R(3)+0x130ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b394e; }
    goto L_19b3933;
L_19b3933:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b394e; }
    goto L_19b3937;
L_19b3937:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b394e; }
    goto L_19b393c;
L_19b393c:
    R(4) -= 8; STS64(R(4), 0x19b3941ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b394eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b394e;
L_19b394e:
    R(0) = (uint32_t)(LD32((R(3)+0x12cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b397d; }
    goto L_19b395b;
L_19b395b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b397d; }
    goto L_19b395f;
L_19b395f:
    R(7) = LD64((R(3)+0x120ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b397d; }
    goto L_19b396b;
L_19b396b:
    R(4) -= 8; STS64(R(4), 0x19b3970ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b397dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b397d;
L_19b397d:
    R(0) = (uint32_t)(LD32((R(3)+0x11cull)));
    R(7) = LD64((R(3)+0x110ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b39ac; }
    goto L_19b3991;
L_19b3991:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b39ac; }
    goto L_19b3995;
L_19b3995:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b39ac; }
    goto L_19b399a;
L_19b399a:
    R(4) -= 8; STS64(R(4), 0x19b399full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b39acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b39ac;
L_19b39ac:
    R(0) = (uint32_t)(LD32((R(3)+0x10cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b39db; }
    goto L_19b39b9;
L_19b39b9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b39db; }
    goto L_19b39bd;
L_19b39bd:
    R(7) = LD64((R(3)+0x100ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b39db; }
    goto L_19b39c9;
L_19b39c9:
    R(4) -= 8; STS64(R(4), 0x19b39ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b39dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b39db;
L_19b39db:
    R(0) = (uint32_t)(LD32((R(3)+0xfcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3a0a; }
    goto L_19b39e8;
L_19b39e8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3a0a; }
    goto L_19b39ec;
L_19b39ec:
    R(7) = LD64((R(3)+0xf0ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3a0a; }
    goto L_19b39f8;
L_19b39f8:
    R(4) -= 8; STS64(R(4), 0x19b39fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3a0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3a0a;
L_19b3a0a:
    R(0) = (uint32_t)(LD32((R(3)+0xecull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3a39; }
    goto L_19b3a17;
L_19b3a17:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3a39; }
    goto L_19b3a1b;
L_19b3a1b:
    R(7) = LD64((R(3)+0xe0ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3a39; }
    goto L_19b3a27;
L_19b3a27:
    R(4) -= 8; STS64(R(4), 0x19b3a2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3a39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3a39;
L_19b3a39:
    R(0) = (uint32_t)(LD32((R(3)+0xdcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3a68; }
    goto L_19b3a46;
L_19b3a46:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3a68; }
    goto L_19b3a4a;
L_19b3a4a:
    R(7) = LD64((R(3)+0xd0ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3a68; }
    goto L_19b3a56;
L_19b3a56:
    R(4) -= 8; STS64(R(4), 0x19b3a5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3a68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3a68;
L_19b3a68:
    R(0) = (uint32_t)(LD32((R(3)+0xccull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3a97; }
    goto L_19b3a75;
L_19b3a75:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3a97; }
    goto L_19b3a79;
L_19b3a79:
    R(7) = LD64((R(3)+0xc0ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3a97; }
    goto L_19b3a85;
L_19b3a85:
    R(4) -= 8; STS64(R(4), 0x19b3a8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3a97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3a97;
L_19b3a97:
    R(0) = (uint32_t)(LD32((R(3)+0xbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3ac6; }
    goto L_19b3aa4;
L_19b3aa4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3ac6; }
    goto L_19b3aa8;
L_19b3aa8:
    R(7) = LD64((R(3)+0xb0ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3ac6; }
    goto L_19b3ab4;
L_19b3ab4:
    R(4) -= 8; STS64(R(4), 0x19b3ab9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3ac6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3ac6;
L_19b3ac6:
    R(0) = (uint32_t)(LD32((R(3)+0xacull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3af5; }
    goto L_19b3ad3;
L_19b3ad3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3af5; }
    goto L_19b3ad7;
L_19b3ad7:
    R(7) = LD64((R(3)+0xa0ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3af5; }
    goto L_19b3ae3;
L_19b3ae3:
    R(4) -= 8; STS64(R(4), 0x19b3ae8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3af5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3af5;
L_19b3af5:
    R(0) = (uint32_t)(LD32((R(3)+0x9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3b24; }
    goto L_19b3b02;
L_19b3b02:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3b24; }
    goto L_19b3b06;
L_19b3b06:
    R(7) = LD64((R(3)+0x90ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3b24; }
    goto L_19b3b12;
L_19b3b12:
    R(4) -= 8; STS64(R(4), 0x19b3b17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3b24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3b24;
L_19b3b24:
    R(0) = (uint32_t)(LD32((R(3)+0x8cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3b53; }
    goto L_19b3b31;
L_19b3b31:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3b53; }
    goto L_19b3b35;
L_19b3b35:
    R(7) = LD64((R(3)+0x80ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3b53; }
    goto L_19b3b41;
L_19b3b41:
    R(4) -= 8; STS64(R(4), 0x19b3b46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3b53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3b53;
L_19b3b53:
    R(0) = (uint32_t)(LD32((R(3)+0x7cull)));
    R(7) = LD64((R(3)+0x70ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3b7c; }
    goto L_19b3b61;
L_19b3b61:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3b7c; }
    goto L_19b3b65;
L_19b3b65:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3b7c; }
    goto L_19b3b6a;
L_19b3b6a:
    R(4) -= 8; STS64(R(4), 0x19b3b6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3b7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3b7c;
L_19b3b7c:
    R(0) = (uint32_t)(LD32((R(3)+0x6cull)));
    R(7) = LD64((R(3)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3ba5; }
    goto L_19b3b8a;
L_19b3b8a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3ba5; }
    goto L_19b3b8e;
L_19b3b8e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3ba5; }
    goto L_19b3b93;
L_19b3b93:
    R(4) -= 8; STS64(R(4), 0x19b3b98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3ba5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3ba5;
L_19b3ba5:
    R(0) = (uint32_t)(LD32((R(3)+0x5cull)));
    R(7) = LD64((R(3)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3bce; }
    goto L_19b3bb3;
L_19b3bb3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3bce; }
    goto L_19b3bb7;
L_19b3bb7:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3bce; }
    goto L_19b3bbc;
L_19b3bbc:
    R(4) -= 8; STS64(R(4), 0x19b3bc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3bceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3bce;
L_19b3bce:
    R(0) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(7) = LD64((R(3)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3bf7; }
    goto L_19b3bdc;
L_19b3bdc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3bf7; }
    goto L_19b3be0;
L_19b3be0:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3bf7; }
    goto L_19b3be5;
L_19b3be5:
    R(4) -= 8; STS64(R(4), 0x19b3beaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3bf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3bf7;
L_19b3bf7:
    R(0) = (uint32_t)(LD32((R(3)+0x3cull)));
    R(7) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3c20; }
    goto L_19b3c05;
L_19b3c05:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3c20; }
    goto L_19b3c09;
L_19b3c09:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3c20; }
    goto L_19b3c0e;
L_19b3c0e:
    R(4) -= 8; STS64(R(4), 0x19b3c13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3c20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3c20;
L_19b3c20:
    R(0) = (uint32_t)(LD32((R(3)+0x2cull)));
    R(7) = LD64((R(3)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3c49; }
    goto L_19b3c2e;
L_19b3c2e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3c49; }
    goto L_19b3c32;
L_19b3c32:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3c49; }
    goto L_19b3c37;
L_19b3c37:
    R(4) -= 8; STS64(R(4), 0x19b3c3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3c49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3c49;
L_19b3c49:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_19b3c60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_19b3c60:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d37fd8ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x374ull)));
    R(7) = LD64((R(1)+0x368ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3ca6; }
    goto L_19b3c8b;
L_19b3c8b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3ca6; }
    goto L_19b3c8f;
L_19b3c8f:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3ca6; }
    goto L_19b3c94;
L_19b3c94:
    R(4) -= 8; STS64(R(4), 0x19b3c99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3ca6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3ca6;
L_19b3ca6:
    R(0) = (uint32_t)(LD32((R(3)+0x35cull)));
    R(7) = LD64((R(3)+0x350ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3cd5; }
    goto L_19b3cba;
L_19b3cba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3cd5; }
    goto L_19b3cbe;
L_19b3cbe:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3cd5; }
    goto L_19b3cc3;
L_19b3cc3:
    R(4) -= 8; STS64(R(4), 0x19b3cc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3cd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3cd5;
L_19b3cd5:
    R(1) = (R(3)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x19b3ce1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_19b36f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = 0x1d37890ull;
    ST64((R(3)), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xa4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3d1a; }
    goto L_19b3cf8;
L_19b3cf8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19b3d1a; }
    goto L_19b3cfc;
L_19b3cfc:
    R(3) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3d1a; }
    goto L_19b3d08;
L_19b3d08:
    R(4) -= 8; STS64(R(4), 0x19b3d0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19b3d1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19b3d1a;
L_19b3d1a:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_19b3d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_19b3d30:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d2cda0ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3d52; }
    goto L_19b3d48;
L_19b3d48:
    R(2) = (uint32_t)(0x28ull);
    R(4) -= 8; STS64(R(4), 0x19b3d52ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_19b3d52;
L_19b3d52:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_19b3d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_19b3d60:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x19b3d74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_19b3c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b3d86; }
    goto L_19b3d79;
L_19b3d79:
    R(2) = (uint32_t)(0x400ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19b3d86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_19b3d86;
L_19b3d86:
    R(0) = R(7);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_19b3da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19b3da0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x140ull));
    R(6) = R(1);
    R(1) = LD64((R(1)+0x170ull));
    R(14) = R(2);
    STS64((R(4)+0x60ull), R(1));
    R(0) = LD64((R(6)+0x298ull));
    R(9) = LD64((R(6)+0xf0ull));
    R(2) = LD64((R(6)+0x260ull));
    R(3) = LD64((R(6)+0x278ull));
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(7) = LD64((R(6)+0x270ull));
    STS64((R(4)+0x58ull), R(9));
    if (CC_E(&F)) { goto L_19b3e0a; }
    goto L_19b3df4;
L_19b3df4:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(14)), R(5));
    ST64((R(14)+0x8ull), R(5));
    ST64((R(14)+0x10ull), R(5));
    ST64((R(14)+0x18ull), R(5));
    goto L_19b41f5;
L_19b3e0a:
    x0_ = XLDS(0x1f70010ull, 4);
    x5_ = XLD((R(1)+0x10ull), 4);
    x2_ = XLD((R(1)+0x14ull), 4);
    x_XORPS(&x5_, x0_);
    XSTS((R(4)+0x120ull), x6_, 16);
    x_XORPS(&x2_, x0_);
    x6_ = XLD((R(1)+0x4ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(6)+0x30cull), 4));
    x_XORPS(&x6_, x0_);
    XSTS((R(4)+0x110ull), x7_, 16);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(6)+0x2fcull), 4));
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(6)+0x300ull), 4));
    x7_ = XLD((R(6)+0x2d8ull), 4);
    XSTS((R(4)+0x100ull), x8_, 16);
    XSTS((R(4)+0xf0ull), x9_, 16);
    x_ADDSS(&x4_, x1_);
    XSTS((R(4)+0xe0ull), x10_, 16);
    XSTS((R(4)+0xd0ull), x11_, 16);
    x11_ = XLD((R(1)), 4);
    x_XORPS(&x11_, x0_);
    XSTS((R(4)+0xc0ull), x12_, 16);
    x12_ = XLD((R(1)+0x8ull), 4);
    x_XORPS(&x12_, x0_);
    XSTS((R(4)+0xb0ull), x13_, 16);
    XSTS((R(4)+0xa0ull), x14_, 16);
    x13_ = x12_;
    x_MULSS(&x13_, XLD((R(6)+0x2f4ull), 4));
    x14_ = x12_;
    x_MULSS(&x14_, XLD((R(6)+0x2f0ull), 4));
    XSTS((R(4)+0x180ull), x2_, 4);
    XSTS((R(4)+0x188ull), x5_, 4);
    x_MULSS(&x5_, XLD((R(6)+0x304ull), 4));
    XSTS((R(4)+0x170ull), x11_, 4);
    XSTS((R(4)+0x40ull), x12_, 4);
    x_MULSS(&x12_, XLD((R(6)+0x2f8ull), 4));
    XSTS((R(4)+0x90ull), x15_, 16);
    x15_ = XLD((R(1)+0x18ull), 4);
    x_XORPS(&x15_, x0_);
    XSTS((R(4)+0x48ull), x6_, 4);
    x0_ = x2_;
    x9_ = x15_;
    x_MULSS(&x0_, XLD((R(6)+0x308ull), 4));
    x8_ = x15_;
    x_MULSS(&x2_, XLD((R(6)+0x310ull), 4));
    x10_ = x15_;
    x_MULSS(&x9_, XLD((R(6)+0x318ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x8_, XLD((R(6)+0x314ull), 4));
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x10_, XLD((R(6)+0x31cull), 4));
    x_ADDSS(&x9_, x4_);
    x_ADDSS(&x8_, x3_);
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(6)+0x2e8ull), 4));
    x2_ = x7_;
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x10_, x5_);
    x11_ = XLD((R(6)+0x2dcull), 4);
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(6)+0x2e4ull), 4));
    x5_ = x6_;
    x6_ = XLD((R(6)+0x2e0ull), 4);
    x1_ = x11_;
    x_MULSS(&x1_, XLDS((R(4)+0x170ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0x170ull), 4));
    x_ADDSS(&x2_, x3_);
    x_MULSS(&x5_, XLD((R(6)+0x2ecull), 4));
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x14_, x2_);
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x13_, x1_);
    x_ADDSS(&x14_, x8_);
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x13_, x9_);
    x9_ = XLDS((R(4)+0x180ull), 4);
    x_MULSS(&x11_, x9_);
    x_ADDSS(&x12_, x10_);
    x2_ = XLDS((R(4)+0x188ull), 4);
    x1_ = x15_;
    x_MULSS(&x1_, XLD((R(6)+0x2ecull), 4));
    x0_ = x2_;
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x0_, XLD((R(6)+0x2e4ull), 4));
    x8_ = XLDS((R(4)+0x170ull), 4);
    x10_ = XLDS((R(4)+0x40ull), 4);
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(6)+0x324ull), 4));
    x5_ = x10_;
    x_MULSS(&x5_, XLD((R(6)+0x338ull), 4));
    x4_ = x10_;
    x_MULSS(&x10_, XLD((R(6)+0x340ull), 4));
    x_MULSS(&x4_, XLD((R(6)+0x33cull), 4));
    x_MULSS(&x7_, x2_);
    x_MULSS(&x2_, XLD((R(6)+0x2f0ull), 4));
    x_MULSS(&x6_, x15_);
    x_ADDSS(&x11_, x7_);
    x_MULSS(&x15_, XLD((R(6)+0x2f8ull), 4));
    x7_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x11_, x6_);
    x6_ = x9_;
    x_MULSS(&x9_, XLD((R(6)+0x2f4ull), 4));
    x_MULSS(&x6_, XLD((R(6)+0x2e8ull), 4));
    x_ADDSS(&x9_, x2_);
    x2_ = x8_;
    x_MULSS(&x8_, XLD((R(6)+0x328ull), 4));
    x_MULSS(&x2_, XLD((R(6)+0x320ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x7_;
    x_ADDSS(&x9_, x15_);
    x_MULSS(&x0_, XLD((R(6)+0x32cull), 4));
    x15_ = XLDS((R(4)+0x90ull), 16);
    x_ADDSS(&x6_, x1_);
    x1_ = x7_;
    x_MULSS(&x7_, XLD((R(6)+0x334ull), 4));
    x_MULSS(&x1_, XLD((R(6)+0x330ull), 4));
    x_ADDSS(&x2_, x0_);
    XST((R(14)), x14_, 4);
    x_ADDSS(&x8_, x7_);
    x14_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
    x_ADDSS(&x3_, x1_);
    XST((R(14)+0x4ull), x13_, 4);
    x_ADDSS(&x5_, x2_);
    x13_ = XLDS((R(4)+0xb0ull), 16);
    XST((R(14)+0x8ull), x12_, 4);
    x_ADDSS(&x10_, x8_);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x_ADDSS(&x4_, x3_);
    ST32((R(14)+0xcull), (uint64_t)(uint32_t)R(5));
    x_ADDSS(&x5_, x11_);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    x_ADDSS(&x10_, x9_);
    x9_ = XLDS((R(4)+0xf0ull), 16);
    x_ADDSS(&x4_, x6_);
    XST((R(14)+0x10ull), x5_, 4);
    XST((R(14)+0x18ull), x10_, 4);
    x10_ = XLDS((R(4)+0xe0ull), 16);
    XST((R(14)+0x14ull), x4_, 4);
    ST32((R(14)+0x1cull), (uint64_t)(uint32_t)R(5));
    x0_ = XLD((R(10)), 4);
    x_ADDSS(&x0_, XLD((R(14)), 4));
    XST((R(10)), x0_, 4);
    x1_ = XLD((R(14)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x4ull), 4));
    XST((R(10)+0x4ull), x1_, 4);
    x0_ = XLD((R(14)+0x8ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x8ull), 4));
    XST((R(10)+0x8ull), x0_, 4);
    x0_ = XLD((R(14)+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x10ull), 4));
    XST((R(10)+0x10ull), x0_, 4);
    x1_ = XLD((R(14)+0x14ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x14ull), 4));
    XST((R(10)+0x14ull), x1_, 4);
    x0_ = XLD((R(14)+0x18ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x18ull), 4));
    XST((R(10)+0x18ull), x0_, 4);
    x6_ = XLDS((R(4)+0x120ull), 16);
    goto L_19b41f5;
L_19b41f5:
    R(8) = (uint32_t)(LD32((R(6)+0x268ull)));
    STS32((R(4)+0x170ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b43e8; }
    goto L_19b420e;
L_19b420e:
    STS64((R(4)+0x178ull), R(12));
    R(0) = (R(7)+0x118ull);
    STS64((R(4)+0x138ull), R(13));
    R(11) = (R(1)+0x20ull);
    { uint64_t a_ = R(2), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x130ull), R(15));
    R(15) = (uint32_t)(0x70ull);
    STS64((R(4)+0x188ull), R(11));
    R(1) = (R(3)+0x98ull);
    STS64((R(4)+0x48ull), R(2));
    R(7) = R(14);
    STS64((R(4)+0x40ull), R(1));
    { uint64_t a_ = R(7), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x180ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)((R(15)+0xffffffffffffffb4ull));
    R(13) = (uint32_t)((R(15)+0xffffffffffffffdcull));
    STS64((R(4)+0x50ull), R(8));
    R(3) = (R(10)+0x34ull);
    goto L_19b4280;
L_19b4280:
    R(10) = (uint32_t)(LD32((R(2))));
    R(0) = (uint32_t)(LD32((R(1))));
    R(2) = LD64((R(6)+0x210ull));
    R(8) = LD64((R(6)+0x1e0ull));
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(9)+R(0)*4);
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = LD64((R(6)+0x1f0ull));
    STS64((R(4)+0x38ull), R(10));
    { uint64_t a_ = R(9), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x28ull), R(11));
    STS64((R(4)+0x20ull), R(2));
    R(2) = LDS64((R(4)+0x180ull));
    R(4) -= 8; STS64(R(4), 0x19b42d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19c0650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x70ull), 4);
    { uint64_t a_ = R(13), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    x1_ = XLDS((R(4)+0x74ull), 4);
    { uint64_t a_ = R(12), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    x2_ = XLDS((R(4)+0x78ull), 4);
    { uint64_t a_ = R(15), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x3_ = XLDS((R(4)+0x80ull), 4);
    x4_ = XLDS((R(4)+0x84ull), 4);
    x5_ = XLDS((R(4)+0x88ull), 4);
    R(11) = LDS64((R(4)+0x188ull));
    R(2) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(11), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(1) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(2), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x180ull)), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x180ull), r_);
    }
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = LDS64((R(4)+0x58ull));
    XST((R(7)+R(3)+0xffffffffffffffecull), x0_, 4);
    XST((R(7)+R(3)+0xfffffffffffffff0ull), x1_, 4);
    XST((R(7)+R(3)+0xfffffffffffffff4ull), x2_, 4);
    ST32((R(7)+R(3)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(5));
    XST((R(7)+R(3)+0xfffffffffffffffcull), x3_, 4);
    XST((R(7)+R(3)), x4_, 4);
    XST((R(7)+R(3)+0x4ull), x5_, 4);
    ST32((R(7)+R(3)+0x8ull), (uint64_t)(uint32_t)R(5));
    x_ADDSS(&x0_, XLD((R(3)+0xffffffffffffffecull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x2_, XLD((R(3)+0xfffffffffffffff4ull), 4));
    STS64((R(4)+0x188ull), R(11));
    STS64((R(4)+0x48ull), R(2));
    XST((R(3)+0xffffffffffffffecull), x0_, 4);
    XST((R(3)+0xfffffffffffffff0ull), x1_, 4);
    XST((R(3)+0xfffffffffffffff4ull), x2_, 4);
    x_ADDSS(&x3_, XLD((R(3)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x4_, XLD((R(3)), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x4ull), 4));
    STS64((R(4)+0x40ull), R(1));
    XST((R(3)+0xfffffffffffffffcull), x3_, 4);
    XST((R(3)), x4_, 4);
    XST((R(3)+0x4ull), x5_, 4);
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x50ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x50ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b43bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b4280; }
    goto L_19b43c3;
L_19b43c3:
    R(8) = (uint32_t)(LDS32((R(4)+0x170ull)));
    R(1) = LDS64((R(4)+0x60ull));
    R(15) = LDS64((R(4)+0x130ull));
    R(13) = LDS64((R(4)+0x138ull));
    R(12) = LDS64((R(4)+0x178ull));
    goto L_19b43e8;
L_19b43e8:
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL F_1cb91d0(c); return;
}

void F_19b4400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_19b4400:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1a14ed0ull;
    ST64(0x2103b00ull, R(0));
    R(0) = 0x1a32f40ull;
    ST64(0x2103b10ull, R(0));
    R(0) = 0x1a337b0ull;
    ST64(0x2103b20ull, R(0));
    R(0) = 0x19c4080ull;
    ST64(0x2103b30ull, R(0));
    R(0) = 0x501e90ull;
    ST64(0x2103b40ull, R(0));
    R(0) = 0x19c2bc0ull;
    ST64(0x2103b50ull, R(0));
    R(0) = 0x19b9f00ull;
    ST64(0x2103b60ull, R(0));
    R(0) = 0x1a15220ull;
    ST64(0x2103b70ull, R(0));
    R(0) = 0x19cae30ull;
    ST64(0x2103b80ull, R(0));
    R(4) -= 8; STS64(R(4), 0x19b4487ull); c->r[0] = r0_; c->r[4] = r4_; F_1a49a70(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[4] = r4_; TAIL F_1a100b0(c); return;
}

void F_19b4490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_19b4490:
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
    if (CC_E(&F)) { goto L_19b4515; }
    goto L_19b44ad;
L_19b44ad:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x19b44b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x19b44bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x19b44c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b44d6; }
    goto L_19b44cd;
L_19b44cd:
    R(0) = 0x1d27440ull;
    goto L_19b44e9;
L_19b44d6:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fb110ull;
    R(4) -= 8; STS64(R(4), 0x19b44e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19b44e9;
L_19b44e9:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19b4500ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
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
L_19b4515:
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

void F_19b4530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_19b4530:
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
    if (CC_E(&F)) { goto L_19b45b5; }
    goto L_19b454d;
L_19b454d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x19b4557ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x19b455full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x19b4569ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b4576; }
    goto L_19b456d;
L_19b456d:
    R(0) = 0x1d27440ull;
    goto L_19b4589;
L_19b4576:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fb0d0ull;
    R(4) -= 8; STS64(R(4), 0x19b4589ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19b4589;
L_19b4589:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19b45a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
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
L_19b45b5:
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

void F_19b45d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_19b45d0:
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
    if (CC_E(&F)) { goto L_19b4655; }
    goto L_19b45ed;
L_19b45ed:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x19b45f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x19b45ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x19b4609ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b4616; }
    goto L_19b460d;
L_19b460d:
    R(0) = 0x1d27440ull;
    goto L_19b4629;
L_19b4616:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fb038ull;
    R(4) -= 8; STS64(R(4), 0x19b4629ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19b4629;
L_19b4629:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19b4640ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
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
L_19b4655:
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

void F_19b4670(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_19b4670:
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
    if (CC_E(&F)) { goto L_19b46f5; }
    goto L_19b468d;
L_19b468d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x19b4697ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x19b469full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x19b46a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b46b6; }
    goto L_19b46ad;
L_19b46ad:
    R(0) = 0x1d27440ull;
    goto L_19b46c9;
L_19b46b6:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fafd8ull;
    R(4) -= 8; STS64(R(4), 0x19b46c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19b46c9;
L_19b46c9:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19b46e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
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
L_19b46f5:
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

void F_19b4710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_19b4710:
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
    if (CC_E(&F)) { goto L_19b4795; }
    goto L_19b472d;
L_19b472d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x19b4737ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x19b473full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x19b4749ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b4756; }
    goto L_19b474d;
L_19b474d:
    R(0) = 0x1d27440ull;
    goto L_19b4769;
L_19b4756:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fb090ull;
    R(4) -= 8; STS64(R(4), 0x19b4769ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19b4769;
L_19b4769:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19b4780ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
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
L_19b4795:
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

void F_19b47b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_19b47b0:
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
    if (CC_E(&F)) { goto L_19b4835; }
    goto L_19b47cd;
L_19b47cd:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x19b47d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x19b47dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x19b47e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b47f6; }
    goto L_19b47ed;
L_19b47ed:
    R(0) = 0x1d27440ull;
    goto L_19b4809;
L_19b47f6:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fb060ull;
    R(4) -= 8; STS64(R(4), 0x19b4809ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19b4809;
L_19b4809:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19b4820ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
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
L_19b4835:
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

void F_19b4850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_19b4850:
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
    if (CC_E(&F)) { goto L_19b48d5; }
    goto L_19b486d;
L_19b486d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x19b4877ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x19b487full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x19b4889ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b4896; }
    goto L_19b488d;
L_19b488d:
    R(0) = 0x1d27440ull;
    goto L_19b48a9;
L_19b4896:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fb000ull;
    R(4) -= 8; STS64(R(4), 0x19b48a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19b48a9;
L_19b48a9:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19b48c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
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
L_19b48d5:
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

void F_19b48f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_19b48f0:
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
    if (CC_E(&F)) { goto L_19b4975; }
    goto L_19b490d;
L_19b490d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x19b4917ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x19b491full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x19b4929ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b4936; }
    goto L_19b492d;
L_19b492d:
    R(0) = 0x1d27440ull;
    goto L_19b4949;
L_19b4936:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fb150ull;
    R(4) -= 8; STS64(R(4), 0x19b4949ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19b4949;
L_19b4949:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19b4960ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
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
L_19b4975:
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

void F_19b4990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_19b4990:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)0x1cull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(7) = R(9);
    R(8) = (uint32_t)(LDS8((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0x19b49baull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1930540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (uint32_t)((R(3)+R(3)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)), R(0));
    ST64((R(7)+0x8ull), R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(7)+0x18ull), R(1));
    ST64((R(7)+0x28ull), R(2));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_19b4a00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_19b4a00:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD8((R(8))));
    R(9) = (R(4)+0x50ull);
    R(8) = LD64((R(1)+0x100ull));
    R(11) = R(2);
    R(10) = LD64((R(1)+0xd0ull));
    R(2) = (R(1)+0xb0ull);
    STS64((R(4)+0x38ull), R(9));
    R(9) = LD64((R(1)+0xe0ull));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(1)+0x110ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(8));
    R(8) = R(11);
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x19b4a53ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_19998f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_19b4a60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_19b4a60:
    R(8) = LD64((R(1)+0x20ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD8((R(8)+0x1ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b4a95; }
    goto L_19b4a70;
L_19b4a70:
    R(1) = (R(8)+0x88ull);
    goto L_19b4a80;
L_19b4a80:
    ST32((R(1)), (uint64_t)(uint32_t)R(9));
    R(1) = (R(1)+0xa0ull);
    R(0) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x19b4a93ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_19b4a80; }
    goto L_19b4a95;
L_19b4a95:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_19b4aa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_19b4aa0:
    STS64((R(4)+0x20ull), R(3));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    R(15) = R(1);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0xb0ull);
    R(8) = (uint32_t)(0x80ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(6) = R(9);
    R(4) -= 8; STS64(R(4), 0x19b4aedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x80ull);
    R(4) -= 8; STS64(R(4), 0x19b4affull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(15), b_ = 0xbcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0x28ull), R(0));
    goto L_19b4b10;
L_19b4b10:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b4b1e; }
    goto L_19b4b18;
L_19b4b18:
    { uint64_t a_ = LD8((R(15)+0xffffffffffffffd8ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b4b21; }
    goto L_19b4b1e;
L_19b4b1e:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19b4b21;
L_19b4b21:
    R(5) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b4bc5; }
    goto L_19b4b2c;
L_19b4b2c:
    R(11) = (uint32_t)(LD32((R(15)+0xfffffffffffffffcull)));
    R(8) = R(14);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_19b4b40;
L_19b4b40:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = LD8((R(9)+R(6)+0xb01ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b4b61; }
    goto L_19b4b52;
L_19b4b52:
    { uint64_t a_ = LD16((R(9)+R(6)+0xb02ull)), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b4b61; }
    goto L_19b4b5d;
L_19b4b5d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19b4b63;
L_19b4b61:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_19b4b63;
L_19b4b63:
    R(0) = (uint32_t)(LD32((R(6)+R(1)*4+0x1c80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b4bab; }
    goto L_19b4b6e;
L_19b4b6e:
    R(2) = (uint32_t)(LD32((R(4)+R(8)+0xb0ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(4)+R(8)+0xb0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b4bab; }
    goto L_19b4b8c;
L_19b4b8c:
    R(0) = (uint32_t)(LD32((R(4)+R(8)+0x30ull)));
    R(2) = (uint32_t)(LD16((R(9)+R(6)+0xb02ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(4)+R(8)+0x30ull), (uint64_t)(uint32_t)R(1));
    goto L_19b4bab;
L_19b4bab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x19b4bb6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_19b4b40; }
    goto L_19b4bb8;
L_19b4bb8:
    R(3) = LDS64((R(4)+0x180ull));
    R(0) = LDS64((R(4)+0x28ull));
    goto L_19b4bc5;
L_19b4bc5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(3)), (uint64_t)(uint32_t)R(10));
    if (CC_B(&F)) {
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(5) = (uint32_t)R(5); }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x180ull), R(3));
    STS64((R(4)+0x28ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x19b4beeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_19b4b10; }
    goto L_19b4bf4;
L_19b4bf4:
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b4c29; }
    goto L_19b4c00;
L_19b4c00:
    R(2) = (R(4)+0x30ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_19b4c10;
L_19b4c10:
    R(1) = (uint32_t)(LD32((R(2))));
    R(0) = (uint32_t)((R(13)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = (R(2)+0x4ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x19b4c27ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_19b4c10; }
    goto L_19b4c29;
L_19b4c29:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19b4ce2; }
    goto L_19b4c3c;
L_19b4c3c:
    x_XORPS(&x1_, x1_);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x3_ = x1_;
    x4_ = x1_;
    x2_ = x1_;
    goto L_19b4c52;
L_19b4c52:
    x0_ = XLD((R(4)+R(2)*4+0xb0ull), 16);
    R(0) = (uint32_t)((R(2)+0x4ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_PADDD(&x0_, x1_);
    x1_ = x0_;
    x0_ = XLD((R(4)+R(2)*4+0x30ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_PADDD(&x0_, x4_);
    x4_ = x0_;
    x0_ = XLD((R(4)+R(0)*4+0xb0ull), 16);
    x_PADDD(&x0_, x3_);
    x3_ = x0_;
    x0_ = XLD((R(4)+R(0)*4+0x30ull), 16);
    x_PADDD(&x0_, x2_);
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x19b4c9bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_19b4c52; }
    goto L_19b4c9d;
L_19b4c9d:
    x_PADDD(&x2_, x4_);
    x_PADDD(&x3_, x1_);
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PADDD(&x2_, x0_);
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 4);
    x_PADDD(&x2_, x0_);
    x0_ = x3_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PADDD(&x3_, x0_);
    R(3) = (uint32_t)((uint32_t)x2_.q[0]);
    x0_ = x3_;
    x_PSRLDQ(&x0_, x0_, 4);
    x_PADDD(&x3_, x0_);
    R(8) = (uint32_t)((uint32_t)x3_.q[0]);
    goto L_19b4ce2;
L_19b4ce2:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b4d57; }
    goto L_19b4cf0;
L_19b4cf0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19b4d37; }
    goto L_19b4cfa;
L_19b4cfa:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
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
    R(2) = (uint32_t)((R(2)+R(0)*2));
    goto L_19b4d13;
L_19b4d13:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(4)+R(1)+0xb0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(4)+R(1)+0x30ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(4)+R(1)+0xb4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(4)+R(1)+0x34ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x19b4d35ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_19b4d13; }
    goto L_19b4d37;
L_19b4d37:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b4d4a; }
    goto L_19b4d3c;
L_19b4d3c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(4)+R(0)*4+0xb0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(4)+R(0)*4+0x30ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_19b4d4a;
L_19b4d4a:
    R(0) = (uint32_t)((R(9)+R(14)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(11)+R(10)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_19b4d57;
L_19b4d57:
    R(0) = LDS64((R(4)+0x170ull));
    { uint64_t a_ = LD32((R(0)+0x74ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b4d84; }
    goto L_19b4d65;
L_19b4d65:
    { uint64_t a_ = LD32((R(0)+0x144ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b4d84; }
    goto L_19b4d6e;
L_19b4d6e:
    { uint64_t a_ = LD32((R(0)+0x214ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b4d84; }
    goto L_19b4d77;
L_19b4d77:
    { uint64_t a_ = LD32((R(0)+0x2e4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b4d84; }
    goto L_19b4d80;
L_19b4d80:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_19b4d86;
L_19b4d84:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19b4d86;
L_19b4d86:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(12) * (int64_t)(int32_t)0xd0ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(13)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)((R(3)+R(8)));
    if (CC_NE(&F)) { goto L_19b4dad; }
    goto L_19b4da5;
L_19b4da5:
    R(0) = (uint32_t)((R(1)+R(1)*2));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    goto L_19b4db3;
L_19b4dad:
    R(0) = (uint32_t)((R(1)+R(1)*8));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    goto L_19b4db3;
L_19b4db3:
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS8((R(4)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b4dc6; }
    goto L_19b4dbf;
L_19b4dbf:
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_19b4dc6;
L_19b4dc6:
    R(1) = LDS64((R(4)+0x178ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x188ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_19b4e00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19b4e00:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(8)+0x10ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(2);
    R(2) = LD64((R(8)+0x30ull));
    STS64((R(4)+0x108ull), R(2));
    R(0) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    ST64((R(10)), R(3));
    ST64((R(10)+0x8ull), R(3));
    ST64((R(10)+0x10ull), R(3));
    ST64((R(10)+0x18ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b5374; }
    goto L_19b4e3f;
L_19b4e3f:
    R(9) = LD64((R(8)));
    { uint64_t a_ = R(10), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST64((R(11)+0x8ull), R(6));
    ST64((R(11)+0xffffffffffffffe8ull), R(7));
    R(7) = (uint32_t)((R(3)+0x4cull));
    ST64((R(11)+0xffffffffffffffe0ull), R(12));
    R(6) = (uint32_t)((R(7)+0x54ull));
    ST64((R(11)+0xffffffffffffffd8ull), R(13));
    R(12) = (uint32_t)((R(3)+0x58ull));
    ST64((R(11)+0xffffffffffffffd0ull), R(14));
    R(13) = (uint32_t)((R(0)+0xffffffffffffffffull));
    ST64((R(11)+0xffffffffffffffc8ull), R(15));
    R(14) = (uint32_t)(0x50ull);
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    XSTS((R(4)+0x60ull), x10_, 16);
    XSTS((R(4)+0x50ull), x11_, 16);
    XSTS((R(4)+0x40ull), x12_, 16);
    XSTS((R(4)+0x30ull), x13_, 16);
    XSTS((R(4)+0x20ull), x14_, 16);
    XSTS((R(4)+0x10ull), x15_, 16);
    STS64((R(4)), R(9));
    goto L_19b4eb0;
L_19b4eb0:
    R(1) = LD64((R(5)+0x1c8ull));
    x_XORPS(&x13_, x13_);
    x_XORPS(&x14_, x14_);
    x_XORPS(&x15_, x15_);
    R(0) = (uint32_t)(LD32((R(14)+R(1)+0x48ull)));
    R(15) = (R(2)+R(0)*4);
    R(0) = LD64((R(5)+0x1b0ull));
    R(8) = (uint32_t)(LD32((R(12)+R(0)+0x50ull)));
    R(0) = LD64((R(5)+0x1c0ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x3_ = XLD((R(6)+R(0)+0x7cull), 4);
    x1_ = XLD((R(6)+R(0)+0x78ull), 4);
    x0_ = x3_;
    x6_ = XLD((R(8)), 4);
    x12_ = x1_;
    x7_ = XLD((R(8)+0x4ull), 4);
    x8_ = XLD((R(8)+0x8ull), 4);
    x2_ = XLD((R(6)+R(0)+0x80ull), 4);
    R(0) = (uint32_t)(LD8((R(14)+R(1)+0x4cull)));
    x4_ = x2_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x12_, x8_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x4_, x7_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x4_, x0_);
    x_SUBSS(&x12_, x2_);
    x_SUBSS(&x3_, x1_);
    x0_ = x12_;
    x_MULSS(&x12_, x6_);
    x_MULSS(&x0_, x8_);
    x5_ = x3_;
    x_MULSS(&x5_, x7_);
    x_MULSS(&x3_, x6_);
    x_SUBSS(&x5_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x4_, x7_);
    XSTS((R(4)+0xf8ull), x5_, 4);
    x_SUBSS(&x0_, x3_);
    x_SUBSS(&x12_, x4_);
    XSTS((R(4)+0x100ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b52b5; }
    goto L_19b4f8f;
L_19b4f8f:
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_XORPS(&x9_, x9_);
    x_XORPS(&x10_, x10_);
    x_XORPS(&x11_, x11_);
    x_XORPS(&x7_, x7_);
    x_XORPS(&x6_, x6_);
    x_XORPS(&x8_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19b5128; }
    goto L_19b4fb3;
L_19b4fb3:
    R(1) = LD64((R(5)+0x160ull));
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    { uint64_t a_ = R(1), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(15)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((R(0)*4));
    goto L_19b4fe0;
L_19b4fe0:
    x3_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x4_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(1)+0xffffffffffffffecull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x11_, x0_);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x3_, XLD((R(1)), 4));
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x6_, x0_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x8_, x3_);
    x3_ = XLD((R(2)), 4);
    x_ADDSS(&x9_, x2_);
    x0_ = x4_;
    x2_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x2_, XLD((R(1)+0x10ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x7_, x2_);
    x0_ = x4_;
    x_MULSS(&x4_, XLD((R(1)+0x18ull), 4));
    x2_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x2_, XLD((R(1)+0x1cull), 4));
    x_ADDSS(&x8_, x4_);
    x4_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x6_, x0_);
    x0_ = x3_;
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x0_, XLD((R(1)+0x24ull), 4));
    x_ADDSS(&x9_, x2_);
    x2_ = x3_;
    x1_ = x4_;
    x_MULSS(&x2_, XLD((R(1)+0x28ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x38ull), 4));
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x7_, x2_);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(1)+0x30ull), 4));
    x2_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x2_, XLD((R(1)+0x34ull), 4));
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x3cull), 4));
    x_ADDSS(&x9_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(1)+0x40ull), 4));
    x_ADDSS(&x11_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x44ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0x48ull), 4));
    x_ADDSS(&x7_, x2_);
    { uint64_t a_ = R(1), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x8_, x4_);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b5122ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b4fe0; }
    goto L_19b5128;
L_19b5128:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b51a8; }
    goto L_19b512d;
L_19b512d:
    R(2) = LD64((R(5)+0x160ull));
    R(0) = (R(3)+R(3)*2);
    R(1) = (R(7)+R(0)*8);
    R(9) = (R(15)+R(3)*4);
    R(0) = (R(2)+0x14ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_19b514d;
L_19b514d:
    x3_ = XLD((R(9)), 4);
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x2_ = x3_;
    x0_ = x3_;
    x_MULSS(&x2_, XLD((R(0)+0xffffffffffffffecull), 4));
    x1_ = x3_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x11_, x0_);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x3_, XLD((R(0)), 4));
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x8_, x3_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b51a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b514d; }
    goto L_19b51a8;
L_19b51a8:
    x2_ = XLD((R(8)+0x4ull), 4);
    x5_ = x8_;
    x3_ = XLD((R(8)+0x8ull), 4);
    x0_ = x10_;
    x1_ = XLD((R(8)), 4);
    x13_ = x11_;
    R(2) = LDS64((R(4)+0x108ull));
    x4_ = x7_;
    R(9) = LDS64((R(4)));
    x14_ = x9_;
    x_MULSS(&x0_, x3_);
    x15_ = x10_;
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x13_, x2_);
    x_MULSS(&x4_, x3_);
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x14_, x3_);
    x_MULSS(&x15_, x1_);
    x0_ = x11_;
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x14_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x15_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x3_);
    x3_ = x6_;
    x_MULSS(&x3_, x1_);
    x_SUBSS(&x5_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x2_);
    x2_ = x8_;
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x8_, x9_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_SUBSS(&x1_, x8_);
    x_MULSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x1_, x4_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x7_, x10_);
    x0_ = XLDS((R(4)+0x100ull), 4);
    x_ADDSS(&x0_, x1_);
    x_SUBSS(&x6_, x7_);
    x_ADDSS(&x2_, x5_);
    x5_ = XLDS((R(4)+0xf8ull), 4);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x12_, x6_);
    goto L_19b52b5;
L_19b52b5:
    XST((R(10)), x13_, 4);
    { uint64_t a_ = R(14), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    XST((R(10)+0x4ull), x14_, 4);
    { uint64_t a_ = R(12), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    XST((R(10)+0x8ull), x15_, 4);
    { uint64_t a_ = R(6), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(7), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XST((R(10)+0x10ull), x5_, 4);
    XST((R(10)+0x14ull), x0_, 4);
    XST((R(10)+0x18ull), x12_, 4);
    ST32((R(10)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(10), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b52fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b4eb0; }
    goto L_19b5301;
L_19b5301:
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
    R(15) = LDS64((R(4)+0xb0ull));
    R(14) = LDS64((R(4)+0xb8ull));
    R(13) = LDS64((R(4)+0xc0ull));
    R(12) = LDS64((R(4)+0xc8ull));
    R(7) = LDS64((R(4)+0xd0ull));
    R(6) = LDS64((R(4)+0xf0ull));
    goto L_19b5374;
L_19b5374:
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19b5380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19b5380:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x1d8ull), 4);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(2);
    R(10) = LD64((R(8)));
    R(9) = LD64((R(8)+0x18ull));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    x0_ = x7_;
    XSTS((R(4)+0x38ull), x1_, 4);
    x_DIVSS(&x0_, x1_);
    XSTS((R(4)+0x40ull), x0_, 4);
    { uint64_t a_ = LD32((R(2)+0x1b8ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b5c3e; }
    goto L_19b53cc;
L_19b53cc:
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    goto L_19b5400;
L_19b5400:
    R(0) = LD64((R(3)+0x1b0ull));
    x_XORPS(&x0_, x0_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(1)+R(0)+0x40ull));
    x1_ = XLD((R(8)+0x7cull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_19b5426; }
    goto L_19b5421;
L_19b5421:
    x6_ = x0_;
    goto L_19b542d;
L_19b5426:
    x6_ = x7_;
    x_DIVSS(&x6_, x1_);
    goto L_19b542d;
L_19b542d:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x1_ = x7_;
    x_DIVSS(&x1_, XLD((R(8)+0x70ull), 4));
    XSTS((R(4)+0x34ull), x6_, 4);
    x14_ = x0_;
    x10_ = XLD((R(2)+R(10)), 4);
    x15_ = x0_;
    x11_ = XLD((R(2)+R(10)+0x4ull), 4);
    x8_ = x0_;
    x12_ = XLD((R(2)+R(10)+0x8ull), 4);
    x9_ = x0_;
    x3_ = XLD((R(2)+R(10)+0x10ull), 4);
    x4_ = XLD((R(2)+R(10)+0x14ull), 4);
    x5_ = XLD((R(2)+R(10)+0x18ull), 4);
    XSTS((R(4)+0x1cull), x1_, 4);
    x1_ = x7_;
    x_DIVSS(&x1_, XLD((R(8)+0x74ull), 4));
    XSTS((R(4)+0x4ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    x1_ = x7_;
    x_DIVSS(&x1_, XLD((R(8)+0x78ull), 4));
    XSTS((R(4)+0x8ull), x0_, 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = XLD((R(8)+0x68ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XSTS((R(4)+0xcull), x0_, 4);
    XSTS((R(4)+0x108ull), x0_, 4);
    XSTS((R(4)+0x18ull), x10_, 4);
    XSTS((R(4)), x11_, 4);
    XSTS((R(4)+0x110ull), x12_, 4);
    XSTS((R(4)+0x28ull), x3_, 4);
    XSTS((R(4)+0x2cull), x4_, 4);
    XSTS((R(4)+0x30ull), x5_, 4);
    XSTS((R(4)+0x10ull), x1_, 4);
    if (CC_A(&F)) { goto L_19b54fd; }
    goto L_19b54f2;
L_19b54f2:
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x6cull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19b5831; }
    goto L_19b54fd;
L_19b54fd:
    x9_ = XLDS((R(4)+0x38ull), 4);
    x8_ = XLDS((R(4)+0x10ull), 4);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(2)+R(9)), 4));
    x2_ = x9_;
    x_MULSS(&x2_, XLD((R(2)+R(9)+0x8ull), 4));
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(2)+R(9)+0x4ull), 4));
    x13_ = x9_;
    x_MULSS(&x13_, XLD((R(8)+0x6cull), 4));
    x14_ = x9_;
    x_MULSS(&x14_, XLD((R(2)+R(9)+0x10ull), 4));
    x15_ = x9_;
    x_MULSS(&x15_, XLD((R(2)+R(9)+0x14ull), 4));
    x_MINSS(&x13_, x7_);
    x_MULSS(&x8_, x9_);
    x_MULSS(&x14_, x13_);
    x_MINSS(&x8_, x7_);
    x_MULSS(&x15_, x13_);
    x7_ = x10_;
    x10_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x5_, x6_);
    x1_ = x10_;
    x_SUBSS(&x3_, x0_);
    x6_ = x11_;
    x11_ = XLD((R(8)+0xcull), 4);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(2)+R(9)+0x18ull), 4));
    x_SUBSS(&x5_, x2_);
    x2_ = XLD((R(8)), 4);
    x9_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x0_, x13_);
    XSTS((R(4)+0x14ull), x4_, 4);
    x4_ = x2_;
    XSTS((R(4)+0x4ull), x5_, 4);
    x5_ = x12_;
    XSTS((R(4)+0x10ull), x0_, 4);
    x12_ = x11_;
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x0_ = x9_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x12_, x11_);
    x_MULSS(&x4_, x7_);
    x_SUBSS(&x12_, XLDS(0x1f6da9cull, 4));
    XSTS((R(4)+0x3cull), x3_, 4);
    x_ADDSS(&x4_, x0_);
    XSTS((R(4)+0x108ull), x2_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x8_ = x12_;
    x3_ = x12_;
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x8_, x7_);
    x1_ = x9_;
    x_MULSS(&x3_, x6_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x8_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x8_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x8_, x13_);
    x1_ = XLDS((R(4)+0x108ull), 4);
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x2_ = x12_;
    x_MULSS(&x8_, XLDS((R(4)+0x1cull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x6_);
    x6_ = XLDS((R(4)+0x108ull), 4);
    x0_ = x9_;
    x_MULSS(&x0_, x7_);
    x7_ = x10_;
    x_MULSS(&x2_, x5_);
    x5_ = XLDS((R(4)+0x24ull), 4);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x3_, x13_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x4_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x4_, x3_);
    x3_ = x9_;
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x2_, x1_);
    x1_ = x10_;
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x5_, x2_);
    x2_ = x6_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x5_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x5_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_SUBSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x3_, x11_);
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x6_, x4_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x3_, x1_);
    x1_ = x9_;
    x_MULSS(&x9_, x8_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x6_, x9_);
    x0_ = x12_;
    x_SUBSS(&x3_, x14_);
    x_MULSS(&x12_, x5_);
    x14_ = XLDS((R(4)+0x3cull), 4);
    x5_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x7_, x11_);
    x_MULSS(&x6_, x11_);
    x_MULSS(&x0_, x4_);
    x4_ = XLDS((R(4)+0x2cull), 4);
    x_ADDSS(&x6_, x12_);
    XSTS((R(4)+0x8ull), x3_, 4);
    x3_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x6_, x10_);
    x_ADDSS(&x7_, x1_);
    x_SUBSS(&x6_, XLDS((R(4)+0x10ull), 4));
    x_SUBSS(&x7_, x15_);
    x15_ = XLDS((R(4)+0x14ull), 4);
    XSTS((R(4)+0x108ull), x6_, 4);
    XSTS((R(4)+0xcull), x7_, 4);
    x7_ = XLDS(0x1f6db88ull, 4);
    x8_ = XLDS((R(4)+0x8ull), 4);
    x9_ = XLDS((R(4)+0xcull), 4);
    x10_ = XLDS((R(4)+0x18ull), 4);
    x11_ = XLDS((R(4)), 4);
    x12_ = XLDS((R(4)+0x110ull), 4);
    goto L_19b583a;
L_19b5831:
    x6_ = XLDS((R(4)+0x108ull), 4);
    goto L_19b583a;
L_19b583a:
    x0_ = XLD((R(8)+0x64ull), 4);
    x1_ = x12_;
    XSTS((R(4)+0x14ull), x0_, 4);
    x2_ = x11_;
    x0_ = x10_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x10_);
    x13_ = x4_;
    x10_ = XLD((R(8)+0x60ull), 4);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x13_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    x1_ = x5_;
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x1_, x5_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    x_ADDSS(&x13_, x1_);
    if (CC_A(&F)) { goto L_19b58b0; }
    goto L_19b5896;
L_19b5896:
    x1_ = XLD((R(8)+0x64ull), 4);
    rt_ucomi(&F, x13_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_19b5b6d; }
    goto L_19b58a6;
L_19b58a6:
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_19b5b0d; }
    goto L_19b58b0;
L_19b58b0:
    x8_ = XLD((R(8)+0x4ull), 4);
    x_XORPS(&x0_, x0_);
    x9_ = XLD((R(8)+0x8ull), 4);
    x_XORPS(&x1_, x1_);
    x4_ = XLDS((R(4)+0x18ull), 4);
    x3_ = x7_;
    x_SQRTSS(&x0_, x2_);
    x2_ = x7_;
    x_SQRTSS(&x1_, x10_);
    x10_ = XLD((R(8)+0xcull), 4);
    x_DIVSS(&x2_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x2_, x1_);
    x1_ = x9_;
    x_MULSS(&x12_, x0_);
    x0_ = x8_;
    x_SUBSS(&x3_, x2_);
    XSTS((R(4)), x11_, 4);
    x5_ = XLDS((R(4)), 4);
    x11_ = x10_;
    x_MULSS(&x0_, x5_);
    XSTS((R(4)+0x110ull), x12_, 4);
    x_MULSS(&x1_, XLDS((R(4)+0x110ull), 4));
    x12_ = XLD((R(8)), 4);
    x_MULSS(&x11_, x10_);
    x2_ = x12_;
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x11_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x5_);
    x7_ = x11_;
    x6_ = x11_;
    x_MULSS(&x6_, x5_);
    x5_ = x11_;
    x_MULSS(&x5_, XLDS((R(4)+0x110ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x4_);
    x1_ = x8_;
    x_MULSS(&x1_, XLDS((R(4)+0x110ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x7_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x7_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLDS((R(4)+0x110ull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x1cull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x7_, x3_);
    x_SUBSS(&x6_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, XLDS((R(4)), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    x4_ = x12_;
    x_MULSS(&x6_, XLDS((R(4)+0x20ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x6_, x3_);
    x_SUBSS(&x5_, x1_);
    x_ADDSS(&x5_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x4_, x7_);
    x_MULSS(&x5_, x3_);
    x_MULSS(&x5_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x6_);
    x3_ = x8_;
    x_MULSS(&x3_, x5_);
    x1_ = x9_;
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x5_);
    x0_ = x9_;
    x2_ = x9_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x3_, x0_);
    x1_ = x12_;
    x0_ = x11_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x9_, x4_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x12_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x3_, x1_);
    x1_ = x8_;
    x_MULSS(&x8_, x7_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x4_);
    x4_ = XLDS((R(4)+0x2cull), 4);
    x_SUBSS(&x12_, x8_);
    x8_ = XLDS((R(4)+0x8ull), 4);
    x0_ = x11_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x8_, x3_);
    x6_ = XLDS((R(4)+0x108ull), 4);
    x3_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x12_, x10_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x11_, x5_);
    x5_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x12_, x11_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x14ull), 4);
    x_ADDSS(&x12_, x9_);
    x9_ = XLDS((R(4)+0xcull), 4);
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x6_, x12_);
    goto L_19b5b0d;
L_19b5b0d:
    rt_ucomi(&F, x13_.f[0], (x1_).f[0]);
    x7_ = XLDS(0x1f6db88ull, 4);
    if (CC_BE(&F)) { goto L_19b5b6d; }
    goto L_19b5b1b;
L_19b5b1b:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x1_, x1_);
    x_SQRTSS(&x0_, x13_);
    x2_ = x7_;
    x_DIVSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x3_, x1_);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x14_, x3_);
    x0_ = XLDS((R(4)+0x4ull), 4);
    x_ADDSS(&x15_, x4_);
    x_ADDSS(&x0_, x5_);
    goto L_19b5b73;
L_19b5b6d:
    x0_ = XLDS((R(4)+0x4ull), 4);
    goto L_19b5b73;
L_19b5b73:
    x1_ = XLDS((R(4)+0x40ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x_MULSS(&x14_, x1_);
    x_MULSS(&x15_, x1_);
    x_ADDSS(&x14_, XLD((R(2)+R(9)), 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x15_, XLD((R(2)+R(9)+0x4ull), 4));
    x_MULSS(&x8_, x1_);
    x_ADDSS(&x0_, XLD((R(2)+R(9)+0x8ull), 4));
    XST((R(2)+R(9)), x14_, 4);
    XST((R(2)+R(9)+0x4ull), x15_, 4);
    x_MULSS(&x9_, x1_);
    XST((R(2)+R(9)+0x8ull), x0_, 4);
    x_ADDSS(&x8_, XLD((R(2)+R(9)+0x10ull), 4));
    x_ADDSS(&x9_, XLD((R(2)+R(9)+0x14ull), 4));
    x_MULSS(&x6_, x1_);
    XST((R(2)+R(9)+0x10ull), x8_, 4);
    x_ADDSS(&x6_, XLD((R(2)+R(9)+0x18ull), 4));
    XST((R(2)+R(9)+0x14ull), x9_, 4);
    XST((R(2)+R(9)+0x18ull), x6_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(3)+0x1b8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b5bf1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b5400; }
    goto L_19b5bf7;
L_19b5bf7:
    x15_ = XLDS((R(4)+0x50ull), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x13_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS((R(4)+0x80ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    goto L_19b5c3e;
L_19b5c3e:
    x7_ = XLDS((R(4)+0xd0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19b5c50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_19b5c50:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x268ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b5d99; }
    goto L_19b5c6e;
L_19b5c6e:
    STS64((R(4)+0x40ull), R(3));
    STS64((R(4)+0x48ull), R(12));
    R(12) = (uint32_t)((R(0)+0xffffffffffffffffull));
    STS64((R(4)+0x50ull), R(14));
    R(14) = (uint32_t)((R(7)+0x58ull));
    STS64((R(4)+0x58ull), R(15));
    R(15) = (uint32_t)(0x50ull);
    goto L_19b5c90;
L_19b5c90:
    R(0) = LD64((R(6)+0x260ull));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(2) = LD64((R(6)+0x278ull));
    R(11) = 0xfffffffffffffefeull;
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(10) = LD64((R(14)+R(0)+0x48ull));
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST16((R(2)+0x4cull), 0x0ull);
    ST8((R(2)+0x4full), 0x0ull);
    R(8) = (R(10)+0x102ull);
    goto L_19b5cc4;
L_19b5cc4:
    { uint64_t a_ = LD8((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b5cf8; }
    goto L_19b5cca;
L_19b5cca:
    R(0) = (uint32_t)(LD8((R(2)+0x4cull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(11)+R(1)*2);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(2)+R(0)*4), 0x3f800000ull);
    { uint64_t a_ = LD8((R(8))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b5ce9; }
    goto L_19b5ce6;
L_19b5ce6:
    { uint64_t a_ = LD8((R(2)+0x4dull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(2)+0x4dull), r_);
    }
    goto L_19b5ce9;
L_19b5ce9:
    R(0) = (uint32_t)(LD8((R(2)+0x4cull)));
    ST8((R(0)+R(10)+0xfcull), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = LD8((R(2)+0x4cull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(2)+0x4cull), r_);
    }
    goto L_19b5cf8;
L_19b5cf8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19b5d02ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19b5cc4; }
    goto L_19b5d04;
L_19b5d04:
    ST8((R(2)+0x4full), 0x0ull);
    { uint64_t a_ = LD8((R(10)+0x10eull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b5d5c; }
    goto L_19b5d12;
L_19b5d12:
    { uint64_t a_ = LD8((R(2)+0x4cull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b5d5c; }
    goto L_19b5d18;
L_19b5d18:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19b5d20;
L_19b5d20:
    { uint64_t a_ = LD8((R(8)+R(10)+0x102ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b5d50; }
    goto L_19b5d2b;
L_19b5d2b:
    R(0) = (uint32_t)(LD8((R(2)+0x4cull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(8)+R(1)*2);
    ST32((R(2)+R(0)*4), 0x3f800000ull);
    R(0) = (uint32_t)(LD8((R(2)+0x4cull)));
    ST8((R(0)+R(10)+0xfcull), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = LD8((R(2)+0x4cull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(2)+0x4cull), r_);
    }
    { uint64_t a_ = LD8((R(2)+0x4full)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(2)+0x4full), r_);
    }
    goto L_19b5d50;
L_19b5d50:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19b5d5aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19b5d20; }
    goto L_19b5d5c;
L_19b5d5c:
    { uint64_t a_ = LD8((R(10)+0x10dull)), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(10)+0x10dull), r_);
    }
    { uint64_t a_ = R(15), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+0x4cull)));
    { uint64_t a_ = R(14), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(2)+0x4full)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19b5d7full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19b5c90; }
    goto L_19b5d85;
L_19b5d85:
    R(15) = LDS64((R(4)+0x58ull));
    R(14) = LDS64((R(4)+0x50ull));
    R(12) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x40ull));
    goto L_19b5d99;
L_19b5d99:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0x28cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b5daf; }
    goto L_19b5da1;
L_19b5da1:
    R(1) = (R(6)+0xb0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19b5dafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_19c3a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19b5daf;
L_19b5daf:
    ST32((R(6)+0x290ull), (uint64_t)(uint32_t)R(5));
    ST32((R(6)+0x28cull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_19b5dd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19b5dd0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LD64((R(2)+0x1b0ull));
    R(11) = R(2);
    R(15) = LD64((R(2)+0x1c0ull));
    R(6) = LD64((R(8)+0x30ull));
    R(2) = (uint32_t)(LD32((R(2)+0x1b8ull)));
    R(0) = LD64((R(11)+0x1e8ull));
    R(10) = LD64((R(8)));
    STS64((R(4)+0x20ull), R(6));
    R(1) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = LD64((R(5)+0x40ull));
    R(0) = (uint32_t)(LD32((R(1)+0x4cull)));
    ST32((R(15)+0x90ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_19b5e43; }
    goto L_19b5e1c;
L_19b5e1c:
    R(0) = LD64((R(8)+0x8ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(10)), R(9));
    ST64((R(10)+0x8ull), R(9));
    ST64((R(10)+0x10ull), R(9));
    ST64((R(10)+0x18ull), R(9));
    ST64((R(0)), R(9));
    ST64((R(0)+0x8ull), R(9));
    ST64((R(0)+0x10ull), R(9));
    ST64((R(0)+0x18ull), R(9));
    goto L_19b5e8f;
L_19b5e43:
    x0_ = XLD((R(1)+0x50ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(1)+0x54ull), 4);
    x2_ = XLD((R(1)+0x58ull), 4);
    x3_ = XLD((R(1)+0x40ull), 4);
    x4_ = XLD((R(1)+0x44ull), 4);
    x5_ = XLD((R(1)+0x48ull), 4);
    XST((R(10)), x0_, 4);
    XST((R(10)+0x4ull), x1_, 4);
    XST((R(10)+0x8ull), x2_, 4);
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(9));
    XST((R(10)+0x10ull), x3_, 4);
    XST((R(10)+0x14ull), x4_, 4);
    XST((R(10)+0x18ull), x5_, 4);
    ST32((R(10)+0x1cull), (uint64_t)(uint32_t)R(9));
    goto L_19b5e8f;
L_19b5e8f:
    R(0) = (uint32_t)(LD32((R(10))));
    ST32((R(11)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x4ull)));
    ST32((R(11)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x8ull)));
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(11)+0xcull), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(10)+0x10ull)));
    ST32((R(11)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x14ull)));
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x18ull)));
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(11)+0x1cull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b6244; }
    goto L_19b5ece;
L_19b5ece:
    STS64((R(4)+0x130ull), R(3));
    R(8) = (R(10)+0x38ull);
    STS64((R(4)+0x108ull), R(7));
    R(3) = (uint32_t)(0x50ull);
    STS64((R(4)+0x100ull), R(12));
    { uint64_t a_ = R(5), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    STS64((R(4)+0xf8ull), R(13));
    { uint64_t a_ = R(15), b_ = 0x120ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0xf0ull), R(14));
    R(13) = (uint32_t)((R(2)+0xffffffffffffffffull));
    XSTS((R(4)+0xe0ull), x6_, 16);
    R(14) = (uint32_t)((R(3)+0xfffffffffffffffcull));
    XSTS((R(4)+0xd0ull), x7_, 16);
    x7_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0xc0ull), x8_, 16);
    XSTS((R(4)+0xb0ull), x9_, 16);
    XSTS((R(4)+0xa0ull), x10_, 16);
    XSTS((R(4)+0x90ull), x11_, 16);
    XSTS((R(4)+0x80ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    goto L_19b5f70;
L_19b5f70:
    R(0) = LD64((R(5)+0xfffffffffffffff0ull));
    R(1) = (uint32_t)(LD32((R(0)+0x4cull)));
    ST32((R(15)+0x10ull), (uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(15)), 4);
    R(0) = (uint32_t)(LD32((R(5))));
    x_XORPS(&x1_, x7_);
    x2_ = XLD((R(15)+0xfffffffffffffffcull), 4);
    x3_ = XLD((R(15)+0xfffffffffffffff8ull), 4);
    x_XORPS(&x2_, x7_);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_XORPS(&x3_, x7_);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x6_ = XLD((R(0)+0x8ull), 4);
    x5_ = XLD((R(0)+0x4ull), 4);
    x14_ = x6_;
    x4_ = XLD((R(0)), 4);
    x0_ = x5_;
    x_MULSS(&x0_, x1_);
    x15_ = x4_;
    x_MULSS(&x15_, x1_);
    x1_ = x5_;
    x_MULSS(&x14_, x2_);
    x_MULSS(&x1_, x3_);
    XSTS((R(4)+0x18ull), x6_, 4);
    x_SUBSS(&x14_, x0_);
    XSTS((R(4)+0x10ull), x5_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, x3_);
    XSTS((R(4)), x4_, 4);
    x_ADDSS(&x14_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x15_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x2_);
    XSTS((R(4)+0x140ull), x14_, 4);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x15_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x18ull), 4));
    XSTS((R(4)+0x148ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b6181; }
    goto L_19b6027;
L_19b6027:
    R(7) = LD64((R(11)+0x1c8ull));
    x_XORPS(&x8_, x8_);
    x_XORPS(&x9_, x9_);
    { uint64_t a_ = LD8((R(3)+R(7)+0x4cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+R(7)+0x48ull)));
    R(12) = (R(6)+R(0)*4);
    R(0) = LD64((R(5)+0xfffffffffffffff8ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x0_ = XLD((R(0)+0x108ull), 4);
    XSTS((R(4)+0x138ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x28ull), x0_, 16);
    x10_ = XLDS((R(4)+0x30ull), 4);
    x11_ = XLDS((R(4)+0x2cull), 4);
    x12_ = XLDS((R(4)+0x28ull), 4);
    if (CC_BE(&F)) { goto L_19b6144; }
    goto L_19b607e;
L_19b607e:
    x14_ = XLDS((R(4)+0x138ull), 4);
    x13_ = x14_;
    x_XORPS(&x13_, x7_);
    x7_ = XLDS((R(4)+0x34ull), 4);
    goto L_19b60a0;
L_19b60a0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x6_ = XLD((R(12)+R(2)*4), 4);
    R(0) = (R(2)+R(2)*2);
    x_MAXSS(&x6_, x13_);
    R(1) = (R(14)+R(0)*8);
    { uint64_t a_ = R(1), b_ = LD64((R(11)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MINSS(&x6_, x14_);
    x5_ = x6_;
    x4_ = x6_;
    x_MULSS(&x5_, XLD((R(1)+0xcull), 4));
    x3_ = x6_;
    x_MULSS(&x4_, XLD((R(1)+0x10ull), 4));
    x2_ = x6_;
    x_MULSS(&x3_, XLD((R(1)+0x14ull), 4));
    x1_ = x6_;
    x_MULSS(&x2_, XLD((R(1)), 4));
    x_ADDSS(&x7_, x5_);
    x_MULSS(&x1_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x8_, x4_);
    x0_ = x6_;
    x_ADDSS(&x9_, x3_);
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x12_, x2_);
    XST((R(12)+R(2)*4), x6_, 4);
    x_ADDSS(&x11_, x1_);
    R(0) = (uint32_t)(LD8((R(3)+R(7)+0x4cull)));
    x_ADDSS(&x10_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b611cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b60a0; }
    goto L_19b611e;
L_19b611e:
    x14_ = XLDS((R(4)+0x140ull), 4);
    x1_ = XLDS((R(4)+0x148ull), 4);
    x4_ = XLDS((R(4)), 4);
    x5_ = XLDS((R(4)+0x10ull), 4);
    x6_ = XLDS((R(4)+0x18ull), 4);
    goto L_19b614a;
L_19b6144:
    x7_ = XLDS((R(4)+0x34ull), 4);
    goto L_19b614a;
L_19b614a:
    R(6) = LDS64((R(4)+0x20ull));
    x_ADDSS(&x7_, x14_);
    x_ADDSS(&x8_, x15_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x4_, x12_);
    x_ADDSS(&x5_, x11_);
    x14_ = x7_;
    x_ADDSS(&x6_, x10_);
    x7_ = XLDS(0x1f70010ull, 4);
    x15_ = x8_;
    x1_ = x9_;
    goto L_19b6181;
L_19b6181:
    XST((R(8)+0xffffffffffffffe8ull), x4_, 4);
    { uint64_t a_ = R(5), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    XST((R(8)+0xffffffffffffffecull), x5_, 4);
    { uint64_t a_ = R(15), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    XST((R(8)+0xfffffffffffffff0ull), x6_, 4);
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST32((R(8)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(14), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    XST((R(8)+0xfffffffffffffff8ull), x14_, 4);
    XST((R(8)+0xfffffffffffffffcull), x15_, 4);
    XST((R(8)), x1_, 4);
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b61c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b5f70; }
    goto L_19b61cd;
L_19b61cd:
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
    R(14) = LDS64((R(4)+0xf0ull));
    R(13) = LDS64((R(4)+0xf8ull));
    R(12) = LDS64((R(4)+0x100ull));
    R(7) = LDS64((R(4)+0x108ull));
    R(3) = LDS64((R(4)+0x130ull));
    goto L_19b6244;
L_19b6244:
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19b6250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19b6250:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(5) = R(2);
    R(4) -= 8; STS64(R(4), 0x19b6266ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bd700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x1b0ull));
    R(0) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    R(13) = LD64((R(5)+0x30ull));
    STS64((R(4)+0x40ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b694b; }
    goto L_19b6285;
L_19b6285:
    x0_ = XLDS(0x1f70010ull, 4);
    STS64((R(4)+0x130ull), R(6));
    STS64((R(4)+0x128ull), R(7));
    R(7) = (uint32_t)(0x4cull);
    STS64((R(4)+0x120ull), R(12));
    R(12) = (uint32_t)((R(0)+0xffffffffffffffffull));
    STS64((R(4)+0x118ull), R(14));
    R(14) = (R(2)+0xa8ull);
    XSTS((R(4)+0x100ull), x6_, 16);
    XSTS((R(4)+0xf0ull), x7_, 16);
    R(6) = (uint32_t)((R(7)+0x4ull));
    XSTS((R(4)+0xe0ull), x8_, 16);
    XSTS((R(4)+0xd0ull), x9_, 16);
    XSTS((R(4)+0xc0ull), x10_, 16);
    XSTS((R(4)+0xb0ull), x11_, 16);
    XSTS((R(4)+0xa0ull), x12_, 16);
    XSTS((R(4)+0x90ull), x13_, 16);
    XSTS((R(4)+0x80ull), x14_, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    STS64((R(4)+0x150ull), R(3));
    STS64((R(4)+0x110ull), R(15));
    goto L_19b6330;
L_19b6330:
    R(9) = LD64((R(14)+0xfffffffffffffff0ull));
    R(0) = (uint32_t)(LD32((R(14))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(9)), 4);
    x3_ = XLD((R(9)+0x8ull), 4);
    x4_ = XLD((R(9)+0x10ull), 4);
    x5_ = XLD((R(9)+0x14ull), 4);
    XSTS((R(4)+0x168ull), x1_, 4);
    x1_ = XLD((R(9)+0x4ull), 4);
    XSTS((R(4)+0x158ull), x1_, 4);
    x1_ = XLD((R(9)+0x18ull), 4);
    R(0) = LD64((R(1)+R(2)+0x40ull));
    XSTS((R(4)+0x160ull), x3_, 4);
    x14_ = XLD((R(0)+0x54ull), 4);
    x15_ = XLD((R(0)+0x58ull), 4);
    x13_ = XLD((R(0)+0x50ull), 4);
    x3_ = x15_;
    x6_ = XLD((R(0)+0x40ull), 4);
    x2_ = x13_;
    x7_ = XLD((R(0)+0x44ull), 4);
    x8_ = XLD((R(0)+0x48ull), 4);
    x_SUBSS(&x1_, XLD((R(0)+0x18ull), 4));
    x_SUBSS(&x4_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x5_, XLD((R(0)+0x14ull), 4));
    x_XORPS(&x1_, x0_);
    x_MULSS(&x2_, x1_);
    x_XORPS(&x4_, x0_);
    x_XORPS(&x5_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x1_);
    x1_ = x14_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x3_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x2_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x6_, x3_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x20ull), x6_, 4);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x8_, x1_);
    XSTS((R(4)+0x30ull), x7_, 4);
    XSTS((R(4)+0x38ull), x8_, 4);
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b6884; }
    goto L_19b641d;
L_19b641d:
    R(1) = LD64((R(5)+0x1c8ull));
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x48ull), x0_, 16);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x10_ = XLDS((R(4)+0x54ull), 4);
    x_XORPS(&x11_, x11_);
    R(0) = (uint32_t)(LD32((R(6)+R(1)+0x48ull)));
    x_XORPS(&x12_, x12_);
    R(10) = (uint32_t)(LD8((R(6)+R(1)+0x4cull)));
    x9_ = XLDS((R(4)+0x50ull), 4);
    x8_ = XLDS((R(4)+0x4cull), 4);
    x7_ = XLDS((R(4)+0x48ull), 4);
    R(15) = (R(0)*4);
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19b65f3; }
    goto L_19b6470;
L_19b6470:
    R(0) = LD64((R(5)+0x150ull));
    R(8) = (R(15)+0x8ull);
    R(2) = (R(0)+0x4ull);
    R(1) = (R(0)+0x2cull);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((R(0)*4));
    goto L_19b64a0;
L_19b64a0:
    x5_ = XLD((R(8)+0xfffffffffffffff8ull), 4);
    x4_ = x5_;
    x3_ = x5_;
    x_MULSS(&x4_, XLD((R(2)+0x8ull), 4));
    x2_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0xffffffffffffffe4ull), 4));
    x1_ = x5_;
    x_MULSS(&x2_, XLD((R(1)+0xffffffffffffffe8ull), 4));
    x0_ = x5_;
    x_MULSS(&x5_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x1_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x11_, x3_);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_ADDSS(&x12_, x2_);
    x_ADDSS(&x9_, x5_);
    x5_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    x_ADDSS(&x7_, x1_);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x8_, x0_);
    x3_ = x5_;
    x2_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x1_ = x5_;
    x_MULSS(&x2_, XLD((R(1)), 4));
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x1_, XLD((R(2)+0x14ull), 4));
    x0_ = x5_;
    x_MULSS(&x5_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x11_, x3_);
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x12_, x2_);
    x_ADDSS(&x9_, x5_);
    x5_ = XLD((R(8)), 4);
    x_ADDSS(&x7_, x1_);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x8_, x0_);
    x3_ = x5_;
    x2_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x14ull), 4));
    x1_ = x5_;
    x_MULSS(&x2_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x1_, XLD((R(2)+0x2cull), 4));
    x0_ = x5_;
    x_MULSS(&x5_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x11_, x3_);
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x12_, x2_);
    x_ADDSS(&x9_, x5_);
    x5_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x7_, x1_);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x8_, x0_);
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x3_ = x5_;
    x2_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x2cull), 4));
    x1_ = x5_;
    x_MULSS(&x2_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x1_, XLD((R(2)+0x44ull), 4));
    x0_ = x5_;
    { uint64_t a_ = R(2), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x0_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x11_, x3_);
    x_MULSS(&x5_, XLD((R(1)+0x24ull), 4));
    x_ADDSS(&x12_, x2_);
    { uint64_t a_ = R(1), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x9_, x5_);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b65edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b64a0; }
    goto L_19b65f3;
L_19b65f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b6677; }
    goto L_19b65f8;
L_19b65f8:
    R(1) = LD64((R(5)+0x150ull));
    R(0) = (R(3)+R(3)*2);
    R(8) = (R(15)+R(3)*4);
    R(2) = (R(1)+R(0)*8);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (R(2)+0x14ull);
    goto L_19b6618;
L_19b6618:
    x5_ = XLD((R(8)), 4);
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x4_ = x5_;
    x3_ = x5_;
    x_MULSS(&x4_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x2_ = x5_;
    x_MULSS(&x3_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x1_ = x5_;
    x_MULSS(&x2_, XLD((R(0)), 4));
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(2)), 4));
    x_ADDSS(&x10_, x4_);
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x11_, x3_);
    x_MULSS(&x5_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x12_, x2_);
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x9_, x5_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b6675ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b6618; }
    goto L_19b6677;
L_19b6677:
    x0_ = XLDS(0x1f6dca8ull, 4);
    x2_ = XLDS((R(4)+0x168ull), 4);
    x3_ = XLDS((R(4)+0x158ull), 4);
    x_MULSS(&x8_, x0_);
    x5_ = x3_;
    x_MULSS(&x9_, x0_);
    x4_ = x3_;
    x3_ = XLDS((R(4)+0x160ull), 4);
    x_MULSS(&x7_, x0_);
    x0_ = XLD((R(9)+0xcull), 4);
    x6_ = x0_;
    x_MULSS(&x4_, x9_);
    x_MULSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x3_, x7_);
    x_MULSS(&x5_, x8_);
    x_ADDSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x160ull), 4);
    x1_ = x0_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, x1_);
    x1_ = x2_;
    x_MULSS(&x4_, XLD((R(9)+0xcull), 4));
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x4_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x4_, x1_);
    x8_ = XLDS((R(4)+0x158ull), 4);
    x1_ = XLDS((R(4)+0x158ull), 4);
    x_MULSS(&x3_, XLD((R(9)+0xcull), 4));
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x13_, x4_);
    x_ADDSS(&x3_, x0_);
    x4_ = x8_;
    x0_ = x8_;
    x_MULSS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x160ull), 4);
    x_ADDSS(&x3_, x1_);
    x1_ = x7_;
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x5_);
    x5_ = XLDS((R(4)+0x168ull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, x9_);
    x9_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x14_, x3_);
    x_MULSS(&x2_, XLD((R(9)+0xcull), 4));
    x3_ = x8_;
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x3_, x12_);
    x0_ = x5_;
    x_MULSS(&x4_, x11_);
    x1_ = x7_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x15_, x2_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x3_, x0_);
    R(2) = LDS64((R(4)+0x40ull));
    x1_ = x5_;
    x0_ = x5_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x5_, x11_);
    x2_ = x7_;
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x3_, x1_);
    x1_ = x8_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x8_, x10_);
    x_ADDSS(&x3_, XLDS((R(4)+0x20ull), 4));
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x7_, x4_);
    x_SUBSS(&x5_, x8_);
    x_MULSS(&x1_, x4_);
    x0_ = x6_;
    x_MULSS(&x6_, x12_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x5_, x9_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x6_);
    x6_ = x3_;
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x5_, x7_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x5_, XLDS((R(4)+0x38ull), 4));
    x_ADDSS(&x2_, XLDS((R(4)+0x30ull), 4));
    x8_ = x5_;
    x7_ = x2_;
    goto L_19b6884;
L_19b6884:
    x0_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = R(14), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    XST((R(9)+0x40ull), x6_, 4);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XST((R(9)+0x44ull), x7_, 4);
    { uint64_t a_ = R(7), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XST((R(9)+0x48ull), x8_, 4);
    XST((R(9)+0x50ull), x13_, 4);
    XST((R(9)+0x54ull), x14_, 4);
    XST((R(9)+0x58ull), x15_, 4);
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b68c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b6330; }
    goto L_19b68c6;
L_19b68c6:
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
    R(15) = LDS64((R(4)+0x110ull));
    R(14) = LDS64((R(4)+0x118ull));
    R(12) = LDS64((R(4)+0x120ull));
    R(7) = LDS64((R(4)+0x128ull));
    R(6) = LDS64((R(4)+0x130ull));
    R(3) = LDS64((R(4)+0x150ull));
    goto L_19b694b;
L_19b694b:
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19b6960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_19b6960:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(9) = (uint32_t)(LD32((R(2)+0x1b8ull)));
    R(10) = (uint32_t)(0x1ull);
    R(11) = LD64((R(2)+0x1b0ull));
    R(7) = LD64((R(2)+0x1c0ull));
    R(2) = LD64((R(11)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b6b22; }
    goto L_19b698a;
L_19b698a:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19b6abd; }
    goto L_19b6997;
L_19b6997:
    R(0) = (uint32_t)((R(9)+0xfffffffffffffffbull));
    STS64((R(4)+0x10ull), R(3));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (R(11)+0xf0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(7)+0x108ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((R(0)*4+0x1ull));
    goto L_19b69c0;
L_19b69c0:
    R(0) = LD64((R(8)+0xffffffffffffffa8ull));
    x2_ = XLD((R(0)+0x10ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+0x10ull), 4));
    x1_ = XLD((R(0)+0x14ull), 4);
    x_SUBSS(&x1_, XLD((R(2)+0x14ull), 4));
    x0_ = XLD((R(0)+0x18ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x18ull), 4));
    R(0) = LD64((R(8)));
    XST((R(1)+0xfffffffffffffff8ull), x2_, 4);
    XST((R(1)+0xfffffffffffffffcull), x1_, 4);
    XST((R(1)), x0_, 4);
    x2_ = XLD((R(0)+0x10ull), 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+0x10ull), 4));
    x0_ = XLD((R(0)+0x18ull), 4);
    x_SUBSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_SUBSS(&x0_, XLD((R(2)+0x18ull), 4));
    R(0) = LD64((R(8)+0x58ull));
    XST((R(1)+0x98ull), x2_, 4);
    XST((R(1)+0x9cull), x1_, 4);
    XST((R(1)+0xa0ull), x0_, 4);
    x2_ = XLD((R(0)+0x10ull), 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+0x10ull), 4));
    x_SUBSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_SUBSS(&x0_, XLD((R(2)+0x18ull), 4));
    R(0) = LD64((R(8)+0xb0ull));
    { uint64_t a_ = R(8), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(1)+0x138ull), x2_, 4);
    XST((R(1)+0x13cull), x1_, 4);
    XST((R(1)+0x140ull), x0_, 4);
    x2_ = XLD((R(0)+0x10ull), 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+0x10ull), 4));
    x_SUBSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_SUBSS(&x0_, XLD((R(2)+0x18ull), 4));
    XST((R(1)+0x1d8ull), x2_, 4);
    XST((R(1)+0x1dcull), x1_, 4);
    XST((R(1)+0x1e0ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x280ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x19b6ab2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_19b69c0; }
    goto L_19b6ab8;
L_19b6ab8:
    R(3) = LDS64((R(4)+0x10ull));
    goto L_19b6abd;
L_19b6abd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b6b22; }
    goto L_19b6ac2;
L_19b6ac2:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (R(11)+0x40ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (R(1)+R(1)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(7)+0x68ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_19b6ae2;
L_19b6ae2:
    R(0) = LD64((R(8)));
    { uint64_t a_ = R(8), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x2_ = XLD((R(0)+0x10ull), 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+0x10ull), 4));
    x_SUBSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_SUBSS(&x0_, XLD((R(2)+0x18ull), 4));
    XST((R(1)+0xfffffffffffffff8ull), x2_, 4);
    XST((R(1)+0xfffffffffffffffcull), x1_, 4);
    XST((R(1)), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x19b6b20ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_19b6ae2; }
    goto L_19b6b22;
L_19b6b22:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_19b6b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19b6b30:
    R(11) = R(4);
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(2)+0x1b0ull));
    R(15) = R(2);
    R(0) = (uint32_t)(LD32((R(2)+0x1b8ull)));
    R(8) = LD64((R(2)+0x1c0ull));
    STS64((R(4)+0xd8ull), R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b7226; }
    goto L_19b6b64;
L_19b6b64:
    x0_ = XLDS(0x1f6dca8ull, 4);
    { uint64_t a_ = R(8), b_ = 0x114ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x18ull), R(5));
    ST64((R(11)+0x20ull), R(6));
    R(6) = (uint32_t)(0x60ull);
    ST64((R(11)+0xfffffffffffffff0ull), R(7));
    ST64((R(11)+0xffffffffffffffe8ull), R(12));
    R(12) = (uint32_t)((R(0)+0xffffffffffffffffull));
    ST64((R(11)+0xffffffffffffffe0ull), R(13));
    ST64((R(11)+0xffffffffffffffd8ull), R(14));
    R(5) = (uint32_t)((R(6)+0xfffffffffffffff0ull));
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    R(10) = (uint32_t)((R(6)+0xffffffffffffffecull));
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    R(11) = (R(9)+0xa8ull);
    XSTS((R(4)+0x40ull), x11_, 16);
    XSTS((R(4)+0x30ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    x15_ = XLDS(0x1f6da9cull, 4);
    goto L_19b6be5;
L_19b6be5:
    R(2) = LD64((R(11)+0xfffffffffffffff0ull));
    R(0) = (uint32_t)(LD32((R(11))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x8_ = XLD((R(2)+0xcull), 4);
    x4_ = XLD((R(2)+0x4ull), 4);
    x10_ = x8_;
    x6_ = XLD((R(2)), 4);
    x7_ = XLD((R(2)+0x8ull), 4);
    x5_ = x6_;
    x12_ = XLD((R(2)+0x10ull), 4);
    x1_ = x7_;
    x11_ = XLD((R(2)+0x14ull), 4);
    x9_ = XLD((R(2)+0x18ull), 4);
    x_MULSS(&x10_, x8_);
    R(0) = LD64((R(1)+R(9)+0x40ull));
    x_SUBSS(&x10_, x15_);
    x_SUBSS(&x12_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x11_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x9_, XLD((R(0)+0x18ull), 4));
    x3_ = x10_;
    x2_ = x10_;
    x_MULSS(&x12_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x11_, x0_);
    x0_ = x4_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x5_, x12_);
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x10_, x9_);
    x0_ = x7_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x6_, x11_);
    XST((R(8)+0xfffffffffffffff8ull), x3_, 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, x12_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x6_, x4_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x6_, x8_);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x10_, x6_);
    XST((R(8)+0xfffffffffffffffcull), x2_, 4);
    x_ADDSS(&x10_, x7_);
    XST((R(8)), x10_, 4);
    x2_ = XLD((R(2)+0x10ull), 4);
    x1_ = XLD((R(2)+0x14ull), 4);
    x0_ = XLD((R(2)+0x18ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x0_, XLD((R(0)+0x18ull), 4));
    XST((R(8)+0x4ull), x2_, 4);
    XST((R(8)+0x8ull), x1_, 4);
    XST((R(8)+0xcull), x0_, 4);
    R(1) = LD64((R(15)+0x150ull));
    R(9) = LD64((R(15)+0x160ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x48ull)));
    ST32((R(9)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b717e; }
    goto L_19b6d56;
L_19b6d56:
    R(3) = R(5);
    R(14) = (R(1)+0x14ull);
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(7) = R(6);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_19b6d70;
L_19b6d70:
    x13_ = XLD((R(2)+0xcull), 4);
    x10_ = XLD((R(2)+0x4ull), 4);
    x14_ = x13_;
    x12_ = XLD((R(2)+0x8ull), 4);
    x0_ = x10_;
    x5_ = XLD((R(14)+0xfffffffffffffff8ull), 4);
    x11_ = x10_;
    x3_ = XLD((R(14)+0xfffffffffffffffcull), 4);
    x_ADDSS(&x5_, x5_);
    x4_ = XLD((R(14)), 4);
    x_ADDSS(&x3_, x3_);
    x7_ = XLD((R(14)+0xffffffffffffffecull), 4);
    x_ADDSS(&x4_, x4_);
    x6_ = XLD((R(14)+0xfffffffffffffff4ull), 4);
    x_ADDSS(&x7_, x7_);
    x_MULSS(&x14_, x13_);
    x_ADDSS(&x6_, x6_);
    x_MULSS(&x0_, x3_);
    x1_ = x12_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x14_, x15_);
    x15_ = XLD((R(2)), 4);
    x9_ = x12_;
    x_MULSS(&x9_, x5_);
    x2_ = x15_;
    x_MULSS(&x2_, x5_);
    x8_ = x15_;
    x_MULSS(&x8_, x3_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x11_, x4_);
    x0_ = x12_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_SUBSS(&x11_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x11_, x13_);
    x_ADDSS(&x11_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x9_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x11_, x1_);
    x1_ = x10_;
    x3_ = x10_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x9_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x5_);
    x5_ = x15_;
    x_MULSS(&x5_, x7_);
    x_SUBSS(&x8_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x9_, x1_);
    x4_ = XLD((R(14)+0xfffffffffffffff0ull), 4);
    x1_ = x12_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x4_, x4_);
    x_MULSS(&x8_, x13_);
    x_ADDSS(&x8_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x5_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x8_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x3_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, x1_);
    x1_ = x15_;
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x3_, x0_);
    x0_ = x15_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x6_);
    x2_ = x12_;
    x_MULSS(&x15_, x4_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x7_);
    x1_ = x10_;
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x0_);
    XST((R(9)+R(14)+0xffffffffffffffecull), x3_, 4);
    x0_ = x14_;
    x_MULSS(&x10_, x7_);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x15_, x10_);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x14_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x12_, x5_);
    x_MULSS(&x15_, x13_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x15_, x14_);
    XST((R(9)+R(14)+0xfffffffffffffff0ull), x2_, 4);
    x_ADDSS(&x15_, x12_);
    XST((R(9)+R(14)+0xfffffffffffffff4ull), x15_, 4);
    XST((R(9)+R(14)+0xfffffffffffffff8ull), x11_, 4);
    XST((R(9)+R(14)), x8_, 4);
    XST((R(9)+R(14)+0xfffffffffffffffcull), x9_, 4);
    x13_ = XLD((R(2)+0xcull), 4);
    x10_ = XLD((R(2)+0x4ull), 4);
    x14_ = x13_;
    x9_ = XLD((R(2)), 4);
    x12_ = XLD((R(2)+0x8ull), 4);
    R(1) = LD64((R(15)+0x1c8ull));
    x_MULSS(&x14_, x13_);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffecull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SUBSS(&x14_, XLDS(0x1f6da9cull, 4));
    x3_ = XLD((R(1)+0x14ull), 4);
    x4_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x3_, x3_);
    x15_ = XLD((R(1)+0x10ull), 4);
    x_ADDSS(&x4_, x4_);
    x_ADDSS(&x15_, x15_);
    x1_ = x3_;
    x11_ = x3_;
    x_MULSS(&x1_, x12_);
    x2_ = x4_;
    x0_ = x15_;
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x10_);
    x8_ = x4_;
    x_MULSS(&x11_, x10_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x8_, x12_);
    x0_ = x15_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x11_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x4_);
    x1_ = x2_;
    x_MULSS(&x4_, x10_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x11_, x13_);
    x_ADDSS(&x11_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x8_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x15_, x9_);
    x1_ = x2_;
    x_MULSS(&x8_, x13_);
    x_SUBSS(&x15_, x4_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x15_, x13_);
    x_ADDSS(&x8_, x1_);
    x4_ = XLD((R(1)+0x8ull), 4);
    x0_ = x14_;
    x6_ = XLD((R(1)), 4);
    x_ADDSS(&x4_, x4_);
    x7_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x6_, x6_);
    R(1) = LD64((R(15)+0x1d0ull));
    x_ADDSS(&x7_, x7_);
    x_MULSS(&x0_, x3_);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x2_, x12_);
    x1_ = x4_;
    x5_ = x6_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x5_, x9_);
    x0_ = x7_;
    x3_ = x4_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x15_, x2_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x5_, x0_);
    x2_ = x6_;
    x0_ = x7_;
    x_MULSS(&x2_, x12_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x3_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x6_);
    x1_ = x5_;
    x_MULSS(&x6_, x10_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x2_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x7_, x9_);
    x1_ = x5_;
    x_MULSS(&x2_, x13_);
    XST((R(1)+R(14)+0x4ull), x3_, 4);
    x_SUBSS(&x7_, x6_);
    x_MULSS(&x14_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x5_, x12_);
    x_ADDSS(&x7_, x14_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x7_, x5_);
    XST((R(1)+R(14)+0x8ull), x2_, 4);
    XST((R(1)+R(14)+0xcull), x7_, 4);
    XST((R(1)+R(14)+0x18ull), x15_, 4);
    x15_ = XLDS(0x1f6da9cull, 4);
    XST((R(1)+R(14)+0x10ull), x11_, 4);
    XST((R(1)+R(14)+0x14ull), x8_, 4);
    { uint64_t a_ = R(14), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b7178ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b6d70; }
    goto L_19b717e;
L_19b717e:
    x0_ = XLDS(0x1f6dca8ull, 4);
    { uint64_t a_ = R(11), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(9) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(8), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b71a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b6be5; }
    goto L_19b71af;
L_19b71af:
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
    R(14) = LDS64((R(4)+0xa0ull));
    R(13) = LDS64((R(4)+0xa8ull));
    R(12) = LDS64((R(4)+0xb0ull));
    R(7) = LDS64((R(4)+0xb8ull));
    R(6) = LDS64((R(4)+0xe8ull));
    R(5) = LDS64((R(4)+0xe0ull));
    R(3) = LDS64((R(4)+0xd0ull));
    goto L_19b7226;
L_19b7226:
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19b7230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19b7230:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(2);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(2)+0x1b8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b74c8; }
    goto L_19b7256;
L_19b7256:
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XSTS((R(4)+0x70ull), x14_, 16);
    x14_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x60ull), x15_, 16);
    goto L_19b72a0;
L_19b72a0:
    R(0) = LD64((R(3)+0x1b0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)+R(0)+0x40ull));
    x0_ = XLD((R(2)+0x7cull), 4);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_NE(&F)) { goto L_19b72c4; }
    goto L_19b72be;
L_19b72be:
    x15_ = x13_;
    goto L_19b72cd;
L_19b72c4:
    x15_ = x14_;
    x_DIVSS(&x15_, x0_);
    goto L_19b72cd;
L_19b72cd:
    x0_ = XLD((R(2)+0x78ull), 4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x130ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_NE(&F)) { goto L_19b72e9; }
    goto L_19b72e3;
L_19b72e3:
    x2_ = x13_;
    goto L_19b72f1;
L_19b72e9:
    x2_ = x14_;
    x_DIVSS(&x2_, x0_);
    goto L_19b72f1;
L_19b72f1:
    x0_ = XLD((R(2)+0x74ull), 4);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_NE(&F)) { goto L_19b7302; }
    goto L_19b72fc;
L_19b72fc:
    x1_ = x13_;
    goto L_19b730a;
L_19b7302:
    x1_ = x14_;
    x_DIVSS(&x1_, x0_);
    goto L_19b730a;
L_19b730a:
    x3_ = XLD((R(2)+0x70ull), 4);
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_NE(&F)) { goto L_19b731b; }
    goto L_19b7315;
L_19b7315:
    x0_ = x13_;
    goto L_19b7323;
L_19b731b:
    x0_ = x14_;
    x_DIVSS(&x0_, x3_);
    goto L_19b7323;
L_19b7323:
    x10_ = XLD((R(2)), 4);
    R(1) = (R(4)+0x20ull);
    XSTS((R(4)+0x28ull), x2_, 4);
    x9_ = x10_;
    x2_ = XLD((R(2)+0xcull), 4);
    x_ADDSS(&x9_, x10_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    x12_ = x0_;
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x12_, x0_);
    ST64((R(8)), R(6));
    R(2) = (R(4)+0x30ull);
    ST64((R(8)+0x8ull), R(6));
    x3_ = x1_;
    ST64((R(8)+0x10ull), R(6));
    x_ADDSS(&x3_, x1_);
    ST64((R(8)+0x18ull), R(6));
    x6_ = x9_;
    ST32((R(8)+0x20ull), (uint64_t)(uint32_t)R(6));
    x8_ = x12_;
    x_MULSS(&x6_, x1_);
    x11_ = x12_;
    ST64((R(8)+0x28ull), R(6));
    x_MULSS(&x12_, x2_);
    x5_ = x9_;
    x_MULSS(&x11_, x0_);
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x7_ = x9_;
    x_MULSS(&x7_, x2_);
    x2_ = x14_;
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x2_, x11_);
    x_MULSS(&x8_, x1_);
    x0_ = x6_;
    XST((R(8)+0x24ull), x15_, 4);
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x12_, x6_);
    ST32((R(8)+0x30ull), (uint64_t)(uint32_t)R(6));
    XST((R(8)+0x34ull), x15_, 4);
    x1_ = x3_;
    x_ADDSS(&x1_, x5_);
    ST64((R(8)+0x38ull), R(6));
    x_SUBSS(&x2_, x4_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = x8_;
    XST((R(8)+0x44ull), x15_, 4);
    x_SUBSS(&x5_, x3_);
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(6));
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x10_, x9_);
    { uint64_t a_ = R(8), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x34ull), x1_, 4);
    x_SUBSS(&x8_, x7_);
    XSTS((R(4)+0x30ull), x2_, 4);
    x2_ = x14_;
    x_SUBSS(&x2_, x10_);
    XSTS((R(4)+0x3cull), x5_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x12_, 4);
    XSTS((R(4)+0x4cull), x8_, 4);
    x1_ = x2_;
    x_SUBSS(&x2_, x11_);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x50ull), x2_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x19b7468ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189eb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x1b8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b7470ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b72a0; }
    goto L_19b7476;
L_19b7476:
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
    goto L_19b74c8;
L_19b74c8:
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19b74e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19b74e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x1d8ull), 4);
    R(11) = R(8);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    R(3) = LD64((R(9)));
    R(10) = R(2);
    R(7) = LD64((R(9)+0x18ull));
    R(6) = LD64((R(9)+0x20ull));
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    x15_ = XLDS(0x1f6db88ull, 4);
    if (CC_AE(&F)) { goto L_19b7533; }
    goto L_19b7528;
L_19b7528:
    x14_ = XLDS(0x1f6e0e4ull, 4);
    goto L_19b753c;
L_19b7533:
    x14_ = x15_;
    x_DIVSS(&x14_, x0_);
    goto L_19b753c;
L_19b753c:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(2)+0x1b8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b788f; }
    goto L_19b754c;
L_19b754c:
    XSTS((R(4)+0x90ull), x6_, 16);
    XSTS((R(4)+0x80ull), x7_, 16);
    XSTS((R(4)+0x70ull), x8_, 16);
    XSTS((R(4)+0x60ull), x9_, 16);
    XSTS((R(4)+0x50ull), x10_, 16);
    XSTS((R(4)+0x40ull), x11_, 16);
    XSTS((R(4)+0x30ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = XLDS(0x1f70010ull, 4);
    goto L_19b7590;
L_19b7590:
    R(0) = LD64((R(10)+0x1b0ull));
    x_XORPS(&x3_, x3_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(9) = LD64((R(1)+R(0)+0x40ull));
    R(1) = LD64((R(10)+0x130ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x9_ = XLD((R(2)+R(3)), 4);
    x11_ = XLD((R(2)+R(3)+0x4ull), 4);
    x2_ = x9_;
    x10_ = XLD((R(2)+R(3)+0x8ull), 4);
    x0_ = x11_;
    x_MULSS(&x2_, x9_);
    x1_ = x10_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_19b760d; }
    goto L_19b75f6;
L_19b75f6:
    x0_ = x15_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    goto L_19b760d;
L_19b760d:
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_19b7617; }
    goto L_19b7613;
L_19b7613:
    x3_ = x14_;
    goto L_19b7617;
L_19b7617:
    { uint64_t a_ = LD8((R(9)+0x9dull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = x12_;
    x_MULSS(&x9_, x3_);
    x1_ = x12_;
    x_MULSS(&x11_, x3_);
    x2_ = x12_;
    x_MULSS(&x10_, x3_);
    if (CC_NE(&F)) { goto L_19b7659; }
    goto L_19b763c;
L_19b763c:
    x0_ = XLD((R(11)), 4);
    x1_ = XLD((R(11)+0x4ull), 4);
    x_XORPS(&x0_, x13_);
    x2_ = XLD((R(11)+0x8ull), 4);
    x_XORPS(&x1_, x13_);
    x_XORPS(&x2_, x13_);
    goto L_19b7659;
L_19b7659:
    x3_ = x15_;
    x4_ = x9_;
    x6_ = x10_;
    x7_ = x10_;
    x8_ = x9_;
    x5_ = x10_;
    x_DIVSS(&x3_, XLD((R(9)+0x7cull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x3_);
    XST((R(2)+R(7)), x0_, 4);
    x0_ = x11_;
    XST((R(2)+R(7)+0x4ull), x1_, 4);
    x1_ = x11_;
    XST((R(2)+R(7)+0x8ull), x2_, 4);
    x2_ = x11_;
    x_MULSS(&x0_, XLD((R(0)+R(1)+0x54ull), 4));
    x_MULSS(&x1_, XLD((R(0)+R(1)+0x58ull), 4));
    x_MULSS(&x4_, XLD((R(0)+R(1)+0x4cull), 4));
    x_MULSS(&x8_, XLD((R(0)+R(1)+0x48ull), 4));
    x_MULSS(&x2_, XLD((R(0)+R(1)+0x5cull), 4));
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x6_, XLD((R(0)+R(1)+0x64ull), 4));
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x7_, XLD((R(0)+R(1)+0x68ull), 4));
    x0_ = x10_;
    x_MULSS(&x5_, XLD((R(0)+R(1)+0x60ull), 4));
    x_ADDSS(&x4_, x6_);
    XSTS((R(4)+0xb8ull), x3_, 4);
    x3_ = x9_;
    x_MULSS(&x3_, XLD((R(0)+R(1)+0x50ull), 4));
    x1_ = x11_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x8_, x5_);
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x10_, x8_);
    x_MULSS(&x11_, x8_);
    x_ADDSS(&x3_, x7_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x9_, x4_);
    XST((R(2)+R(7)+0x10ull), x1_, 4);
    x_SUBSS(&x10_, x0_);
    x_SUBSS(&x9_, x11_);
    XST((R(2)+R(7)+0x14ull), x10_, 4);
    XST((R(2)+R(7)+0x18ull), x9_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b784b; }
    goto L_19b7750;
L_19b7750:
    x8_ = XLD((R(2)+R(6)+0x10ull), 4);
    x6_ = XLD((R(2)+R(6)+0x14ull), 4);
    x_XORPS(&x8_, x13_);
    x7_ = XLD((R(2)+R(6)+0x18ull), 4);
    x_XORPS(&x6_, x13_);
    x0_ = XLD((R(2)+R(6)), 4);
    x_XORPS(&x7_, x13_);
    x1_ = XLD((R(2)+R(6)+0x4ull), 4);
    x_XORPS(&x0_, x13_);
    x2_ = XLD((R(2)+R(6)+0x8ull), 4);
    x_XORPS(&x1_, x13_);
    x3_ = XLDS((R(4)+0xb8ull), 4);
    x_XORPS(&x2_, x13_);
    x_MULSS(&x2_, x3_);
    x4_ = x7_;
    x_MULSS(&x0_, x3_);
    x5_ = x7_;
    x_MULSS(&x1_, x3_);
    x3_ = x8_;
    x_ADDSS(&x2_, XLD((R(2)+R(7)+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+R(7)), 4));
    x_ADDSS(&x1_, XLD((R(2)+R(7)+0x4ull), 4));
    XST((R(2)+R(7)+0x8ull), x2_, 4);
    x2_ = x8_;
    XST((R(2)+R(7)), x0_, 4);
    x0_ = x6_;
    XST((R(2)+R(7)+0x4ull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x2_, XLD((R(0)+R(1)+0x48ull), 4));
    x_MULSS(&x3_, XLD((R(0)+R(1)+0x4cull), 4));
    x_MULSS(&x8_, XLD((R(0)+R(1)+0x50ull), 4));
    x_MULSS(&x0_, XLD((R(0)+R(1)+0x54ull), 4));
    x_MULSS(&x1_, XLD((R(0)+R(1)+0x58ull), 4));
    x_MULSS(&x6_, XLD((R(0)+R(1)+0x5cull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x4_, XLD((R(0)+R(1)+0x60ull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x5_, XLD((R(0)+R(1)+0x64ull), 4));
    x_ADDSS(&x8_, x6_);
    x_MULSS(&x7_, XLD((R(0)+R(1)+0x68ull), 4));
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x2_, XLD((R(2)+R(7)+0x10ull), 4));
    x_ADDSS(&x3_, x10_);
    x_ADDSS(&x8_, x9_);
    XST((R(2)+R(7)+0x10ull), x2_, 4);
    XST((R(2)+R(7)+0x14ull), x3_, 4);
    XST((R(2)+R(7)+0x18ull), x8_, 4);
    goto L_19b784b;
L_19b784b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(10)+0x1b8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b7855ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b7590; }
    goto L_19b785b;
L_19b785b:
    x13_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    goto L_19b788f;
L_19b788f:
    x14_ = XLDS((R(4)+0x10ull), 16);
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x20ull));
    x15_ = XLDS((R(4)), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19b78b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_19b78b0:
    R(8) = LD64((R(1)+0x20ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b78f4; }
    goto L_19b78b9;
L_19b78b9:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(8)+0x30ull);
    { uint64_t a_ = LD8((R(8)+0x1ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b78f4; }
    goto L_19b78c5;
L_19b78c5:
    { uint64_t a_ = LD8((R(8))), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0xa0ull);
    R(9) = (uint32_t)(0x60ull);
    if (CC_E(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    goto L_19b78e0;
L_19b78e0:
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x19b78f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_19b78e0; }
    goto L_19b78f4;
L_19b78f4:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_19b7900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_19b7900:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x20ull));
    x_XORPS(&x3_, x3_);
    R(5) = (uint32_t)(LD16((R(1)+0x1eull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b7a70; }
    goto L_19b7921;
L_19b7921:
    STS64((R(4)+0x20ull), R(3));
    STS64((R(4)+0x28ull), R(6));
    STS64((R(4)+0x30ull), R(7));
    STS64((R(4)+0x38ull), R(12));
    STS64((R(4)+0x8ull), R(14));
    R(14) = (uint32_t)(0xfffffffcull);
    STS64((R(4)), R(15));
    R(15) = (uint32_t)(0x70ull);
    R(12) = (uint32_t)((R(15)+0x10ull));
    goto L_19b7950;
L_19b7950:
    R(7) = R(2);
    { uint64_t a_ = R(2), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(10) = (uint32_t)(LD8((R(7)+0x2ull)));
    R(6) = (uint32_t)(LD8((R(7)+0x3ull)));
    { uint64_t a_ = LD8((R(7))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(11) = (uint32_t)(0x30ull);
    if (CC_E(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(11) = (uint32_t)R(11); }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19b79d6; }
    goto L_19b798a;
L_19b798a:
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((R(0)*4));
    goto L_19b79a0;
L_19b79a0:
    R(1) = R(2);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(2);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(2);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(2);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x19b79d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_19b79a0; }
    goto L_19b79d6;
L_19b79d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b79f6; }
    goto L_19b79db;
L_19b79db:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_19b79e4;
L_19b79e4:
    R(1) = R(2);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x19b79f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_19b79e4; }
    goto L_19b79f6;
L_19b79f6:
    R(0) = (uint32_t)((R(10)+0x3ull));
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(2)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b7a4a; }
    goto L_19b7a05;
L_19b7a05:
    x2_ = XLDS(0x1f6e9e0ull, 16);
    R(8) = (uint32_t)(0x40ull);
    { uint64_t a_ = LD8((R(7))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x1_ = x2_;
    x_ANDNPS(&x1_, x3_);
    R(1) = R(6);
    if (CC_E(&F)) {
    R(8) = R(12);
    }
    goto L_19b7a30;
L_19b7a30:
    R(0) = R(2);
    x0_ = x2_;
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ANDPS(&x0_, XLD((R(0)+0x20ull), 16));
    x_ORPS(&x0_, x1_);
    XST((R(0)+0x20ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x19b7a48ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_19b7a30; }
    goto L_19b7a4a;
L_19b7a4a:
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x19b7a4dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_19b7950; }
    goto L_19b7a53;
L_19b7a53:
    R(15) = LDS64((R(4)));
    R(14) = LDS64((R(4)+0x8ull));
    R(12) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x28ull));
    R(3) = LDS64((R(4)+0x20ull));
    goto L_19b7a70;
L_19b7a70:
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_19b7a80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11];
L_19b7a80:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(7) = R(1);
    { uint64_t a_ = LD32((R(1)+0x370ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b7b36; }
    goto L_19b7aa3;
L_19b7aa3:
    STS64((R(4)+0x80ull), R(5));
    R(5) = (uint32_t)(0xa0ull);
    goto L_19b7ab0;
L_19b7ab0:
    R(1) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x368ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b7adb; }
    goto L_19b7ac4;
L_19b7ac4:
    R(0) = LD64((R(1)+0x20ull));
    { uint64_t a_ = LD8((R(0))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b7ad4; }
    goto L_19b7acd;
L_19b7acd:
    R(4) -= 8; STS64(R(4), 0x19b7ad2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_19b7b24;
L_19b7ad4:
    R(4) -= 8; STS64(R(4), 0x19b7ad9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1a3e8b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_19b7b24;
L_19b7adb:
    R(8) = LD64((R(1)+0x20ull));
    { uint64_t a_ = LD8((R(8))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b7af1; }
    goto L_19b7ae5;
L_19b7ae5:
    R(2) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x19b7aefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_19b7900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_19b7b24;
L_19b7af1:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b7b24; }
    goto L_19b7af6;
L_19b7af6:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(8)+0x30ull);
    { uint64_t a_ = LD8((R(8)+0x1ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b7b24; }
    goto L_19b7b02;
L_19b7b02:
    { uint64_t a_ = LD8((R(8))), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = (uint32_t)(0x60ull);
    if (CC_E(&F)) {
    R(9) = R(5);
    }
    goto L_19b7b10;
L_19b7b10:
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; rt_loop_tick(c, 0x19b7b22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  } goto L_19b7b10; }
    goto L_19b7b24;
L_19b7b24:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; rt_loop_tick(c, 0x19b7b2cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  } goto L_19b7ab0; }
    goto L_19b7b2e;
L_19b7b2e:
    R(5) = LDS64((R(4)+0x80ull));
    goto L_19b7b36;
L_19b7b36:
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; return;
}

void F_19b7b50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_19b7b50:
    R(11) = R(2);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b7d11; }
    goto L_19b7b5c;
L_19b7b5c:
    R(10) = (R(1)+0x2cull);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (R(8)+0x2cull);
    goto L_19b7b70;
L_19b7b70:
    R(2) = (R(1)+0xffffffffffffffd4ull);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_19b7cf3; }
    goto L_19b7b7d;
L_19b7b7d:
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffd4ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffd8ull)));
    ST32((R(10)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffdcull)));
    ST32((R(10)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffe0ull)));
    ST32((R(10)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffe4ull)));
    ST32((R(10)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffe8ull)));
    ST32((R(10)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffecull)));
    ST32((R(10)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffff0ull)));
    ST32((R(10)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffff4ull)));
    ST32((R(10)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffff8ull)));
    ST32((R(10)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    ST32((R(10)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    ST32((R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    ST32((R(10)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x1cull)));
    ST32((R(10)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    ST32((R(10)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x24ull)));
    ST32((R(10)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x28ull)));
    ST32((R(10)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x2cull)));
    ST32((R(10)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x30ull)));
    ST32((R(10)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x34ull)));
    ST32((R(10)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x38ull)));
    ST32((R(10)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x3cull)));
    ST32((R(10)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    ST32((R(10)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x44ull)));
    ST32((R(10)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x48ull)));
    ST32((R(10)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4cull)));
    ST32((R(10)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x50ull)));
    ST32((R(10)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x54ull)));
    ST32((R(10)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x58ull)));
    ST32((R(10)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x5cull)));
    ST32((R(10)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x60ull)));
    ST32((R(10)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x64ull)));
    ST32((R(10)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x68ull)));
    ST32((R(10)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x6cull)));
    ST32((R(10)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x70ull)));
    ST32((R(10)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x74ull)));
    ST32((R(10)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x78ull)));
    ST32((R(10)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(9)+0x7cull)));
    ST8((R(10)+0x7cull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(9)+0x7dull)));
    ST8((R(10)+0x7dull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x7eull)));
    ST32((R(10)+0x7eull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+0x82ull)));
    ST16((R(10)+0x82ull), (uint64_t)(uint16_t)R(0));
    goto L_19b7cf3;
L_19b7cf3:
    { uint64_t a_ = R(9), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffd4ull);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19b7d0bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19b7b70; }
    goto L_19b7d11;
L_19b7d11:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_19b7d20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_19b7d20:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = R(2);
    R(9) = R(1);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b80bf; }
    goto L_19b7d33;
L_19b7d33:
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4full, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19b8018; }
    goto L_19b7d49;
L_19b7d49:
    STS64((R(4)), R(3));
    { uint64_t a_ = R(1), b_ = 0x7cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = (R(2)+0xffffffffffffff10ull);
    R(2) = (R(8)+0x2cull);
    goto L_19b7d60;
L_19b7d60:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b7dd8; }
    goto L_19b7d65;
L_19b7d65:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffd8ull)));
    ST32((R(1)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffdcull)));
    ST32((R(1)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffe0ull)));
    ST32((R(1)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffe4ull)));
    ST32((R(1)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffe8ull)));
    ST32((R(1)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffecull)));
    ST32((R(1)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff0ull)));
    ST32((R(1)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff4ull)));
    ST32((R(1)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff8ull)));
    ST32((R(1)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    ST32((R(1)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(1)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x1cull));
    ST64((R(1)+0xffffffffffffffccull), R(0));
    goto L_19b7dd8;
L_19b7dd8:
    R(10) = (R(1)+0xffffffffffffffd4ull);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b7e54; }
    goto L_19b7de1;
L_19b7de1:
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(1)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    ST32((R(1)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    ST32((R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x34ull)));
    ST32((R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x38ull)));
    ST32((R(1)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x3cull)));
    ST32((R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x40ull)));
    ST32((R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x44ull)));
    ST32((R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x48ull)));
    ST32((R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4cull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x50ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x54ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x58ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x5cull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x60ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x64ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x68ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x6cull));
    ST64((R(1)+0x1cull), R(0));
    goto L_19b7e54;
L_19b7e54:
    R(10) = (R(1)+0x24ull);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b7f05; }
    goto L_19b7e61;
L_19b7e61:
    R(0) = (uint32_t)(LD32((R(2)+0x74ull)));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x78ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x7cull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x80ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x84ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x88ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8cull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x90ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x94ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x98ull)));
    ST32((R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x9cull)));
    ST32((R(1)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xa0ull)));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xa4ull)));
    ST32((R(1)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xa8ull)));
    ST32((R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xacull)));
    ST32((R(1)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xb0ull)));
    ST32((R(1)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xb4ull)));
    ST32((R(1)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xb8ull)));
    ST32((R(1)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0xbcull));
    ST64((R(1)+0x6cull), R(0));
    goto L_19b7f05;
L_19b7f05:
    R(10) = (R(1)+0x74ull);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b7fef; }
    goto L_19b7f12;
L_19b7f12:
    R(0) = (uint32_t)(LD32((R(2)+0xc4ull)));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xc8ull)));
    ST32((R(1)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xccull)));
    ST32((R(1)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xd0ull)));
    ST32((R(1)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xd4ull)));
    ST32((R(1)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xd8ull)));
    ST32((R(1)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xdcull)));
    ST32((R(1)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xe0ull)));
    ST32((R(1)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xe4ull)));
    ST32((R(1)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xe8ull)));
    ST32((R(1)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xecull)));
    ST32((R(1)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xf0ull)));
    ST32((R(1)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xf4ull)));
    ST32((R(1)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xf8ull)));
    ST32((R(1)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfcull)));
    ST32((R(1)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x100ull)));
    ST32((R(1)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x104ull)));
    ST32((R(1)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x108ull)));
    ST32((R(1)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x10cull));
    ST64((R(1)+0xbcull), R(0));
    goto L_19b7fef;
L_19b7fef:
    { uint64_t a_ = R(8), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19b800eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19b7d60; }
    goto L_19b8014;
L_19b8014:
    R(3) = LDS64((R(4)));
    goto L_19b8018;
L_19b8018:
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b80bf; }
    goto L_19b8021;
L_19b8021:
    R(2) = (R(9)+0x2cull);
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(8)+0x2cull);
    goto L_19b802c;
L_19b802c:
    R(8) = (R(1)+0xffffffffffffffd4ull);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_E(&F)) { goto L_19b80a7; }
    goto L_19b8035;
L_19b8035:
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffd4ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffd8ull)));
    ST32((R(2)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffdcull)));
    ST32((R(2)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe0ull)));
    ST32((R(2)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe4ull)));
    ST32((R(2)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe8ull)));
    ST32((R(2)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffecull)));
    ST32((R(2)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff0ull)));
    ST32((R(2)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff4ull)));
    ST32((R(2)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff8ull)));
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x1cull));
    ST64((R(2)+0x1cull), R(0));
    goto L_19b80a7;
L_19b80a7:
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffd4ull);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19b80b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19b802c; }
    goto L_19b80bf;
L_19b80bf:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}
