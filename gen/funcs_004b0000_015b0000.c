#define LIFTED 1
#include "rt.h"
void F_10069f0(CPU* __restrict);
void F_1006ac0(CPU* __restrict);
void F_1006c30(CPU* __restrict);
void F_1006ce0(CPU* __restrict);
void F_100a950(CPU* __restrict);
void F_100a9f0(CPU* __restrict);
void F_100adc0(CPU* __restrict);
void F_1011a80(CPU* __restrict);
void F_10136b0(CPU* __restrict);
void F_10182e0(CPU* __restrict);
void F_101adb0(CPU* __restrict);
void F_101bcb0(CPU* __restrict);
void F_101cbc0(CPU* __restrict);
void F_101d760(CPU* __restrict);
void F_102bbe0(CPU* __restrict);
void F_102e6f0(CPU* __restrict);
void F_10a2af0(CPU* __restrict);
void F_15ac230(CPU* __restrict);
void F_15ac8d0(CPU* __restrict);
void F_15b1ef0(CPU* __restrict);
void F_15b2200(CPU* __restrict);
void F_15b2620(CPU* __restrict);
void F_15b35b0(CPU* __restrict);
void F_15b3600(CPU* __restrict);
void F_15b3650(CPU* __restrict);
void F_15b4300(CPU* __restrict);
void F_15b4fb0(CPU* __restrict);
void F_15b5300(CPU* __restrict);
void F_15b5540(CPU* __restrict);
void F_15b55c0(CPU* __restrict);
void F_15b57d0(CPU* __restrict);
void F_15b5af0(CPU* __restrict);
void F_15b5bf0(CPU* __restrict);
void F_15b6070(CPU* __restrict);
void F_15b6250(CPU* __restrict);
void F_15b6480(CPU* __restrict);
void F_15b6600(CPU* __restrict);
void F_15b6790(CPU* __restrict);
void F_15b69f0(CPU* __restrict);
void F_15b6ac0(CPU* __restrict);
void F_15b6ca0(CPU* __restrict);
void F_15b6f00(CPU* __restrict);
void F_15b6fa0(CPU* __restrict);
void F_15b7130(CPU* __restrict);
void F_15b7200(CPU* __restrict);
void F_15b73d0(CPU* __restrict);
void F_15b75e0(CPU* __restrict);
void F_15b79a0(CPU* __restrict);
void F_15b7db0(CPU* __restrict);
void F_15b7e30(CPU* __restrict);
void F_15b7ec0(CPU* __restrict);
void F_15b7f20(CPU* __restrict);
void F_15b7ff0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cb9780(CPU* __restrict);
void F_1cd45d4(CPU* __restrict);
void F_1cd95ec(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_ca5de0(CPU* __restrict);
void F_ca5ec0(CPU* __restrict);

void F_15b1ef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15b1ef0:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(3));
    ST64((R(11)+0x18ull), R(5));
    ST64((R(11)+0x20ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x610ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x18ull), 4);
    R(0) = (R(11)+0x8ull);
    x3_ = XLD((R(1)+0x608ull), 4);
    R(14) = R(8);
    x_ADDSS(&x3_, XLD((R(2)+0x10ull), 4));
    R(5) = (uint32_t)(LDS8((R(4)+0x660ull)));
    R(3) = R(2);
    x2_ = XLD((R(1)+0x5fcull), 4);
    R(7) = R(1);
    x1_ = XLD((R(1)+0x5f8ull), 4);
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(11)+0xffffffffffffff98ull), x10_, 16);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(11)+0x20ull);
    XST((R(11)+0xffffffffffffff88ull), x11_, 16);
    XST((R(11)+0xffffffffffffff78ull), x12_, 16);
    STS64((R(4)+0x30ull), R(0));
    XST((R(11)+0xffffffffffffff68ull), x13_, 16);
    XST((R(11)+0xffffffffffffff58ull), x14_, 16);
    XST((R(11)+0xffffffffffffff48ull), x15_, 16);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(2)), 4);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x15b1facull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(7)+0x950ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b1fc0; }
    goto L_15b1fb7;
L_15b1fb7:
    { uint64_t a_ = LD8((R(3)+0xcull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b1fc6; }
    goto L_15b1fbc;
L_15b1fbc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b1fcb; }
    goto L_15b1fc0;
L_15b1fc0:
    { uint64_t a_ = LD8((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b1fcb; }
    goto L_15b1fc6;
L_15b1fc6:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_15b1fce;
L_15b1fcb:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_15b1fce;
L_15b1fce:
    R(3) = LDS64((R(4)+0x658ull));
    R(2) = R(14);
    R(8) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15b1fe4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b3650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b2022; }
    goto L_15b1fe9;
L_15b1fe9:
    { uint64_t a_ = LD8((R(7)+0x952ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b2022; }
    goto L_15b1ff2;
L_15b1ff2:
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x15b1ffcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10182e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x648ull), 4);
    R(1) = (R(4)+0x50ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x15b2012ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_101cbc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x50ull);
    R(2) = R(3);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b2022ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_101adb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15b2022;
L_15b2022:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b2032; }
    goto L_15b2027;
L_15b2027:
    R(2) = R(3);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b2032ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_101d760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15b2032;
L_15b2032:
    R(0) = LDS64((R(4)+0x650ull));
    R(1) = (uint32_t)(0x4ull);
    x15_ = XLDS(0x1f6e920ull, 16);
    x12_ = XLDS(0x1f6e990ull, 16);
    x13_ = XLDS(0x1f6e8c0ull, 16);
    x0_ = XLD((R(0)+0x30ull), 16);
    x14_ = XLDS(0x1f6e9a0ull, 16);
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(0)+0x40ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0x50ull), 16);
    R(0) = (R(3)+0x60ull);
    XST((R(3)+0x20ull), x0_, 16);
    goto L_15b2080;
L_15b2080:
    x3_ = XLD((R(3)+0x10ull), 16);
    x7_ = x14_;
    x4_ = XLD((R(0)), 16);
    x5_ = x3_;
    x10_ = XLD((R(3)+0x20ull), 16);
    x2_ = x4_;
    x_PSHUFD(&x0_, x4_, 245);
    x1_ = x3_;
    x5_.q[1] = x3_.q[0];
    x9_ = x10_;
    x_MULPS(&x9_, XLD((R(0)+0xfffffffffffffff0ull), 16));
    x8_ = x12_;
    x_MULPS(&x10_, XLD((R(0)+0x10ull), 16));
    x6_ = x13_;
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x3_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x4_, x4_, 210);
    x_MULPS(&x4_, x3_);
    x_PSHUFD(&x0_, x1_, 30);
    x_PSHUFD(&x1_, x3_, 113);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x3_, 219);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 99);
    x_PSHUFD(&x5_, x3_, 142);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x0_, x3_, 85);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x_PSHUFD(&x11_, x4_, 210);
    x4_ = x3_;
    x3_ = x12_;
    x_MULPS(&x7_, x5_);
    x_MULPS(&x8_, x1_);
    x_PXOR(&x11_, x15_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x6_, x0_);
    x_SUBPS(&x8_, x7_);
    x_MULPS(&x3_, x1_);
    x1_ = x13_;
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 0);
    x_SUBPS(&x6_, x3_);
    x_MULPS(&x1_, x2_);
    x2_ = x14_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x2_, x5_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x6_, x2_);
    x_ADDPS(&x8_, x9_);
    x_ADDPS(&x8_, x6_);
    x_ADDPS(&x8_, XLD((R(3)), 16));
    XST((R(0)+0xfffffffffffffff0ull), x8_, 16);
    XST((R(0)), x11_, 16);
    XST((R(0)+0x10ull), x10_, 16);
    { uint64_t a_ = R(0), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15b21a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15b2080; }
    goto L_15b21a8;
L_15b21a8:
    R(11) = (R(4)+0x610ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15b2200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_15b2200:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffff650ull);
    { uint64_t a_ = R(4), b_ = 0xab0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x5f0ull));
    R(0) = 0x1ed0178ull;
    STS64((R(4)+0x30ull), R(0));
    R(3) = R(1);
    R(0) = (R(1)+0x5f0ull);
    STS32((R(4)+0x38ull), 0x1ull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(4)+0x30ull);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x15b2262ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1006c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = LD64((R(3)+0x5f0ull));
    R(2) = (R(3)+0x5f0ull);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(6) = R(0);
    if (CC_NE(&F)) {
    R(1) = R(2);
    }
    R(2) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x15b2289ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1006c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = LD64((R(3)+0x5f0ull));
    R(2) = (R(3)+0x5f0ull);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(14) = R(0);
    if (CC_NE(&F)) {
    R(1) = R(2);
    }
    R(8) = (uint32_t)(LD16((R(1)+0x10ull)));
    R(2) = (uint32_t)(LD16((R(1)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (R(4)+0x30ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x38ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x1cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x15b22c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1006ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = LD64((R(3)+0x5f0ull));
    R(2) = (R(3)+0x5f0ull);
    x0_ = XLD((R(3)+0x5f8ull), 4);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    XSTS((R(5)+0x9e8ull), x0_, 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(9) = R(6);
    if (CC_NE(&F)) {
    R(1) = R(2);
    }
    R(8) = R(0);
    R(2) = (R(5)+0x9e8ull);
    R(15) = R(0);
    R(4) -= 8; STS64(R(4), 0x15b2301ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1006ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(3)+0x5f0ull));
    R(0) = (R(3)+0x5f0ull);
    x0_ = XLD((R(3)+0x5fcull), 4);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    XSTS((R(5)+0x9e8ull), x0_, 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0x9e8ull);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(9) = R(14);
    R(8) = R(15);
    R(4) -= 8; STS64(R(4), 0x15b233dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1006ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(3)+0x930ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b238f; }
    goto L_15b2345;
L_15b2345:
    goto L_15b2350;
L_15b2350:
    R(0) = LD64((R(6)));
    R(1) = LD64((R(3)+0x938ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(0)+R(8)*4)));
    R(2) = (R(3)+R(8)*8);
    ST32((R(2)+R(1)+0x938ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(3)+R(8)*8);
    R(0) = LD64((R(14)));
    R(1) = LD64((R(3)+0x938ull));
    R(0) = (uint32_t)(LD32((R(0)+R(8)*4)));
    ST32((R(2)+R(1)+0x93cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x930ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x15b238dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_15b2350; }
    goto L_15b238f;
L_15b238f:
    R(8) = LD64((R(6)));
    R(1) = (R(4)+0x40ull);
    R(9) = (uint32_t)(0x7ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b23a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_15ac8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(1) = (R(4)+0x40ull);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(3)+0x520ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0x540ull), x0_, 16);
    XST((R(3)+0x530ull), x1_, 16);
    R(8) = LD64((R(14)));
    R(4) -= 8; STS64(R(4), 0x15b23d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_15ac8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(3)+0x550ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0x570ull), x0_, 16);
    XST((R(3)+0x560ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b2491; }
    goto L_15b2403;
L_15b2403:
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x15b240dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_10182e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0x490ull);
    R(4) -= 8; STS64(R(4), 0x15b2419ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_10182e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(6)));
    R(8) = (R(4)+0x70ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b2429ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_15b3650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(14)));
    R(8) = (R(5)+0x490ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b243bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_15b3650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0x490ull);
    R(1) = R(3);
    R(2) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x15b244full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_101bcb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(3)+0x580ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(3)+0x590ull), x1_, 16);
    x1_ = XLDS((R(5)+0x20ull), 16);
    XST((R(3)+0x5a0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x30ull), 16);
    XST((R(3)+0x5b0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x40ull), 16);
    XST((R(3)+0x5c0ull), x0_, 16);
    XST((R(3)+0x5d0ull), x1_, 16);
    goto L_15b2491;
L_15b2491:
    R(0) = LDS64((R(4)+0x30ull));
    R(3) = 0xf9cdb0ull;
    R(2) = LD64((R(6)));
    R(8) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b24cb; }
    goto L_15b24a9;
L_15b24a9:
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x20ull), 0x24ull);
    R(4) -= 8; STS64(R(4), 0x15b24c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15b24d3;
L_15b24cb:
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15b24d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_15b24d3;
L_15b24d3:
    R(0) = LDS64((R(4)+0x30ull));
    R(2) = R(6);
    R(8) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b2506; }
    goto L_15b24e4;
L_15b24e4:
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x20ull), 0x24ull);
    R(4) -= 8; STS64(R(4), 0x15b2504ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15b250e;
L_15b2506:
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15b250eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_15b250e;
L_15b250e:
    R(0) = LDS64((R(4)+0x30ull));
    R(2) = LD64((R(14)));
    R(8) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b2541; }
    goto L_15b251f;
L_15b251f:
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x20ull), 0x24ull);
    R(4) -= 8; STS64(R(4), 0x15b253full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15b2549;
L_15b2541:
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15b2549ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_15b2549;
L_15b2549:
    R(0) = LDS64((R(4)+0x30ull));
    R(2) = R(14);
    R(8) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b257c; }
    goto L_15b255a;
L_15b255a:
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x20ull), 0x24ull);
    R(4) -= 8; STS64(R(4), 0x15b257aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15b2584;
L_15b257c:
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15b2584ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_15b2584;
L_15b2584:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b25ff; }
    goto L_15b2589;
L_15b2589:
    R(0) = LDS64((R(4)+0x30ull));
    R(2) = LD64((R(15)));
    R(8) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b25bc; }
    goto L_15b259a;
L_15b259a:
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x20ull), 0x24ull);
    R(4) -= 8; STS64(R(4), 0x15b25baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15b25c4;
L_15b25bc:
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15b25c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_15b25c4;
L_15b25c4:
    R(0) = LDS64((R(4)+0x30ull));
    R(2) = R(15);
    R(8) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b25f7; }
    goto L_15b25d5;
L_15b25d5:
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x20ull), 0x24ull);
    R(4) -= 8; STS64(R(4), 0x15b25f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15b25ff;
L_15b25f7:
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15b25ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_15b25ff;
L_15b25ff:
    R(11) = (R(4)+0xab0ull);
    R(3) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_15b2620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15b2620:
    R(0) = R(4);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff778ull);
    { uint64_t a_ = R(4), b_ = 0x970ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0xffffffffffffffe0ull), R(6));
    R(3) = R(1);
    ST64((R(0)+0xffffffffffffffd0ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = 0x1ed0178ull;
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(1)+0x5f0ull);
    STS32((R(4)+0x38ull), 0x1ull);
    R(2) = LD64((R(1)+0x5f0ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = (R(4)+0x30ull);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x15b2698ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1006c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(3)+0x5f0ull));
    R(2) = (R(3)+0x5f0ull);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(6) = R(0);
    if (CC_NE(&F)) {
    R(1) = R(2);
    }
    R(8) = (uint32_t)(LD16((R(1)+0x12ull)));
    R(9) = (uint32_t)(LD16((R(1)+0x10ull)));
    R(2) = (uint32_t)(LD32((R(1)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (R(4)+0x30ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x1cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x15b26d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1006ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)+0x5f8ull), 4);
    x_XORPS(&x9_, x9_);
    x6_ = XLD((R(3)+0x5fcull), 4);
    x_XORPS(&x15_, x15_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    R(14) = R(0);
    x1_ = XLDS(0x1f6df0cull, 4);
    x_XORPS(&x12_, x12_);
    XST((R(5)+0x890ull), x15_, 4);
    XST((R(5)+0x8a0ull), x0_, 4);
    XSTS((R(4)+0x70ull), x9_, 16);
    if (CC_BE(&F)) { goto L_15b33f2; }
    goto L_15b271d;
L_15b271d:
    STS64((R(4)+0x960ull), R(7));
    x_SUBSS(&x6_, x0_);
    XSTS((R(4)+0x930ull), x7_, 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x7_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x920ull), x8_, 16);
    x8_ = XLDS(0x1f6dda0ull, 4);
    XSTS((R(4)+0x900ull), x10_, 16);
    x10_ = XLDS(0x1f6de98ull, 4);
    x_DIVSS(&x6_, x1_);
    XSTS((R(4)+0x8f0ull), x11_, 16);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x8d0ull), x13_, 16);
    x13_ = x7_;
    XSTS((R(4)+0x8c0ull), x14_, 16);
    x14_ = XLDS(0x1f6f840ull, 16);
    XST((R(5)+0x898ull), x6_, 4);
    XST((R(5)+0x720ull), x7_, 16);
    XST((R(5)+0x730ull), x14_, 16);
    XST((R(5)+0x740ull), x12_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x7_, 16);
    goto L_15b27c0;
L_15b27c0:
    XST((R(5)+0x8a8ull), x0_, 4);
    R(0) = (R(3)+0x5f0ull);
    R(2) = LD64((R(3)+0x5f0ull));
    R(1) = R(15);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = R(6);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = R(14);
    R(2) = (R(5)+0x8a8ull);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x15b27f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1006ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(3);
    XST((R(5)+0x50ull), x7_, 16);
    XST((R(5)+0x60ull), x14_, 16);
    XST((R(5)+0x70ull), x12_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x12_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x14_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15b2819ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b35b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(6)));
    R(2) = R(3);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b284d; }
    goto L_15b2823;
L_15b2823:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x15b282full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x20ull), 16);
    x11_ = XLD((R(5)+0x40ull), 16);
    x10_ = XLD((R(5)+0x30ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    goto L_15b2ea6;
L_15b284d:
    R(9) = (uint32_t)(0x7ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x15b285cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)), 16);
    x4_ = XLDS(0x1f702d0ull, 16);
    x11_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(3)+0x600ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6d970ull, 4));
    XSTS((R(4)+0x40ull), x11_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x11_, 16);
    x11_ = XLD((R(5)+0x10ull), 16);
    x2_ = x0_;
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x3_ = x0_;
    x_ADDSS(&x2_, x8_);
    XST((R(5)+0x80ull), x0_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x11_, 16);
    x0_ = x2_;
    x_DIVSS(&x0_, x10_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x2_, x1_);
    x1_ = XLDS(0x1f6e940ull, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    x_SUBSS(&x2_, x8_);
    x0_ = x2_;
    XST((R(5)+0x90ull), x2_, 16);
    x2_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x2_, x3_);
    XST((R(5)+0xb0ull), x0_, 16);
    x3_ = XLDS(0x1f6f590ull, 16);
    XST((R(5)+0xa0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0xc0ull), x2_, 16);
    x_MULSS(&x2_, XLDS(0x1f6da9cull, 4));
    x_MAXSS(&x2_, XLDS(0x1f6e1d8ull, 4));
    x_MINSS(&x2_, XLDS(0x1f6dc08ull, 4));
    x0_ = x2_;
    x2_ = XLDS(0x1f6f530ull, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0xe0ull), x0_, 16);
    x_ADDPS(&x2_, x1_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f702a0ull, 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x4_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x4_, XLDS(0x1f6fd80ull, 16));
    x1_ = XLDS(0x1f6db88ull, 4);
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x4_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x4_, x2_);
    x_XORPS(&x2_, x2_);
    x_MULPS(&x4_, x3_);
    x_PSHUFD(&x3_, x1_, 0);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x_PSHUFD(&x0_, x4_, 255);
    x_DIVSS(&x4_, x0_);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKLPS(&x2_, x4_);
    x4_ = XLDS(0x1f70450ull, 16);
    x_ANDNPS(&x4_, x2_);
    x_ORPS(&x4_, x3_);
    x1_ = x4_;
    x6_ = XLDS(0x1f6f820ull, 16);
    x5_ = XLDS(0x1f6ff80ull, 16);
    x10_ = XLDS(0x1f6fb80ull, 16);
    x8_ = x10_;
    x7_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_RSQRTPS(&x1_, x0_);
    x_MULPS(&x1_, x6_);
    x_MINPS(&x1_, x5_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x8_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x100ull), x8_, 16);
    x_MULPS(&x8_, x4_);
    { uint64_t a_ = LD8((R(3)+0x957ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b2b39; }
    goto L_15b2a4a;
L_15b2a4a:
    x3_ = XLDS(0x1f6e920ull, 16);
    x4_ = x8_;
    x0_ = XLDS(0x1f6fa00ull, 16);
    XST((R(5)+0x120ull), x0_, 16);
    x4_.q[1] = x8_.q[0];
    x_PSHUFD(&x2_, x8_, 175);
    XST((R(5)+0x110ull), x3_, 16);
    x_PXOR(&x3_, XLD((R(3)+0x530ull), 16));
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x1_, x3_, 245);
    x_MULPS(&x4_, x1_);
    XST((R(5)+0x140ull), x2_, 16);
    x_PSHUFD(&x0_, x3_, 136);
    x_MULPS(&x0_, x8_);
    x_PSHUFD(&x1_, x3_, 210);
    x_MULPS(&x1_, x8_);
    x8_ = x10_;
    XST((R(5)+0x150ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 30);
    XST((R(5)+0x130ull), x4_, 16);
    XST((R(5)+0x160ull), x1_, 16);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    XST((R(5)+0x170ull), x1_, 16);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    XST((R(5)+0x180ull), x1_, 16);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6e920ull, 16);
    XST((R(5)+0x190ull), x0_, 16);
    x_PSHUFD(&x2_, x1_, 210);
    x_PXOR(&x2_, x0_);
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_RSQRTPS(&x1_, x0_);
    x_MULPS(&x1_, x6_);
    x_MINPS(&x1_, x5_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x8_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x1a0ull), x8_, 16);
    x_MULPS(&x8_, x2_);
    goto L_15b2b39;
L_15b2b39:
    R(0) = (uint32_t)(LD8((R(3)+0x953ull)));
    x3_ = XLDS(0x1f6e4f0ull, 16);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x7_ = XLD((R(3)+0x530ull), 16);
    x5_ = XLDS(0x1f70450ull, 16);
    XST((R(5)+0x1b0ull), x3_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_PSHUFD(&x1_, x1_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    x_ANDPS(&x7_, x1_);
    x_ANDNPS(&x0_, XLD((R(5)), 16));
    x1_ = XLDS(0x1f6f670ull, 16);
    x_ORPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLDS(0x1f701e0ull, 16), 78);
    XST((R(5)+0x1c0ull), x1_, 16);
    x_PSHUFD(&x2_, x7_, 255);
    x_MULPS(&x2_, x7_);
    XST((R(5)+0x1d0ull), x2_, 16);
    x_SUBPS(&x2_, x1_);
    x1_ = x7_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x1e0ull), x2_, 16);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x1f0ull), x1_, 16);
    x_XORPS(&x0_, x0_);
    x_PSHUFD(&x1_, x2_, 78);
    x2_ = x0_;
    x_PSHUFD(&x0_, x0_, 0);
    x_ADDPS(&x1_, x1_);
    x_ANDNPS(&x5_, x1_);
    XST((R(5)+0x200ull), x1_, 16);
    x1_ = XLDS(0x1f70450ull, 16);
    x_ANDPS(&x0_, x1_);
    x4_ = x1_;
    x_ORPS(&x5_, x0_);
    x_ANDNPS(&x4_, x3_);
    x_PSHUFD(&x0_, x2_, 0);
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x4_, 210);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0x220ull), x0_, 16);
    x_SUBPS(&x0_, x1_);
    XST((R(5)+0x210ull), x1_, 16);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x4_, x5_);
    x_PSHUFD(&x3_, x0_, 210);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x5_);
    XST((R(5)+0x230ull), x2_, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x240ull), x0_, 16);
    x_MULPS(&x0_, x2_);
    x_SQRTPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 57);
    x_ADDPS(&x4_, x0_);
    XST((R(5)+0x250ull), x1_, 16);
    x0_ = XLDS(0x1f70450ull, 16);
    XST((R(5)+0x260ull), x1_, 16);
    x_PSHUFD(&x2_, x4_, 78);
    x_ADDPS(&x2_, x4_);
    XST((R(5)+0x270ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    x_ANDPS(&x2_, x0_);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x2_, x0_);
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x4_ = x10_;
    x5_ = XLDS(0x1f6fa00ull, 16);
    XST((R(5)+0x2a0ull), x5_, 16);
    XST((R(5)+0x330ull), x5_, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_RSQRTPS(&x1_, x0_);
    x_MULPS(&x1_, x6_);
    x6_ = XLDS(0x1f6f860ull, 16);
    XST((R(5)+0x290ull), x6_, 16);
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x4_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x7_, 136);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x7_, 245);
    XST((R(5)+0x280ull), x4_, 16);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x1_, x4_);
    x3_ = x4_;
    x3_.q[1] = x4_.q[0];
    x_MULPS(&x3_, x0_);
    XST((R(5)+0x2d0ull), x1_, 16);
    x_PSHUFD(&x2_, x4_, 175);
    x_MULPS(&x2_, x7_);
    x_PSHUFD(&x0_, x7_, 210);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x1_ = XLDS(0x1f6e920ull, 16);
    XST((R(5)+0x310ull), x1_, 16);
    XST((R(5)+0x2e0ull), x4_, 16);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    XST((R(5)+0x2b0ull), x3_, 16);
    XST((R(5)+0x2c0ull), x2_, 16);
    XST((R(5)+0x2f0ull), x4_, 16);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x3_ = x8_;
    x3_.q[1] = x8_.q[0];
    XST((R(5)+0x300ull), x4_, 16);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 210);
    x_PXOR(&x1_, x0_);
    x_MULPS(&x6_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x6_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f6f270ull, 16);
    x_CMPPS(&x1_, x0_, 1);
    x_SQRTPS(&x0_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_DIVPS(&x6_, x0_);
    XST((R(5)+0x320ull), x0_, 16);
    x_ANDPS(&x6_, x1_);
    x_ANDNPS(&x1_, x14_);
    x_ORPS(&x6_, x1_);
    x_PSHUFD(&x0_, x6_, 245);
    x1_ = x6_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x8_, 175);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x6_, 136);
    x_MULPS(&x0_, x8_);
    x_PSHUFD(&x2_, x6_, 210);
    x_MULPS(&x2_, x8_);
    XST((R(5)+0x360ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 30);
    XST((R(5)+0x340ull), x3_, 16);
    XST((R(5)+0x370ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x350ull), x1_, 16);
    x6_ = XLD((R(5)+0x898ull), 4);
    x_PSHUFD(&x0_, x1_, 141);
    XST((R(5)+0x380ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    XST((R(5)+0x390ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6e920ull, 16);
    XST((R(5)+0x3a0ull), x0_, 16);
    x_PSHUFD(&x3_, x2_, 210);
    x_PXOR(&x3_, x0_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_RSQRTPS(&x1_, x0_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x10_, x0_);
    x_MULPS(&x10_, x1_);
    XST((R(5)+0x3b0ull), x10_, 16);
    x_MULPS(&x10_, x3_);
    goto L_15b2ea6;
L_15b2ea6:
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3359; }
    goto L_15b2eb3;
L_15b2eb3:
    x6_ = XLDS(0x1f6f2e0ull, 16);
    x0_ = x13_;
    x11_ = XLDS(0x1f6e920ull, 16);
    x3_ = x13_;
    x7_ = XLDS(0x1f6fb10ull, 16);
    x_XORPS(&x9_, x9_);
    x15_ = XLDS(0x1f6ffe0ull, 16);
    x2_ = x7_;
    x5_ = XLDS(0x1f6fb00ull, 16);
    x_ANDPS(&x3_, x15_);
    x_RCPPS(&x8_, x13_);
    XST((R(5)+0x3d0ull), x3_, 16);
    x1_ = x5_;
    x_MULPS(&x0_, x8_);
    x_CMPPS(&x3_, x6_, 1);
    XST((R(5)+0x440ull), x3_, 16);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    x0_ = x13_;
    XST((R(5)+0x3c0ull), x6_, 16);
    x3_ = x11_;
    XST((R(5)+0x3e0ull), x9_, 16);
    x_ANDPS(&x13_, x15_);
    XST((R(5)+0x420ull), x8_, 16);
    XST((R(5)+0x540ull), x13_, 16);
    x_MULPS(&x2_, x8_);
    XST((R(5)+0x450ull), x9_, 16);
    XST((R(5)+0x470ull), x11_, 16);
    XST((R(5)+0x530ull), x6_, 16);
    x_MULPS(&x0_, x2_);
    x_CMPPS(&x13_, x6_, 1);
    XST((R(5)+0x550ull), x9_, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, x10_, 245);
    x0_ = x2_;
    XST((R(5)+0x3f0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x12_ = x0_;
    XST((R(5)+0x400ull), x2_, 16);
    x_ANDNPS(&x0_, x8_);
    XST((R(5)+0x410ull), x2_, 16);
    x_ANDPS(&x12_, x2_);
    x_PSHUFD(&x2_, x10_, 210);
    x_ORPS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_PXOR(&x3_, x0_);
    XST((R(5)+0x480ull), x0_, 16);
    x0_ = XLDS(0x1f6fa00ull, 16);
    x4_ = x3_;
    XST((R(5)+0x490ull), x0_, 16);
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x0_, x3_, 175);
    x4_.q[1] = x3_.q[0];
    x_MULPS(&x4_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x4d0ull), x2_, 16);
    x_PSHUFD(&x0_, x10_, 136);
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x430ull), x12_, 16);
    XST((R(5)+0x460ull), x12_, 16);
    XST((R(5)+0x4a0ull), x4_, 16);
    XST((R(5)+0x4c0ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x4b0ull), x1_, 16);
    x_PSHUFD(&x0_, x1_, 141);
    XST((R(5)+0x4e0ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    XST((R(5)+0x4f0ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = x11_;
    XST((R(5)+0x500ull), x0_, 16);
    x_PSHUFD(&x14_, x2_, 210);
    XST((R(5)+0x510ull), x14_, 16);
    x_PXOR(&x14_, x0_);
    XST((R(5)+0x520ull), x14_, 16);
    x10_ = XLDS((R(4)+0x40ull), 16);
    x0_ = x8_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_SUBPS(&x10_, XLD((R(5)+0xffffffffffffff80ull), 16));
    XST((R(5)+0x5c0ull), x9_, 16);
    XST((R(5)+0x5b0ull), x13_, 16);
    x_SUBPS(&x7_, x0_);
    XST((R(5)+0x590ull), x8_, 16);
    { XMM t_ = x13_; x_PSRAD(&t_, immx(31)); x13_ = t_; }
    XST((R(5)+0x5f0ull), x11_, 16);
    XST((R(5)+0x760ull), x14_, 16);
    x_MULPS(&x7_, x8_);
    x0_ = x7_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x7_, x5_);
    x0_ = x7_;
    XST((R(5)+0x560ull), x7_, 16);
    x_CMPPS(&x0_, x7_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    XST((R(5)+0x570ull), x7_, 16);
    x_ANDPS(&x1_, x7_);
    XST((R(5)+0x580ull), x7_, 16);
    x_ANDNPS(&x0_, x8_);
    x_ORPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_PXOR(&x11_, x0_);
    XST((R(5)+0x600ull), x0_, 16);
    x_ANDNPS(&x13_, x1_);
    XST((R(5)+0x5a0ull), x1_, 16);
    XST((R(5)+0x5d0ull), x1_, 16);
    x_PSHUFD(&x2_, x11_, 219);
    x_PSHUFD(&x0_, x11_, 113);
    x_PSHUFD(&x5_, x11_, 142);
    x_PSHUFD(&x7_, x11_, 170);
    x_MULPS(&x7_, XLDS(0x1f6e8c0ull, 16));
    x_PSHUFD(&x1_, x11_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x7_, x2_);
    x_PSHUFD(&x3_, x11_, 0);
    x_MULPS(&x3_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x640ull), x7_, 16);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x2_, x11_, 0);
    x_MULPS(&x2_, XLDS(0x1f6e9a0ull, 16));
    x_SUBPS(&x7_, x3_);
    x_PSHUFD(&x9_, x11_, 85);
    x_MULPS(&x9_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x2_, x5_);
    x_PSHUFD(&x8_, x11_, 170);
    x_MULPS(&x8_, XLDS(0x1f6e9a0ull, 16));
    x_MULPS(&x9_, x0_);
    XST((R(5)+0x660ull), x2_, 16);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x8_, x5_);
    XST((R(5)+0x620ull), x9_, 16);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x9_, x8_);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    XST((R(5)+0x5e0ull), x13_, 16);
    x_MULPS(&x9_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0x680ull), x7_, 16);
    x_ADDPS(&x7_, x2_);
    XST((R(5)+0x610ull), x8_, 16);
    x_ADDPS(&x9_, x10_);
    XST((R(5)+0x630ull), x3_, 16);
    XST((R(5)+0x650ull), x1_, 16);
    XST((R(5)+0x670ull), x2_, 16);
    XST((R(5)+0x690ull), x7_, 16);
    XST((R(5)+0x6a0ull), x9_, 16);
    x_ADDPS(&x9_, x7_);
    x_MULPS(&x13_, x9_);
    XST((R(5)+0x6b0ull), x9_, 16);
    XST((R(5)+0x6c0ull), x13_, 16);
    XST((R(5)+0x750ull), x13_, 16);
    x_ANDNPS(&x0_, x12_);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x0_, x11_);
    XST((R(5)+0x770ull), x0_, 16);
    { uint64_t a_ = LD8((R(3)+0x950ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3273; }
    goto L_15b324e;
L_15b324e:
    x_MULPS(&x14_, XLDS(0x1f6f9f0ull, 16));
    XST((R(5)+0x7a0ull), x0_, 16);
    x0_ = XLDS(0x1f6e840ull, 16);
    x_MULPS(&x0_, x13_);
    x13_ = x0_;
    XST((R(5)+0x780ull), x0_, 16);
    goto L_15b3273;
L_15b3273:
    x2_ = x14_;
    x_PSHUFD(&x0_, x14_, 255);
    x_DIVPS(&x2_, XLDS(0x1f6f340ull, 16));
    x_ANDPS(&x15_, x14_);
    x_CMPPS(&x15_, XLDS(0x1f6f340ull, 16), 1);
    x_DIVPS(&x14_, x0_);
    { XMM t_ = x15_; x_PSRLD(&t_, immx(31)); x15_ = t_; }
    x_PSHUFD(&x3_, x15_, 255);
    XST((R(5)+0x6d0ull), x3_, 16);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x8_ = x3_;
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x8_, x14_);
    x_ORPS(&x8_, x3_);
    x0_ = x8_;
    x_PSHUFD(&x6_, x8_, 85);
    x0_.q[0] = x8_.q[1];
    R(4) -= 8; STS64(R(4), 0x15b32d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x15b32dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x15b32e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLD((R(5)+0x890ull), 4);
    x_XORPS(&x1_, x1_);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x_XORPS(&x12_, x12_);
    x14_ = XLDS(0x1f6f840ull, 16);
    x_UNPCKLPS(&x7_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_UNPCKLPS(&x0_, x6_);
    x6_ = XLD((R(5)+0x898ull), 4);
    x0_.q[1] = x7_.q[0];
    x2_ = x6_;
    XST((R(5)+0x6f0ull), x1_, 16);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_DIVPS(&x13_, x2_);
    x_DIVPS(&x1_, x2_);
    XST((R(5)+0x6e0ull), x0_, 16);
    x_ADDPS(&x9_, x13_);
    x_PSHUFD(&x0_, x1_, 85);
    x_ADDSS(&x15_, x0_);
    XSTS((R(4)+0x70ull), x9_, 16);
    XST((R(5)+0x890ull), x15_, 4);
    goto L_15b3359;
L_15b3359:
    x0_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    x7_ = XLDS(0x1f6f970ull, 16);
    x13_ = x11_;
    x8_ = XLDS(0x1f6dda0ull, 4);
    x10_ = XLDS(0x1f6de98ull, 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(5)+0x8a0ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x11_, 16);
    x_ADDSS(&x0_, x6_);
    XST((R(5)+0x8a0ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15b33a7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15b27c0; }
    goto L_15b33ad;
L_15b33ad:
    x1_ = XLDS(0x1f6df0cull, 4);
    x14_ = XLDS((R(4)+0x8c0ull), 16);
    x13_ = XLDS((R(4)+0x8d0ull), 16);
    x11_ = XLDS((R(4)+0x8f0ull), 16);
    x10_ = XLDS((R(4)+0x900ull), 16);
    x8_ = XLDS((R(4)+0x920ull), 16);
    x7_ = XLDS((R(4)+0x930ull), 16);
    R(7) = LDS64((R(4)+0x960ull));
    goto L_15b33f2;
L_15b33f2:
    x_DIVSS(&x15_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(15) & 0xFFFFFFFFull; x1_ = t_; }
    XST((R(3)+0x60cull), x15_, 4);
    x_DIVPS(&x9_, XLDS(0x1f6fc70ull, 16));
    XST((R(5)+0x710ull), x12_, 16);
    XST((R(3)+0x5e0ull), x9_, 16);
    R(1) = (uint32_t)(LD8((R(3)+0x955ull)));
    R(0) = (uint32_t)(LD8((R(3)+0x954ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLQDQ(&x3_, x2_);
    XST((R(5)+0x700ull), x3_, 16);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_ANDNPS(&x3_, XLD((R(3)+0x5e0ull), 16));
    XST((R(3)+0x5e0ull), x3_, 16);
    R(3) = 0xf9cdb0ull;
    x15_ = XLDS((R(4)+0x8b0ull), 16);
    x12_ = XLDS((R(4)+0x8e0ull), 16);
    x9_ = XLDS((R(4)+0x910ull), 16);
    x6_ = XLDS((R(4)+0x940ull), 16);
    R(15) = LDS64((R(4)+0x958ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b350f; }
    goto L_15b3499;
L_15b3499:
    R(0) = LDS64((R(4)+0x30ull));
    R(2) = LD64((R(6)));
    R(8) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b34cc; }
    goto L_15b34aa;
L_15b34aa:
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x20ull), 0x24ull);
    R(4) -= 8; STS64(R(4), 0x15b34caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15b34d4;
L_15b34cc:
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15b34d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_15b34d4;
L_15b34d4:
    R(0) = LDS64((R(4)+0x30ull));
    R(2) = R(6);
    R(8) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b3507; }
    goto L_15b34e5;
L_15b34e5:
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x20ull), 0x24ull);
    R(4) -= 8; STS64(R(4), 0x15b3505ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15b350f;
L_15b3507:
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15b350full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_15b350f;
L_15b350f:
    R(6) = LDS64((R(4)+0x968ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b35a0; }
    goto L_15b3520;
L_15b3520:
    R(0) = LDS64((R(4)+0x30ull));
    R(2) = LD64((R(14)));
    R(8) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b3553; }
    goto L_15b3531;
L_15b3531:
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x20ull), 0x24ull);
    R(4) -= 8; STS64(R(4), 0x15b3551ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15b355b;
L_15b3553:
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15b355bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_15b355b;
L_15b355b:
    R(0) = LDS64((R(4)+0x30ull));
    R(2) = R(14);
    R(8) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b3598; }
    goto L_15b356c;
L_15b356c:
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x20ull), 0x24ull);
    R(4) -= 8; STS64(R(4), 0x15b358cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x970ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_15b3598:
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15b35a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_15b35a0;
L_15b35a0:
    { uint64_t a_ = R(4), b_ = 0x970ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15b35b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_15b35b0:
    { uint64_t a_ = LD32((R(1)+0x610ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b35f2; }
    goto L_15b35b9;
L_15b35b9:
    { uint64_t a_ = LD32((R(1)+0x614ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b35f2; }
    goto L_15b35c2;
L_15b35c2:
    { uint64_t a_ = LD32((R(1)+0x618ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b35f2; }
    goto L_15b35cb;
L_15b35cb:
    { uint64_t a_ = LD32((R(1)+0x61cull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b35f2; }
    goto L_15b35d4;
L_15b35d4:
    { uint64_t a_ = LD32((R(1)+0x620ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b35f2; }
    goto L_15b35dd;
L_15b35dd:
    { uint64_t a_ = LD32((R(1)+0x624ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b35f2; }
    goto L_15b35e6;
L_15b35e6:
    { uint64_t a_ = LD32((R(1)+0x628ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b35f2; }
    goto L_15b35ef;
L_15b35ef:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_15b35f2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_15b3600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_15b3600:
    { uint64_t a_ = LD32((R(1)+0x62cull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b3642; }
    goto L_15b3609;
L_15b3609:
    { uint64_t a_ = LD32((R(1)+0x630ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b3642; }
    goto L_15b3612;
L_15b3612:
    { uint64_t a_ = LD32((R(1)+0x634ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b3642; }
    goto L_15b361b;
L_15b361b:
    { uint64_t a_ = LD32((R(1)+0x638ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b3642; }
    goto L_15b3624;
L_15b3624:
    { uint64_t a_ = LD32((R(1)+0x63cull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b3642; }
    goto L_15b362d;
L_15b362d:
    { uint64_t a_ = LD32((R(1)+0x640ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b3642; }
    goto L_15b3636;
L_15b3636:
    { uint64_t a_ = LD32((R(1)+0x644ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b3642; }
    goto L_15b363f;
L_15b363f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_15b3642:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_15b3650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_15b3650:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x62cull)));
    R(3) = R(8);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(9) = R(2);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(10) = R(1);
    XSTS((R(4)+0x20ull), x8_, 16);
    x_XORPS(&x5_, x5_);
    XSTS((R(4)+0x10ull), x9_, 16);
    XSTS((R(4)), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3694; }
    goto L_15b368d;
L_15b368d:
    x4_ = XLD((R(2)+R(0)*4), 4);
    goto L_15b3697;
L_15b3694:
    x_XORPS(&x4_, x4_);
    goto L_15b3697;
L_15b3697:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x630ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b36aa; }
    goto L_15b36a3;
L_15b36a3:
    x3_ = XLD((R(2)+R(0)*4), 4);
    goto L_15b36ad;
L_15b36aa:
    x_XORPS(&x3_, x3_);
    goto L_15b36ad;
L_15b36ad:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x634ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b36c0; }
    goto L_15b36b9;
L_15b36b9:
    x0_ = XLD((R(2)+R(0)*4), 4);
    goto L_15b36c3;
L_15b36c0:
    x_XORPS(&x0_, x0_);
    goto L_15b36c3;
L_15b36c3:
    x2_ = x0_;
    x0_ = x3_;
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(8)), x3_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x638ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b36e9; }
    goto L_15b36e2;
L_15b36e2:
    x4_ = XLD((R(2)+R(0)*4), 4);
    goto L_15b36ec;
L_15b36e9:
    x_XORPS(&x4_, x4_);
    goto L_15b36ec;
L_15b36ec:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x63cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b36ff; }
    goto L_15b36f8;
L_15b36f8:
    x3_ = XLD((R(2)+R(0)*4), 4);
    goto L_15b3702;
L_15b36ff:
    x_XORPS(&x3_, x3_);
    goto L_15b3702;
L_15b3702:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x640ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3715; }
    goto L_15b370e;
L_15b370e:
    x0_ = XLD((R(2)+R(0)*4), 4);
    goto L_15b3718;
L_15b3715:
    x_XORPS(&x0_, x0_);
    goto L_15b3718;
L_15b3718:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x644ull)));
    x6_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3733; }
    goto L_15b372c;
L_15b372c:
    x1_ = XLD((R(2)+R(0)*4), 4);
    goto L_15b3736;
L_15b3733:
    x1_ = x6_;
    goto L_15b3736;
L_15b3736:
    x7_ = XLDS(0x1f6f820ull, 16);
    R(2) = (uint32_t)(0xeull);
    x8_ = XLDS(0x1f6ff80ull, 16);
    x9_ = XLDS(0x1f6fb80ull, 16);
    x10_ = XLDS(0x1f6f6c0ull, 16);
    x_UNPCKLPS(&x0_, x1_);
    R(11) = (uint32_t)((R(2)+0xfffffffffffffff6ull));
    x_UNPCKLPS(&x4_, x3_);
    x4_.q[1] = x0_.q[0];
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x9_;
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, x7_);
    x_MINPS(&x3_, x8_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, x10_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x1_, x4_);
    XST((R(8)+0x10ull), x1_, 16);
    XST((R(8)+0x20ull), x0_, 16);
    { uint64_t a_ = R(8), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15b37c0;
L_15b37c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b37d7; }
    goto L_15b37cf;
L_15b37cf:
    x4_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b37da;
L_15b37d7:
    x4_ = x5_;
    goto L_15b37da;
L_15b37da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b37f1; }
    goto L_15b37e9;
L_15b37e9:
    x3_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b37f4;
L_15b37f1:
    x3_ = x5_;
    goto L_15b37f4;
L_15b37f4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b380b; }
    goto L_15b3803;
L_15b3803:
    x0_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b380e;
L_15b380b:
    x0_ = x5_;
    goto L_15b380e;
L_15b380e:
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(8)+0xfffffffffffffff0ull), x3_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b383c; }
    goto L_15b3834;
L_15b3834:
    x4_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b383f;
L_15b383c:
    x4_ = x5_;
    goto L_15b383f;
L_15b383f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3856; }
    goto L_15b384e;
L_15b384e:
    x3_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b3859;
L_15b3856:
    x3_ = x5_;
    goto L_15b3859;
L_15b3859:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3870; }
    goto L_15b3868;
L_15b3868:
    x2_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b3873;
L_15b3870:
    x2_ = x5_;
    goto L_15b3873;
L_15b3873:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b388a; }
    goto L_15b3882;
L_15b3882:
    x0_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b388d;
L_15b388a:
    x0_ = x6_;
    goto L_15b388d;
L_15b388d:
    x_UNPCKLPS(&x2_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x4_, x3_);
    x4_.q[1] = x2_.q[0];
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x9_;
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, x7_);
    x_MINPS(&x3_, x8_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, x10_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x1_, x4_);
    XST((R(8)), x1_, 16);
    { uint64_t a_ = R(8), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x15b38deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_15b37c0; }
    goto L_15b38e4;
L_15b38e4:
    R(11) = (uint32_t)((R(2)+0x2ull));
    R(7) = (uint32_t)(0x5ull);
    R(8) = (R(3)+0x2f8ull);
    goto L_15b3900;
L_15b3900:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3915; }
    goto L_15b390d;
L_15b390d:
    x0_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b3918;
L_15b3915:
    x0_ = x5_;
    goto L_15b3918;
L_15b3918:
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    XST((R(8)+0xfffffffffffffff8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3937; }
    goto L_15b392f;
L_15b392f:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b393a;
L_15b3937:
    x0_ = x5_;
    goto L_15b393a;
L_15b393a:
    XST((R(8)+0xfffffffffffffffcull), x0_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(11)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3955; }
    goto L_15b394d;
L_15b394d:
    x0_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b3958;
L_15b3955:
    x0_ = x5_;
    goto L_15b3958;
L_15b3958:
    R(0) = (uint32_t)((R(11)+0x1ull));
    XST((R(8)), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3976; }
    goto L_15b396e;
L_15b396e:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3979;
L_15b3976:
    x0_ = x5_;
    goto L_15b3979;
L_15b3979:
    R(0) = (uint32_t)((R(11)+0x2ull));
    XST((R(8)+0x4ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3998; }
    goto L_15b3990;
L_15b3990:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b399b;
L_15b3998:
    x0_ = x5_;
    goto L_15b399b;
L_15b399b:
    R(0) = (uint32_t)((R(11)+0x3ull));
    XST((R(8)+0x8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b39ba; }
    goto L_15b39b2;
L_15b39b2:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b39bd;
L_15b39ba:
    x0_ = x5_;
    goto L_15b39bd;
L_15b39bd:
    R(0) = (uint32_t)((R(11)+0x4ull));
    XST((R(8)+0xcull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b39dc; }
    goto L_15b39d4;
L_15b39d4:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b39df;
L_15b39dc:
    x0_ = x5_;
    goto L_15b39df;
L_15b39df:
    R(0) = (uint32_t)((R(11)+0x5ull));
    XST((R(8)+0x10ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b39fe; }
    goto L_15b39f6;
L_15b39f6:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3a01;
L_15b39fe:
    x0_ = x5_;
    goto L_15b3a01;
L_15b3a01:
    R(0) = (uint32_t)((R(11)+0x6ull));
    XST((R(8)+0x14ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3a20; }
    goto L_15b3a18;
L_15b3a18:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3a23;
L_15b3a20:
    x0_ = x5_;
    goto L_15b3a23;
L_15b3a23:
    R(0) = (uint32_t)((R(11)+0x7ull));
    XST((R(8)+0x18ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3a42; }
    goto L_15b3a3a;
L_15b3a3a:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3a45;
L_15b3a42:
    x0_ = x5_;
    goto L_15b3a45;
L_15b3a45:
    R(0) = (uint32_t)((R(11)+0x8ull));
    XST((R(8)+0x1cull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3a64; }
    goto L_15b3a5c;
L_15b3a5c:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3a67;
L_15b3a64:
    x0_ = x5_;
    goto L_15b3a67;
L_15b3a67:
    XST((R(8)+0x20ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x2cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x15b3a7cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_15b3900; }
    goto L_15b3a82;
L_15b3a82:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3a97; }
    goto L_15b3a8f;
L_15b3a8f:
    x0_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b3a9a;
L_15b3a97:
    x0_ = x5_;
    goto L_15b3a9a;
L_15b3a9a:
    R(0) = (uint32_t)((R(2)+0x1ull));
    XST((R(3)+0x200ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3aba; }
    goto L_15b3ab2;
L_15b3ab2:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3abd;
L_15b3aba:
    x0_ = x5_;
    goto L_15b3abd;
L_15b3abd:
    R(0) = (uint32_t)((R(2)+0x2ull));
    XST((R(3)+0x204ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3add; }
    goto L_15b3ad5;
L_15b3ad5:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3ae0;
L_15b3add:
    x0_ = x5_;
    goto L_15b3ae0;
L_15b3ae0:
    R(0) = (uint32_t)((R(2)+0x3ull));
    XST((R(3)+0x208ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3b00; }
    goto L_15b3af8;
L_15b3af8:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3b03;
L_15b3b00:
    x0_ = x5_;
    goto L_15b3b03;
L_15b3b03:
    R(0) = (uint32_t)((R(2)+0x4ull));
    XST((R(3)+0x20cull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3b23; }
    goto L_15b3b1b;
L_15b3b1b:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3b26;
L_15b3b23:
    x0_ = x5_;
    goto L_15b3b26;
L_15b3b26:
    R(0) = (uint32_t)((R(2)+0x5ull));
    XST((R(3)+0x210ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3b46; }
    goto L_15b3b3e;
L_15b3b3e:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3b49;
L_15b3b46:
    x0_ = x5_;
    goto L_15b3b49;
L_15b3b49:
    R(0) = (uint32_t)((R(2)+0x6ull));
    XST((R(3)+0x214ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3b69; }
    goto L_15b3b61;
L_15b3b61:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3b6c;
L_15b3b69:
    x0_ = x5_;
    goto L_15b3b6c;
L_15b3b6c:
    R(0) = (uint32_t)((R(2)+0x7ull));
    XST((R(3)+0x218ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3b8c; }
    goto L_15b3b84;
L_15b3b84:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3b8f;
L_15b3b8c:
    x0_ = x5_;
    goto L_15b3b8f;
L_15b3b8f:
    R(0) = (uint32_t)((R(2)+0x8ull));
    XST((R(3)+0x21cull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3baf; }
    goto L_15b3ba7;
L_15b3ba7:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3bb2;
L_15b3baf:
    x0_ = x5_;
    goto L_15b3bb2;
L_15b3bb2:
    R(0) = (uint32_t)((R(2)+0x9ull));
    XST((R(3)+0x220ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3bd2; }
    goto L_15b3bca;
L_15b3bca:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3bd5;
L_15b3bd2:
    x0_ = x5_;
    goto L_15b3bd5;
L_15b3bd5:
    R(0) = (uint32_t)((R(2)+0xaull));
    XST((R(3)+0x224ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3bf5; }
    goto L_15b3bed;
L_15b3bed:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3bf8;
L_15b3bf5:
    x0_ = x5_;
    goto L_15b3bf8;
L_15b3bf8:
    R(0) = (uint32_t)((R(2)+0xbull));
    XST((R(3)+0x228ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3c18; }
    goto L_15b3c10;
L_15b3c10:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3c1b;
L_15b3c18:
    x0_ = x5_;
    goto L_15b3c1b;
L_15b3c1b:
    R(0) = (uint32_t)((R(2)+0xcull));
    XST((R(3)+0x22cull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3c3b; }
    goto L_15b3c33;
L_15b3c33:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3c3e;
L_15b3c3b:
    x0_ = x5_;
    goto L_15b3c3e;
L_15b3c3e:
    R(0) = (uint32_t)((R(2)+0xdull));
    XST((R(3)+0x230ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3c5e; }
    goto L_15b3c56;
L_15b3c56:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3c61;
L_15b3c5e:
    x0_ = x5_;
    goto L_15b3c61;
L_15b3c61:
    R(0) = (uint32_t)((R(2)+0xeull));
    XST((R(3)+0x234ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3c81; }
    goto L_15b3c79;
L_15b3c79:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3c84;
L_15b3c81:
    x0_ = x5_;
    goto L_15b3c84;
L_15b3c84:
    R(0) = (uint32_t)((R(2)+0xfull));
    XST((R(3)+0x238ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3ca4; }
    goto L_15b3c9c;
L_15b3c9c:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3ca7;
L_15b3ca4:
    x0_ = x5_;
    goto L_15b3ca7;
L_15b3ca7:
    R(0) = (uint32_t)((R(2)+0x10ull));
    XST((R(3)+0x23cull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3cc7; }
    goto L_15b3cbf;
L_15b3cbf:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3cca;
L_15b3cc7:
    x0_ = x5_;
    goto L_15b3cca;
L_15b3cca:
    R(0) = (uint32_t)((R(2)+0x11ull));
    XST((R(3)+0x240ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3cea; }
    goto L_15b3ce2;
L_15b3ce2:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3ced;
L_15b3cea:
    x0_ = x5_;
    goto L_15b3ced;
L_15b3ced:
    R(0) = (uint32_t)((R(2)+0x12ull));
    XST((R(3)+0x244ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3d0d; }
    goto L_15b3d05;
L_15b3d05:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3d10;
L_15b3d0d:
    x0_ = x5_;
    goto L_15b3d10;
L_15b3d10:
    R(0) = (uint32_t)((R(2)+0x13ull));
    XST((R(3)+0x248ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3d30; }
    goto L_15b3d28;
L_15b3d28:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3d33;
L_15b3d30:
    x0_ = x5_;
    goto L_15b3d33;
L_15b3d33:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x14ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(3)+0x24cull), x0_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3d53; }
    goto L_15b3d4b;
L_15b3d4b:
    x0_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b3d56;
L_15b3d53:
    x0_ = x5_;
    goto L_15b3d56;
L_15b3d56:
    R(0) = (uint32_t)((R(2)+0x1ull));
    XST((R(3)+0x290ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3d76; }
    goto L_15b3d6e;
L_15b3d6e:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3d79;
L_15b3d76:
    x0_ = x5_;
    goto L_15b3d79;
L_15b3d79:
    R(0) = (uint32_t)((R(2)+0x2ull));
    XST((R(3)+0x294ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3d99; }
    goto L_15b3d91;
L_15b3d91:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3d9c;
L_15b3d99:
    x0_ = x5_;
    goto L_15b3d9c;
L_15b3d9c:
    R(0) = (uint32_t)((R(2)+0x3ull));
    XST((R(3)+0x298ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3dbc; }
    goto L_15b3db4;
L_15b3db4:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3dbf;
L_15b3dbc:
    x0_ = x5_;
    goto L_15b3dbf;
L_15b3dbf:
    R(0) = (uint32_t)((R(2)+0x4ull));
    XST((R(3)+0x29cull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3ddf; }
    goto L_15b3dd7;
L_15b3dd7:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3de2;
L_15b3ddf:
    x0_ = x5_;
    goto L_15b3de2;
L_15b3de2:
    R(0) = (uint32_t)((R(2)+0x5ull));
    XST((R(3)+0x2a0ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3e02; }
    goto L_15b3dfa;
L_15b3dfa:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3e05;
L_15b3e02:
    x0_ = x5_;
    goto L_15b3e05;
L_15b3e05:
    R(0) = (uint32_t)((R(2)+0x6ull));
    XST((R(3)+0x2a4ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3e25; }
    goto L_15b3e1d;
L_15b3e1d:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3e28;
L_15b3e25:
    x0_ = x5_;
    goto L_15b3e28;
L_15b3e28:
    R(0) = (uint32_t)((R(2)+0x7ull));
    XST((R(3)+0x2a8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3e48; }
    goto L_15b3e40;
L_15b3e40:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3e4b;
L_15b3e48:
    x0_ = x5_;
    goto L_15b3e4b;
L_15b3e4b:
    R(0) = (uint32_t)((R(2)+0x8ull));
    XST((R(3)+0x2acull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3e6b; }
    goto L_15b3e63;
L_15b3e63:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3e6e;
L_15b3e6b:
    x0_ = x5_;
    goto L_15b3e6e;
L_15b3e6e:
    R(0) = (uint32_t)((R(2)+0x9ull));
    XST((R(3)+0x2b0ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3e8e; }
    goto L_15b3e86;
L_15b3e86:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3e91;
L_15b3e8e:
    x0_ = x5_;
    goto L_15b3e91;
L_15b3e91:
    R(0) = (uint32_t)((R(2)+0xaull));
    XST((R(3)+0x2b4ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3eb1; }
    goto L_15b3ea9;
L_15b3ea9:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3eb4;
L_15b3eb1:
    x0_ = x5_;
    goto L_15b3eb4;
L_15b3eb4:
    R(0) = (uint32_t)((R(2)+0xbull));
    XST((R(3)+0x2b8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3ed4; }
    goto L_15b3ecc;
L_15b3ecc:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3ed7;
L_15b3ed4:
    x0_ = x5_;
    goto L_15b3ed7;
L_15b3ed7:
    R(0) = (uint32_t)((R(2)+0xcull));
    XST((R(3)+0x2bcull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3ef7; }
    goto L_15b3eef;
L_15b3eef:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3efa;
L_15b3ef7:
    x0_ = x5_;
    goto L_15b3efa;
L_15b3efa:
    R(0) = (uint32_t)((R(2)+0xdull));
    XST((R(3)+0x2c0ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3f1a; }
    goto L_15b3f12;
L_15b3f12:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3f1d;
L_15b3f1a:
    x0_ = x5_;
    goto L_15b3f1d;
L_15b3f1d:
    R(0) = (uint32_t)((R(2)+0xeull));
    XST((R(3)+0x2c4ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3f3d; }
    goto L_15b3f35;
L_15b3f35:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3f40;
L_15b3f3d:
    x0_ = x5_;
    goto L_15b3f40;
L_15b3f40:
    R(0) = (uint32_t)((R(2)+0xfull));
    XST((R(3)+0x2c8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3f60; }
    goto L_15b3f58;
L_15b3f58:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3f63;
L_15b3f60:
    x0_ = x5_;
    goto L_15b3f63;
L_15b3f63:
    R(0) = (uint32_t)((R(2)+0x10ull));
    XST((R(3)+0x2ccull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3f83; }
    goto L_15b3f7b;
L_15b3f7b:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3f86;
L_15b3f83:
    x0_ = x5_;
    goto L_15b3f86;
L_15b3f86:
    R(0) = (uint32_t)((R(2)+0x11ull));
    XST((R(3)+0x2d0ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3fa6; }
    goto L_15b3f9e;
L_15b3f9e:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3fa9;
L_15b3fa6:
    x0_ = x5_;
    goto L_15b3fa9;
L_15b3fa9:
    R(0) = (uint32_t)((R(2)+0x12ull));
    XST((R(3)+0x2d4ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3fc9; }
    goto L_15b3fc1;
L_15b3fc1:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3fcc;
L_15b3fc9:
    x0_ = x5_;
    goto L_15b3fcc;
L_15b3fcc:
    R(0) = (uint32_t)((R(2)+0x13ull));
    XST((R(3)+0x2d8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b3fec; }
    goto L_15b3fe4;
L_15b3fe4:
    x0_ = XLD((R(9)+R(0)*4), 4);
    goto L_15b3fef;
L_15b3fec:
    x0_ = x5_;
    goto L_15b3fef;
L_15b3fef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x14ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(3)+0x2dcull), x0_, 4);
    { uint64_t a_ = R(3), b_ = 0x3f0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(8) = (uint32_t)(0x3ull);
    goto L_15b4010;
L_15b4010:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4025; }
    goto L_15b401d;
L_15b401d:
    x4_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b4028;
L_15b4025:
    x4_ = x5_;
    goto L_15b4028;
L_15b4028:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b403f; }
    goto L_15b4037;
L_15b4037:
    x3_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b4042;
L_15b403f:
    x3_ = x5_;
    goto L_15b4042;
L_15b4042:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4059; }
    goto L_15b4051;
L_15b4051:
    x0_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b405c;
L_15b4059:
    x0_ = x5_;
    goto L_15b405c;
L_15b405c:
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)+0xffffffffffffffe0ull), x3_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4089; }
    goto L_15b4081;
L_15b4081:
    x4_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b408c;
L_15b4089:
    x4_ = x5_;
    goto L_15b408c;
L_15b408c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b40a3; }
    goto L_15b409b;
L_15b409b:
    x3_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b40a6;
L_15b40a3:
    x3_ = x5_;
    goto L_15b40a6;
L_15b40a6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b40bd; }
    goto L_15b40b5;
L_15b40b5:
    x0_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b40c0;
L_15b40bd:
    x0_ = x5_;
    goto L_15b40c0;
L_15b40c0:
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)+0xfffffffffffffff0ull), x3_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b40ed; }
    goto L_15b40e5;
L_15b40e5:
    x4_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b40f0;
L_15b40ed:
    x4_ = x5_;
    goto L_15b40f0;
L_15b40f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4107; }
    goto L_15b40ff;
L_15b40ff:
    x3_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b410a;
L_15b4107:
    x3_ = x5_;
    goto L_15b410a;
L_15b410a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4121; }
    goto L_15b4119;
L_15b4119:
    x0_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b4124;
L_15b4121:
    x0_ = x5_;
    goto L_15b4124;
L_15b4124:
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)), x3_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4150; }
    goto L_15b4148;
L_15b4148:
    x4_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b4153;
L_15b4150:
    x4_ = x5_;
    goto L_15b4153;
L_15b4153:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b416a; }
    goto L_15b4162;
L_15b4162:
    x3_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b416d;
L_15b416a:
    x3_ = x5_;
    goto L_15b416d;
L_15b416d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4184; }
    goto L_15b417c;
L_15b417c:
    x0_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b4187;
L_15b4184:
    x0_ = x5_;
    goto L_15b4187;
L_15b4187:
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)+0x10ull), x3_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b41b4; }
    goto L_15b41ac;
L_15b41ac:
    x4_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b41b7;
L_15b41b4:
    x4_ = x5_;
    goto L_15b41b7;
L_15b41b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b41ce; }
    goto L_15b41c6;
L_15b41c6:
    x3_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b41d1;
L_15b41ce:
    x3_ = x5_;
    goto L_15b41d1;
L_15b41d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b41e8; }
    goto L_15b41e0;
L_15b41e0:
    x0_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b41eb;
L_15b41e8:
    x0_ = x5_;
    goto L_15b41eb;
L_15b41eb:
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)+0x20ull), x3_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4218; }
    goto L_15b4210;
L_15b4210:
    x4_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b421b;
L_15b4218:
    x4_ = x5_;
    goto L_15b421b;
L_15b421b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4232; }
    goto L_15b422a;
L_15b422a:
    x3_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b4235;
L_15b4232:
    x3_ = x5_;
    goto L_15b4235;
L_15b4235:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b424c; }
    goto L_15b4244;
L_15b4244:
    x0_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b424f;
L_15b424c:
    x0_ = x5_;
    goto L_15b424f;
L_15b424f:
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)+0x30ull), x3_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b427c; }
    goto L_15b4274;
L_15b4274:
    x4_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b427f;
L_15b427c:
    x4_ = x5_;
    goto L_15b427f;
L_15b427f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4296; }
    goto L_15b428e;
L_15b428e:
    x3_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b4299;
L_15b4296:
    x3_ = x5_;
    goto L_15b4299;
L_15b4299:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b42b0; }
    goto L_15b42a8;
L_15b42a8:
    x0_ = XLD((R(9)+R(1)*4), 4);
    goto L_15b42b3;
L_15b42b0:
    x0_ = x5_;
    goto L_15b42b3;
L_15b42b3:
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)+0x40ull), x3_, 16);
    { uint64_t a_ = R(3), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x15b42d3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_15b4010; }
    goto L_15b42d9;
L_15b42d9:
    R(3) = LDS64((R(4)+0x60ull));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)+0x10ull), 16);
    x10_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_15b4300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_15b4300:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x62cull)));
    R(3) = R(8);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(9) = R(2);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(10) = R(1);
    XSTS((R(4)+0x20ull), x8_, 16);
    x_XORPS(&x5_, x5_);
    XSTS((R(4)+0x10ull), x9_, 16);
    XSTS((R(4)), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4344; }
    goto L_15b433d;
L_15b433d:
    x4_ = XLD((R(2)+R(0)*8), 4);
    goto L_15b4347;
L_15b4344:
    x_XORPS(&x4_, x4_);
    goto L_15b4347;
L_15b4347:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x630ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b435a; }
    goto L_15b4353;
L_15b4353:
    x3_ = XLD((R(2)+R(0)*8), 4);
    goto L_15b435d;
L_15b435a:
    x_XORPS(&x3_, x3_);
    goto L_15b435d;
L_15b435d:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x634ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4370; }
    goto L_15b4369;
L_15b4369:
    x0_ = XLD((R(2)+R(0)*8), 4);
    goto L_15b4373;
L_15b4370:
    x_XORPS(&x0_, x0_);
    goto L_15b4373;
L_15b4373:
    x2_ = x0_;
    x0_ = x3_;
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(8)), x3_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x638ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4399; }
    goto L_15b4392;
L_15b4392:
    x4_ = XLD((R(2)+R(0)*8), 4);
    goto L_15b439c;
L_15b4399:
    x_XORPS(&x4_, x4_);
    goto L_15b439c;
L_15b439c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x63cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b43af; }
    goto L_15b43a8;
L_15b43a8:
    x3_ = XLD((R(2)+R(0)*8), 4);
    goto L_15b43b2;
L_15b43af:
    x_XORPS(&x3_, x3_);
    goto L_15b43b2;
L_15b43b2:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x640ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b43c5; }
    goto L_15b43be;
L_15b43be:
    x0_ = XLD((R(2)+R(0)*8), 4);
    goto L_15b43c8;
L_15b43c5:
    x_XORPS(&x0_, x0_);
    goto L_15b43c8;
L_15b43c8:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x644ull)));
    x6_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b43e3; }
    goto L_15b43dc;
L_15b43dc:
    x1_ = XLD((R(2)+R(0)*8), 4);
    goto L_15b43e6;
L_15b43e3:
    x1_ = x6_;
    goto L_15b43e6;
L_15b43e6:
    x7_ = XLDS(0x1f6f820ull, 16);
    R(2) = (uint32_t)(0xeull);
    x8_ = XLDS(0x1f6ff80ull, 16);
    x9_ = XLDS(0x1f6fb80ull, 16);
    x10_ = XLDS(0x1f6f6c0ull, 16);
    x_UNPCKLPS(&x0_, x1_);
    R(11) = (uint32_t)((R(2)+0xfffffffffffffff6ull));
    x_UNPCKLPS(&x4_, x3_);
    x4_.q[1] = x0_.q[0];
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x9_;
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, x7_);
    x_MINPS(&x3_, x8_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, x10_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x1_, x4_);
    XST((R(8)+0x10ull), x1_, 16);
    XST((R(8)+0x20ull), x0_, 16);
    { uint64_t a_ = R(8), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15b4470;
L_15b4470:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4487; }
    goto L_15b447f;
L_15b447f:
    x4_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b448a;
L_15b4487:
    x4_ = x5_;
    goto L_15b448a;
L_15b448a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b44a1; }
    goto L_15b4499;
L_15b4499:
    x3_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b44a4;
L_15b44a1:
    x3_ = x5_;
    goto L_15b44a4;
L_15b44a4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b44bb; }
    goto L_15b44b3;
L_15b44b3:
    x0_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b44be;
L_15b44bb:
    x0_ = x5_;
    goto L_15b44be;
L_15b44be:
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(8)+0xfffffffffffffff0ull), x3_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b44ec; }
    goto L_15b44e4;
L_15b44e4:
    x4_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b44ef;
L_15b44ec:
    x4_ = x5_;
    goto L_15b44ef;
L_15b44ef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4506; }
    goto L_15b44fe;
L_15b44fe:
    x3_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4509;
L_15b4506:
    x3_ = x5_;
    goto L_15b4509;
L_15b4509:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4520; }
    goto L_15b4518;
L_15b4518:
    x2_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4523;
L_15b4520:
    x2_ = x5_;
    goto L_15b4523;
L_15b4523:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b453a; }
    goto L_15b4532;
L_15b4532:
    x0_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b453d;
L_15b453a:
    x0_ = x6_;
    goto L_15b453d;
L_15b453d:
    x_UNPCKLPS(&x2_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x4_, x3_);
    x4_.q[1] = x2_.q[0];
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x9_;
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, x7_);
    x_MINPS(&x3_, x8_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, x10_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x1_, x4_);
    XST((R(8)), x1_, 16);
    { uint64_t a_ = R(8), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x15b458eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_15b4470; }
    goto L_15b4594;
L_15b4594:
    R(11) = (uint32_t)((R(2)+0x2ull));
    R(7) = (uint32_t)(0x5ull);
    R(8) = (R(3)+0x2f8ull);
    goto L_15b45b0;
L_15b45b0:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b45c5; }
    goto L_15b45bd;
L_15b45bd:
    x0_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b45c8;
L_15b45c5:
    x0_ = x5_;
    goto L_15b45c8;
L_15b45c8:
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    XST((R(8)+0xfffffffffffffff8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b45e7; }
    goto L_15b45df;
L_15b45df:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b45ea;
L_15b45e7:
    x0_ = x5_;
    goto L_15b45ea;
L_15b45ea:
    XST((R(8)+0xfffffffffffffffcull), x0_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(11)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4605; }
    goto L_15b45fd;
L_15b45fd:
    x0_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4608;
L_15b4605:
    x0_ = x5_;
    goto L_15b4608;
L_15b4608:
    R(0) = (uint32_t)((R(11)+0x1ull));
    XST((R(8)), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4626; }
    goto L_15b461e;
L_15b461e:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4629;
L_15b4626:
    x0_ = x5_;
    goto L_15b4629;
L_15b4629:
    R(0) = (uint32_t)((R(11)+0x2ull));
    XST((R(8)+0x4ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4648; }
    goto L_15b4640;
L_15b4640:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b464b;
L_15b4648:
    x0_ = x5_;
    goto L_15b464b;
L_15b464b:
    R(0) = (uint32_t)((R(11)+0x3ull));
    XST((R(8)+0x8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b466a; }
    goto L_15b4662;
L_15b4662:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b466d;
L_15b466a:
    x0_ = x5_;
    goto L_15b466d;
L_15b466d:
    R(0) = (uint32_t)((R(11)+0x4ull));
    XST((R(8)+0xcull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b468c; }
    goto L_15b4684;
L_15b4684:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b468f;
L_15b468c:
    x0_ = x5_;
    goto L_15b468f;
L_15b468f:
    R(0) = (uint32_t)((R(11)+0x5ull));
    XST((R(8)+0x10ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b46ae; }
    goto L_15b46a6;
L_15b46a6:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b46b1;
L_15b46ae:
    x0_ = x5_;
    goto L_15b46b1;
L_15b46b1:
    R(0) = (uint32_t)((R(11)+0x6ull));
    XST((R(8)+0x14ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b46d0; }
    goto L_15b46c8;
L_15b46c8:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b46d3;
L_15b46d0:
    x0_ = x5_;
    goto L_15b46d3;
L_15b46d3:
    R(0) = (uint32_t)((R(11)+0x7ull));
    XST((R(8)+0x18ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b46f2; }
    goto L_15b46ea;
L_15b46ea:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b46f5;
L_15b46f2:
    x0_ = x5_;
    goto L_15b46f5;
L_15b46f5:
    R(0) = (uint32_t)((R(11)+0x8ull));
    XST((R(8)+0x1cull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4714; }
    goto L_15b470c;
L_15b470c:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4717;
L_15b4714:
    x0_ = x5_;
    goto L_15b4717;
L_15b4717:
    XST((R(8)+0x20ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x2cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x15b472cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_15b45b0; }
    goto L_15b4732;
L_15b4732:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4747; }
    goto L_15b473f;
L_15b473f:
    x0_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b474a;
L_15b4747:
    x0_ = x5_;
    goto L_15b474a;
L_15b474a:
    R(0) = (uint32_t)((R(2)+0x1ull));
    XST((R(3)+0x200ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b476a; }
    goto L_15b4762;
L_15b4762:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b476d;
L_15b476a:
    x0_ = x5_;
    goto L_15b476d;
L_15b476d:
    R(0) = (uint32_t)((R(2)+0x2ull));
    XST((R(3)+0x204ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b478d; }
    goto L_15b4785;
L_15b4785:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4790;
L_15b478d:
    x0_ = x5_;
    goto L_15b4790;
L_15b4790:
    R(0) = (uint32_t)((R(2)+0x3ull));
    XST((R(3)+0x208ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b47b0; }
    goto L_15b47a8;
L_15b47a8:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b47b3;
L_15b47b0:
    x0_ = x5_;
    goto L_15b47b3;
L_15b47b3:
    R(0) = (uint32_t)((R(2)+0x4ull));
    XST((R(3)+0x20cull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b47d3; }
    goto L_15b47cb;
L_15b47cb:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b47d6;
L_15b47d3:
    x0_ = x5_;
    goto L_15b47d6;
L_15b47d6:
    R(0) = (uint32_t)((R(2)+0x5ull));
    XST((R(3)+0x210ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b47f6; }
    goto L_15b47ee;
L_15b47ee:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b47f9;
L_15b47f6:
    x0_ = x5_;
    goto L_15b47f9;
L_15b47f9:
    R(0) = (uint32_t)((R(2)+0x6ull));
    XST((R(3)+0x214ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4819; }
    goto L_15b4811;
L_15b4811:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b481c;
L_15b4819:
    x0_ = x5_;
    goto L_15b481c;
L_15b481c:
    R(0) = (uint32_t)((R(2)+0x7ull));
    XST((R(3)+0x218ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b483c; }
    goto L_15b4834;
L_15b4834:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b483f;
L_15b483c:
    x0_ = x5_;
    goto L_15b483f;
L_15b483f:
    R(0) = (uint32_t)((R(2)+0x8ull));
    XST((R(3)+0x21cull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b485f; }
    goto L_15b4857;
L_15b4857:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4862;
L_15b485f:
    x0_ = x5_;
    goto L_15b4862;
L_15b4862:
    R(0) = (uint32_t)((R(2)+0x9ull));
    XST((R(3)+0x220ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4882; }
    goto L_15b487a;
L_15b487a:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4885;
L_15b4882:
    x0_ = x5_;
    goto L_15b4885;
L_15b4885:
    R(0) = (uint32_t)((R(2)+0xaull));
    XST((R(3)+0x224ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b48a5; }
    goto L_15b489d;
L_15b489d:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b48a8;
L_15b48a5:
    x0_ = x5_;
    goto L_15b48a8;
L_15b48a8:
    R(0) = (uint32_t)((R(2)+0xbull));
    XST((R(3)+0x228ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b48c8; }
    goto L_15b48c0;
L_15b48c0:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b48cb;
L_15b48c8:
    x0_ = x5_;
    goto L_15b48cb;
L_15b48cb:
    R(0) = (uint32_t)((R(2)+0xcull));
    XST((R(3)+0x22cull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b48eb; }
    goto L_15b48e3;
L_15b48e3:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b48ee;
L_15b48eb:
    x0_ = x5_;
    goto L_15b48ee;
L_15b48ee:
    R(0) = (uint32_t)((R(2)+0xdull));
    XST((R(3)+0x230ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b490e; }
    goto L_15b4906;
L_15b4906:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4911;
L_15b490e:
    x0_ = x5_;
    goto L_15b4911;
L_15b4911:
    R(0) = (uint32_t)((R(2)+0xeull));
    XST((R(3)+0x234ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4931; }
    goto L_15b4929;
L_15b4929:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4934;
L_15b4931:
    x0_ = x5_;
    goto L_15b4934;
L_15b4934:
    R(0) = (uint32_t)((R(2)+0xfull));
    XST((R(3)+0x238ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4954; }
    goto L_15b494c;
L_15b494c:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4957;
L_15b4954:
    x0_ = x5_;
    goto L_15b4957;
L_15b4957:
    R(0) = (uint32_t)((R(2)+0x10ull));
    XST((R(3)+0x23cull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4977; }
    goto L_15b496f;
L_15b496f:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b497a;
L_15b4977:
    x0_ = x5_;
    goto L_15b497a;
L_15b497a:
    R(0) = (uint32_t)((R(2)+0x11ull));
    XST((R(3)+0x240ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b499a; }
    goto L_15b4992;
L_15b4992:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b499d;
L_15b499a:
    x0_ = x5_;
    goto L_15b499d;
L_15b499d:
    R(0) = (uint32_t)((R(2)+0x12ull));
    XST((R(3)+0x244ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b49bd; }
    goto L_15b49b5;
L_15b49b5:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b49c0;
L_15b49bd:
    x0_ = x5_;
    goto L_15b49c0;
L_15b49c0:
    R(0) = (uint32_t)((R(2)+0x13ull));
    XST((R(3)+0x248ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b49e0; }
    goto L_15b49d8;
L_15b49d8:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b49e3;
L_15b49e0:
    x0_ = x5_;
    goto L_15b49e3;
L_15b49e3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x14ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(3)+0x24cull), x0_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4a03; }
    goto L_15b49fb;
L_15b49fb:
    x0_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4a06;
L_15b4a03:
    x0_ = x5_;
    goto L_15b4a06;
L_15b4a06:
    R(0) = (uint32_t)((R(2)+0x1ull));
    XST((R(3)+0x290ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4a26; }
    goto L_15b4a1e;
L_15b4a1e:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4a29;
L_15b4a26:
    x0_ = x5_;
    goto L_15b4a29;
L_15b4a29:
    R(0) = (uint32_t)((R(2)+0x2ull));
    XST((R(3)+0x294ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4a49; }
    goto L_15b4a41;
L_15b4a41:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4a4c;
L_15b4a49:
    x0_ = x5_;
    goto L_15b4a4c;
L_15b4a4c:
    R(0) = (uint32_t)((R(2)+0x3ull));
    XST((R(3)+0x298ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4a6c; }
    goto L_15b4a64;
L_15b4a64:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4a6f;
L_15b4a6c:
    x0_ = x5_;
    goto L_15b4a6f;
L_15b4a6f:
    R(0) = (uint32_t)((R(2)+0x4ull));
    XST((R(3)+0x29cull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4a8f; }
    goto L_15b4a87;
L_15b4a87:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4a92;
L_15b4a8f:
    x0_ = x5_;
    goto L_15b4a92;
L_15b4a92:
    R(0) = (uint32_t)((R(2)+0x5ull));
    XST((R(3)+0x2a0ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4ab2; }
    goto L_15b4aaa;
L_15b4aaa:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4ab5;
L_15b4ab2:
    x0_ = x5_;
    goto L_15b4ab5;
L_15b4ab5:
    R(0) = (uint32_t)((R(2)+0x6ull));
    XST((R(3)+0x2a4ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4ad5; }
    goto L_15b4acd;
L_15b4acd:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4ad8;
L_15b4ad5:
    x0_ = x5_;
    goto L_15b4ad8;
L_15b4ad8:
    R(0) = (uint32_t)((R(2)+0x7ull));
    XST((R(3)+0x2a8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4af8; }
    goto L_15b4af0;
L_15b4af0:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4afb;
L_15b4af8:
    x0_ = x5_;
    goto L_15b4afb;
L_15b4afb:
    R(0) = (uint32_t)((R(2)+0x8ull));
    XST((R(3)+0x2acull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4b1b; }
    goto L_15b4b13;
L_15b4b13:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4b1e;
L_15b4b1b:
    x0_ = x5_;
    goto L_15b4b1e;
L_15b4b1e:
    R(0) = (uint32_t)((R(2)+0x9ull));
    XST((R(3)+0x2b0ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4b3e; }
    goto L_15b4b36;
L_15b4b36:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4b41;
L_15b4b3e:
    x0_ = x5_;
    goto L_15b4b41;
L_15b4b41:
    R(0) = (uint32_t)((R(2)+0xaull));
    XST((R(3)+0x2b4ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4b61; }
    goto L_15b4b59;
L_15b4b59:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4b64;
L_15b4b61:
    x0_ = x5_;
    goto L_15b4b64;
L_15b4b64:
    R(0) = (uint32_t)((R(2)+0xbull));
    XST((R(3)+0x2b8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4b84; }
    goto L_15b4b7c;
L_15b4b7c:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4b87;
L_15b4b84:
    x0_ = x5_;
    goto L_15b4b87;
L_15b4b87:
    R(0) = (uint32_t)((R(2)+0xcull));
    XST((R(3)+0x2bcull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4ba7; }
    goto L_15b4b9f;
L_15b4b9f:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4baa;
L_15b4ba7:
    x0_ = x5_;
    goto L_15b4baa;
L_15b4baa:
    R(0) = (uint32_t)((R(2)+0xdull));
    XST((R(3)+0x2c0ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4bca; }
    goto L_15b4bc2;
L_15b4bc2:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4bcd;
L_15b4bca:
    x0_ = x5_;
    goto L_15b4bcd;
L_15b4bcd:
    R(0) = (uint32_t)((R(2)+0xeull));
    XST((R(3)+0x2c4ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4bed; }
    goto L_15b4be5;
L_15b4be5:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4bf0;
L_15b4bed:
    x0_ = x5_;
    goto L_15b4bf0;
L_15b4bf0:
    R(0) = (uint32_t)((R(2)+0xfull));
    XST((R(3)+0x2c8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4c10; }
    goto L_15b4c08;
L_15b4c08:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4c13;
L_15b4c10:
    x0_ = x5_;
    goto L_15b4c13;
L_15b4c13:
    R(0) = (uint32_t)((R(2)+0x10ull));
    XST((R(3)+0x2ccull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4c33; }
    goto L_15b4c2b;
L_15b4c2b:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4c36;
L_15b4c33:
    x0_ = x5_;
    goto L_15b4c36;
L_15b4c36:
    R(0) = (uint32_t)((R(2)+0x11ull));
    XST((R(3)+0x2d0ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4c56; }
    goto L_15b4c4e;
L_15b4c4e:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4c59;
L_15b4c56:
    x0_ = x5_;
    goto L_15b4c59;
L_15b4c59:
    R(0) = (uint32_t)((R(2)+0x12ull));
    XST((R(3)+0x2d4ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4c79; }
    goto L_15b4c71;
L_15b4c71:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4c7c;
L_15b4c79:
    x0_ = x5_;
    goto L_15b4c7c;
L_15b4c7c:
    R(0) = (uint32_t)((R(2)+0x13ull));
    XST((R(3)+0x2d8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4c9c; }
    goto L_15b4c94;
L_15b4c94:
    x0_ = XLD((R(9)+R(0)*8), 4);
    goto L_15b4c9f;
L_15b4c9c:
    x0_ = x5_;
    goto L_15b4c9f;
L_15b4c9f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x14ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(3)+0x2dcull), x0_, 4);
    { uint64_t a_ = R(3), b_ = 0x3f0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(8) = (uint32_t)(0x3ull);
    goto L_15b4cc0;
L_15b4cc0:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4cd5; }
    goto L_15b4ccd;
L_15b4ccd:
    x4_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4cd8;
L_15b4cd5:
    x4_ = x5_;
    goto L_15b4cd8;
L_15b4cd8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4cef; }
    goto L_15b4ce7;
L_15b4ce7:
    x3_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4cf2;
L_15b4cef:
    x3_ = x5_;
    goto L_15b4cf2;
L_15b4cf2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4d09; }
    goto L_15b4d01;
L_15b4d01:
    x0_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4d0c;
L_15b4d09:
    x0_ = x5_;
    goto L_15b4d0c;
L_15b4d0c:
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)+0xffffffffffffffe0ull), x3_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4d39; }
    goto L_15b4d31;
L_15b4d31:
    x4_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4d3c;
L_15b4d39:
    x4_ = x5_;
    goto L_15b4d3c;
L_15b4d3c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4d53; }
    goto L_15b4d4b;
L_15b4d4b:
    x3_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4d56;
L_15b4d53:
    x3_ = x5_;
    goto L_15b4d56;
L_15b4d56:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4d6d; }
    goto L_15b4d65;
L_15b4d65:
    x0_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4d70;
L_15b4d6d:
    x0_ = x5_;
    goto L_15b4d70;
L_15b4d70:
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)+0xfffffffffffffff0ull), x3_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4d9d; }
    goto L_15b4d95;
L_15b4d95:
    x4_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4da0;
L_15b4d9d:
    x4_ = x5_;
    goto L_15b4da0;
L_15b4da0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4db7; }
    goto L_15b4daf;
L_15b4daf:
    x3_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4dba;
L_15b4db7:
    x3_ = x5_;
    goto L_15b4dba;
L_15b4dba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4dd1; }
    goto L_15b4dc9;
L_15b4dc9:
    x0_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4dd4;
L_15b4dd1:
    x0_ = x5_;
    goto L_15b4dd4;
L_15b4dd4:
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)), x3_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4e00; }
    goto L_15b4df8;
L_15b4df8:
    x4_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4e03;
L_15b4e00:
    x4_ = x5_;
    goto L_15b4e03;
L_15b4e03:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4e1a; }
    goto L_15b4e12;
L_15b4e12:
    x3_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4e1d;
L_15b4e1a:
    x3_ = x5_;
    goto L_15b4e1d;
L_15b4e1d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4e34; }
    goto L_15b4e2c;
L_15b4e2c:
    x0_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4e37;
L_15b4e34:
    x0_ = x5_;
    goto L_15b4e37;
L_15b4e37:
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)+0x10ull), x3_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4e64; }
    goto L_15b4e5c;
L_15b4e5c:
    x4_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4e67;
L_15b4e64:
    x4_ = x5_;
    goto L_15b4e67;
L_15b4e67:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4e7e; }
    goto L_15b4e76;
L_15b4e76:
    x3_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4e81;
L_15b4e7e:
    x3_ = x5_;
    goto L_15b4e81;
L_15b4e81:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4e98; }
    goto L_15b4e90;
L_15b4e90:
    x0_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4e9b;
L_15b4e98:
    x0_ = x5_;
    goto L_15b4e9b;
L_15b4e9b:
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)+0x20ull), x3_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4ec8; }
    goto L_15b4ec0;
L_15b4ec0:
    x4_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4ecb;
L_15b4ec8:
    x4_ = x5_;
    goto L_15b4ecb;
L_15b4ecb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4ee2; }
    goto L_15b4eda;
L_15b4eda:
    x3_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4ee5;
L_15b4ee2:
    x3_ = x5_;
    goto L_15b4ee5;
L_15b4ee5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4efc; }
    goto L_15b4ef4;
L_15b4ef4:
    x0_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4eff;
L_15b4efc:
    x0_ = x5_;
    goto L_15b4eff;
L_15b4eff:
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)+0x30ull), x3_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4f2c; }
    goto L_15b4f24;
L_15b4f24:
    x4_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4f2f;
L_15b4f2c:
    x4_ = x5_;
    goto L_15b4f2f;
L_15b4f2f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4f46; }
    goto L_15b4f3e;
L_15b4f3e:
    x3_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4f49;
L_15b4f46:
    x3_ = x5_;
    goto L_15b4f49;
L_15b4f49:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b4f60; }
    goto L_15b4f58;
L_15b4f58:
    x0_ = XLD((R(9)+R(1)*8), 4);
    goto L_15b4f63;
L_15b4f60:
    x0_ = x5_;
    goto L_15b4f63;
L_15b4f63:
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)+0x40ull), x3_, 16);
    { uint64_t a_ = R(3), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x15b4f83ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_15b4cc0; }
    goto L_15b4f89;
L_15b4f89:
    R(3) = LDS64((R(4)+0x60ull));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)+0x10ull), 16);
    x10_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_15b4fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_15b4fb0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(15) = R(9);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = R(8);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(13) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15b507b; }
    goto L_15b4feb;
L_15b4feb:
    goto L_15b4ff0;
L_15b4ff0:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15b50d7; }
    goto L_15b4ff9;
L_15b4ff9:
    R(9) = R(15);
    R(1) = (R(4)+0x20ull);
    R(8) = R(13);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x15b500cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_15b5300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(5) = LDS64((R(4)+0x20ull));
    R(1) = R(3);
    R(6) = LDS64((R(4)+0x28ull));
    R(0) = R(5);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(9) = R(15);
    R(1) = R(13);
    R(8) = R(3);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15b5052; }
    goto L_15b5042;
L_15b5042:
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15b504dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_15b4fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(6);
    goto L_15b5065;
L_15b5052:
    R(2) = R(13);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15b505dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_15b4fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(13) = R(5);
    STS64((R(4)+0x78ull), R(5));
    goto L_15b5065;
L_15b5065:
    R(0) = R(13);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5075ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b4ff0; }
    goto L_15b507b;
L_15b507b:
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b52e1; }
    goto L_15b5084;
L_15b5084:
    R(14) = (R(7)+0x8ull);
    { uint64_t a_ = R(14), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b52e1; }
    goto L_15b5091;
L_15b5091:
    R(12) = (R(14)+0xfffffffffffffff8ull);
    goto L_15b50a0;
L_15b50a0:
    R(3) = LD64((R(14)));
    R(5) = R(14);
    R(2) = LD64((R(7)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0x15b50afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5295; }
    goto L_15b50b7;
L_15b50b7:
    R(8) = R(14);
    R(1) = R(14);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(7);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15b50cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(7)), R(3));
    goto L_15b52d0;
L_15b50d7:
    R(0) = R(13);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(14) = R(0);
    STS64((R(4)+0x70ull), R(0));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15b51b0; }
    goto L_15b50f5;
L_15b50f5:
    R(1) = (R(0)+0xffffffffffffffffull);
    R(13) = R(0);
    R(12) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(12) = r_;
    } }
    goto L_15b5102;
L_15b5102:
    R(3) = LD64((R(7)+R(14)*8+0xfffffffffffffff8ull));
    { uint64_t a_ = R(14), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(14) = r_;
    }
    R(5) = R(14);
    R(6) = R(14);
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15b514f; }
    goto L_15b5115;
L_15b5115:
    goto L_15b5120;
L_15b5120:
    R(6) = (R(6)*2+0x2ull);
    R(2) = LD64((R(7)+R(6)*8+0xfffffffffffffff8ull));
    R(1) = LD64((R(7)+R(6)*8));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0x15b5134ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b513b; }
    goto L_15b5138;
L_15b5138:
    { uint64_t a_ = R(6), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(6) = r_;
    }
    goto L_15b513b;
L_15b513b:
    R(0) = LD64((R(7)+R(6)*8));
    ST64((R(7)+R(5)*8), R(0));
    R(5) = R(6);
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5149ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5120; }
    goto L_15b514b;
L_15b514b:
    R(1) = (R(13)+0xffffffffffffffffull);
    goto L_15b514f;
L_15b514f:
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b5166; }
    goto L_15b5154;
L_15b5154:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b5166; }
    goto L_15b515a;
L_15b515a:
    R(0) = LD64((R(7)+R(13)*8+0xfffffffffffffff8ull));
    ST64((R(7)+R(5)*8), R(0));
    R(5) = R(1);
    goto L_15b5166;
L_15b5166:
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15b5195; }
    goto L_15b516b;
L_15b516b:
    goto L_15b5170;
L_15b5170:
    R(6) = (R(5)+0xffffffffffffffffull);
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(1) = LD64((R(7)+R(6)*8));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0x15b5181ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5195; }
    goto L_15b5185;
L_15b5185:
    R(0) = LD64((R(7)+R(6)*8));
    ST64((R(7)+R(5)*8), R(0));
    R(5) = R(6);
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5193ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5170; }
    goto L_15b5195;
L_15b5195:
    ST64((R(7)+R(5)*8), R(3));
    R(1) = (R(13)+0xffffffffffffffffull);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b51a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5102; }
    goto L_15b51a6;
L_15b51a6:
    R(13) = LDS64((R(4)+0x78ull));
    R(0) = LDS64((R(4)+0x70ull));
    goto L_15b51b0;
L_15b51b0:
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15b52e1; }
    goto L_15b51ba;
L_15b51ba:
    R(0) = (uint32_t)(0x8ull);
    R(12) = (R(13)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x78ull), R(0));
    goto L_15b51d0;
L_15b51d0:
    R(0) = LD64((R(7)));
    R(13) = R(12);
    R(3) = LD64((R(12)));
    { uint64_t a_ = R(13), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(13) = r_;
    } }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(12)), R(0));
    R(1) = (R(13)+0xffffffffffffffffull);
    R(14) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15b522f; }
    goto L_15b51f8;
L_15b51f8:
    goto L_15b5200;
L_15b5200:
    R(6) = (R(6)*2+0x2ull);
    R(2) = LD64((R(7)+R(6)*8+0xfffffffffffffff8ull));
    R(1) = LD64((R(7)+R(6)*8));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0x15b5214ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b521b; }
    goto L_15b5218;
L_15b5218:
    { uint64_t a_ = R(6), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(6) = r_;
    }
    goto L_15b521b;
L_15b521b:
    R(0) = LD64((R(7)+R(6)*8));
    ST64((R(7)+R(5)*8), R(0));
    R(5) = R(6);
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5229ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5200; }
    goto L_15b522b;
L_15b522b:
    R(1) = (R(13)+0xffffffffffffffffull);
    goto L_15b522f;
L_15b522f:
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b5246; }
    goto L_15b5234;
L_15b5234:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b5246; }
    goto L_15b523a;
L_15b523a:
    R(0) = LD64((R(7)+R(13)*8+0xfffffffffffffff8ull));
    ST64((R(7)+R(5)*8), R(0));
    R(5) = R(1);
    goto L_15b5246;
L_15b5246:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15b5275; }
    goto L_15b524b;
L_15b524b:
    goto L_15b5250;
L_15b5250:
    R(6) = (R(5)+0xffffffffffffffffull);
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(1) = LD64((R(7)+R(6)*8));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0x15b5261ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5275; }
    goto L_15b5265;
L_15b5265:
    R(0) = LD64((R(7)+R(6)*8));
    ST64((R(7)+R(5)*8), R(0));
    R(5) = R(6);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5273ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5250; }
    goto L_15b5275;
L_15b5275:
    R(0) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(7)+R(5)*8), R(3));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b528dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b51d0; }
    goto L_15b5293;
L_15b5293:
    goto L_15b52e1;
L_15b5295:
    R(2) = LD64((R(12)));
    R(1) = R(3);
    R(6) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0x15b52a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b52cc; }
    goto L_15b52a6;
L_15b52a6:
    goto L_15b52b0;
L_15b52b0:
    R(0) = LD64((R(6)));
    R(1) = R(3);
    ST64((R(5)), R(0));
    R(5) = R(6);
    R(2) = LD64((R(6)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0x15b52c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b52caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b52b0; }
    goto L_15b52cc;
L_15b52cc:
    ST64((R(5)), R(3));
    goto L_15b52d0;
L_15b52d0:
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b52dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b50a0; }
    goto L_15b52e1;
L_15b52e1:
    R(3) = LDS64((R(4)+0x80ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_15b5300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_15b5300:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(8);
    R(5) = R(9);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(13) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(12) = R(2);
    R(1) = R(2);
    R(3) = (R(2)+R(0)*8);
    R(0) = (R(8)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15b53a8; }
    goto L_15b5344;
L_15b5344:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(7) = (R(0)*8);
    R(0) = (R(7)+R(2));
    R(8) = (R(6)+R(2));
    STS64((R(4)+0x68ull), R(0));
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x15b536full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_15b5540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(3);
    R(8) = (R(7)+R(3));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = R(5);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b5384ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_15b5540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(15) = (R(13)+0xfffffffffffffff8ull);
    R(9) = R(5);
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (R(13)+0xfffffffffffffff8ull);
    R(2) = R(15);
    R(8) = (R(13)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15b53a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_15b5540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LDS64((R(4)+0x68ull));
    goto L_15b53ac;
L_15b53a8:
    R(15) = (R(8)+0xfffffffffffffff8ull);
    goto L_15b53ac;
L_15b53ac:
    R(9) = R(5);
    R(8) = R(15);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b53baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_15b5540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = (R(3)+0x8ull);
    { uint64_t a_ = R(12), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15b53e8; }
    goto L_15b53c3;
L_15b53c3:
    R(1) = LD64((R(3)+0xfffffffffffffff8ull));
    R(7) = (R(3)+0xfffffffffffffff8ull);
    R(2) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0x15b53d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b53e8; }
    goto L_15b53d4;
L_15b53d4:
    R(2) = LD64((R(7)));
    R(1) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0x15b53dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b53e8; }
    goto L_15b53e0;
L_15b53e0:
    R(3) = R(7);
    { uint64_t a_ = R(12), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b53e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b53c3; }
    goto L_15b53e8;
L_15b53e8:
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15b5411; }
    goto L_15b53ed;
L_15b53ed:
    goto L_15b53f0;
L_15b53f0:
    R(2) = LD64((R(3)));
    R(1) = LD64((R(6)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0x15b53f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b5411; }
    goto L_15b53fc;
L_15b53fc:
    R(2) = LD64((R(6)));
    R(1) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0x15b5404ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b5411; }
    goto L_15b5408;
L_15b5408:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b540full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b53f0; }
    goto L_15b5411;
L_15b5411:
    R(7) = R(6);
    R(15) = R(3);
    goto L_15b5417;
L_15b5417:
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15b5456; }
    goto L_15b541c;
L_15b541c:
    goto L_15b5420;
L_15b5420:
    R(2) = LD64((R(7)));
    R(1) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0x15b5428ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b544d; }
    goto L_15b542c;
L_15b542c:
    R(2) = LD64((R(3)));
    R(1) = LD64((R(7)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0x15b5434ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b5456; }
    goto L_15b5438;
L_15b5438:
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5449; }
    goto L_15b543d;
L_15b543d:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(6)));
    ST64((R(6)), R(1));
    ST64((R(7)), R(0));
    goto L_15b5449;
L_15b5449:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_15b544d;
L_15b544d:
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5454ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5420; }
    goto L_15b5456;
L_15b5456:
    { uint64_t a_ = R(15), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b549d; }
    goto L_15b545b;
L_15b545b:
    R(14) = (R(15)+0xfffffffffffffff8ull);
    goto L_15b5460;
L_15b5460:
    R(2) = LD64((R(3)));
    R(1) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0x15b5468ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b548d; }
    goto L_15b546c;
L_15b546c:
    R(2) = LD64((R(14)));
    R(1) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0x15b5474ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b549a; }
    goto L_15b5478;
L_15b5478:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b548d; }
    goto L_15b5481;
L_15b5481:
    R(1) = LD64((R(14)));
    R(0) = LD64((R(3)));
    ST64((R(3)), R(1));
    ST64((R(14)), R(0));
    goto L_15b548d;
L_15b548d:
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5498ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5460; }
    goto L_15b549a;
L_15b549a:
    { uint64_t a_ = R(15), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_15b549d;
L_15b549d:
    if (CC_NE(&F)) { goto L_15b54d2; }
    goto L_15b549f;
L_15b549f:
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b551b; }
    goto L_15b54a4;
L_15b54a4:
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b54b5; }
    goto L_15b54a9;
L_15b54a9:
    R(1) = LD64((R(6)));
    R(0) = LD64((R(3)));
    ST64((R(3)), R(1));
    ST64((R(6)), R(0));
    goto L_15b54b5;
L_15b54b5:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = LD64((R(3)));
    ST64((R(3)), R(1));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(7)), R(0));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b54cdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5417;
L_15b54d2:
    { uint64_t a_ = R(15), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b5506; }
    goto L_15b54db;
L_15b54db:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b54f0; }
    goto L_15b54e4;
L_15b54e4:
    R(1) = LD64((R(3)));
    R(0) = LD64((R(15)));
    ST64((R(15)), R(1));
    ST64((R(3)), R(0));
    goto L_15b54f0;
L_15b54f0:
    R(1) = LD64((R(6)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = LD64((R(3)));
    ST64((R(3)), R(1));
    ST64((R(6)), R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5501ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5417;
L_15b5506:
    R(0) = LD64((R(7)));
    R(1) = LD64((R(15)));
    ST64((R(7)), R(1));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(15)), R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5516ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5417;
L_15b551b:
    R(0) = LDS64((R(4)+0x60ull));
    ST64((R(0)), R(3));
    R(3) = LDS64((R(4)+0x70ull));
    ST64((R(0)+0x8ull), R(6));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_15b5540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_15b5540:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(7) = R(1);
    R(2) = LD64((R(1)));
    R(5) = R(9);
    R(6) = R(8);
    R(1) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0x15b5568ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5578; }
    goto L_15b556c;
L_15b556c:
    R(10) = LD64((R(7)));
    R(0) = LD64((R(3)));
    ST64((R(3)), R(10));
    ST64((R(7)), R(0));
    goto L_15b5578;
L_15b5578:
    R(2) = LD64((R(3)));
    R(1) = LD64((R(6)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0x15b5580ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b55a5; }
    goto L_15b5584;
L_15b5584:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(6)));
    ST64((R(6)), R(0));
    ST64((R(3)), R(1));
    R(2) = LD64((R(7)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0x15b5595ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b55a5; }
    goto L_15b5599;
L_15b5599:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(3)));
    ST64((R(3)), R(1));
    ST64((R(7)), R(0));
    goto L_15b55a5;
L_15b55a5:
    R(3) = LDS64((R(4)+0x30ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; return;
}

void F_15b55c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_15b55c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LDS64((R(4)+0x88ull));
    R(14) = R(2);
    R(2) = (uint32_t)(0x30ull);
    R(1) = R(15);
    R(12) = R(9);
    R(0) = LD64((R(15)));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffd8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15b55fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(2) = (uint32_t)(0x8ull);
    R(1) = R(15);
    R(3) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = (R(3)+0x18ull);
    R(6) = (R(0)+0x8ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)), R(0));
    R(5) = (R(3)+0x20ull);
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(13) = (R(3)+0x28ull);
    ST64((R(7)), R(0));
    ST64((R(5)), R(0));
    ST64((R(13)), R(0));
    ST32((R(3)), 0x1ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = LD64((R(15)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15b563full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = R(0);
    R(2) = R(0);
    R(8) = (R(0)+0x8ull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5684; }
    goto L_15b5651;
L_15b5651:
    R(1) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b5663; }
    goto L_15b565e;
L_15b565e:
    R(1) = R(10);
    goto L_15b566b;
L_15b5663:
    R(1) = (R(4)+R(1)+0x88ull);
    goto L_15b566b;
L_15b566b:
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(10);
    }
    ST64((R(2)), R(0));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5682ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5651; }
    goto L_15b5684;
L_15b5684:
    R(0) = R(9);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_E(&F)) {
    R(0) = R(10);
    }
    ST64((R(6)), R(0));
    { uint64_t a_ = LD32((R(3))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b56c6; }
    goto L_15b569c;
L_15b569c:
    goto L_15b56a0;
L_15b56a0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(14)+R(0)*8));
    R(8) = (R(6)+R(0)*8);
    { uint64_t a_ = R(8), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(10);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST64((R(8)), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(3))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b56c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b56a0; }
    goto L_15b56c6;
L_15b56c6:
    ST32((R(3)+0x10ull), 0x1ull);
    R(2) = (uint32_t)(0x8ull);
    R(0) = LD64((R(15)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x88ull), R(6));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15b56e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = R(0);
    R(2) = R(0);
    R(8) = (R(0)+0x8ull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5733; }
    goto L_15b56f6;
L_15b56f6:
    goto L_15b5700;
L_15b5700:
    R(1) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b5712; }
    goto L_15b570d;
L_15b570d:
    R(1) = R(6);
    goto L_15b571a;
L_15b5712:
    R(1) = (R(4)+R(1)+0x88ull);
    goto L_15b571a;
L_15b571a:
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    ST64((R(2)), R(0));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5731ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5700; }
    goto L_15b5733;
L_15b5733:
    R(0) = R(9);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    ST64((R(7)), R(0));
    { uint64_t a_ = LD32((R(3)+0x10ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b5777; }
    goto L_15b574b;
L_15b574b:
    goto L_15b5750;
L_15b5750:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(12)+R(0)*8));
    R(2) = (R(7)+R(0)*8);
    { uint64_t a_ = R(2), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST64((R(2)), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5775ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5750; }
    goto L_15b5777;
L_15b5777:
    R(0) = LDS64((R(4)+0x70ull));
    R(1) = R(0);
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x78ull));
    if (CC_E(&F)) {
    R(1) = R(6);
    }
    ST64((R(5)), R(1));
    R(1) = R(0);
    R(5) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x50ull));
    if (CC_E(&F)) {
    R(1) = R(6);
    }
    R(6) = LDS64((R(4)+0x60ull));
    ST64((R(13)), R(1));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_15b57d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_15b57d0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(14) = R(2);
    R(2) = (uint32_t)(0x30ull);
    R(15) = R(1);
    R(1) = R(14);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffd8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15b5803ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(0);
    STS64((R(4)+0x50ull), R(13));
    ST32((R(0)), (uint64_t)(uint32_t)R(13));
    R(6) = (R(0)+0x8ull);
    ST64((R(6)), R(13));
    R(7) = (R(0)+0x18ull);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(13));
    R(12) = (R(0)+0x20ull);
    ST64((R(7)), R(13));
    ST64((R(12)), R(13));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(13));
    ST8((R(0)+0x2cull), (uint64_t)(uint8_t)R(13));
    R(1) = (uint32_t)(LD32((R(15))));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(15)+0x10ull)));
    ST32((R(5)), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b589f; }
    goto L_15b5846;
L_15b5846:
    R(0) = LD64((R(14)));
    R(3) = (R(3)*8);
    R(8) = (uint32_t)((R(13)+0x8ull));
    R(2) = R(3);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15b585dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = R(0);
    R(2) = R(0);
    R(9) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b58a2; }
    goto L_15b586c;
L_15b586c:
    goto L_15b5870;
L_15b5870:
    R(1) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b587f; }
    goto L_15b587a;
L_15b587a:
    R(1) = R(13);
    goto L_15b5884;
L_15b587f:
    R(1) = (R(4)+R(1)+0x50ull);
    goto L_15b5884;
L_15b5884:
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(13);
    }
    ST64((R(2)), R(0));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b589bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5870; }
    goto L_15b589d;
L_15b589d:
    goto L_15b58a2;
L_15b589f:
    R(8) = R(13);
    goto L_15b58a2;
L_15b58a2:
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(13);
    }
    ST64((R(6)), R(0));
    R(3) = (uint32_t)(LD32((R(5)+0x10ull)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b58f0; }
    goto L_15b58ba;
L_15b58ba:
    R(0) = LD64((R(14)));
    R(3) = (R(3)*4);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15b58d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = R(0);
    R(1) = R(0);
    R(2) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b58f3; }
    goto L_15b58e2;
L_15b58e2:
    ST32((R(1)), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b58ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b58e2; }
    goto L_15b58ee;
L_15b58ee:
    goto L_15b58f3;
L_15b58f0:
    R(8) = R(13);
    goto L_15b58f3;
L_15b58f3:
    R(0) = R(8);
    R(1) = R(13);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(13);
    }
    ST64((R(7)), R(0));
    R(0) = (R(15)+0x20ull);
    R(2) = LD64((R(15)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = R(14);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x15b5920ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1011a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(0);
    R(1) = R(13);
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(2);
    }
    R(2) = R(13);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    ST64((R(12)), R(1));
    R(8) = LD64((R(15)+0x28ull));
    R(0) = (R(1)+R(12));
    R(1) = R(13);
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(15)+0x28ull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x15b595cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_10136b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(15))), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b5999; }
    goto L_15b5964;
L_15b5964:
    goto L_15b5970;
L_15b5970:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (R(15)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (R(8)+R(1)*8);
    { uint64_t a_ = R(8), b_ = LD64((R(15)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(7)+R(1)*4);
    R(1) = LD64((R(7)));
    R(0) = LD64((R(8)));
    R(0) = (uint32_t)(LD32((R(0)+R(8)+0x28ull)));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(15))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5997ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5970; }
    goto L_15b5999;
L_15b5999:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(5))), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b5ac8; }
    goto L_15b59a6;
L_15b59a6:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15b59b0;
L_15b59b0:
    R(6) = R(9);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (R(15)+0x18ull);
    R(0) = (R(0)+R(13)*8);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = R(14);
    if (CC_NE(&F)) {
    R(6) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x15b59d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_102e6f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(6)+0x30ull)));
    R(7) = R(0);
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LD32((R(6)+0x34ull)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5a2e; }
    goto L_15b59e8;
L_15b59e8:
    R(1) = LD64((R(14)));
    R(3) = (R(3)*4);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(9) = LD64((R(1)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x15b5a05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(2) = R(0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(2);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5a34; }
    goto L_15b5a16;
L_15b5a16:
    goto L_15b5a20;
L_15b5a20:
    ST32((R(1)), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5a2aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5a20; }
    goto L_15b5a2c;
L_15b5a2c:
    goto L_15b5a34;
L_15b5a2e:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15b5a34;
L_15b5a34:
    R(1) = (R(7)+0x10ull);
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(8);
    }
    ST64((R(1)), R(0));
    R(3) = (uint32_t)(LD32((R(6)+0x34ull)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5a8e; }
    goto L_15b5a50;
L_15b5a50:
    R(0) = LD64((R(14)));
    R(3) = (R(3)*4);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15b5a69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(0);
    R(1) = R(0);
    R(2) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5a91; }
    goto L_15b5a7b;
L_15b5a7b:
    goto L_15b5a80;
L_15b5a80:
    ST32((R(1)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5a8aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5a80; }
    goto L_15b5a8c;
L_15b5a8c:
    goto L_15b5a91;
L_15b5a8e:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15b5a91;
L_15b5a91:
    R(1) = (R(7)+0x8ull);
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(9);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    ST64((R(1)), R(0));
    R(1) = (R(5)+0x8ull);
    R(0) = (uint32_t)(LD32((R(6)+0x34ull)));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+R(13)*8);
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(0)), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(5))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5ac2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b59b0; }
    goto L_15b5ac8;
L_15b5ac8:
    R(3) = LDS64((R(4)+0x58ull));
    R(0) = R(5);
    R(5) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_15b5af0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7];
L_15b5af0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5bef; }
    goto L_15b5af9;
L_15b5af9:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(6));
    R(3) = R(2);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(1);
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b5b87; }
    goto L_15b5b14;
L_15b5b14:
    STS64((R(4)+0x38ull), R(7));
    goto L_15b5b20;
L_15b5b20:
    R(2) = (R(5)+0x8ull);
    R(2) = (R(2)+R(6)*8);
    { uint64_t a_ = R(2), b_ = LD64((R(5)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(2)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5b7b; }
    goto L_15b5b34;
L_15b5b34:
    R(7) = (R(0)+R(2));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5b7b; }
    goto L_15b5b3d;
L_15b5b3d:
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5b56; }
    goto L_15b5b46;
L_15b5b46:
    R(0) = LD64((R(3)));
    R(2) = (R(1)+0x10ull);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b5b56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_15b5b56;
L_15b5b56:
    R(1) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5b6f; }
    goto L_15b5b5f;
L_15b5b5f:
    R(0) = LD64((R(3)));
    R(2) = (R(1)+0x8ull);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b5b6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_15b5b6f;
L_15b5b6f:
    R(0) = LD64((R(3)));
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b5b7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_15b5b7b;
L_15b5b7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(5))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x15b5b80ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_15b5b20; }
    goto L_15b5b82;
L_15b5b82:
    R(7) = LDS64((R(4)+0x38ull));
    goto L_15b5b87;
L_15b5b87:
    R(0) = LD64((R(5)+0x20ull));
    R(6) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5ba7; }
    goto L_15b5b95;
L_15b5b95:
    R(2) = (R(5)+0x20ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_15b5ba7; }
    goto L_15b5b9e;
L_15b5b9e:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b5ba7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_15b5ba7;
L_15b5ba7:
    R(1) = LD64((R(5)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5bc0; }
    goto L_15b5bb0;
L_15b5bb0:
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0x18ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b5bc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_15b5bc0;
L_15b5bc0:
    R(1) = LD64((R(5)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5bd9; }
    goto L_15b5bc9;
L_15b5bc9:
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0x8ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b5bd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_15b5bd9;
L_15b5bd9:
    R(0) = LD64((R(3)));
    R(2) = R(5);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b5be5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    goto L_15b5bef;
L_15b5bef:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_15b5bf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_15b5bf0:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(14) = R(2);
    R(2) = (uint32_t)(0x28ull);
    STS64((R(4)+0x50ull), R(5));
    R(5) = R(1);
    STS64((R(4)+0x48ull), R(6));
    R(1) = R(14);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15b5c25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(0));
    R(13) = R(0);
    ST64((R(0)), R(6));
    ST64((R(0)+0x8ull), R(6));
    ST64((R(0)+0x10ull), R(6));
    R(3) = (uint32_t)(LD32((R(5)+0x10ull)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5c7e; }
    goto L_15b5c42;
L_15b5c42:
    R(1) = LD64((R(14)));
    R(3) = (R(3)*8);
    R(8) = (uint32_t)((R(6)+0x8ull));
    R(2) = R(3);
    R(9) = LD64((R(1)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x15b5c5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = R(0);
    R(2) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5c81; }
    goto L_15b5c69;
L_15b5c69:
    goto L_15b5c70;
L_15b5c70:
    ST64((R(1)), R(6));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5c7aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5c70; }
    goto L_15b5c7c;
L_15b5c7c:
    goto L_15b5c81;
L_15b5c7e:
    R(0) = R(6);
    goto L_15b5c81;
L_15b5c81:
    ST64((R(13)+0x8ull), R(0));
    R(3) = (uint32_t)(LD32((R(5)+0x10ull)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5cc0; }
    goto L_15b5c8d;
L_15b5c8d:
    R(0) = LD64((R(14)));
    R(3) = (R(3)*8);
    R(8) = (uint32_t)(0x8ull);
    R(2) = R(3);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15b5ca6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = R(0);
    R(2) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5cc3; }
    goto L_15b5cb2;
L_15b5cb2:
    ST64((R(1)), R(6));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5cbcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5cb2; }
    goto L_15b5cbe;
L_15b5cbe:
    goto L_15b5cc3;
L_15b5cc0:
    R(0) = R(6);
    goto L_15b5cc3;
L_15b5cc3:
    ST64((R(13)), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(LD32((R(5)+0x10ull)));
    ST32((R(13)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5cfa; }
    goto L_15b5cd7;
L_15b5cd7:
    R(8) = (R(5)+0x18ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = LD64((R(5)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15b5ce2;
L_15b5ce2:
    R(0) = LD64((R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0)+R(8)+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)(LD32((R(0)+R(8)+0x34ull)));
    }
    else { R(2) = (uint32_t)R(2); }
    R(8) = (R(8)+0x8ull);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5cf8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5ce2; }
    goto L_15b5cfa;
L_15b5cfa:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5d32; }
    goto L_15b5d00;
L_15b5d00:
    R(0) = LD64((R(14)));
    R(3) = (R(7)*4);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15b5d19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = R(0);
    R(2) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5d35; }
    goto L_15b5d25;
L_15b5d25:
    ST32((R(0)), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5d2eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5d25; }
    goto L_15b5d30;
L_15b5d30:
    goto L_15b5d35;
L_15b5d32:
    R(1) = R(6);
    goto L_15b5d35;
L_15b5d35:
    R(8) = (R(7)*4);
    ST64((R(13)+0x20ull), R(1));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x15b5d48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(13)+0x18ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b5fb3; }
    goto L_15b5d5b;
L_15b5d5b:
    STS64((R(4)+0x40ull), R(12));
    STS64((R(4)+0x38ull), R(15));
    goto L_15b5d70;
L_15b5d70:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(0)*8+0x18ull);
    STS64((R(4)+0x98ull), R(3));
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(12) = R(0);
    }
    R(0) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5e46; }
    goto L_15b5da7;
L_15b5da7:
    R(5) = (uint32_t)(LD32((R(12)+0x34ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_15b5db2;
L_15b5db2:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5e1f; }
    goto L_15b5db8;
L_15b5db8:
    R(14) = (R(15)+0x8ull);
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = LD64((R(12)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(7) = LD64((R(14)));
    goto L_15b5dc7;
L_15b5dc7:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b5dd0; }
    goto L_15b5dcc;
L_15b5dcc:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15b5dd4;
L_15b5dd0:
    R(2) = (R(14)+R(7));
    goto L_15b5dd4;
L_15b5dd4:
    R(0) = LD64((R(2)+0x18ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(1)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(2)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5e19; }
    goto L_15b5de9;
L_15b5de9:
    { uint64_t a_ = R(2), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(0);
    R(0) = LD64((R(2)));
    R(8) = (R(0)+R(1)*8);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = LD64((R(8)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(8)+R(2));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5e19; }
    goto L_15b5e0f;
L_15b5e0f:
    R(4) -= 8; STS64(R(4), 0x15b5e14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_10069f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    goto L_15b5e19;
L_15b5e19:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5e1dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5dc7; }
    goto L_15b5e1f;
L_15b5e1f:
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5e27ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5db2; }
    goto L_15b5e29;
L_15b5e29:
    R(5) = LDS64((R(4)+0x80ull));
    R(13) = LDS64((R(4)+0x20ull));
    R(14) = LDS64((R(4)+0x88ull));
    R(3) = LDS64((R(4)+0x98ull));
    goto L_15b5e46;
L_15b5e46:
    R(0) = LD64((R(14)));
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(14);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15b5e57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0x20ull);
    ST32((R(0)), 0x80ull);
    ST32((R(0)+0x4ull), 0x80ull);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe8ull));
    ST32((R(0)+0x8ull), 0x80ull);
    ST32((R(0)+0x18ull), 0x0ull);
    R(1) = LD64((R(13)+0x8ull));
    ST64((R(1)+R(3)*8), R(0));
    R(0) = (R(3)*8+0x18ull);
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = R(14);
    if (CC_NE(&F)) {
    R(15) = R(0);
    }
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15b5eaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(0);
    ST64((R(0)), 0x0ull);
    ST64((R(0)+0x8ull), 0x0ull);
    ST64((R(0)+0x10ull), 0x0ull);
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5f71; }
    goto L_15b5ed5;
L_15b5ed5:
    R(7) = (uint32_t)(LD32((R(15)+0x34ull)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_15b5ee0;
L_15b5ee0:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5f4f; }
    goto L_15b5ee7;
L_15b5ee7:
    R(3) = LD64((R(15)+0x8ull));
    R(0) = (R(15)+0x8ull);
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(3)));
    goto L_15b5ef8;
L_15b5ef8:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b5f01; }
    goto L_15b5efd;
L_15b5efd:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15b5f05;
L_15b5f01:
    R(2) = (R(3)+R(11));
    goto L_15b5f05;
L_15b5f05:
    R(0) = LD64((R(2)+0x18ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(0)+R(1)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(2)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5f47; }
    goto L_15b5f1a;
L_15b5f1a:
    { uint64_t a_ = R(2), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(0);
    R(0) = LD64((R(2)));
    R(8) = (R(0)+R(1)*8);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(8)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(8)+R(1));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b5f47; }
    goto L_15b5f40;
L_15b5f40:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(10) = (uint32_t)(LD32((R(2))));
    }
    else { R(10) = (uint32_t)R(10); }
    goto L_15b5f47;
L_15b5f47:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5f4dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5ef8; }
    goto L_15b5f4f;
L_15b5f4f:
    { uint64_t a_ = R(5), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5f57ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5ee0; }
    goto L_15b5f59;
L_15b5f59:
    R(5) = LDS64((R(4)+0x80ull));
    R(14) = LDS64((R(4)+0x88ull));
    R(3) = LDS64((R(4)+0x98ull));
    goto L_15b5f71;
L_15b5f71:
    R(1) = (uint32_t)(LD32((R(15)+0x34ull)));
    R(9) = R(14);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(4) -= 8; STS64(R(4), 0x15b5f83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_102bbe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST64((R(12)), R(0));
    R(0) = LD64((R(13)));
    ST64((R(0)+R(3)*8), R(12));
    R(0) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(13)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b5fa3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5d70; }
    goto L_15b5fa9;
L_15b5fa9:
    R(15) = LDS64((R(4)+0x38ull));
    R(12) = LDS64((R(4)+0x40ull));
    goto L_15b5fb3;
L_15b5fb3:
    R(0) = LD64((R(5)+0x20ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x48ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(0)+R(5)+0x20ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b6014; }
    goto L_15b5fc9;
L_15b5fc9:
    goto L_15b5fd0;
L_15b5fd0:
    R(2) = LD64((R(5)+0x20ull));
    R(9) = (R(8)+R(8)*2);
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(2)+0x28ull));
    R(1) = (R(0)+R(9)*4);
    { uint64_t a_ = LD32((R(1)+R(2)+0x2cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6003; }
    goto L_15b5fea;
L_15b5fea:
    R(0) = LD64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(9)*4);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD32((R(1)+R(0)+0x4ull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b6006; }
    goto L_15b6003;
L_15b6003:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_15b6006;
L_15b6006:
    R(0) = LD64((R(5)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0)+R(5)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b6012ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b5fd0; }
    goto L_15b6014;
L_15b6014:
    R(5) = LDS64((R(4)+0x50ull));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6054; }
    goto L_15b6021;
L_15b6021:
    R(0) = LD64((R(14)));
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(7);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15b6032ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(8) = R(7);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x15b6042ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = R(13);
    ST64((R(13)+0x10ull), R(3));
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_15b6054:
    ST64((R(13)+0x10ull), 0x0ull);
    R(0) = R(13);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_15b6070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_15b6070:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6248; }
    goto L_15b6079;
L_15b6079:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x60ull), R(12));
    R(3) = R(2);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(1);
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b61fd; }
    goto L_15b6097;
L_15b6097:
    STS64((R(4)+0x50ull), R(6));
    STS64((R(4)+0x58ull), R(7));
    STS64((R(4)+0x30ull), R(13));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(15));
    goto L_15b60b0;
L_15b60b0:
    R(0) = LD64((R(5)+0x8ull));
    R(7) = (R(12)*8);
    R(2) = LD64((R(7)+R(0)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b60ce; }
    goto L_15b60c5;
L_15b60c5:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b60ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_15b60ce;
L_15b60ce:
    R(0) = LD64((R(5)));
    R(13) = LD64((R(7)+R(0)));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b61d7; }
    goto L_15b60df;
L_15b60df:
    R(7) = LD64((R(13)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b61cb; }
    goto L_15b60ec;
L_15b60ec:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b6199; }
    goto L_15b60f7;
L_15b60f7:
    goto L_15b6100;
L_15b6100:
    R(0) = LD64((R(7)));
    R(14) = (R(6)*8);
    R(2) = LD64((R(14)+R(0)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b611d; }
    goto L_15b6114;
L_15b6114:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b611dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_15b611d;
L_15b611d:
    R(0) = LD64((R(7)+0x8ull));
    R(15) = LD64((R(14)+R(0)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6142; }
    goto L_15b612a;
L_15b612a:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(15)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b6136ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(2) = R(15);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b6142ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_15b6142;
L_15b6142:
    R(0) = LD64((R(7)+0x10ull));
    R(14) = LD64((R(14)+R(0)));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b618e; }
    goto L_15b614f;
L_15b614f:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b615bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(14)+0x8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b6168ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(14)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b6175ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(14)+0x18ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b6182ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(2) = R(14);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b618eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_15b618e;
L_15b618e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(7)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b6193ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b6100; }
    goto L_15b6199;
L_15b6199:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(7)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b61a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(7)+0x8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b61b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(7)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b61bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b61cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_15b61cb;
L_15b61cb:
    R(0) = LD64((R(3)));
    R(2) = R(13);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b61d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_15b61d7;
L_15b61d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(5)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b61deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b60b0; }
    goto L_15b61e4;
L_15b61e4:
    R(15) = LDS64((R(4)+0x20ull));
    R(14) = LDS64((R(4)+0x28ull));
    R(13) = LDS64((R(4)+0x30ull));
    R(7) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x50ull));
    goto L_15b61fd;
L_15b61fd:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b620aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(5)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b6217ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(5)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b6224ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(5)+0x8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b6231ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(2) = R(5);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b623dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(12) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    goto L_15b6248;
L_15b6248:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_15b6250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_15b6250:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(6) = R(1);
    R(2) = R(1);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15b627bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (uint32_t)(LD8((R(7)+0x44ull)));
    R(0) = (R(6)+0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(14) = (uint32_t)(0x8ull);
    R(0) = LD64((R(7)+0x8ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b62c6; }
    goto L_15b62a0;
L_15b62a0:
    { uint64_t a_ = LD8((R(7)+0x46ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x4ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(7);
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15b62c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b62c6;
L_15b62c6:
    R(8) = LD64((R(7)+0x58ull));
    R(2) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(8)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0xfffffffffffffff0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0xfffffffffffffff0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(4)+0x20ull);
    ST64((R(8)+0xfffffffffffffff8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15b62feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_15b6790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6306; }
    goto L_15b6302;
L_15b6302:
    { uint64_t a_ = LD64((R(7)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(7)+0x58ull), r_);
    }
    goto L_15b6306;
L_15b6306:
    R(2) = (R(6)+0x10ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15b6312ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(6)+0x18ull);
    R(9) = R(7);
    R(8) = (R(6)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x15b6322ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100a9f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (uint32_t)(LD8((R(7)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6351; }
    goto L_15b632a;
L_15b632a:
    { uint64_t a_ = LD8((R(7)+0x46ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x4ull);
    R(9) = R(14);
    R(1) = R(7);
    if (CC_NE(&F)) {
    R(2) = R(14);
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15b6351ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b6351;
L_15b6351:
    R(9) = LD64((R(7)+0x58ull));
    R(1) = (R(6)+0x20ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(7)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = LD64((R(9)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = LD64((R(9)+0xfffffffffffffff0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(9)+0xfffffffffffffff0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = R(7);
    ST64((R(9)+0xfffffffffffffff8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15b6388ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_15b6600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6390; }
    goto L_15b638c;
L_15b638c:
    { uint64_t a_ = LD64((R(7)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(7)+0x58ull), r_);
    }
    goto L_15b6390;
L_15b6390:
    R(3) = (uint32_t)(LD8((R(7)+0x44ull)));
    R(5) = (uint32_t)(LD32((R(6)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b63ab; }
    goto L_15b639b;
L_15b639b:
    R(2) = (uint32_t)(0x4ull);
    R(1) = R(7);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x15b63abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b63ab;
L_15b63ab:
    R(8) = LD64((R(7)+0x58ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(8)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0xfffffffffffffff0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0xfffffffffffffff0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0xfffffffffffffff8ull), R(0));
    R(0) = LD64((R(7)+0x38ull));
    R(2) = LD64((R(7)+0x58ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(2)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(2)+0xfffffffffffffff0ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    R(1) = LD64((R(7)+0x58ull));
    R(0) = LD64((R(7)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(0)+R(1)*8+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b640d; }
    goto L_15b6409;
L_15b6409:
    { uint64_t a_ = LD64((R(7)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(7)+0x58ull), r_);
    }
    goto L_15b640d;
L_15b640d:
    ST32((R(6)+0x28ull), (uint64_t)(uint32_t)R(5));
    R(3) = (uint32_t)(LD8((R(7)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6428; }
    goto L_15b6418;
L_15b6418:
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(7);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x15b6428ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b6428;
L_15b6428:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = LD64((R(7)+0x58ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(1)+0xfffffffffffffff0ull));
    R(0) = (uint32_t)(LD8((R(6)+0x2cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(7)+0x58ull));
    R(0) = LD64((R(7)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(0)+R(1)*8+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6462; }
    goto L_15b645e;
L_15b645e:
    { uint64_t a_ = LD64((R(7)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(7)+0x58ull), r_);
    }
    goto L_15b6462;
L_15b6462:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_15b6480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_15b6480:
    { uint64_t a_ = LD8((R(2)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = R(2);
    R(10) = R(1);
    if (CC_E(&F)) { goto L_15b6492; }
    goto L_15b648c;
L_15b648c:
    ST8((R(2)+0x40ull), 0x0ull);
    goto L_15b64bc;
L_15b6492:
    R(1) = LD64((R(2)+0x38ull));
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(9)+0x38ull), R(0));
    goto L_15b64bc;
L_15b64bc:
    { uint64_t a_ = LD8((R(9)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (uint32_t)(0x4ull);
    R(11) = (uint32_t)((R(8)+0x4ull));
    if (CC_NE(&F)) { goto L_15b6510; }
    goto L_15b64cd;
L_15b64cd:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(9)+0x42ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(0), b_ = LD64((R(9)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(9)+0x41ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST64((R(9)+0x38ull), R(0));
    if (CC_E(&F)) { goto L_15b64ff; }
    goto L_15b64f8;
L_15b64f8:
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(9)+0x38ull), R(0));
    goto L_15b64ff;
L_15b64ff:
    R(1) = LD64((R(9)+0x38ull));
    R(1) = (~R(1)) & ~0ull;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(9)+0x38ull)), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(9)+0x38ull), r_);
    }
    goto L_15b6510;
L_15b6510:
    ST8((R(9)+0x40ull), 0x0ull);
    R(1) = LD64((R(9)+0x38ull));
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(2);
    R(1) = (~R(1)) & ~0ull;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(9)+0x42ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    if (CC_NE(&F)) {
    R(8) = R(11);
    }
    R(11) = (uint32_t)(LD8((R(9)+0x41ull)));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(9)+0x38ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b656c; }
    goto L_15b6564;
L_15b6564:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(9)+0x38ull), R(0));
    goto L_15b656c;
L_15b656c:
    R(2) = LD64((R(9)+0x38ull));
    R(2) = (~R(2)) & ~0ull;
    ST8((R(9)+0x40ull), 0x0ull);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = LD64((R(9)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(9)+0x38ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b65a5; }
    goto L_15b659d;
L_15b659d:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(9)+0x38ull), R(0));
    goto L_15b65a5;
L_15b65a5:
    R(2) = LD64((R(9)+0x38ull));
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = LD64((R(9)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(9)+0x38ull), R(2));
    R(1) = R(2);
    R(8) = (uint32_t)(LD32((R(10)+0x28ull)));
    R(1) = (~R(1)) & ~0ull;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(9)+0x38ull), R(0));
    ST32((R(10)+0x28ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD8((R(9)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b65f5; }
    goto L_15b65ef;
L_15b65ef:
    ST8((R(9)+0x40ull), 0x0ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_15b65f5:
    { uint64_t a_ = LD64((R(9)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(9)+0x38ull), r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_15b6600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_15b6600:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    R(9) = R(1);
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = LD64((R(5)+0x38ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(5)+0x44ull), (uint64_t)(uint8_t)R(0));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(5)+0x48ull));
    R(1) = LD64((R(5)+0x58ull));
    R(7) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(7) = (~R(7)) & ~0ull;
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(13) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    { uint64_t a_ = R(13), b_ = LD64((R(0)+R(1)*8+0xfffffffffffffff0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(7), b_ = LD64((R(8)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(0) = LD64((R(8)));
    { uint64_t a_ = LD8((R(5)+0x46ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6665; }
    goto L_15b665f;
L_15b665f:
    ST64((R(0)+R(13)), R(1));
    goto L_15b6669;
L_15b6665:
    ST32((R(0)+R(13)), (uint64_t)(uint32_t)R(1));
    goto L_15b6669;
L_15b6669:
    STS64((R(4)+0x50ull), R(6));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b667d; }
    goto L_15b6673;
L_15b6673:
    R(0) = LD64((R(5)+0x38ull));
    R(6) = LD64((R(0)+0x10ull));
    goto L_15b6687;
L_15b667d:
    R(7) = (uint32_t)(0xfffffull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_15b6687;
L_15b6687:
    R(2) = LD64((R(5)+0x58ull));
    R(0) = (uint32_t)(0x4ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (uint32_t)(0x8ull);
    { uint64_t a_ = R(2), b_ = LD64((R(5)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(5)+0x46ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD64((R(2)+0xfffffffffffffff8ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(2)+0xfffffffffffffff8ull), r_);
    }
    R(0) = LD64((R(9)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b66bb; }
    goto L_15b66af;
L_15b66af:
    R(2) = (R(0)+R(9));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x15b66bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_15b69f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b66bb;
L_15b66bb:
    { uint64_t a_ = LD8((R(5)+0x45ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b677b; }
    goto L_15b66c4;
L_15b66c4:
    { uint64_t a_ = R(7), b_ = 0xfffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b677b; }
    goto L_15b66d1;
L_15b66d1:
    STS64((R(4)+0x60ull), R(14));
    STS64((R(4)+0x20ull), R(15));
    R(15) = LD64((R(5)+0x38ull));
    R(14) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6771; }
    goto L_15b66ef;
L_15b66ef:
    R(15) = LD64((R(15)));
    STS64((R(4)+0x58ull), R(12));
    R(12) = (R(15)+R(7));
    goto L_15b6700;
L_15b6700:
    R(1) = (R(15)+R(3));
    R(8) = R(14);
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0x15b670full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b671e; }
    goto L_15b6713;
L_15b6713:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b671aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b6700; }
    goto L_15b671c;
L_15b671c:
    goto L_15b676c;
L_15b671e:
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(5)+0x46ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b672d; }
    goto L_15b6727;
L_15b6727:
    ST64((R(15)+R(13)), R(3));
    goto L_15b6731;
L_15b672d:
    ST32((R(15)+R(13)), (uint64_t)(uint32_t)R(3));
    goto L_15b6731;
L_15b6731:
    R(3) = LD64((R(5)+0x38ull));
    R(0) = LD64((R(3)+0x18ull));
    R(7) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b6750; }
    goto L_15b6745;
L_15b6745:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b6750ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca5ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b6750;
L_15b6750:
    ST64((R(3)+0x10ull), R(6));
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b676c; }
    goto L_15b6759;
L_15b6759:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(6);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x15b676cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b676c;
L_15b676c:
    R(12) = LDS64((R(4)+0x58ull));
    goto L_15b6771;
L_15b6771:
    R(14) = LDS64((R(4)+0x60ull));
    R(15) = LDS64((R(4)+0x20ull));
    goto L_15b677b;
L_15b677b:
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_15b6790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_15b6790:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(3) = R(2);
    R(6) = R(1);
    R(2) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(8) = LD64((R(3)+0x38ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(3)+0x44ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(3)+0x48ull));
    R(5) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(3)+0x58ull));
    R(5) = (~R(5)) & ~0ull;
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), b_ = LD64((R(8)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(12) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    { uint64_t a_ = R(12), b_ = LD64((R(0)+R(1)*8+0xfffffffffffffff0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = R(5);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(0) = LD64((R(8)));
    { uint64_t a_ = LD8((R(3)+0x46ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b67f8; }
    goto L_15b67f2;
L_15b67f2:
    ST64((R(12)+R(0)), R(1));
    goto L_15b67fc;
L_15b67f8:
    ST32((R(12)+R(0)), (uint64_t)(uint32_t)R(1));
    goto L_15b67fc;
L_15b67fc:
    STS64((R(4)+0x60ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b680f; }
    goto L_15b6805;
L_15b6805:
    R(0) = LD64((R(3)+0x38ull));
    R(15) = LD64((R(0)+0x10ull));
    goto L_15b681a;
L_15b680f:
    R(5) = (uint32_t)(0xfffffull);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15b681a;
L_15b681a:
    R(2) = LD64((R(3)+0x58ull));
    R(0) = (uint32_t)(0x4ull);
    R(1) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(3)+0x46ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = (uint32_t)(0x8ull);
    STS64((R(4)+0x50ull), R(13));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    STS64((R(4)+0x58ull), R(14));
    { uint64_t a_ = LD64((R(1)+R(2)*8+0xfffffffffffffff8ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+R(2)*8+0xfffffffffffffff8ull), r_);
    }
    R(0) = LD64((R(6)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6922; }
    goto L_15b6855;
L_15b6855:
    { uint64_t a_ = LD8((R(3)+0x46ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x4ull);
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b687cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(6)+0x8ull));
    R(2) = LD64((R(6)));
    R(1) = (uint32_t)(LD32((R(0))));
    R(0) = LD64((R(2)));
    R(13) = (R(0)+R(1)*8);
    { uint64_t a_ = R(13), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(6) = (R(2)+R(0));
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b691e; }
    goto L_15b689c;
L_15b689c:
    R(7) = (uint32_t)(0x8ull);
    goto L_15b68a1;
L_15b68a1:
    R(14) = (uint32_t)(LD8((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b68d2; }
    goto L_15b68ab;
L_15b68ab:
    { uint64_t a_ = LD8((R(3)+0x46ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x4ull);
    R(9) = R(7);
    R(1) = R(3);
    if (CC_NE(&F)) {
    R(2) = R(7);
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15b68d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b68d2;
L_15b68d2:
    R(8) = LD64((R(3)+0x48ull));
    R(2) = R(3);
    R(9) = LD64((R(3)+0x58ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = LD64((R(8)+R(9)*8+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(8)+R(9)*8+0xfffffffffffffff0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(8)+R(9)*8+0xfffffffffffffff0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(6);
    ST64((R(8)+R(9)*8+0xfffffffffffffff8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15b690bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_15b6fa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6914; }
    goto L_15b6910;
L_15b6910:
    { uint64_t a_ = LD64((R(3)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x58ull), r_);
    }
    goto L_15b6914;
L_15b6914:
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b691aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b68a1; }
    goto L_15b691c;
L_15b691c:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15b691e;
L_15b691e:
    { uint64_t a_ = LD64((R(3)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x58ull), r_);
    }
    goto L_15b6922;
L_15b6922:
    { uint64_t a_ = LD8((R(3)+0x45ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b69cc; }
    goto L_15b692c;
L_15b692c:
    { uint64_t a_ = R(5), b_ = 0xfffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b69cc; }
    goto L_15b6939;
L_15b6939:
    R(6) = LD64((R(3)+0x38ull));
    R(14) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b69cc; }
    goto L_15b694d;
L_15b694d:
    R(6) = LD64((R(6)));
    R(13) = (R(6)+R(5));
    goto L_15b6960;
L_15b6960:
    R(1) = (R(6)+R(7));
    R(8) = R(14);
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x15b696full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b697e; }
    goto L_15b6973;
L_15b6973:
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b697aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b6960; }
    goto L_15b697c;
L_15b697c:
    goto L_15b69cc;
L_15b697e:
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD8((R(3)+0x46ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b698d; }
    goto L_15b6987;
L_15b6987:
    ST64((R(6)+R(12)), R(7));
    goto L_15b6991;
L_15b698d:
    ST32((R(6)+R(12)), (uint64_t)(uint32_t)R(7));
    goto L_15b6991;
L_15b6991:
    R(3) = LD64((R(3)+0x38ull));
    R(0) = LD64((R(3)+0x18ull));
    R(7) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b69b0; }
    goto L_15b69a5;
L_15b69a5:
    R(2) = R(15);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b69b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca5ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b69b0;
L_15b69b0:
    ST64((R(3)+0x10ull), R(15));
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b69cc; }
    goto L_15b69b9;
L_15b69b9:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(15);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x15b69ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b69cc;
L_15b69cc:
    R(15) = LDS64((R(4)+0x60ull));
    R(14) = LDS64((R(4)+0x58ull));
    R(13) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_15b69f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_15b69f0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LD8((R(1)+0x44ull)));
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6a69; }
    goto L_15b6a0f;
L_15b6a0f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    ST64((R(0)+0xffffffffffffffa8ull), R(1));
    x_XORPS(&x0_, x0_);
    ST64((R(0)+0xffffffffffffffb0ull), R(1));
    x_XORPS(&x1_, x1_);
    XST((R(0)+0xffffffffffffffb8ull), x0_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x1_, 16);
    ST8((R(0)+0xffffffffffffffd8ull), (uint64_t)(uint8_t)R(1));
    ST16((R(0)+0xffffffffffffffe8ull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)(LD8((R(3)+0x46ull)));
    STS8((R(4)+0x62ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x58ull), R(1));
    R(4) -= 8; STS64(R(4), 0x15b6a47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_15b6ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LDS64((R(4)+0x58ull));
    R(9) = (uint32_t)(0x8ull);
    R(0) = R(2);
    R(1) = R(3);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15b6a69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15b6a69;
L_15b6a69:
    R(8) = LD64((R(3)+0x58ull));
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(8)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0xfffffffffffffff0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0xfffffffffffffff0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(6);
    ST64((R(8)+0xfffffffffffffff8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15b6a9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_15b6ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6aa8; }
    goto L_15b6aa4;
L_15b6aa4:
    { uint64_t a_ = LD64((R(3)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x58ull), r_);
    }
    goto L_15b6aa8;
L_15b6aa8:
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_15b6ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_15b6ac0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(5) = R(1);
    R(2) = R(1);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15b6aebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x8ull);
    R(9) = R(7);
    R(8) = R(5);
    R(4) -= 8; STS64(R(4), 0x15b6afaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_15b6f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (R(5)+0x10ull);
    R(1) = R(7);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b6b09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(5)+0x18ull);
    STS64((R(4)+0x28ull), R(3));
    R(3) = (uint32_t)(LD8((R(7)+0x44ull)));
    R(6) = (uint32_t)(0x4ull);
    STS64((R(4)+0x20ull), R(0));
    R(0) = LD64((R(7)+0x8ull));
    STS64((R(4)+0x30ull), R(0));
    R(14) = (uint32_t)((R(6)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6b54; }
    goto L_15b6b31;
L_15b6b31:
    { uint64_t a_ = LD8((R(7)+0x46ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(7);
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15b6b54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b6b54;
L_15b6b54:
    R(8) = LD64((R(7)+0x58ull));
    R(2) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(8)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0xfffffffffffffff0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0xfffffffffffffff0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(4)+0x20ull);
    ST64((R(8)+0xfffffffffffffff8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15b6b8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_15b7200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6b94; }
    goto L_15b6b90;
L_15b6b90:
    { uint64_t a_ = LD64((R(7)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(7)+0x58ull), r_);
    }
    goto L_15b6b94;
L_15b6b94:
    R(2) = (R(5)+0x20ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15b6ba0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x28ull);
    R(9) = R(7);
    R(8) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x15b6bb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_15b6f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x30ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15b6bbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x38ull);
    R(9) = R(7);
    R(8) = (R(5)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x15b6bccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100a9f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x40ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15b6bd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x48ull);
    R(9) = R(7);
    R(8) = (R(5)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x15b6be8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100a9f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (R(5)+0x50ull);
    R(1) = R(7);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b6bf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(5)+0x58ull);
    STS64((R(4)+0x28ull), R(3));
    R(3) = (uint32_t)(LD8((R(7)+0x44ull)));
    STS64((R(4)+0x20ull), R(0));
    R(0) = LD64((R(7)+0x8ull));
    STS64((R(4)+0x30ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6c38; }
    goto L_15b6c16;
L_15b6c16:
    { uint64_t a_ = LD8((R(7)+0x46ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = R(14);
    R(1) = R(7);
    if (CC_NE(&F)) {
    R(6) = R(14);
    }
    R(2) = R(6);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15b6c38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b6c38;
L_15b6c38:
    R(8) = LD64((R(7)+0x58ull));
    R(2) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(8)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0xfffffffffffffff0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0xfffffffffffffff0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(4)+0x20ull);
    ST64((R(8)+0xfffffffffffffff8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15b6c70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_15b73d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6c78; }
    goto L_15b6c74;
L_15b6c74:
    { uint64_t a_ = LD64((R(7)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(7)+0x58ull), r_);
    }
    goto L_15b6c78;
L_15b6c78:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_15b6ca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_15b6ca0:
    { uint64_t a_ = LD8((R(2)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = R(2);
    if (CC_E(&F)) { goto L_15b6caf; }
    goto L_15b6ca9;
L_15b6ca9:
    ST8((R(2)+0x40ull), 0x0ull);
    goto L_15b6cd9;
L_15b6caf:
    R(1) = LD64((R(2)+0x38ull));
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    goto L_15b6cd9;
L_15b6cd9:
    { uint64_t a_ = LD8((R(8)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = (uint32_t)(0x4ull);
    R(10) = (uint32_t)((R(9)+0x4ull));
    if (CC_NE(&F)) { goto L_15b6d2d; }
    goto L_15b6cea;
L_15b6cea:
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(8)+0x42ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(8)+0x41ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST64((R(8)+0x38ull), R(0));
    if (CC_E(&F)) { goto L_15b6d1c; }
    goto L_15b6d15;
L_15b6d15:
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    goto L_15b6d1c;
L_15b6d1c:
    R(1) = LD64((R(8)+0x38ull));
    R(1) = (~R(1)) & ~0ull;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(8)+0x38ull)), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(8)+0x38ull), r_);
    }
    goto L_15b6d2d;
L_15b6d2d:
    ST8((R(8)+0x40ull), 0x0ull);
    R(1) = LD64((R(8)+0x38ull));
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(2);
    R(1) = (~R(1)) & ~0ull;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(8)+0x42ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    if (CC_NE(&F)) {
    R(9) = R(10);
    }
    R(10) = (uint32_t)(LD8((R(8)+0x41ull)));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6d89; }
    goto L_15b6d81;
L_15b6d81:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    goto L_15b6d89;
L_15b6d89:
    R(2) = LD64((R(8)+0x38ull));
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = LD64((R(8)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6ddf; }
    goto L_15b6dd7;
L_15b6dd7:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    goto L_15b6ddf;
L_15b6ddf:
    R(2) = LD64((R(8)+0x38ull));
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = LD64((R(8)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6e35; }
    goto L_15b6e2d;
L_15b6e2d:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    goto L_15b6e35;
L_15b6e35:
    R(2) = LD64((R(8)+0x38ull));
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = LD64((R(8)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6e8b; }
    goto L_15b6e83;
L_15b6e83:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    goto L_15b6e8b;
L_15b6e8b:
    R(2) = LD64((R(8)+0x38ull));
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = LD64((R(8)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6ee1; }
    goto L_15b6ed9;
L_15b6ed9:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    goto L_15b6ee1;
L_15b6ee1:
    R(1) = LD64((R(8)+0x38ull));
    R(1) = (~R(1)) & ~0ull;
    ST8((R(8)+0x40ull), 0x0ull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(8)+0x38ull)), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(8)+0x38ull), r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_15b6f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_15b6f00:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LD8((R(9)+0x44ull)));
    R(3) = R(9);
    R(0) = LD64((R(9)+0x8ull));
    STS64((R(4)+0x20ull), R(1));
    STS64((R(4)+0x28ull), R(8));
    STS64((R(4)+0x30ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6f53; }
    goto L_15b6f2a;
L_15b6f2a:
    { uint64_t a_ = LD8((R(3)+0x46ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = (uint32_t)(0x8ull);
    R(2) = (uint32_t)(0x4ull);
    R(1) = R(3);
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15b6f53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b6f53;
L_15b6f53:
    R(8) = LD64((R(3)+0x58ull));
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(8)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0xfffffffffffffff0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0xfffffffffffffff0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(4)+0x20ull);
    ST64((R(8)+0xfffffffffffffff8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15b6f8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_15b7200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b6f94; }
    goto L_15b6f90;
L_15b6f90:
    { uint64_t a_ = LD64((R(3)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x58ull), r_);
    }
    goto L_15b6f94;
L_15b6f94:
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_15b6fa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_15b6fa0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    R(9) = R(1);
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = LD64((R(5)+0x38ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(5)+0x44ull), (uint64_t)(uint8_t)R(0));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(5)+0x48ull));
    R(1) = LD64((R(5)+0x58ull));
    R(7) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(7) = (~R(7)) & ~0ull;
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(15) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    { uint64_t a_ = R(15), b_ = LD64((R(0)+R(1)*8+0xfffffffffffffff0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(7), b_ = LD64((R(8)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(0) = LD64((R(8)));
    { uint64_t a_ = LD8((R(5)+0x46ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b7005; }
    goto L_15b6fff;
L_15b6fff:
    ST64((R(15)+R(0)), R(1));
    goto L_15b7009;
L_15b7005:
    ST32((R(15)+R(0)), (uint64_t)(uint32_t)R(1));
    goto L_15b7009;
L_15b7009:
    STS64((R(4)+0x50ull), R(6));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b701d; }
    goto L_15b7013;
L_15b7013:
    R(0) = LD64((R(5)+0x38ull));
    R(6) = LD64((R(0)+0x10ull));
    goto L_15b7027;
L_15b701d:
    R(7) = (uint32_t)(0xfffffull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_15b7027;
L_15b7027:
    R(2) = LD64((R(5)+0x58ull));
    R(0) = (uint32_t)(0x4ull);
    R(1) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(5)+0x46ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (uint32_t)(0x8ull);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD64((R(1)+R(2)*8+0xfffffffffffffff8ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+R(2)*8+0xfffffffffffffff8ull), r_);
    }
    R(0) = LD64((R(9)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b705d; }
    goto L_15b7051;
L_15b7051:
    R(2) = (R(0)+R(9));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x15b705dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_15b7130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b705d;
L_15b705d:
    { uint64_t a_ = LD8((R(5)+0x45ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b711b; }
    goto L_15b7066;
L_15b7066:
    { uint64_t a_ = R(7), b_ = 0xfffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b711b; }
    goto L_15b7073;
L_15b7073:
    STS64((R(4)+0x58ull), R(12));
    STS64((R(4)+0x20ull), R(14));
    R(14) = LD64((R(5)+0x38ull));
    R(12) = LD64((R(14)+0x10ull));
    { uint64_t a_ = R(12), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b7111; }
    goto L_15b7091;
L_15b7091:
    R(14) = LD64((R(14)));
    STS64((R(4)+0x60ull), R(13));
    R(13) = (R(14)+R(7));
    goto L_15b70a0;
L_15b70a0:
    R(1) = (R(14)+R(3));
    R(8) = R(12);
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x15b70afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b70be; }
    goto L_15b70b3;
L_15b70b3:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b70baull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b70a0; }
    goto L_15b70bc;
L_15b70bc:
    goto L_15b710c;
L_15b70be:
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(5)+0x46ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b70cd; }
    goto L_15b70c7;
L_15b70c7:
    ST64((R(14)+R(15)), R(3));
    goto L_15b70d1;
L_15b70cd:
    ST32((R(14)+R(15)), (uint64_t)(uint32_t)R(3));
    goto L_15b70d1;
L_15b70d1:
    R(3) = LD64((R(5)+0x38ull));
    R(0) = LD64((R(3)+0x18ull));
    R(7) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b70f0; }
    goto L_15b70e5;
L_15b70e5:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b70f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca5ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b70f0;
L_15b70f0:
    ST64((R(3)+0x10ull), R(6));
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b710c; }
    goto L_15b70f9;
L_15b70f9:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(6);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x15b710cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b710c;
L_15b710c:
    R(13) = LDS64((R(4)+0x60ull));
    goto L_15b7111;
L_15b7111:
    R(12) = LDS64((R(4)+0x58ull));
    R(14) = LDS64((R(4)+0x20ull));
    goto L_15b711b;
L_15b711b:
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_15b7130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_15b7130:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LD8((R(1)+0x44ull)));
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b71a9; }
    goto L_15b714f;
L_15b714f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    ST64((R(0)+0xffffffffffffffa8ull), R(1));
    x_XORPS(&x0_, x0_);
    ST64((R(0)+0xffffffffffffffb0ull), R(1));
    x_XORPS(&x1_, x1_);
    XST((R(0)+0xffffffffffffffb8ull), x0_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x1_, 16);
    ST8((R(0)+0xffffffffffffffd8ull), (uint64_t)(uint8_t)R(1));
    ST16((R(0)+0xffffffffffffffe8ull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)(LD8((R(3)+0x46ull)));
    STS8((R(4)+0x62ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x58ull), R(1));
    R(4) -= 8; STS64(R(4), 0x15b7187ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_15b79a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LDS64((R(4)+0x58ull));
    R(9) = (uint32_t)(0x8ull);
    R(0) = R(2);
    R(1) = R(3);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15b71a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15b71a9;
L_15b71a9:
    R(8) = LD64((R(3)+0x58ull));
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(8)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0xfffffffffffffff0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0xfffffffffffffff0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(6);
    ST64((R(8)+0xfffffffffffffff8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15b71dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_15b75e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b71e8; }
    goto L_15b71e4;
L_15b71e4:
    { uint64_t a_ = LD64((R(3)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x58ull), r_);
    }
    goto L_15b71e8;
L_15b71e8:
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_15b7200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_15b7200:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(6) = R(2);
    R(7) = R(1);
    R(2) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(8) = LD64((R(6)+0x38ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(6)+0x44ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(6)+0x48ull));
    R(5) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(6)+0x58ull));
    R(5) = (~R(5)) & ~0ull;
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), b_ = LD64((R(8)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(13) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    { uint64_t a_ = R(13), b_ = LD64((R(0)+R(1)*8+0xfffffffffffffff0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(0) = R(5);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(0) = LD64((R(8)));
    { uint64_t a_ = LD8((R(6)+0x46ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b7267; }
    goto L_15b7261;
L_15b7261:
    ST64((R(0)+R(13)), R(1));
    goto L_15b726b;
L_15b7267:
    ST32((R(0)+R(13)), (uint64_t)(uint32_t)R(1));
    goto L_15b726b;
L_15b726b:
    STS64((R(4)+0x58ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b727e; }
    goto L_15b7274;
L_15b7274:
    R(0) = LD64((R(6)+0x38ull));
    R(14) = LD64((R(0)+0x10ull));
    goto L_15b7289;
L_15b727e:
    R(5) = (uint32_t)(0xfffffull);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15b7289;
L_15b7289:
    R(2) = LD64((R(6)+0x58ull));
    R(1) = (uint32_t)(0x8ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(2), b_ = LD64((R(6)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(6)+0x46ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x60ull), R(15));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD64((R(2)+0xfffffffffffffff8ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(2)+0xfffffffffffffff8ull), r_);
    }
    R(0) = LD64((R(7)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b7308; }
    goto L_15b72b8;
L_15b72b8:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)(0x10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15b72ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)));
    R(0) = LD64((R(7)+0x8ull));
    R(7) = LD64((R(1)));
    R(15) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { uint64_t a_ = R(15), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b7304; }
    goto L_15b72eb;
L_15b72eb:
    goto L_15b72f0;
L_15b72f0:
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15b72fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_100adc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b7302ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b72f0; }
    goto L_15b7304;
L_15b7304:
    { uint64_t a_ = LD64((R(6)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(6)+0x58ull), r_);
    }
    goto L_15b7308;
L_15b7308:
    { uint64_t a_ = LD8((R(6)+0x45ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b73b1; }
    goto L_15b7311;
L_15b7311:
    { uint64_t a_ = R(5), b_ = 0xfffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b73b1; }
    goto L_15b731e;
L_15b731e:
    R(15) = LD64((R(6)+0x38ull));
    R(7) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b73b1; }
    goto L_15b7332;
L_15b7332:
    R(15) = LD64((R(15)));
    STS64((R(4)+0x50ull), R(12));
    R(12) = (R(15)+R(5));
    goto L_15b7340;
L_15b7340:
    R(1) = (R(15)+R(3));
    R(8) = R(7);
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0x15b734full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b735e; }
    goto L_15b7353;
L_15b7353:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b735aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b7340; }
    goto L_15b735c;
L_15b735c:
    goto L_15b73ac;
L_15b735e:
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(6)+0x46ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b736d; }
    goto L_15b7367;
L_15b7367:
    ST64((R(15)+R(13)), R(3));
    goto L_15b7371;
L_15b736d:
    ST32((R(15)+R(13)), (uint64_t)(uint32_t)R(3));
    goto L_15b7371;
L_15b7371:
    R(3) = LD64((R(6)+0x38ull));
    R(0) = LD64((R(3)+0x18ull));
    R(7) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b7390; }
    goto L_15b7385;
L_15b7385:
    R(2) = R(14);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b7390ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca5ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b7390;
L_15b7390:
    ST64((R(3)+0x10ull), R(14));
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b73ac; }
    goto L_15b7399;
L_15b7399:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(14);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x15b73acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b73ac;
L_15b73ac:
    R(12) = LDS64((R(4)+0x50ull));
    goto L_15b73b1;
L_15b73b1:
    R(15) = LDS64((R(4)+0x60ull));
    R(14) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_15b73d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_15b73d0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(3) = R(2);
    R(8) = LD64((R(2)+0x38ull));
    R(6) = R(1);
    R(9) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(2)+0x44ull), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(3)+0x48ull));
    R(2) = LD64((R(2)+0x58ull));
    R(14) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(13) = LD64((R(0)+R(2)*8+0xfffffffffffffff8ull));
    { uint64_t a_ = R(13), b_ = LD64((R(0)+R(2)*8+0xfffffffffffffff0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(0) = R(14);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(0) = LD64((R(8)));
    { uint64_t a_ = LD8((R(3)+0x46ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b742f; }
    goto L_15b7429;
L_15b7429:
    ST64((R(0)+R(13)), R(1));
    goto L_15b7433;
L_15b742f:
    ST32((R(0)+R(13)), (uint64_t)(uint32_t)R(1));
    goto L_15b7433;
L_15b7433:
    STS64((R(4)+0x50ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b7447; }
    goto L_15b743d;
L_15b743d:
    R(0) = LD64((R(3)+0x38ull));
    R(5) = LD64((R(0)+0x10ull));
    goto L_15b7452;
L_15b7447:
    R(5) = (uint32_t)(0xfffffull);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15b7452;
L_15b7452:
    R(2) = LD64((R(3)+0x58ull));
    R(1) = (uint32_t)(0x8ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(3)+0x46ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x58ull), R(12));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    STS64((R(4)+0x60ull), R(15));
    { uint64_t a_ = LD64((R(2)+0xfffffffffffffff8ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(2)+0xfffffffffffffff8ull), r_);
    }
    R(0) = LD64((R(6)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b7516; }
    goto L_15b748b;
L_15b748b:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b749bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(6)));
    R(0) = LD64((R(6)+0x8ull));
    R(6) = LD64((R(1)));
    R(12) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(12), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b7512; }
    goto L_15b74b6;
L_15b74b6:
    R(15) = (uint32_t)(LD8((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b74d0; }
    goto L_15b74c0;
L_15b74c0:
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x15b74d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b74d0;
L_15b74d0:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = LD64((R(3)+0x58ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(1)+0xfffffffffffffff0ull));
    R(0) = (uint32_t)(LD8((R(6))));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x58ull));
    R(0) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(0)+R(1)*8+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b750a; }
    goto L_15b7506;
L_15b7506:
    { uint64_t a_ = LD64((R(3)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x58ull), r_);
    }
    goto L_15b750a;
L_15b750a:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b7510ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b74b6; }
    goto L_15b7512;
L_15b7512:
    { uint64_t a_ = LD64((R(3)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x58ull), r_);
    }
    goto L_15b7516;
L_15b7516:
    { uint64_t a_ = LD8((R(3)+0x45ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b75bb; }
    goto L_15b7520;
L_15b7520:
    { uint64_t a_ = R(14), b_ = 0xfffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b75bb; }
    goto L_15b752d;
L_15b752d:
    R(15) = LD64((R(3)+0x38ull));
    R(6) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b75bb; }
    goto L_15b753d;
L_15b753d:
    R(15) = LD64((R(15)));
    R(12) = (R(15)+R(14));
    goto L_15b7550;
L_15b7550:
    R(1) = (R(15)+R(7));
    R(8) = R(6);
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0x15b755full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b756d; }
    goto L_15b7563;
L_15b7563:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15b7569ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15b7550; }
    goto L_15b756b;
L_15b756b:
    goto L_15b75bb;
L_15b756d:
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD8((R(3)+0x46ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b757c; }
    goto L_15b7576;
L_15b7576:
    ST64((R(15)+R(13)), R(7));
    goto L_15b7580;
L_15b757c:
    ST32((R(15)+R(13)), (uint64_t)(uint32_t)R(7));
    goto L_15b7580;
L_15b7580:
    R(3) = LD64((R(3)+0x38ull));
    R(0) = LD64((R(3)+0x18ull));
    R(7) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b759f; }
    goto L_15b7594;
L_15b7594:
    R(2) = R(5);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b759full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca5ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b759f;
L_15b759f:
    ST64((R(3)+0x10ull), R(5));
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b75bb; }
    goto L_15b75a8;
L_15b75a8:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(5);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x15b75bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b75bb;
L_15b75bb:
    R(15) = LDS64((R(4)+0x60ull));
    R(12) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_15b75e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_15b75e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(7) = R(1);
    R(2) = R(1);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b7600ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x10ull);
    R(9) = R(3);
    R(8) = R(7);
    R(4) -= 8; STS64(R(4), 0x15b760full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a9f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x8ull);
    R(9) = R(3);
    R(8) = R(7);
    R(4) -= 8; STS64(R(4), 0x15b761eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a9f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x18ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b762aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x1cull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b7636ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b7642ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x24ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b764eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x28ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b765aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x2cull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b7666ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b7672ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x34ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b767eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x38ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b768aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x3cull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b7696ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x40ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b76a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x44ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b76aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x48ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b76baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x4cull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b76c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x50ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b76d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x54ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b76deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x58ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b76eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x5cull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b76f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b7702ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x64ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b770eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x68ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b771aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x6cull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b7726ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x70ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b7732ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x74ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b773eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_100a950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = (uint32_t)(LD8((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b7757; }
    goto L_15b7747;
L_15b7747:
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x15b7757ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b7757;
L_15b7757:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = LD64((R(3)+0x58ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(1)+0xfffffffffffffff0ull));
    R(0) = (uint32_t)(LD8((R(7)+0x78ull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x58ull));
    R(0) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(0)+R(1)*8+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b7792; }
    goto L_15b778e;
L_15b778e:
    { uint64_t a_ = LD64((R(3)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x58ull), r_);
    }
    goto L_15b7792;
L_15b7792:
    R(6) = (uint32_t)(LD8((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b77ab; }
    goto L_15b779b;
L_15b779b:
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x15b77abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b77ab;
L_15b77ab:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = LD64((R(3)+0x58ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(1)+0xfffffffffffffff0ull));
    R(0) = (uint32_t)(LD8((R(7)+0x79ull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x58ull));
    R(0) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(0)+R(1)*8+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b77e6; }
    goto L_15b77e2;
L_15b77e2:
    { uint64_t a_ = LD64((R(3)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x58ull), r_);
    }
    goto L_15b77e6;
L_15b77e6:
    R(6) = (uint32_t)(LD8((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b77ff; }
    goto L_15b77ef;
L_15b77ef:
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x15b77ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b77ff;
L_15b77ff:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = LD64((R(3)+0x58ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(1)+0xfffffffffffffff0ull));
    R(0) = (uint32_t)(LD8((R(7)+0x7aull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x58ull));
    R(0) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(0)+R(1)*8+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b783a; }
    goto L_15b7836;
L_15b7836:
    { uint64_t a_ = LD64((R(3)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x58ull), r_);
    }
    goto L_15b783a;
L_15b783a:
    R(6) = (uint32_t)(LD8((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b7853; }
    goto L_15b7843;
L_15b7843:
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x15b7853ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b7853;
L_15b7853:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = LD64((R(3)+0x58ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(1)+0xfffffffffffffff0ull));
    R(0) = (uint32_t)(LD8((R(7)+0x7bull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x58ull));
    R(0) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(0)+R(1)*8+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b788e; }
    goto L_15b788a;
L_15b788a:
    { uint64_t a_ = LD64((R(3)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x58ull), r_);
    }
    goto L_15b788e;
L_15b788e:
    R(6) = (uint32_t)(LD8((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b78a7; }
    goto L_15b7897;
L_15b7897:
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x15b78a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b78a7;
L_15b78a7:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = LD64((R(3)+0x58ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(1)+0xfffffffffffffff0ull));
    R(0) = (uint32_t)(LD8((R(7)+0x7cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x58ull));
    R(0) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(0)+R(1)*8+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b78e2; }
    goto L_15b78de;
L_15b78de:
    { uint64_t a_ = LD64((R(3)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x58ull), r_);
    }
    goto L_15b78e2;
L_15b78e2:
    R(6) = (uint32_t)(LD8((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b78fb; }
    goto L_15b78eb;
L_15b78eb:
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x15b78fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b78fb;
L_15b78fb:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = LD64((R(3)+0x58ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(1)+0xfffffffffffffff0ull));
    R(0) = (uint32_t)(LD8((R(7)+0x7dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x58ull));
    R(0) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(0)+R(1)*8+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b7936; }
    goto L_15b7932;
L_15b7932:
    { uint64_t a_ = LD64((R(3)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x58ull), r_);
    }
    goto L_15b7936;
L_15b7936:
    R(6) = (uint32_t)(LD8((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b794f; }
    goto L_15b793f;
L_15b793f:
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x15b794full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15b794f;
L_15b794f:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = LD64((R(3)+0x58ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(1)+0xfffffffffffffff0ull));
    R(0) = (uint32_t)(LD8((R(7)+0x7eull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x58ull));
    R(0) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(0)+R(1)*8+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b798a; }
    goto L_15b7986;
L_15b7986:
    { uint64_t a_ = LD64((R(3)+0x58ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x58ull), r_);
    }
    goto L_15b798a;
L_15b798a:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_15b79a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_15b79a0:
    { uint64_t a_ = LD8((R(2)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = R(2);
    if (CC_E(&F)) { goto L_15b79af; }
    goto L_15b79a9;
L_15b79a9:
    ST8((R(2)+0x40ull), 0x0ull);
    goto L_15b79d9;
L_15b79af:
    R(1) = LD64((R(2)+0x38ull));
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    goto L_15b79d9;
L_15b79d9:
    { uint64_t a_ = LD8((R(8)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = (uint32_t)(0x4ull);
    R(10) = (uint32_t)((R(9)+0x4ull));
    if (CC_NE(&F)) { goto L_15b7a2d; }
    goto L_15b79ea;
L_15b79ea:
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(8)+0x42ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(8)+0x41ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST64((R(8)+0x38ull), R(0));
    if (CC_E(&F)) { goto L_15b7a1c; }
    goto L_15b7a15;
L_15b7a15:
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    goto L_15b7a1c;
L_15b7a1c:
    R(1) = LD64((R(8)+0x38ull));
    R(1) = (~R(1)) & ~0ull;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(8)+0x38ull)), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(8)+0x38ull), r_);
    }
    goto L_15b7a2d;
L_15b7a2d:
    ST8((R(8)+0x40ull), 0x0ull);
    R(0) = LD64((R(8)+0x38ull));
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(8)+0x42ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(9) = R(10);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(8)+0x41ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST64((R(8)+0x38ull), R(0));
    if (CC_E(&F)) { goto L_15b7a61; }
    goto L_15b7a5a;
L_15b7a5a:
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    goto L_15b7a61;
L_15b7a61:
    R(2) = LD64((R(8)+0x38ull));
    R(2) = (~R(2)) & ~0ull;
    ST8((R(8)+0x40ull), 0x0ull);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = LD64((R(8)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(2)+0x4ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(2);
    R(1) = (~R(1)) & ~0ull;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_15b7db0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_15b7db0:
    R(0) = LD64((R(1)));
    STS64((R(4)+0x8ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15b7def; }
    goto L_15b7dcf;
L_15b7dcf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15b7e18; }
    goto L_15b7dd3;
L_15b7dd3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf4240ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15b7e27; }
    goto L_15b7dda;
L_15b7dda:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf4240ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
L_15b7def:
    if (CC_NS(&F)) { goto L_15b7e0a; }
    goto L_15b7df1;
L_15b7df1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15b7e11; }
    goto L_15b7df5;
L_15b7df5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf4240ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
L_15b7e0a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf4240ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; rt_loop_tick(c, 0x15b7e0full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  } goto L_15b7dda; }
    goto L_15b7e11;
L_15b7e11:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfff0bdc0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15b7e27; }
    goto L_15b7e18;
L_15b7e18:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf4240ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_15b7e27;
L_15b7e27:
    R(0) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_15b7e30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_15b7e30:
    R(0) = LD64((R(1)));
    R(8) = (uint32_t)(LD32((R(2))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(8), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS64((R(4)+0x8ull), R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(9), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15b7e7d; }
    goto L_15b7e5d;
L_15b7e5d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15b7ea6; }
    goto L_15b7e61;
L_15b7e61:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf4240ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15b7eb5; }
    goto L_15b7e68;
L_15b7e68:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf4240ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_15b7e7d:
    if (CC_NS(&F)) { goto L_15b7e98; }
    goto L_15b7e7f;
L_15b7e7f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15b7e9f; }
    goto L_15b7e83;
L_15b7e83:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf4240ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_15b7e98:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf4240ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x15b7e9dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_15b7e68; }
    goto L_15b7e9f;
L_15b7e9f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfff0bdc0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15b7eb5; }
    goto L_15b7ea6;
L_15b7ea6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf4240ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_15b7eb5;
L_15b7eb5:
    R(0) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_15b7ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_15b7ec0:
    { uint64_t a_ = LD8(0x216386bull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(4)+0x8ull), x0_, 8);
    if (CC_NE(&F)) { goto L_15b7f1d; }
    goto L_15b7ecf;
L_15b7ecf:
    R(0) = (uint32_t)(LDS8((R(4)+0xfull)));
    STS8((R(4)+0x10ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0xeull)));
    STS8((R(4)+0x11ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0xdull)));
    STS8((R(4)+0x12ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0xcull)));
    STS8((R(4)+0x13ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0xbull)));
    STS8((R(4)+0x14ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0xaull)));
    STS8((R(4)+0x15ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x9ull)));
    STS8((R(4)+0x16ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x8ull)));
    STS8((R(4)+0x17ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLDS((R(4)+0x10ull), 8);
    goto L_15b7f1d;
L_15b7f1d:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_15b7f20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_15b7f20:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LD32((R(2))));
    R(10) = R(8);
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(14) = R(2);
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15b7f67; }
    goto L_15b7f47;
L_15b7f47:
    R(1) = (uint32_t)(0x2ull);
    R(4) -= 8; STS64(R(4), 0x15b7f51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; F_1cd45d4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = 0x1f15a10ull;
    R(4) -= 8; STS64(R(4), 0x15b7f60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; F_10a2af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(0xffffffffull);
    goto L_15b7fcb;
L_15b7f67:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b7fa9; }
    goto L_15b7f6c;
L_15b7f6c:
    R(1) = 0xffffffffffffffffull;
    goto L_15b7f73;
L_15b7f73:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(8)+R(1))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0x15b7f7bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_15b7f73; }
    goto L_15b7f7d;
L_15b7f7d:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0x15b7f83ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_15b7f47; }
    goto L_15b7f85;
L_15b7f85:
    R(2) = LD64((R(6)));
    goto L_15b7f90;
L_15b7f90:
    R(0) = (uint32_t)(LD8((R(10))));
    R(10) = (R(10)+0x1ull);
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    R(2) = (R(2)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0x15b7fa0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_15b7f90; }
    goto L_15b7fa2;
L_15b7fa2:
    { uint64_t a_ = LD64((R(6))), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_15b7fc6;
L_15b7fa9:
    R(1) = LD64((R(1)));
    R(8) = R(5);
    R(2) = R(10);
    STS64((R(4)+0x30ull), R(3));
    R(4) -= 8; STS64(R(4), 0x15b7fbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD64((R(6))), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_15b7fc6;
L_15b7fc6:
    ST32((R(14)), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15b7fcb;
L_15b7fcb:
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_15b7ff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_15b7ff0:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64(0x21ce638ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_15b80ab; }
    goto L_15b800b;
L_15b800b:
    R(1) = 0x21ce638ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14660ull); R(4) -= 8; STS64(R(4), 0x15b8018ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = 0x21d04d8ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14658ull); R(4) -= 8; STS64(R(4), 0x15b8025ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = (R(4)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14450ull); R(4) -= 8; STS64(R(4), 0x15b8030ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(2) = (R(4)+0x48ull);
    R(1) = (R(4)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14338ull); R(4) -= 8; STS64(R(4), 0x15b8040ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = (uint32_t)(LDS32((R(4)+0x4cull)));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = 0xd6bf94d5e57a42bdull;
    R(1) = LDS64((R(4)+0x40ull));
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(9) = (R(1)+R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(0) = R(9);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x989680ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = 0x6666666666666667ull;
    ST32(0x21d04e0ull, (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32(0x21d04e4ull, (uint64_t)(uint32_t)R(2));
    goto L_15b8128;
L_15b80ab:
    R(1) = (R(4)+0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14660ull); R(4) -= 8; STS64(R(4), 0x15b80b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LDS64((R(4)+0x40ull));
    R(9) = 0x7fffffffffffffffull;
    R(0) = LD64(0x21ce638ull);
    R(8) = R(1);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(1);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = LD64(0x21d04d8ull);
    if (CC_GE(&F)) {
    R(8) = R(2);
    }
    R(0) = R(8);
    R(2) = ((int64_t)R(0) < 0) ? ~0ull : 0;
    rt_div_ip = 0x15b80eeull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_idiv64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32(0x21d04e0ull), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0xf4240ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(2) = ((int64_t)R(0) < 0) ? ~0ull : 0;
    rt_div_ip = 0x15b810dull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_idiv64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x21d04e4ull), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf4240ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b8128; }
    goto L_15b811f;
L_15b811f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfff0bdc0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_15b8128;
L_15b8128:
    R(0) = (uint32_t)((R(9)+0x49efa740ull));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(2));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}
