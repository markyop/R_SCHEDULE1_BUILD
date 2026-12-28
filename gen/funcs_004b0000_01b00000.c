#define LIFTED 1
#include "rt.h"
void F_18fc4d0(CPU* __restrict);
void F_1a5e5a0(CPU* __restrict);
void F_1a5fdf0(CPU* __restrict);
void F_1a696f0(CPU* __restrict);
void F_1a75110(CPU* __restrict);
void F_1a857a0(CPU* __restrict);
void F_1a936c0(CPU* __restrict);
void F_1aa3730(CPU* __restrict);
void F_1aaa3b0(CPU* __restrict);
void F_1aae830(CPU* __restrict);
void F_1adbbc0(CPU* __restrict);
void F_1ae1db0(CPU* __restrict);
void F_1ae1e40(CPU* __restrict);
void F_1ae2370(CPU* __restrict);
void F_1ae42d0(CPU* __restrict);
void F_1ae8770(CPU* __restrict);
void F_1af7250(CPU* __restrict);
void F_1af8b70(CPU* __restrict);
void F_1afc410(CPU* __restrict);
void F_1afd6e0(CPU* __restrict);
void F_1aff220(CPU* __restrict);
void F_1b00c20(CPU* __restrict);
void F_1b01ba0(CPU* __restrict);
void F_1b01f30(CPU* __restrict);
void F_1b028b0(CPU* __restrict);
void F_1b037f0(CPU* __restrict);
void F_1b03f50(CPU* __restrict);
void F_1b044a0(CPU* __restrict);
void F_1b05360(CPU* __restrict);
void F_1b05eb0(CPU* __restrict);
void F_1b06240(CPU* __restrict);
void F_1b06630(CPU* __restrict);
void F_1b06af0(CPU* __restrict);
void F_1b06b60(CPU* __restrict);
void F_1b06be0(CPU* __restrict);
void F_1b06c50(CPU* __restrict);
void F_1b06df0(CPU* __restrict);
void F_1b07220(CPU* __restrict);
void F_1b07550(CPU* __restrict);
void F_1b07830(CPU* __restrict);
void F_1b079f0(CPU* __restrict);
void F_1b07a90(CPU* __restrict);
void F_1b07c10(CPU* __restrict);
void F_1b07cd0(CPU* __restrict);
void F_1b07e80(CPU* __restrict);
void F_1b07f40(CPU* __restrict);
void F_1b09f70(CPU* __restrict);
void F_1b0a170(CPU* __restrict);
void F_1b0a650(CPU* __restrict);
void F_1b0a8f0(CPU* __restrict);
void F_1b0ada0(CPU* __restrict);
void F_1b0b380(CPU* __restrict);
void F_1b0b450(CPU* __restrict);
void F_1b0ba00(CPU* __restrict);
void F_1b0be60(CPU* __restrict);
void F_1b0bfb0(CPU* __restrict);
void F_1b2fb90(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cd93c0(CPU* __restrict);

void F_1b00c20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b00c20:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffcf8ull);
    { uint64_t a_ = R(4), b_ = 0x3e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(2)+0x30ull));
    R(14) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = LD64((R(5)+0x338ull));
    R(3) = LD64((R(0)));
    x12_ = XLDS(0x1d3c5d0ull, 16);
    x_XORPS(&x13_, x13_);
    x10_ = XLD((R(9)), 16);
    x15_ = XLD((R(8)), 16);
    x11_ = XLDS(0x1f6e9e0ull, 16);
    x3_ = x15_;
    R(0) = LD64((R(5)+0x330ull));
    x_ANDPS(&x3_, x12_);
    x14_ = XLD((R(1)+0x4ull), 4);
    x8_ = x11_;
    x2_ = XLD((R(1)+0x8ull), 4);
    x5_ = x15_;
    x9_ = XLD((R(8)+0x10ull), 16);
    x0_ = XLD((R(0)), 4);
    x_ANDPS(&x9_, x12_);
    XST((R(5)+0x338ull), x0_, 4);
    x1_ = XLD((R(5)+0x338ull), 4);
    x0_ = XLD((R(1)+0xcull), 4);
    x_UNPCKLPS(&x14_, x0_);
    x0_ = XLD((R(2)+0x4ull), 16);
    ST32((R(5)+0x330ull), 0x40000000ull);
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x0_, x12_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 255);
    x1_ = x13_;
    x_ANDNPS(&x8_, x0_);
    x_UNPCKLPS(&x14_, x2_);
    x2_ = XLD((R(9)+0x10ull), 16);
    x_SUBPS(&x1_, x10_);
    x_ANDPS(&x2_, x12_);
    XST((R(5)+0x140ull), x9_, 16);
    x_SUBPS(&x9_, x2_);
    XST((R(5)+0x120ull), x2_, 16);
    x_SHUFPS(&x5_, x15_, 255);
    XST((R(5)+0x100ull), x14_, 16);
    x_ANDPS(&x1_, x11_);
    XST((R(5)+0x130ull), x15_, 16);
    x_ORPS(&x8_, x1_);
    XST((R(5)+0x110ull), x10_, 16);
    x7_ = x8_;
    ST32((R(5)+0x338ull), 0xbf000000ull);
    x_ANDPS(&x7_, x12_);
    x_SHUFPS(&x8_, x8_, 255);
    x0_ = x7_;
    x2_ = x7_;
    x_MULPS(&x0_, x9_);
    x1_ = x7_;
    x_SHUFPS(&x2_, x7_, 201);
    x_SHUFPS(&x1_, x7_, 210);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 78);
    x_ADDPS(&x6_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x7_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    x2_ = x5_;
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x3_, x2_);
    x_ANDPS(&x3_, x11_);
    x_MULPS(&x5_, x8_);
    x2_ = x7_;
    x_SHUFPS(&x2_, x7_, 201);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 210);
    x_SUBPS(&x5_, x0_);
    x0_ = x11_;
    x_ANDNPS(&x0_, x5_);
    x_ORPS(&x3_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 210);
    x4_ = x3_;
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x4_, x3_);
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x338ull), 4);
    x5_ = x4_;
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 255);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x5_, x4_, 0);
    x1_ = x13_;
    x_ADDPS(&x3_, XLDS(0x1d3c5c0ull, 16));
    x_MULPS(&x2_, x8_);
    x_MULPS(&x8_, x8_);
    x_SUBPS(&x1_, x3_);
    x_ADDPS(&x8_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ADDPS(&x0_, x6_);
    x_ANDPS(&x1_, x12_);
    x6_ = XLD((R(5)+0x40ull), 16);
    x_MULPS(&x8_, x9_);
    x9_ = XLD((R(0)+0x8ull), 4);
    x_MULPS(&x0_, x7_);
    x7_ = x4_;
    x_ADDPS(&x2_, x8_);
    x_SHUFPS(&x7_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    XST((R(5)+0x338ull), x9_, 4);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x330ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x1_, 219);
    XST((R(5)+0x30ull), x2_, 16);
    x8_ = x2_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_ANDPS(&x2_, x12_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x7_, x2_);
    x_MULPS(&x4_, x2_);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x3_, x1_, 199);
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x0_, x0_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x4_, x3_);
    XST((R(5)), x5_, 16);
    XST((R(5)+0x10ull), x7_, 16);
    XST((R(5)+0x20ull), x4_, 16);
    x0_ = XLD((R(7)+0x44ull), 4);
    x3_ = XLD((R(7)+0x3cull), 4);
    x2_ = XLD((R(7)+0x40ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLDS(0x1f6d9acull, 4));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x310ull), x0_, 4);
    x0_ = XLDS(0x1f6da20ull, 4);
    x_MULPS(&x3_, x6_);
    R(15) = (uint32_t)(LD8((R(3)+0x40ull)));
    x1_ = x9_;
    x_MULSS(&x1_, XLDS(0x1f6d9ecull, 4));
    x9_ = x14_;
    ST32((R(5)+0x318ull), 0x3e19999aull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_SHUFPS(&x9_, x14_, 0);
    x2_ = XLD((R(5)+0x318ull), 4);
    XST((R(5)+0x330ull), x0_, 4);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 85);
    XST((R(5)+0x320ull), x1_, 4);
    x1_ = XLD((R(5)+0x310ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_MINPS(&x9_, x0_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 170);
    x14_ = x3_;
    x_SHUFPS(&x14_, x3_, 0);
    x_MINPS(&x9_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0xffffffffffffffd0ull), x9_, 16);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x14_, x0_);
    x0_ = XLD((R(5)+0x330ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MINPS(&x14_, x3_);
    x_MULPS(&x14_, x0_);
    x0_ = XLD((R(5)+0x320ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MINPS(&x2_, x0_);
    x0_ = XLDS(0x1f6db18ull, 4);
    XST((R(5)+0x330ull), x0_, 4);
    x9_ = XLD((R(5)+0x330ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    x_MINPS(&x14_, x1_);
    x_MINPS(&x14_, x2_);
    x_MULPS(&x9_, x14_);
    XST((R(5)+0xfffffffffffffff0ull), x14_, 16);
    x_MULPS(&x9_, x9_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b01141; }
    goto L_1b01028;
L_1b01028:
    goto L_1b01030;
L_1b01030:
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
    x_SHUFPS(&x3_, x1_, 85);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, x5_);
    x5_ = XLD((R(2)+R(8)*8+0x20ull), 16);
    x_SHUFPS(&x1_, x1_, 170);
    x_ANDPS(&x5_, x12_);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x8_);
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
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b010f7; }
    goto L_1b010c8;
L_1b010c8:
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
    goto L_1b0110e;
L_1b010f7:
    x1_ = x11_;
    x0_ = x11_;
    x_ANDNPS(&x1_, x4_);
    x_ANDPS(&x0_, x5_);
    x_ORPS(&x1_, x0_);
    XST((R(2)+R(8)*8+0x20ull), x1_, 16);
    goto L_1b0110e;
L_1b0110e:
    x12_ = XLDS(0x1d3c5d0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b01131; }
    goto L_1b0111b;
L_1b0111b:
    x8_ = XLD((R(5)+0x30ull), 16);
    x4_ = XLD((R(5)+0x20ull), 16);
    x7_ = XLD((R(5)+0x10ull), 16);
    x5_ = XLD((R(5)), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0112cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b01030;
L_1b01131:
    x15_ = XLD((R(5)+0x130ull), 16);
    x10_ = XLD((R(5)+0x110ull), 16);
    goto L_1b01141;
L_1b01141:
    x0_ = XLD((R(5)+0x100ull), 16);
    x2_ = XLD((R(7)+0x40ull), 4);
    x3_ = XLD((R(7)+0x3cull), 4);
    R(6) = (uint32_t)(LD8((R(3)+0x40ull)));
    x8_ = XLDS(0x1f6db88ull, 4);
    x_MULPS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_SQRTPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(7)+0x44ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x3_, x3_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 78);
    x_ADDPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b014c5; }
    goto L_1b011b8;
L_1b011b8:
    x4_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(1) = 0x4b0000ull;
    x_SUBPS(&x4_, XLD((R(3)+0x10ull), 16));
    x0_ = XLD((R(1)+R(6)*4+0x188c638ull), 4);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x2_, x15_);
    XST((R(5)+0x330ull), x0_, 4);
    x0_ = x13_;
    x7_ = XLD((R(5)+0x330ull), 4);
    x_SUBPS(&x0_, x4_);
    x_SHUFPS(&x7_, x7_, 0);
    x1_ = x2_;
    x_MULPS(&x7_, x14_);
    x_SHUFPS(&x1_, x2_, 147);
    x5_ = x2_;
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x5_, x2_, 78);
    x_MAXPS(&x4_, x0_);
    x0_ = XLD((R(1)+R(6)*4+0x188c650ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0x330ull), x0_, 4);
    x0_ = x2_;
    x3_ = XLD((R(5)+0x330ull), 4);
    x_SHUFPS(&x0_, x2_, 57);
    x2_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x2_, x10_);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x5_, x1_);
    x9_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 57);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 147);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x9_, x2_, 78);
    x_ADDPS(&x9_, x0_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 78);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 57);
    x_MAXPS(&x2_, x0_);
    x_ADDPS(&x9_, x1_);
    x0_ = x5_;
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 147);
    x_MAXPS(&x4_, x1_);
    x1_ = x9_;
    x_MAXPS(&x4_, x2_);
    x2_ = x7_;
    x_CMPPS(&x1_, x3_, 1);
    x_CMPPS(&x0_, x3_, 1);
    x_CMPPS(&x2_, x4_, 1);
    x_ORPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b014c5; }
    goto L_1b012ac;
L_1b012ac:
    x14_ = XLDS(0x1f6e1d0ull, 4);
    XST((R(5)+0x330ull), x5_, 4);
    x0_ = XLD((R(5)+0x330ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    XST((R(5)+0x310ull), x9_, 4);
    if (CC_AE(&F)) { goto L_1b012e5; }
    goto L_1b012d4;
L_1b012d4:
    x_MAXSS(&x0_, x14_);
    x_MINSS(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x1b012e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b012e8;
L_1b012e5:
    x_XORPS(&x0_, x0_);
    goto L_1b012e8;
L_1b012e8:
    XST((R(5)+0x330ull), x0_, 4);
    x9_ = XLD((R(5)+0x330ull), 4);
    x0_ = XLD((R(5)+0x310ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x9_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    if (CC_AE(&F)) { goto L_1b01322; }
    goto L_1b01311;
L_1b01311:
    x_MAXSS(&x0_, x14_);
    x_MINSS(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x1b01320ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b01325;
L_1b01322:
    x_XORPS(&x0_, x0_);
    goto L_1b01325;
L_1b01325:
    XST((R(5)+0x330ull), x0_, 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0x330ull), 4);
    x1_ = x7_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_CMPPS(&x7_, x9_, 1);
    x_CMPPS(&x1_, x0_, 1);
    x_ORPS(&x1_, x7_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b014c5; }
    goto L_1b0135f;
L_1b0135f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b014be; }
    goto L_1b01368;
L_1b01368:
    R(1) = LD64((R(3)+0x50ull));
    x5_ = XLD((R(1)+0x20ull), 16);
    x4_ = x5_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b0138d; }
    goto L_1b01379;
L_1b01379:
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((R(6)+0xffffffffffffffffull));
    goto L_1b01380;
L_1b01380:
    x_ADDPS(&x4_, XLD((R(1)), 16));
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0138bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b01380; }
    goto L_1b0138d;
L_1b0138d:
    R(2) = LD64((R(5)+0x340ull));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x_ANDPS(&x5_, x12_);
    ST32((R(5)+0x330ull), 0x40000000ull);
    x_ANDPS(&x4_, x12_);
    STS64((R(4)+0x20ull), R(0));
    x0_ = x4_;
    R(9) = (R(5)+0x110ull);
    x_MULPS(&x0_, x4_);
    R(8) = (R(5)+0xfffffffffffffff0ull);
    R(1) = R(3);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS(0x1f6d894ull, 4);
    XST((R(5)+0x338ull), x0_, 4);
    x0_ = XLD((R(5)+0x338ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x338ull), 0xbf000000ull);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x3_ = x0_;
    x_ANDPS(&x0_, x4_);
    x_ANDNPS(&x3_, x5_);
    x4_ = x10_;
    x_ORPS(&x3_, x0_);
    x_SHUFPS(&x10_, x10_, 255);
    x_ANDPS(&x4_, x12_);
    x0_ = x4_;
    x5_ = x4_;
    x_MULPS(&x0_, x3_);
    x1_ = x4_;
    x_SHUFPS(&x5_, x4_, 201);
    x_SHUFPS(&x1_, x4_, 210);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x338ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x5_, x10_);
    x_MULPS(&x10_, x10_);
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x10_, x3_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x5_, x10_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x330ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x5_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x1b014b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b01b44;
L_1b014be:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b01b44;
L_1b014c5:
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(3)), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    XST((R(3)+0x20ull), x15_, 16);
    XST((R(3)+0x30ull), x10_, 16);
    rt_ucomi(&F, x8_.f[0], (XLD((R(14)+0x4ull), 4)).f[0]);
    x7_ = XLD((R(14)+0x10ull), 16);
    if (CC_NE(&F)) { goto L_1b014fd; }
    goto L_1b014ea;
L_1b014ea:
    rt_ucomi(&F, x8_.f[0], (XLD((R(14)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b014fd; }
    goto L_1b014f1;
L_1b014f1:
    rt_ucomi(&F, x8_.f[0], (XLD((R(14)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b014fd; }
    goto L_1b014f8;
L_1b014f8:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b01500;
L_1b014fd:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b01500;
L_1b01500:
    x0_ = XLD((R(7)+0x20ull), 4);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(7)+0x1cull), 4);
    x3_ = XLD((R(7)+0x18ull), 4);
    R(0) = (uint32_t)(LD8((R(7)+0x27ull)));
    x4_ = XLDS(0x1f6d9acull, 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(7)+0x44ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(7)+0x28ull));
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(7)+0x40ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x50ull), x3_, 16);
    R(1) = (R(0)+R(1)*4);
    x3_ = XLD((R(7)+0x3cull), 4);
    R(0) = (uint32_t)(LD8((R(7)+0x26ull)));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    ST32((R(5)+0x6cull), 0x0ull);
    ST8((R(5)+0x70ull), 0x0ull);
    ST64((R(5)+0xe0ull), R(7));
    ST64((R(5)+0xf0ull), R(1));
    ST8((R(5)+0xf8ull), (uint64_t)(uint8_t)R(0));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x330ull), x1_, 4);
    x2_ = XLD((R(5)+0x330ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    x_MULSS(&x1_, x4_);
    XST((R(5)+0x60ull), x0_, 4);
    XST((R(5)+0x68ull), x2_, 4);
    XST((R(5)+0x64ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0160f; }
    goto L_1b015cb;
L_1b015cb:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x80ull), x0_, 16);
    XST((R(5)+0x90ull), x1_, 16);
    XST((R(5)+0xa0ull), x2_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xd0ull), x2_, 16);
    goto L_1b01900;
L_1b0160f:
    x5_ = XLDS(0x1f6e830ull, 16);
    x8_ = x6_;
    x_DIVPS(&x5_, x6_);
    x_SHUFPS(&x8_, x6_, 0);
    x_ANDPS(&x5_, x11_);
    x0_ = x8_;
    memcpy(&x0_, &x13_, 4);
    x_ANDNPS(&x11_, x13_);
    x_SHUFPS(&x0_, x0_, 27);
    x_ORPS(&x5_, x11_);
    x_CMPPS(&x0_, x6_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    XST((R(5)+0xffffffffffffffe0ull), x5_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b016c0; }
    goto L_1b0164d;
L_1b0164d:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x7_ = XLDS(0x1f6e800ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x7_, x6_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0x80ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x90ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x2_, x5_);
    XST((R(5)+0xb0ull), x0_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xa0ull), x7_, 16);
    XST((R(5)+0xd0ull), x2_, 16);
    goto L_1b018d1;
L_1b016c0:
    x4_ = x7_;
    x2_ = x7_;
    x_ADDPS(&x4_, x7_);
    x_SHUFPS(&x2_, x7_, 255);
    x_ANDPS(&x7_, XLDS(0x1d3c5d0ull, 16));
    x1_ = x13_;
    x_MULPS(&x2_, x4_);
    x14_ = x4_;
    x_SHUFPS(&x14_, x4_, 0);
    x15_ = x4_;
    x_MULPS(&x14_, x7_);
    x_ADDPS(&x2_, XLDS(0x1d3c5c0ull, 16));
    x_SHUFPS(&x15_, x4_, 85);
    x_MULPS(&x15_, x7_);
    x_SHUFPS(&x4_, x4_, 170);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x4_, x7_);
    x0_ = x2_;
    x_ANDPS(&x1_, XLDS(0x1d3c5d0ull, 16));
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x14_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x2_, x1_, 199);
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x4_, x2_);
    x0_ = x14_;
    x2_ = x6_;
    x12_ = x14_;
    x_SHUFPS(&x2_, x6_, 85);
    x11_ = x14_;
    x_SHUFPS(&x6_, x6_, 170);
    x10_ = x14_;
    x_UNPCKLPS(&x0_, x15_);
    x9_ = x15_;
    x3_ = x0_;
    x_UNPCKHPS(&x12_, x15_);
    x_SHUFPS(&x11_, x14_, 85);
    x13_ = x4_;
    x_UNPCKLPS(&x13_, x1_);
    x3_.q[1] = x13_.q[0];
    x13_.q[0] = x0_.q[1];
    x7_ = x3_;
    x_MULPS(&x7_, x8_);
    x0_ = x4_;
    x_UNPCKHPS(&x0_, x1_);
    x12_.q[1] = x0_.q[0];
    x_MULPS(&x6_, x12_);
    x8_ = x7_;
    XST((R(5)+0xffffffffffffff90ull), x7_, 16);
    x_MULPS(&x2_, x13_);
    x1_ = x6_;
    x_SHUFPS(&x10_, x14_, 0);
    x_MULPS(&x8_, x10_);
    x_SHUFPS(&x9_, x15_, 85);
    x0_ = x2_;
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x14_, x14_, 170);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x8_, x0_);
    XST((R(5)+0x40ull), x6_, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x8_, x1_);
    x1_ = x6_;
    x6_ = x4_;
    x_SHUFPS(&x6_, x4_, 0);
    XST((R(5)+0xffffffffffffff80ull), x8_, 16);
    x8_ = x15_;
    x_SHUFPS(&x8_, x15_, 0);
    x_MULPS(&x7_, x8_);
    x_SHUFPS(&x15_, x15_, 170);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    x7_ = x4_;
    x_SHUFPS(&x7_, x4_, 85);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x0_ = XLD((R(5)+0x40ull), 16);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x2_, x7_);
    XST((R(5)+0xffffffffffffffc0ull), x4_, 16);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0x80ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0x90ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_SHUFPS(&x5_, x0_, 0);
    x4_ = x0_;
    x_MULPS(&x5_, x3_);
    x_SHUFPS(&x4_, x0_, 85);
    x_MULPS(&x4_, x13_);
    x13_ = x0_;
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x3_ = x5_;
    XST((R(5)+0xa0ull), x1_, 16);
    x2_ = x5_;
    x_SHUFPS(&x13_, x13_, 170);
    x_MULPS(&x13_, x12_);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x3_, x10_);
    x1_ = x13_;
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x5_, x6_);
    x0_ = x4_;
    x_MULPS(&x4_, x7_);
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x0_, x9_);
    x1_ = x13_;
    x_MULPS(&x13_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x1_, x15_);
    x4_ = XLDS(0x1f6d9acull, 4);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0xb0ull), x3_, 16);
    x_ADDPS(&x5_, x13_);
    x_XORPS(&x13_, x13_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0xd0ull), x5_, 16);
    XST((R(5)+0xc0ull), x2_, 16);
    goto L_1b018d1;
L_1b018d1:
    x0_ = XLD((R(5)+0x50ull), 16);
    x3_ = x0_;
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x_SHUFPS(&x3_, x0_, 85);
    x2_ = x0_;
    x_MULPS(&x3_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0x50ull), x3_, 16);
    goto L_1b01900;
L_1b01900:
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(8) = (R(5)+0x1f0ull);
    x0_ = XLD((R(5)+0x100ull), 16);
    R(1) = (R(3)+0x47ull);
    R(0) = LD64((R(7)+0x30ull));
    R(2) = (R(3)+0x43ull);
    x5_ = XLD((R(5)), 16);
    R(9) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0x1e0ull), x0_, 16);
    x3_ = x5_;
    x_UNPCKLPS(&x3_, XLD((R(5)+0x10ull), 16));
    x_UNPCKHPS(&x5_, XLD((R(5)+0x10ull), 16));
    ST64((R(5)+0xe8ull), R(0));
    R(0) = (R(5)+0x1b0ull);
    ST64((R(5)+0x158ull), R(0));
    R(0) = 0x1d3af10ull;
    XST((R(5)+0x330ull), x1_, 4);
    x1_ = XLD((R(5)+0x330ull), 4);
    ST64((R(5)+0x150ull), R(0));
    x0_ = x1_;
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    R(0) = (R(5));
    ST64((R(5)+0x160ull), R(0));
    R(0) = (R(5)+0x50ull);
    x_MULSS(&x1_, x4_);
    STS64((R(4)+0x40ull), R(8));
    R(8) = (R(5)+0x30ull);
    x4_ = XLD((R(5)+0x20ull), 16);
    XST((R(5)+0x1c0ull), x0_, 4);
    x2_ = x4_;
    x0_ = XLD((R(5)+0x30ull), 16);
    x_UNPCKLPS(&x2_, x13_);
    XST((R(5)+0x1a0ull), x0_, 16);
    x0_ = x3_;
    x0_.q[1] = x2_.q[0];
    x_UNPCKHPS(&x4_, x13_);
    x2_.q[0] = x3_.q[1];
    x5_.q[1] = x4_.q[0];
    XST((R(5)+0x180ull), x2_, 16);
    XST((R(5)+0x1c4ull), x1_, 4);
    XST((R(5)+0x1c8ull), x1_, 4);
    ST32((R(5)+0x1ccull), 0x3ull);
    ST8((R(5)+0x1d0ull), 0x0ull);
    XST((R(5)+0x1b0ull), x13_, 16);
    XST((R(5)+0x210ull), x13_, 16);
    XST((R(5)+0x200ull), x13_, 16);
    XST((R(5)+0x1f0ull), x13_, 16);
    XST((R(5)+0x230ull), x13_, 16);
    XST((R(5)+0x170ull), x0_, 16);
    XST((R(5)+0x190ull), x5_, 16);
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b01a83; }
    goto L_1b01a27;
L_1b01a27:
    R(0) = 0x1d3c4d0ull;
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = (R(3)+0x42ull);
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(5)+0x150ull);
    STS64((R(4)+0x28ull), R(2));
    R(2) = (R(5)+0xffffffffffffff80ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1b01a5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af7250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(1) = LD64((R(5)+0x348ull));
    STS64((R(4)+0x70ull), R(1));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(5)+0x338ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(6));
    goto L_1b01add;
L_1b01a83:
    R(0) = 0x1d3aee0ull;
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = (R(3)+0x42ull);
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(5)+0x150ull);
    STS64((R(4)+0x28ull), R(2));
    R(2) = (R(5)+0xffffffffffffff80ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1b01ab6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a5fdf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(1) = LD64((R(5)+0x348ull));
    STS64((R(4)+0x70ull), R(1));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(5)+0x338ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    STS8((R(4)+0x60ull), 0x0ull);
    goto L_1b01add;
L_1b01add:
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x58ull), R(1));
    R(9) = (R(5)+0x110ull);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    STS64((R(4)+0x50ull), R(1));
    R(8) = (R(5)+0x130ull);
    R(1) = LD64((R(5)+0x340ull));
    R(2) = (R(5)+0xffffffffffffff80ull);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(5)+0x1f0ull);
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(5)+0x150ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b01b44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1afd6e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b01b44;
L_1b01b44:
    R(11) = (R(4)+0x3e0ull);
    R(3) = LD64((R(11)+0x48ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b01ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1b01ba0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffd80ull);
    { uint64_t a_ = R(4), b_ = 0x380ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f70010ull, 4);
    R(7) = (R(1)+0x4ull);
    x0_ = XLD((R(7)+0x8ull), 4);
    R(14) = R(2);
    R(0) = LDS64((R(5)+0x2d8ull));
    x_XORPS(&x0_, x1_);
    x3_ = XLD((R(7)), 4);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x2_ = XLD((R(7)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    x_XORPS(&x2_, x1_);
    x0_ = XLD((R(7)), 4);
    R(12) = R(9);
    x1_ = XLD((R(7)+0x4ull), 4);
    R(15) = R(8);
    R(13) = LD64((R(0)));
    XSTS((R(5)+0xffffffffffffff8cull), x0_, 4);
    x0_ = XLD((R(7)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff94ull), x0_, 4);
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)), 4)).f[0]);
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 4);
    if (CC_NE(&F)) { goto L_1b01c4b; }
    goto L_1b01c3a;
L_1b01c3a:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b01c4b; }
    goto L_1b01c40;
L_1b01c40:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b01c4b; }
    goto L_1b01c46;
L_1b01c46:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b01c4e;
L_1b01c4b:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b01c4e;
L_1b01c4e:
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(5)), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XSTS((R(5)+0x20ull), x1_, 16);
    XSTS((R(5)+0x10ull), x0_, 16);
    STS32((R(5)+0x30ull), 0x0ull);
    STS32((R(5)+0x34ull), 0x3f800000ull);
    STS8((R(5)+0x38ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b01c9a; }
    goto L_1b01c8d;
L_1b01c8d:
    R(8) = (R(2)+0xcull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x1b01c9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1b01c9a;
L_1b01c9a:
    x0_ = XLDS(0x1f6e410ull, 16);
    R(1) = (R(5)+0x1a0ull);
    R(3) = LDS64((R(5)+0x2d0ull));
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(2) = R(7);
    x4_ = XLD((R(7)), 4);
    x2_ = XLD((R(7)+0x4ull), 4);
    XSTS((R(5)+0xb0ull), x0_, 16);
    XSTS((R(5)+0xc0ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XSTS((R(5)+0xd0ull), x0_, 16);
    x0_ = XLD((R(7)+0x8ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6d9acull, 4));
    STS32((R(5)+0x2d8ull), 0x3e19999aull);
    XSTS((R(5)+0xe0ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x2d8ull), 4);
    XSTS((R(5)+0x2d0ull), x0_, 4);
    x_UNPCKLPS(&x4_, x2_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 0);
    x_MINPS(&x2_, x0_);
    STS32((R(5)+0xf0ull), 0x0ull);
    STS32((R(5)+0xf4ull), 0x3f800000ull);
    STS8((R(5)+0xf8ull), 0x0ull);
    STS32((R(5)+0xffffffffffffffccull), 0x3ull);
    x0_ = x4_;
    STS8((R(5)+0xffffffffffffffd0ull), 0x0ull);
    x_SHUFPS(&x0_, x4_, 170);
    x_MINPS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x2d0ull), 4);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x2d8ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_MINPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x2d8ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = x1_;
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    XSTS((R(5)+0xffffffffffffffc4ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x1_, 4);
    x1_ = XLD((R(15)+0x10ull), 16);
    x_ANDPS(&x1_, XLDS(0x1d3c5d0ull, 16));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x0_ = XLD((R(15)), 16);
    XSTS((R(5)+0x140ull), x1_, 16);
    XSTS((R(5)+0x130ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1b01ddbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1aaa3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLDS(0x1f6e800ull, 16);
    R(0) = (R(5)+0x208ull);
    STS64((R(5)+0x58ull), R(0));
    x_XORPS(&x0_, x0_);
    R(0) = (R(5)+0x1a8ull);
    XSTS((R(5)+0x70ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    x_XORPS(&x1_, x1_);
    STS64((R(5)+0x60ull), R(0));
    R(0) = 0x1d3c5e0ull;
    STS64((R(5)+0x68ull), R(0));
    R(0) = (R(5)+0x130ull);
    XSTS((R(5)+0x80ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    STS64((R(5)+0x170ull), R(0));
    STS64((R(5)+0x40ull), 0x0ull);
    STS32((R(5)+0x48ull), 0x0ull);
    STS32((R(5)+0x4cull), 0x8ull);
    STS64((R(5)+0x50ull), 0x6ull);
    XSTS((R(5)+0x100ull), x0_, 16);
    XSTS((R(5)+0x110ull), x1_, 16);
    XSTS((R(5)+0x120ull), x2_, 16);
    x0_ = XLD((R(3)), 4);
    R(0) = (R(5)+0x100ull);
    STS64((R(5)+0x178ull), R(0));
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(5)+0x100ull);
    STS8((R(5)+0x188ull), 0x1ull);
    STS64((R(5)+0x180ull), R(0));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    R(0) = 0x1d3c470ull;
    STS64((R(5)+0x150ull), R(0));
    R(2) = (R(5)+0x150ull);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(5)+0x190ull), R(0));
    R(1) = (R(5)+0x40ull);
    R(0) = LDS64((R(5)+0x2e8ull));
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x68ull), R(13));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(6));
    STS8((R(4)+0x58ull), 0x1ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(5)+0x2e0ull));
    STS64((R(4)+0x40ull), R(0));
    XSTS((R(4)+0x38ull), x0_, 4);
    STS64((R(4)+0x30ull), R(12));
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1b01f0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1af8b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(11) = (R(4)+0x380ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1b01f30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b01f30:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff58ull);
    { uint64_t a_ = R(4), b_ = 0x1a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(8)), 16);
    x0_ = XLD((R(1)+0x4ull), 4);
    x3_ = x5_;
    x1_ = XLD((R(2)+0x4ull), 4);
    XST((R(5)+0xb0ull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1f704f0ull, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1d3c5d0ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(8)+0x10ull), 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_ANDPS(&x10_, x9_);
    x11_ = XLD((R(9)+0x10ull), 16);
    XST((R(5)+0xc0ull), x1_, 4);
    x_ANDPS(&x11_, x9_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x2_ = x12_;
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x13_ = x11_;
    x_SHUFPS(&x3_, x5_, 255);
    x_ADDPS(&x13_, x10_);
    R(0) = LD64((R(5)+0xd0ull));
    x_ANDPS(&x5_, x9_);
    x15_ = XLD((R(5)+0xb0ull), 4);
    x6_ = x3_;
    XST((R(5)+0xb0ull), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    x1_ = XLD((R(0)), 4);
    XST((R(5)+0xb8ull), x0_, 4);
    x0_ = XLDS(0x1f6da9cull, 4);
    XST((R(5)+0xd0ull), x0_, 4);
    x0_ = XLD((R(5)+0xd0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x13_, x0_);
    x0_ = x5_;
    ST32((R(5)+0xd0ull), 0x40000000ull);
    x4_ = XLD((R(5)+0xd0ull), 4);
    x_SHUFPS(&x0_, x5_, 170);
    memcpy(&x6_, &x0_, 4);
    XST((R(5)+0xc8ull), x1_, 4);
    x_SHUFPS(&x4_, x4_, 0);
    x_SUBPS(&x10_, x13_);
    x0_ = x5_;
    x_MULPS(&x3_, x4_);
    ST32((R(5)+0xd0ull), 0x3f800000ull);
    x_SHUFPS(&x0_, x5_, 85);
    x_SUBPS(&x11_, x13_);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x15_, x15_, 0);
    x0_ = x5_;
    x1_ = x12_;
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x4_);
    memcpy(&x1_, &x2_, 4);
    x2_ = x7_;
    x_SHUFPS(&x6_, x1_, 65);
    x_MULPS(&x6_, x3_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(5)+0xd0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 0);
    x_SUBPS(&x1_, x0_);
    x0_ = x7_;
    x_ANDPS(&x0_, x6_);
    x_ANDNPS(&x2_, x1_);
    x_ORPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    x_ADDPS(&x0_, x10_);
    XSTS((R(4)+0x30ull), x0_, 16);
    x5_ = XLD((R(9)), 16);
    x_SUBPS(&x10_, x2_);
    x14_ = XLD((R(5)+0xc0ull), 4);
    R(0) = (R(5)+0xfffffffffffffff0ull);
    x3_ = x5_;
    ST32((R(5)+0xd0ull), 0x40000000ull);
    x4_ = XLD((R(5)+0xd0ull), 4);
    x2_ = x12_;
    x_SHUFPS(&x3_, x5_, 255);
    x1_ = x12_;
    x_ANDPS(&x5_, x9_);
    x_SHUFPS(&x4_, x4_, 0);
    x6_ = x3_;
    ST32((R(5)+0xd0ull), 0x3f800000ull);
    x8_ = x10_;
    x_MULPS(&x3_, x4_);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x_SUBPS(&x8_, x0_);
    x_SHUFPS(&x14_, x14_, 0);
    x0_ = x5_;
    STS64((R(4)+0x20ull), R(0));
    x_SHUFPS(&x0_, x5_, 170);
    x_ADDPS(&x14_, x15_);
    memcpy(&x6_, &x0_, 4);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x_SUBPS(&x2_, x0_);
    XSTS((R(4)+0x50ull), x8_, 16);
    x_MULPS(&x8_, x8_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x4_);
    memcpy(&x1_, &x2_, 4);
    x2_ = x7_;
    x_SHUFPS(&x6_, x1_, 65);
    x_MULPS(&x6_, x3_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(5)+0xd0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x7_, x6_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 0);
    x6_ = XLD((R(5)+0xc8ull), 4);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xb8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x_ADDPS(&x6_, x14_);
    x_ANDNPS(&x2_, x1_);
    x_ORPS(&x2_, x7_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x6_, x6_);
    x0_ = x2_;
    x_ADDPS(&x0_, x11_);
    x_SUBPS(&x11_, x2_);
    XSTS((R(4)+0x70ull), x6_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x1_ = x11_;
    XST((R(5)+0xffffffffffffff80ull), x11_, 16);
    x_SUBPS(&x1_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 78);
    x_ADDPS(&x0_, x8_);
    XSTS((R(4)+0x60ull), x1_, 16);
    x_MULPS(&x1_, x1_);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 177);
    x_ADDPS(&x7_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x7_, 16);
    x8_ = x0_;
    x_SHUFPS(&x8_, x0_, 177);
    x_ADDPS(&x8_, x0_);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    XST((R(5)+0xd0ull), x0_, 4);
    x11_ = XLD((R(5)+0xd0ull), 4);
    x_SHUFPS(&x11_, x11_, 0);
    R(9) = (R(4)+0x60ull);
    R(8) = (R(4)+0x40ull);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1b02250ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b02863; }
    goto L_1b02262;
L_1b02262:
    x1_ = XLDS(0x1d3c3a0ull, 4);
    x2_ = x8_;
    x12_ = XLDS((R(4)+0x50ull), 16);
    x4_ = x7_;
    R(2) = LD64((R(5)+0xe0ull));
    x9_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)+0xd0ull), x1_, 4);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x_SQRTPS(&x0_, x8_);
    ST32((R(5)+0xb0ull), 0x3f800000ull);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_DIVPS(&x1_, x0_);
    x_SQRTPS(&x0_, x7_);
    x_CMPPS(&x2_, x11_, 1);
    x3_ = x2_;
    x_ANDNPS(&x3_, x1_);
    x1_ = x12_;
    x_DIVPS(&x1_, x0_);
    x_CMPPS(&x4_, x11_, 1);
    x2_ = x4_;
    x_ANDNPS(&x2_, x1_);
    x_MULPS(&x3_, x2_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xd0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x1_, XLDS(0x1d37880ull, 16));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b02786; }
    goto L_1b022fb;
L_1b022fb:
    x7_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x5_ = x10_;
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_SUBPS(&x5_, x8_);
    x_SUBPS(&x7_, x9_);
    x4_ = x9_;
    x_SUBPS(&x4_, x8_);
    x0_ = x8_;
    x_SUBPS(&x0_, x9_);
    x2_ = x10_;
    x_SUBPS(&x2_, x9_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBPS(&x3_, x8_);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x2_, x7_);
    x1_ = x4_;
    x_MULPS(&x3_, x5_);
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKHPS(&x4_, x0_);
    x6_ = x1_;
    x_MULPS(&x5_, x5_);
    x0_ = x3_;
    x_MULPS(&x7_, x7_);
    x_UNPCKLPS(&x0_, x2_);
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKHPS(&x6_, x0_);
    x0_ = x5_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x0_, x5_);
    x_UNPCKHPS(&x3_, x2_);
    x_UNPCKLPS(&x4_, x3_);
    x_ADDPS(&x6_, x4_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 177);
    x_ADDPS(&x4_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    x2_ = x6_;
    x_SHUFPS(&x2_, x6_, 85);
    x_XORPS(&x7_, x7_);
    memcpy(&x4_, &x4_, 4);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    memcpy(&x2_, &x0_, 4);
    x0_ = XLD((R(5)+0xb0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    memcpy(&x1_, &x1_, 4);
    x_SHUFPS(&x4_, x1_, 36);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 170);
    x3_ = x4_;
    x_SHUFPS(&x6_, x6_, 255);
    memcpy(&x1_, &x6_, 4);
    x_SHUFPS(&x2_, x1_, 36);
    x1_ = x7_;
    x_DIVPS(&x2_, x4_);
    x_CMPPS(&x3_, x7_, 0);
    x5_ = x3_;
    x_ANDNPS(&x5_, x2_);
    x2_ = x5_;
    x_CMPPS(&x2_, x0_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x2_, x1_);
    x0_ = x2_;
    x6_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    x_SHUFPS(&x6_, x2_, 85);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 255);
    x_SHUFPS(&x2_, x2_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    if (CC_NE(&F)) { goto L_1b024e5; }
    goto L_1b0241f;
L_1b0241f:
    x3_ = x5_;
    x_SHUFPS(&x3_, x5_, 0);
    x_MULPS(&x3_, x12_);
    x_ADDPS(&x3_, x8_);
    x4_ = x3_;
    x_SUBPS(&x4_, x9_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x11_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x_CMPPS(&x1_, x6_, 1);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b024e5; }
    goto L_1b02469;
L_1b02469:
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    R(8) = (uint32_t)(0x1ull);
    x1_ = XLDS(0x1f6e9e0ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SQRTPS(&x2_, x2_);
    x0_ = x1_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x1000ull), (uint64_t)(uint32_t)R(0));
    x_DIVPS(&x4_, x2_);
    x_SUBPS(&x2_, x14_);
    x_ANDPS(&x1_, x4_);
    x_MULPS(&x4_, x15_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x0_, x1_);
    x_SUBPS(&x3_, x4_);
    XST((R(1)), x0_, 16);
    x_ADDPS(&x3_, x13_);
    XST((R(1)+0x10ull), x3_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    XST((R(1)+0x14ull), x0_, 4);
    x_SHUFPS(&x3_, x3_, 170);
    XST((R(1)+0x18ull), x3_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    goto L_1b024e5;
L_1b024e5:
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b025bc; }
    goto L_1b024f5;
L_1b024f5:
    x3_ = x5_;
    x_SHUFPS(&x3_, x5_, 85);
    x_MULPS(&x3_, x12_);
    x_ADDPS(&x3_, x8_);
    x4_ = x3_;
    x_SUBPS(&x4_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x11_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x_CMPPS(&x1_, x6_, 1);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b025bc; }
    goto L_1b0253f;
L_1b0253f:
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x_SQRTPS(&x0_, x2_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(2)+0x1000ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x4_, x0_);
    x_SUBPS(&x0_, x14_);
    x_ANDNPS(&x2_, x0_);
    x0_ = x4_;
    x_ANDPS(&x0_, XLDS(0x1f6e9e0ull, 16));
    x_ORPS(&x2_, x0_);
    x_MULPS(&x4_, x15_);
    XST((R(1)), x2_, 16);
    x_SUBPS(&x3_, x4_);
    x_ADDPS(&x3_, x13_);
    XST((R(1)+0x10ull), x3_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    XST((R(1)+0x14ull), x0_, 4);
    x_SHUFPS(&x3_, x3_, 170);
    XST((R(1)+0x18ull), x3_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    goto L_1b025bc;
L_1b025bc:
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0269e; }
    goto L_1b025cc;
L_1b025cc:
    x0_ = x5_;
    x3_ = x8_;
    x_SHUFPS(&x0_, x5_, 170);
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x11_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x_CMPPS(&x1_, x6_, 1);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0269e; }
    goto L_1b0261b;
L_1b0261b:
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x_SQRTPS(&x0_, x2_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(2)+0x1000ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x0_);
    x_SUBPS(&x0_, x14_);
    x_ANDNPS(&x2_, x0_);
    x0_ = x3_;
    x_ANDPS(&x0_, XLDS(0x1f6e9e0ull, 16));
    x_ORPS(&x2_, x0_);
    x_MULPS(&x3_, x15_);
    XST((R(1)), x2_, 16);
    x_SUBPS(&x8_, x3_);
    x_ADDPS(&x8_, x13_);
    XST((R(1)+0x10ull), x8_, 4);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 85);
    XST((R(1)+0x14ull), x0_, 4);
    x_SHUFPS(&x8_, x8_, 170);
    XST((R(1)+0x18ull), x8_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    goto L_1b0269e;
L_1b0269e:
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0277d; }
    goto L_1b026ae;
L_1b026ae:
    x_SHUFPS(&x5_, x5_, 255);
    x3_ = x10_;
    x_MULPS(&x5_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x5_, x9_);
    x_SUBPS(&x3_, x5_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x11_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x_CMPPS(&x1_, x6_, 1);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0277d; }
    goto L_1b026fa;
L_1b026fa:
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x_SQRTPS(&x0_, x2_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(2)+0x1000ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x0_);
    x_SUBPS(&x0_, x14_);
    x_ANDNPS(&x2_, x0_);
    x0_ = x3_;
    x_ANDPS(&x0_, XLDS(0x1f6e9e0ull, 16));
    x_ORPS(&x2_, x0_);
    x_MULPS(&x3_, x15_);
    XST((R(1)), x2_, 16);
    x_SUBPS(&x10_, x3_);
    x_ADDPS(&x10_, x13_);
    XST((R(1)+0x10ull), x10_, 4);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 85);
    XST((R(1)+0x14ull), x0_, 4);
    x_SHUFPS(&x10_, x10_, 170);
    XST((R(1)+0x18ull), x10_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    goto L_1b0277d;
L_1b0277d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0285f; }
    goto L_1b02786;
L_1b02786:
    x6_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x1_, XLDS((R(4)+0x60ull), 16));
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x4_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_CMPPS(&x4_, x11_, 1);
    x_CMPPS(&x11_, XLD((R(5)+0xffffffffffffffe0ull), 16), 1);
    x_ADDPS(&x1_, x9_);
    x_MULPS(&x6_, x12_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x5_ = x4_;
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x1000ull), (uint64_t)(uint32_t)R(0));
    x_ADDPS(&x6_, x8_);
    x0_ = x6_;
    x_SUBPS(&x0_, x1_);
    x_ANDNPS(&x5_, x0_);
    x0_ = x11_;
    x_ANDNPS(&x0_, XLDS(0x1f6e410ull, 16));
    x_ANDPS(&x11_, x12_);
    x_ORPS(&x0_, x11_);
    x_ANDPS(&x0_, x4_);
    x_ORPS(&x5_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f6e9e0ull, 16);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    x_SQRTPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ANDNPS(&x2_, x0_);
    x0_ = x5_;
    x_ANDPS(&x0_, XLDS(0x1f6e9e0ull, 16));
    x_SUBPS(&x2_, x14_);
    x_MULPS(&x5_, x15_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x_SUBPS(&x6_, x5_);
    XST((R(1)), x1_, 16);
    x_ADDPS(&x6_, x13_);
    x0_ = x6_;
    XST((R(1)+0x10ull), x6_, 4);
    x_SHUFPS(&x0_, x6_, 85);
    x_SHUFPS(&x6_, x6_, 170);
    XST((R(1)+0x18ull), x6_, 4);
    XST((R(1)+0x14ull), x0_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1b0285f;
L_1b0285f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b02865;
L_1b02863:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b02865;
L_1b02865:
    R(11) = (R(4)+0x1a0ull);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b028b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b028b0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffe9b8ull);
    R(0) = (uint32_t)(0x1748ull);
    R(4) -= 8; STS64(R(4), 0x1b028cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(9)), 16);
    R(7) = R(9);
    R(0) = LDS64((R(5)+0x16b8ull));
    R(15) = R(8);
    R(13) = LDS64((R(5)+0x16b0ull));
    R(3) = R(2);
    x0_ = XLD((R(1)+0x4ull), 4);
    R(12) = R(1);
    x4_ = XLDS(0x1f6e9e0ull, 16);
    x3_ = XLD((R(9)+0x10ull), 16);
    R(14) = LD64((R(0)));
    XSTS((R(5)+0x16b8ull), x0_, 4);
    x0_ = XLD((R(13)), 4);
    XSTS((R(4)+0x1730ull), x6_, 16);
    XSTS((R(4)+0x1720ull), x7_, 16);
    x7_ = XLD((R(8)), 16);
    XSTS((R(4)+0x1710ull), x8_, 16);
    x8_ = x4_;
    XSTS((R(4)+0x1700ull), x9_, 16);
    XSTS((R(4)+0x16f0ull), x10_, 16);
    XSTS((R(4)+0x16e0ull), x11_, 16);
    XSTS((R(4)+0x16d0ull), x12_, 16);
    XSTS((R(4)+0x16c0ull), x13_, 16);
    XSTS((R(4)+0x16b0ull), x14_, 16);
    XSTS((R(4)+0x16a0ull), x15_, 16);
    x_XORPS(&x11_, x11_);
    x9_ = XLD((R(8)+0x10ull), 16);
    x1_ = x11_;
    x14_ = XLDS(0x1d3c5d0ull, 16);
    x_SUBPS(&x1_, x2_);
    x12_ = XLDS((R(5)+0x16b8ull), 4);
    x_ANDPS(&x3_, x14_);
    x15_ = XLDS(0x1f6dca8ull, 4);
    x_ANDPS(&x9_, x14_);
    XSTS((R(5)+0x16b8ull), x0_, 4);
    x0_ = x2_;
    x13_ = XLDS((R(5)+0x16b8ull), 4);
    x_SHUFPS(&x0_, x2_, 255);
    x_ANDPS(&x1_, x4_);
    x_ANDNPS(&x8_, x0_);
    XSTS((R(5)+0xf0ull), x3_, 16);
    x0_ = XLDS(0x1f6e1a0ull, 4);
    x_ORPS(&x8_, x1_);
    XSTS((R(5)+0x16b8ull), x0_, 4);
    x6_ = x8_;
    x_ANDPS(&x6_, x14_);
    XSTS((R(5)+0xe0ull), x2_, 16);
    x2_ = x7_;
    XSTS((R(5)+0x110ull), x9_, 16);
    x_ANDPS(&x2_, x14_);
    x_SHUFPS(&x12_, x12_, 0);
    x_SUBPS(&x9_, x3_);
    x_SHUFPS(&x13_, x13_, 0);
    x0_ = x6_;
    XSTS((R(5)+0x100ull), x7_, 16);
    x1_ = x2_;
    XSTS((R(5)+0xffffffffffffffb0ull), x12_, 16);
    x_SHUFPS(&x1_, x2_, 201);
    x10_ = x2_;
    x_SHUFPS(&x10_, x2_, 210);
    x_MULPS(&x0_, x9_);
    STS32((R(5)+0x16b0ull), 0x40000000ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x12_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x13_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x13_, 16);
    x5_ = x0_;
    x_SHUFPS(&x8_, x8_, 255);
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x_SHUFPS(&x7_, x7_, 255);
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
    x_MULPS(&x10_, x0_);
    x_SUBPS(&x10_, x1_);
    x0_ = x7_;
    x_MULPS(&x0_, x6_);
    x1_ = x8_;
    x_MULPS(&x1_, x2_);
    x_MULPS(&x7_, x8_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x10_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x_SUBPS(&x7_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 210);
    x_ANDPS(&x10_, x4_);
    x_ANDNPS(&x4_, x7_);
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 201);
    x_ORPS(&x10_, x4_);
    x_MULPS(&x7_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x16b8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xc0ull), x10_, 16);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x7_, x8_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x8_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = XLD((R(14)), 16);
    x_MULPS(&x5_, x10_);
    x_MULPS(&x8_, x9_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x7_, x8_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(5)+0x16b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS(0x1f6d978ull, 4);
    XSTS((R(5)+0x16b8ull), x0_, 4);
    x0_ = x11_;
    x3_ = XLDS((R(5)+0x16b8ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x4_ = x7_;
    x_SUBPS(&x4_, XLD((R(14)+0x10ull), 16));
    x_MULPS(&x3_, x12_);
    XSTS((R(5)+0xd0ull), x7_, 16);
    x_SUBPS(&x0_, x4_);
    x_MAXPS(&x4_, x0_);
    x0_ = XLDS(0x1d3c3a0ull, 4);
    XSTS((R(5)+0x16b0ull), x0_, 4);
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
    x0_ = XLDS((R(5)+0x16b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x3_, x4_, 1);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x_ORPS(&x3_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b035fe; }
    goto L_1b02bd3;
L_1b02bd3:
    x0_ = XLDS(0x1f6d91cull, 4);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x7_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(5)+0x16b8ull), x0_, 4);
    x0_ = XLDS(0x1f6e410ull, 16);
    rt_ucomi(&F, x7_.f[0], (XLD((R(2)), 4)).f[0]);
    STS32((R(5)+0xb0ull), 0x0ull);
    STS32((R(5)+0xb4ull), 0x3f800000ull);
    STS8((R(5)+0xb8ull), 0x0ull);
    x1_ = XLDS((R(5)+0x16b8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x12_);
    XSTS((R(5)+0x70ull), x0_, 16);
    XSTS((R(5)+0x80ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XSTS((R(5)+0xa0ull), x1_, 16);
    XSTS((R(5)+0x90ull), x0_, 16);
    if (CC_NE(&F)) { goto L_1b02c65; }
    goto L_1b02c54;
L_1b02c54:
    rt_ucomi(&F, x7_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b02c65; }
    goto L_1b02c5a;
L_1b02c5a:
    rt_ucomi(&F, x7_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b02c65; }
    goto L_1b02c60;
L_1b02c60:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b02c7d;
L_1b02c65:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(8) = (R(2)+0xcull);
    R(1) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1b02c75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    goto L_1b02c7d;
L_1b02c7d:
    x0_ = XLD((R(15)+0xcull), 4);
    x1_ = XLD((R(15)), 4);
    x4_ = x0_;
    x14_ = XLD((R(7)+0x8ull), 4);
    x_ADDSS(&x4_, x0_);
    x13_ = XLD((R(7)+0x4ull), 4);
    x6_ = x1_;
    x12_ = XLD((R(7)), 4);
    x_ADDSS(&x6_, x1_);
    x5_ = x4_;
    x_MULSS(&x5_, x0_);
    x0_ = x6_;
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(15)+0x4ull), 4));
    x_MULSS(&x6_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x5_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x4_, XLD((R(15)+0x4ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(12)+0x8ull), 4);
    x1_ = x0_;
    x_SUBSS(&x5_, x7_);
    x2_ = x0_;
    x_SUBSS(&x6_, x4_);
    x4_ = XLD((R(15)+0x10ull), 4);
    x_MULSS(&x2_, x3_);
    x3_ = XLD((R(15)+0x18ull), 4);
    x_MULSS(&x1_, x5_);
    x5_ = XLD((R(15)+0x14ull), 4);
    x8_ = x2_;
    x_ADDSS(&x8_, XLD((R(15)+0x14ull), 4));
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x0_, x6_);
    x7_ = x1_;
    XSTS((R(5)+0x16b0ull), x1_, 4);
    x_ADDSS(&x7_, XLD((R(15)+0x10ull), 4));
    x_SUBSS(&x3_, x0_);
    XSTS((R(5)+0x1690ull), x0_, 4);
    x_SUBSS(&x4_, XLD((R(7)+0x10ull), 4));
    x_SUBSS(&x5_, x2_);
    XSTS((R(5)+0x16b8ull), x2_, 4);
    x6_ = x0_;
    x_ADDSS(&x6_, XLD((R(15)+0x18ull), 4));
    x_SUBSS(&x3_, XLD((R(7)+0x18ull), 4));
    x_MULSS(&x4_, x15_);
    x_SUBSS(&x5_, XLD((R(7)+0x14ull), 4));
    x_MULSS(&x3_, x15_);
    x2_ = x4_;
    x_MULSS(&x2_, x12_);
    x_MULSS(&x5_, x15_);
    x1_ = x3_;
    x15_ = XLD((R(7)+0xcull), 4);
    x_MULSS(&x1_, x14_);
    x9_ = x15_;
    x_MULSS(&x9_, x15_);
    x0_ = x5_;
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x14_);
    x10_ = x9_;
    XSTS((R(5)+0x1698ull), x9_, 4);
    x_MULSS(&x10_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x10_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x10_, x0_);
    x0_ = x3_;
    XSTS((R(5)+0x16a0ull), x10_, 4);
    x10_ = x9_;
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x8_, XLD((R(7)+0x14ull), 4));
    x_SUBSS(&x7_, XLD((R(7)+0x10ull), 4));
    x_SUBSS(&x6_, XLD((R(7)+0x18ull), 4));
    x_MULSS(&x0_, x12_);
    x11_ = x9_;
    x_MULSS(&x5_, x12_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x13_);
    x0_ = x2_;
    x_MULSS(&x2_, x14_);
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x5_, x4_);
    x4_ = XLD((R(15)+0x10ull), 4);
    x_SUBSS(&x4_, XLD((R(7)+0x10ull), 4));
    x_MULSS(&x1_, x15_);
    x_MULSS(&x5_, x15_);
    x_SUBSS(&x10_, x1_);
    x_ADDSS(&x10_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x3_);
    x3_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x8_, x3_);
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x7_, x3_);
    x5_ = XLD((R(15)+0x14ull), 4);
    x_SUBSS(&x5_, XLD((R(7)+0x14ull), 4));
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x0_, x2_);
    XSTS((R(5)+0x16a8ull), x10_, 4);
    x2_ = x7_;
    x_MULSS(&x11_, x7_);
    x_MULSS(&x2_, x12_);
    x10_ = x9_;
    x_MULSS(&x10_, x8_);
    x1_ = x6_;
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, x3_);
    x0_ = x8_;
    x_MULSS(&x4_, x3_);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x8_, x12_);
    x1_ = x6_;
    x_MULSS(&x9_, x6_);
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x11_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x7_, x13_);
    x_ADDSS(&x11_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x8_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x2_, x14_);
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x15_);
    x_MULSS(&x8_, x15_);
    x_SUBSS(&x10_, x1_);
    x_SUBSS(&x9_, x8_);
    x_ADDSS(&x10_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x9_, x2_);
    x2_ = XLD((R(15)+0x18ull), 4);
    x_SUBSS(&x2_, XLD((R(7)+0x18ull), 4));
    x_MULSS(&x2_, x3_);
    x3_ = x4_;
    x_MULSS(&x3_, x12_);
    x1_ = x2_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x3_, x0_);
    x6_ = XLDS((R(5)+0x1698ull), 4);
    x_ADDSS(&x3_, x1_);
    x1_ = x2_;
    x0_ = x5_;
    x_MULSS(&x1_, x13_);
    x8_ = x6_;
    x_MULSS(&x0_, x14_);
    x7_ = x6_;
    x_MULSS(&x6_, x2_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x8_, x4_);
    x0_ = x3_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x15_);
    x_MULSS(&x5_, x12_);
    x_SUBSS(&x8_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x8_, x0_);
    x0_ = x2_;
    x2_ = XLDS((R(5)+0x1690ull), 4);
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x5_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x3_, x14_);
    x_MULSS(&x1_, x15_);
    x_MULSS(&x5_, x15_);
    x_SUBSS(&x7_, x1_);
    x1_ = XLDS((R(5)+0x16b8ull), 4);
    x_SUBSS(&x6_, x5_);
    x5_ = XLDS((R(5)+0x1698ull), 4);
    x_ADDSS(&x7_, x0_);
    x0_ = XLDS((R(5)+0x16b0ull), 4);
    x_ADDSS(&x6_, x3_);
    x3_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x3_);
    x3_ = x5_;
    XSTS((R(5)+0x16b8ull), x1_, 4);
    x4_ = x0_;
    XSTS((R(5)+0x16b0ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x3_, XLDS((R(5)+0x16b0ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x0_, x13_);
    XSTS((R(5)+0x1690ull), x2_, 4);
    x_MULSS(&x4_, x12_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(5)+0x16b8ull), 4);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x4_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x13_);
    x2_ = x5_;
    x_MULSS(&x2_, XLDS((R(5)+0x16b8ull), 4));
    x_MULSS(&x5_, XLDS((R(5)+0x1690ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x3_, x1_);
    x1_ = XLDS((R(5)+0x16b0ull), 4);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x1690ull), 4);
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x16b8ull), 4);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x16b0ull), 4);
    R(3) = LD64((R(3)+0x30ull));
    R(1) = (R(5)+0x70ull);
    x_MULSS(&x0_, x13_);
    R(9) = (R(5)+0x100ull);
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_MULSS(&x4_, x14_);
    R(2) = (R(5)+0xffffffffffffff90ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x58ull), x11_, 4);
    XSTS((R(4)+0x5cull), x10_, 4);
    XSTS((R(4)+0x60ull), x9_, 4);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x5_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_ADDSS(&x5_, x4_);
    x4_ = x3_;
    x3_ = x8_;
    x_UNPCKLPS(&x3_, x6_);
    x_UNPCKLPS(&x4_, x5_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = x7_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = x3_;
    XSTS((R(5)+0xffffffffffffffd0ull), x3_, 4);
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x3_;
    XSTS((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 255);
    XSTS((R(5)+0xffffffffffffffdcull), x0_, 4);
    x0_ = x3_;
    x_ADDPS(&x0_, x4_);
    x_SHUFPS(&x1_, x3_, 170);
    XSTS((R(5)+0xffffffffffffffd8ull), x1_, 4);
    x_SUBPS(&x3_, x4_);
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XSTS((R(5)+0x20ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x1_, 4);
    XSTS((R(5)), x0_, 16);
    x0_ = XLDS((R(5)+0x16a0ull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLDS((R(5)+0x16a8ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = XLD((R(13)), 4);
    x_ADDSS(&x0_, XLD((R(12)+0x4ull), 4));
    XSTS((R(5)+0xffffffffffffffe4ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x1_, 4);
    x1_ = XLDS((R(5)+0xd0ull), 16);
    XSTS((R(5)+0x10ull), x3_, 16);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLDS((R(5)+0xc0ull), 16);
    XST((R(14)), x0_, 16);
    XST((R(14)+0x10ull), x1_, 16);
    ST8((R(14)+0x3eull), 0x0ull);
    R(0) = LD64((R(3)+0x50ull));
    STS64((R(5)+0x138ull), R(0));
    R(0) = 0x1d3c5f8ull;
    STS64((R(5)+0x120ull), R(0));
    R(0) = LDS64((R(5)+0x16c8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x16c0ull));
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xe0ull);
    STS64((R(5)+0x130ull), R(1));
    R(1) = (R(5)+0x4a0ull);
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(0));
    STS32((R(5)+0x128ull), 0x2ull);
    STS8((R(5)+0x140ull), (uint64_t)(uint8_t)R(6));
    STS32((R(5)+0x494ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1b032a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae2370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x20ull), 16);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    x_ADDPS(&x0_, XLDS((R(5)+0xffffffffffffffa0ull), 16));
    R(2) = (R(4)+0x58ull);
    STS64((R(5)+0x1590ull), R(0));
    R(1) = (R(5)+0x30ull);
    XSTS((R(5)+0x1570ull), x0_, 16);
    x_MULPS(&x0_, x0_);
    XSTS((R(5)+0x1580ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1b032d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa3730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b032f0; }
    goto L_1b032db;
L_1b032db:
    R(9) = (R(5)+0x30ull);
    R(8) = (R(5)+0x60ull);
    R(2) = (R(5)+0x54ull);
    R(1) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1b032f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aae830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b032f0;
L_1b032f0:
    R(10) = (uint32_t)(LD16((R(3)+0x8ull)));
    R(0) = 0x1d3c5b0ull;
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS8((R(4)+0x20ull), 0x1ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (R(5)+0x120ull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (R(5)+0x30ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1b0331dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = LDS32((R(5)+0x494ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0333e; }
    goto L_1b03325;
L_1b03325:
    R(2) = (R(5)+0x144ull);
    R(1) = (R(5)+0x4a0ull);
    R(4) -= 8; STS64(R(4), 0x1b03338ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae1db0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(5)+0x494ull), (uint64_t)(uint32_t)R(7));
    goto L_1b0333e;
L_1b0333e:
    { uint64_t a_ = LDS32((R(5)+0x1048ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0376a; }
    goto L_1b0334a;
L_1b0334a:
    R(11) = (uint32_t)(LDS32((R(5)+0x104cull)));
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b033f0; }
    goto L_1b0335f;
L_1b0335f:
    goto L_1b03360;
L_1b03360:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(8) = LD64((R(5)+R(0)*8+0xea0ull));
    R(10) = LD64((R(5)+R(9)*8+0xea0ull));
    x0_ = XLD((R(8)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+0x30ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1b033e5; }
    goto L_1b03382;
L_1b03382:
    ST64((R(5)+R(0)*8+0xea0ull), R(10));
    ST64((R(5)+R(9)*8+0xea0ull), R(8));
    R(8) = (uint32_t)((R(6)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b033de; }
    goto L_1b0339b;
L_1b0339b:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (R(5)+0xea0ull);
    R(9) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(2) = (R(2)+R(0)*8);
    goto L_1b033b0;
L_1b033b0:
    R(11) = LD64((R(5)+R(9)*8+0xea0ull));
    R(3) = LD64((R(2)));
    x0_ = XLD((R(11)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x30ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b033de; }
    goto L_1b033c6;
L_1b033c6:
    ST64((R(5)+R(9)*8+0xea0ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST64((R(2)), R(11));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b033dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b033b0; }
    goto L_1b033de;
L_1b033de:
    R(11) = (uint32_t)(LDS32((R(5)+0x104cull)));
    goto L_1b033e5;
L_1b033e5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b033eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b03360; }
    goto L_1b033f0;
L_1b033f0:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b034a9; }
    goto L_1b033fc;
L_1b033fc:
    R(3) = (R(5)+0xea0ull);
    goto L_1b03410;
L_1b03410:
    R(8) = LD64((R(3)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(LD32((R(8)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(8)+0x20ull), R(8));
    ST64((R(8)+0x18ull), R(8));
    ST32((R(8)+0x48ull), (uint64_t)(uint32_t)R(0));
    ST64((R(8)+0x10ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b03492; }
    goto L_1b03433;
L_1b03433:
    x2_ = XLD((R(8)), 16);
    x3_ = XLDS((R(5)+0xfe0ull), 16);
    goto L_1b03440;
L_1b03440:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = LD64((R(5)+R(2)*8+0xea0ull));
    R(0) = LD64((R(9)+0x20ull));
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1b03473; }
    goto L_1b0346d;
L_1b0346d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0346full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b03440; }
    goto L_1b03471;
L_1b03471:
    goto L_1b03492;
L_1b03473:
    ST64((R(9)+0x10ull), R(8));
    ST64((R(0)+0x18ull), R(8));
    R(0) = LD64((R(9)+0x20ull));
    ST64((R(8)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x44ull)));
    R(1) = LD64((R(9)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x48ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(1)+0x48ull), r_);
    }
    goto L_1b03492;
L_1b03492:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0349cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b03410; }
    goto L_1b034a2;
L_1b034a2:
    R(11) = (uint32_t)(LDS32((R(5)+0x104cull)));
    goto L_1b034a9;
L_1b034a9:
    R(2) = LDS64((R(5)+0x1040ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b035bd; }
    goto L_1b034b9;
L_1b034b9:
    R(15) = (R(5)+0xea0ull);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1b034c3;
L_1b034c3:
    R(6) = LD64((R(15)));
    { uint64_t a_ = LD64((R(6)+0x20ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b035a1; }
    goto L_1b034d0;
L_1b034d0:
    R(10) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b03595; }
    goto L_1b034dd;
L_1b034dd:
    R(7) = (uint32_t)(LD32((R(6)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b03595; }
    goto L_1b034e9;
L_1b034e9:
    goto L_1b034f0;
L_1b034f0:
    R(9) = (uint32_t)(LD32((R(10)+0x40ull)));
    R(11) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b0358a; }
    goto L_1b03501;
L_1b03501:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    goto L_1b03510;
L_1b03510:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x1_ = XLD((R(8)+R(2)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(3)+R(2)+0x10ull), 16));
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xff0ull), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b0357e; }
    goto L_1b03545;
L_1b03545:
    R(1) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(2)), 16);
    XST((R(8)+R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x10ull), 16);
    XST((R(8)+R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+R(2)+0x20ull), 16);
    XST((R(8)+R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x30ull), 16);
    XST((R(8)+R(2)+0x30ull), x1_, 16);
    { uint64_t a_ = LD32((R(10)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(10)+0x44ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1b0357e;
L_1b0357e:
    R(11) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b03588ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b03510; }
    goto L_1b0358a;
L_1b0358a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0358full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b034f0; }
    goto L_1b03595;
L_1b03595:
    R(6) = R(10);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0359bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b034d0; }
    goto L_1b035a1;
L_1b035a1:
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b035a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b034c3; }
    goto L_1b035af;
L_1b035af:
    R(11) = (uint32_t)(LDS32((R(5)+0x104cull)));
    R(2) = LDS64((R(5)+0x1040ull));
    goto L_1b035bd;
L_1b035bd:
    R(8) = (uint32_t)(LDS32((R(5)+0x1048ull)));
    R(0) = (R(5)+0xfe0ull);
    R(1) = LDS64((R(5)+0xfd0ull));
    R(9) = (R(5)+0xea0ull);
    STS8((R(4)+0x38ull), 0x3ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xff0ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(11));
    R(4) -= 8; STS64(R(4), 0x1b035f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b06df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b0376a;
L_1b035fe:
    x4_ = x10_;
    XSTS((R(5)+0x60ull), x7_, 16);
    x_ADDPS(&x4_, x10_);
    x3_ = x10_;
    x_SHUFPS(&x3_, x10_, 255);
    x_ADDPS(&x13_, x12_);
    x_ANDPS(&x10_, x14_);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x4_;
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x1_, x4_, 0);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x3_, XLDS(0x1d3c5c0ull, 16));
    XSTS((R(5)+0xffffffffffffffa0ull), x13_, 16);
    x_SUBPS(&x11_, x3_);
    x0_ = x3_;
    x2_ = x3_;
    x_ANDPS(&x11_, x14_);
    x_SHUFPS(&x0_, x11_, 219);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_MULPS(&x0_, x10_);
    x_SHUFPS(&x4_, x4_, 170);
    XSTS((R(5)+0x30ull), x1_, 16);
    x_SHUFPS(&x2_, x11_, 227);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x4_, x10_);
    x_SHUFPS(&x3_, x11_, 199);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x4_, x3_);
    XSTS((R(5)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6d9acull, 4);
    XSTS((R(5)+0x16b8ull), x0_, 4);
    x1_ = XLDS((R(5)+0x16b8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x12_);
    XSTS((R(5)+0x50ull), x4_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    { uint64_t a_ = LD8((R(14)+0x3eull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b0376a; }
    goto L_1b036b2;
L_1b036b2:
    goto L_1b036c0;
L_1b036c0:
    R(0) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    R(12) = (uint32_t)(LD8((R(15)+R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(0)+R(14)+0x38ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(0) = (R(5)+0xffffffffffffffa0ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(1) = (R(14)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(8) = (R(5)+0x30ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1b03728ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b0be60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3)+R(14)+0x1c0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b03750; }
    goto L_1b03733;
L_1b03733:
    { uint64_t a_ = LD8((R(14)+0x3eull)), r_ = (a_ - 1) & 0xFFull; F.fcin = CF(&F); FL(F_DEC, 8, a_, 1, r_);
    ST8((R(14)+0x3eull), r_);
    }
    R(1) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+R(14)+0x38ull)));
    ST8((R(1)+R(14)+0x38ull), (uint64_t)(uint8_t)R(12));
    ST8((R(15)+R(14)+0x38ull), (uint64_t)(uint8_t)R(0));
    goto L_1b0375b;
L_1b03750:
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    XST((R(14)+R(6)*4+0x20ull), x0_, 4);
    goto L_1b0375b;
L_1b0375b:
    R(0) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b03764ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b036c0; }
    goto L_1b0376a;
L_1b0376a:
    R(2) = LDS64((R(5)+0x16c0ull));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    R(9) = (R(5)+0xe0ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0x100ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1b03790ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x1748ull);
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

void F_1b037f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b037f0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd08ull);
    { uint64_t a_ = R(4), b_ = 0x3d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 16);
    R(15) = R(2);
    x1_ = XLD((R(8)+0x10ull), 16);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ANDPS(&x1_, XLDS(0x1d3c5d0ull, 16));
    R(12) = R(9);
    ST64((R(0)+0x8ull), R(3));
    R(6) = R(8);
    R(3) = LD64((R(1)+0x30ull));
    ST64((R(0)+0x10ull), R(14));
    R(14) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(0) = LD64((R(5)+0x328ull));
    XST((R(5)+0x1a0ull), x0_, 16);
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)), 4)).f[0]);
    R(13) = LD64((R(0)));
    XST((R(5)+0x1b0ull), x1_, 16);
    if (CC_NE(&F)) { goto L_1b0387d; }
    goto L_1b0386c;
L_1b0386c:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b0387d; }
    goto L_1b03872;
L_1b03872:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b0387d; }
    goto L_1b03878;
L_1b03878:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b03880;
L_1b0387d:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b03880;
L_1b03880:
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xd0ull), x0_, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XST((R(5)+0x100ull), x1_, 16);
    XST((R(5)+0xf0ull), x0_, 16);
    ST32((R(5)+0x110ull), 0x0ull);
    ST32((R(5)+0x114ull), 0x3f800000ull);
    ST8((R(5)+0x118ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b038e4; }
    goto L_1b038d4;
L_1b038d4:
    R(8) = (R(2)+0xcull);
    R(1) = (R(5)+0xd0ull);
    R(4) -= 8; STS64(R(4), 0x1b038e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b038e4;
L_1b038e4:
    x0_ = XLDS(0x1f6e410ull, 16);
    R(9) = (R(5)+0x1c0ull);
    x1_ = x0_;
    XST((R(5)+0x120ull), x0_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(8) = (R(5)+0x180ull);
    XST((R(5)+0x130ull), x0_, 16);
    R(2) = (R(5)+0x120ull);
    x0_ = XLDS(0x1f6e510ull, 16);
    R(1) = R(14);
    XST((R(5)+0x150ull), x1_, 16);
    XST((R(5)+0x140ull), x0_, 16);
    ST32((R(5)+0x160ull), 0x0ull);
    ST32((R(5)+0x164ull), 0x3f800000ull);
    ST8((R(5)+0x168ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1b03950ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aff220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)+0x44ull), 4);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(3)+0x40ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x3_ = XLD((R(3)+0x3cull), 4);
    x_XORPS(&x6_, x6_);
    R(8) = LD64((R(5)+0x320ull));
    x5_ = XLD((R(14)+0x4ull), 16);
    ST64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    x8_ = XLDS(0x1d3c5d0ull, 16);
    x9_ = XLD((R(14)+0x10ull), 16);
    ST8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_UNPCKLPS(&x2_, x1_);
    x_ANDPS(&x5_, x8_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6d9acull, 4));
    ST64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x5_);
    ST64((R(5)+0x50ull), R(3));
    XST((R(5)+0x320ull), x0_, 4);
    x0_ = XLDS(0x1f6da20ull, 4);
    XST((R(5)+0x328ull), x0_, 4);
    x0_ = XLD((R(5)+0x328ull), 4);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    x_MINPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x320ull), 4);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x2_, x3_);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x27ull)));
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(3)+0x28ull));
    x_MINPS(&x2_, x1_);
    R(1) = (R(0)+R(1)*4);
    ST64((R(5)+0x60ull), R(1));
    R(0) = (uint32_t)(LD8((R(3)+0x26ull)));
    x_XORPS(&x1_, x1_);
    ST8((R(5)+0x68ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(3)+0x44ull), 4);
    x3_ = XLD((R(3)+0x3cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    XST((R(5)+0x70ull), x2_, 16);
    x2_ = XLD((R(3)+0x40ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x5_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x1_, x3_, 0);
    x_MINPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x328ull), x1_, 4);
    x2_ = XLD((R(5)+0x328ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    R(14) = LDS64((R(4)+0x408ull));
    x1_ = x2_;
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffd8ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b03ad9; }
    goto L_1b03aa7;
L_1b03aa7:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)), x1_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    XST((R(5)+0x20ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    XST((R(5)+0x40ull), x2_, 16);
    goto L_1b03e04;
L_1b03ad9:
    x3_ = XLDS(0x1f6e830ull, 16);
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x5_);
    XSTS((R(4)+0x3b0ull), x7_, 16);
    x7_ = x5_;
    x_ANDPS(&x3_, x0_);
    x_SHUFPS(&x7_, x5_, 0);
    x0_ = x7_;
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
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
    if (CC_NE(&F)) { goto L_1b03b7b; }
    goto L_1b03b1a;
L_1b03b1a:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x6_ = XLDS(0x1f6e800ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x6_, x5_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0x20ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    XST((R(5)+0x10ull), x6_, 16);
    XST((R(5)+0x40ull), x2_, 16);
    goto L_1b03dcd;
L_1b03b7b:
    XSTS((R(4)+0x380ull), x10_, 16);
    x1_ = x6_;
    XSTS((R(4)+0x370ull), x11_, 16);
    x4_ = x9_;
    x_ADDPS(&x4_, x9_);
    XSTS((R(4)+0x360ull), x12_, 16);
    XSTS((R(4)+0x350ull), x13_, 16);
    x2_ = x9_;
    x_SHUFPS(&x2_, x9_, 255);
    XSTS((R(4)+0x340ull), x14_, 16);
    XSTS((R(4)+0x330ull), x15_, 16);
    x_MULPS(&x2_, x4_);
    x14_ = x4_;
    x_SHUFPS(&x14_, x4_, 0);
    x15_ = x4_;
    x_SHUFPS(&x15_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_ADDPS(&x2_, XLDS(0x1d3c5c0ull, 16));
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
    x0_ = x6_;
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    x_MULPS(&x0_, x10_);
    x_SHUFPS(&x8_, x15_, 0);
    x7_ = x2_;
    x_MULPS(&x7_, x11_);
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
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    x_ADDPS(&x6_, x1_);
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x7_ = x4_;
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x6_ = x4_;
    x_SHUFPS(&x6_, x4_, 0);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SHUFPS(&x7_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x5_, x4_);
    XST((R(5)), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x2_, x7_);
    XST((R(5)+0x170ull), x4_, 16);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, x13_);
    x13_ = XLDS((R(4)+0x350ull), 16);
    x_ADDPS(&x0_, x2_);
    x_ADDPS(&x0_, x5_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 0);
    x_MULPS(&x5_, x3_);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x3_ = x5_;
    x11_ = XLDS((R(4)+0x370ull), 16);
    x2_ = x5_;
    x_MULPS(&x1_, x12_);
    x12_ = XLDS((R(4)+0x360ull), 16);
    x_MULPS(&x3_, x10_);
    x10_ = XLDS((R(4)+0x380ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_MULPS(&x1_, x14_);
    x14_ = XLDS((R(4)+0x340ull), 16);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x5_, x6_);
    x0_ = x4_;
    x6_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x4_, x7_);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x20ull), x3_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = x0_;
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x0_, XLD((R(5)+0x170ull), 16));
    x_MULPS(&x1_, x15_);
    x15_ = XLDS((R(4)+0x330ull), 16);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x40ull), x5_, 16);
    XST((R(5)+0x30ull), x2_, 16);
    goto L_1b03dcd;
L_1b03dcd:
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x7_ = XLDS((R(4)+0x3b0ull), 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 85);
    x2_ = x0_;
    x_MULPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    goto L_1b03e04;
L_1b03e04:
    R(0) = LD64((R(3)+0x30ull));
    R(9) = (R(5)+0x180ull);
    x0_ = XLD((R(8)), 4);
    R(8) = (R(5)+0x70ull);
    x9_ = XLDS((R(4)+0x390ull), 16);
    R(1) = (R(5)+0x1c0ull);
    x8_ = XLDS((R(4)+0x3a0ull), 16);
    x6_ = XLDS((R(4)+0x3c0ull), 16);
    R(3) = LDS64((R(4)+0x400ull));
    ST64((R(5)+0x58ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    ST64((R(5)+0xa0ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    ST64((R(5)+0xa8ull), R(0));
    R(0) = (R(5)+0x20ull);
    ST64((R(5)+0xb0ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b03ea9; }
    goto L_1b03e6d;
L_1b03e6d:
    R(0) = 0x1d3c4b0ull;
    ST8((R(5)+0xb8ull), 0x1ull);
    ST64((R(5)+0x80ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    ST64((R(5)+0xc0ull), R(0));
    R(0) = LD64((R(5)+0x338ull));
    STS64((R(4)+0x70ull), R(0));
    STS64((R(4)+0x68ull), R(13));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(7));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(2));
    goto L_1b03ee4;
L_1b03ea9:
    R(0) = 0x1d3c490ull;
    ST8((R(5)+0xb8ull), 0x0ull);
    ST64((R(5)+0x80ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    ST64((R(5)+0xc0ull), R(0));
    R(0) = LD64((R(5)+0x338ull));
    STS64((R(4)+0x70ull), R(0));
    STS64((R(4)+0x68ull), R(13));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(7));
    STS8((R(4)+0x58ull), 0x0ull);
    goto L_1b03ee4;
L_1b03ee4:
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x50ull), R(0));
    R(2) = (R(5)+0x80ull);
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(5)+0x330ull));
    STS64((R(4)+0x40ull), R(0));
    XSTS((R(4)+0x38ull), x0_, 4);
    STS64((R(4)+0x30ull), R(12));
    STS64((R(4)+0x28ull), R(6));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1b03f29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af8b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LDS64((R(4)+0x410ull));
    { uint64_t a_ = R(4), b_ = 0x3d0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b03f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b03f50:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffc1ull);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLDS(0x1d3c5d0ull, 16);
    x_XORPS(&x1_, x1_);
    R(0) = LD64((R(5)+0x67ull));
    x0_ = XLD((R(1)+0x4ull), 4);
    x4_ = XLD((R(8)+0x10ull), 16);
    x2_ = XLD((R(2)+0x8ull), 4);
    x_ANDPS(&x4_, x3_);
    XST((R(5)+0x47ull), x0_, 4);
    x0_ = XLD((R(0)), 4);
    XST((R(5)+0x4full), x0_, 4);
    x0_ = XLD((R(2)+0xcull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(9)+0x10ull), 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x_ANDPS(&x8_, x3_);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(9)), 16);
    XSTS((R(4)+0x30ull), x13_, 16);
    x11_ = x12_;
    x_ANDPS(&x11_, x3_);
    XSTS((R(4)+0x20ull), x14_, 16);
    x14_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(4)+0x10ull), x15_, 16);
    x15_ = XLD((R(5)+0x47ull), 4);
    x_UNPCKLPS(&x14_, x0_);
    x_UNPCKLPS(&x14_, x2_);
    x_SHUFPS(&x12_, x12_, 255);
    XST((R(5)+0xffffffffffffff87ull), x4_, 16);
    x5_ = x12_;
    x_SUBPS(&x4_, x8_);
    x_MULPS(&x5_, x12_);
    ST32((R(5)+0x67ull), 0xbf000000ull);
    ST32((R(5)+0x47ull), 0x40000000ull);
    x_SHUFPS(&x15_, x15_, 0);
    x0_ = x4_;
    x1_ = x4_;
    x_MULPS(&x0_, x11_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 210);
    x_SHUFPS(&x1_, x4_, 201);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 201);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x67ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_SUBPS(&x2_, x1_);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x5_, x4_);
    x_XORPS(&x4_, x4_);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x2_, x12_);
    x_SUBPS(&x5_, x2_);
    x2_ = XLD((R(5)+0x4full), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_ADDPS(&x2_, x15_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x47ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x5_, x0_);
    x0_ = x4_;
    x_SUBPS(&x0_, x14_);
    x13_ = x5_;
    x7_ = x5_;
    x_MINPS(&x13_, x14_);
    x_MAXPS(&x13_, x0_);
    x_SUBPS(&x7_, x13_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x2_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b04461; }
    goto L_1b040ce;
L_1b040ce:
    x0_ = x4_;
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x_SUBPS(&x0_, x5_);
    x_MAXPS(&x5_, x0_);
    x_CMPPS(&x5_, x14_, 2);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 17);
    x_SHUFPS(&x5_, x5_, 170);
    x_ANDPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x0_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b042e6; }
    goto L_1b04109;
L_1b04109:
    x3_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = x4_;
    x5_ = XLDS(0x1f6e800ull, 16);
    x_SUBPS(&x0_, x13_);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x1_ = x13_;
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    ST32((R(5)+0x47ull), 0x40000000ull);
    ST32((R(5)+0x67ull), 0xbf000000ull);
    x_MAXPS(&x1_, x0_);
    x_SUBPS(&x14_, x1_);
    x9_ = x14_;
    x8_ = x14_;
    x_SHUFPS(&x8_, x14_, 0);
    x_SHUFPS(&x9_, x14_, 170);
    x2_ = x8_;
    memcpy(&x2_, &x4_, 4);
    x1_ = x9_;
    memcpy(&x1_, &x4_, 4);
    x_SHUFPS(&x2_, x2_, 27);
    x_CMPPS(&x2_, x14_, 2);
    x_SHUFPS(&x1_, x1_, 27);
    x_CMPPS(&x1_, x14_, 2);
    x0_ = x1_;
    x_SHUFPS(&x14_, x14_, 85);
    x_SHUFPS(&x0_, x1_, 170);
    x_SHUFPS(&x1_, x1_, 17);
    x_ANDPS(&x0_, x1_);
    x10_ = x0_;
    x_SHUFPS(&x10_, x0_, 85);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x10_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 17);
    x_ANDPS(&x0_, x2_);
    x2_ = x4_;
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 85);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x7_, x0_);
    x0_ = x4_;
    x_SUBPS(&x0_, XLDS(0x1f6e830ull, 16));
    x4_ = XLDS(0x1f6e410ull, 16);
    x1_ = x7_;
    x_CMPPS(&x2_, x13_, 2);
    x6_ = x2_;
    x_ANDNPS(&x1_, x14_);
    x_ANDPS(&x2_, XLDS(0x1f6e830ull, 16));
    x_ANDNPS(&x6_, x0_);
    x0_ = x7_;
    x_ANDPS(&x0_, x8_);
    x_ORPS(&x6_, x2_);
    x_ORPS(&x1_, x0_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x4_, x6_);
    x0_ = x10_;
    x_ANDPS(&x0_, x9_);
    x_MULPS(&x5_, x6_);
    x2_ = x10_;
    x_XORPS(&x8_, x8_);
    x_ANDNPS(&x2_, x1_);
    x_ANDPS(&x4_, x7_);
    x_ORPS(&x2_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x3_);
    x_SUBPS(&x8_, x2_);
    x_ORPS(&x0_, x4_);
    x3_ = x10_;
    x_ANDNPS(&x3_, x0_);
    x_ANDPS(&x5_, x10_);
    x_ORPS(&x3_, x5_);
    x0_ = x11_;
    x_MULPS(&x0_, x3_);
    x4_ = x11_;
    x_SHUFPS(&x4_, x11_, 201);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    R(1) = LD64((R(5)+0x77ull));
    x1_ = x11_;
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_MULPS(&x4_, x0_);
    x0_ = x3_;
    R(0) = (uint32_t)(LD32((R(1)+0x1000ull)));
    x_SHUFPS(&x0_, x3_, 201);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x1_, x11_, 210);
    x_MULPS(&x1_, x0_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x0_ = XLD((R(5)+0x67ull), 4);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_SHUFPS(&x0_, x0_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x1000ull), (uint64_t)(uint32_t)R(0));
    x_SUBPS(&x4_, x1_);
    x_MULPS(&x4_, x12_);
    x_MULPS(&x12_, x12_);
    x_ADDPS(&x12_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x12_, x3_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x4_, x12_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x47ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x4_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff87ull), 16);
    XST((R(2)), x4_, 16);
    x_MULPS(&x4_, x8_);
    x_SUBPS(&x8_, x15_);
    x_SUBPS(&x0_, x4_);
    XST((R(2)+0x10ull), x0_, 16);
    XST((R(2)+0xcull), x8_, 4);
    goto L_1b0444e;
L_1b042e6:
    R(1) = LD64((R(5)+0x77ull));
    x2_ = x11_;
    x_SQRTPS(&x0_, x3_);
    x1_ = x11_;
    ST32((R(5)+0x67ull), 0x3f800000ull);
    ST32((R(5)+0x47ull), 0x40000000ull);
    R(0) = (uint32_t)(LD32((R(1)+0x1000ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(5)+0x4full), 0xbf000000ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(5)+0x57ull), 0x40000000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x5full), 0x3f800000ull);
    ST32((R(1)+0x1000ull), (uint64_t)(uint32_t)R(0));
    x6_ = XLD((R(5)+0x67ull), 4);
    x_SHUFPS(&x1_, x11_, 210);
    x_SHUFPS(&x2_, x11_, 201);
    x_SHUFPS(&x6_, x6_, 0);
    x_DIVPS(&x6_, x0_);
    ST32((R(5)+0x67ull), 0xbf000000ull);
    x4_ = x6_;
    x_MULPS(&x4_, x7_);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x13_);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x67ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x12_);
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x3_ = x11_;
    x_SHUFPS(&x3_, x11_, 201);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x1_);
    x1_ = x11_;
    x_SHUFPS(&x1_, x11_, 210);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x47ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 210);
    x_MULPS(&x3_, x0_);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x4full), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(2)), x2_, 16);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x12_);
    x_MULPS(&x12_, x12_);
    x_ADDPS(&x12_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x_MULPS(&x12_, x13_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x3_, x12_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x57ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x5full), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x6_);
    x_ADDPS(&x3_, x8_);
    x_SUBPS(&x0_, x15_);
    XST((R(2)+0x10ull), x3_, 16);
    XST((R(2)+0xcull), x0_, 4);
    goto L_1b0444e;
L_1b0444e:
    x6_ = XLDS((R(4)+0xa0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(2)+0x34ull), 0xffffffffull);
    goto L_1b04463;
L_1b04461:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b04463;
L_1b04463:
    x14_ = XLDS((R(4)+0x20ull), 16);
    R(11) = (R(4)+0xb0ull);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x10ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b044a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b044a0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd98ull);
    { uint64_t a_ = R(4), b_ = 0x350ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(2)+0x30ull));
    R(11) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = LD64((R(5)+0x298ull));
    R(3) = LD64((R(0)));
    x11_ = XLDS(0x1d3c5d0ull, 16);
    x10_ = XLD((R(9)), 16);
    x9_ = XLDS(0x1f6e9e0ull, 16);
    R(0) = LD64((R(5)+0x290ull));
    x8_ = x9_;
    x6_ = XLD((R(8)), 16);
    x0_ = XLD((R(2)+0x4ull), 16);
    ST32((R(5)+0x290ull), 0x40000000ull);
    x14_ = XLD((R(8)+0x10ull), 16);
    x2_ = XLD((R(9)+0x10ull), 16);
    x_ANDPS(&x0_, x11_);
    XSTS((R(4)+0x60ull), x0_, 16);
    x_ANDPS(&x2_, x11_);
    x0_ = XLD((R(1)+0x4ull), 4);
    x_ANDPS(&x14_, x11_);
    XST((R(5)+0x298ull), x0_, 4);
    x5_ = x14_;
    x13_ = XLD((R(5)+0x298ull), 4);
    x_SUBPS(&x5_, x2_);
    x0_ = XLD((R(0)), 4);
    XST((R(5)+0x298ull), x0_, 4);
    x0_ = x10_;
    x1_ = XLD((R(5)+0x298ull), 4);
    x_SHUFPS(&x0_, x10_, 255);
    x_ANDNPS(&x8_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = x12_;
    x_SUBPS(&x1_, x10_);
    XST((R(5)+0x180ull), x6_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    x2_ = x6_;
    x_ANDPS(&x2_, x11_);
    x_SHUFPS(&x6_, x6_, 255);
    x15_ = x2_;
    x_SHUFPS(&x13_, x13_, 0);
    x_SHUFPS(&x15_, x2_, 210);
    x_ANDPS(&x1_, x9_);
    XST((R(5)+0xffffffffffffffc0ull), x13_, 16);
    x_ORPS(&x8_, x1_);
    XSTS((R(4)+0x70ull), x14_, 16);
    x7_ = x8_;
    XST((R(5)+0x190ull), x14_, 16);
    x_ANDPS(&x7_, x11_);
    x_SHUFPS(&x8_, x8_, 255);
    x0_ = x7_;
    XST((R(5)+0xe0ull), x10_, 16);
    x_MULPS(&x0_, x5_);
    x1_ = x2_;
    ST32((R(5)+0x298ull), 0xbf000000ull);
    x_SHUFPS(&x1_, x2_, 201);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x7_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 201);
    x_MULPS(&x15_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x7_);
    x_MULPS(&x6_, x8_);
    x_SUBPS(&x15_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x15_, x1_);
    x_SUBPS(&x6_, x0_);
    x0_ = x9_;
    x_ANDPS(&x15_, x9_);
    x_ANDNPS(&x0_, x6_);
    x_ORPS(&x15_, x0_);
    R(7) = (uint32_t)(LD8((R(3)+0x40ull)));
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 210);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 201);
    x6_ = x5_;
    x_MULPS(&x1_, x0_);
    x3_ = x15_;
    x_SHUFPS(&x3_, x15_, 255);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 201);
    x2_ = x15_;
    x_ANDPS(&x2_, x11_);
    x_SHUFPS(&x6_, x5_, 210);
    x_MULPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x298ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffffa0ull), x15_, 16);
    x_SUBPS(&x6_, x1_);
    x1_ = x12_;
    x_MULPS(&x6_, x8_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x8_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x8_, x5_);
    x_MULPS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x6_, x8_);
    x8_ = x15_;
    x_ADDPS(&x8_, x15_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x4_ = x8_;
    x_MULPS(&x3_, x8_);
    x_SHUFPS(&x4_, x8_, 0);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x3_, XLDS(0x1d3c5c0ull, 16));
    x_MULPS(&x4_, x2_);
    XST((R(5)+0x170ull), x6_, 16);
    x_SUBPS(&x1_, x3_);
    x0_ = x3_;
    x_ANDPS(&x1_, x11_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_SHUFPS(&x3_, x1_, 199);
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x3_, x3_, 201);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    x4_ = x8_;
    x_SHUFPS(&x4_, x8_, 85);
    x_MULPS(&x4_, x2_);
    x_SHUFPS(&x8_, x8_, 170);
    x_MULPS(&x8_, x2_);
    x2_ = XLD((R(10)+0x40ull), 4);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(10)+0x44ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_ADDPS(&x8_, x3_);
    x3_ = XLD((R(10)+0x3cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x7_);
    XST((R(5)+0xffffffffffffffb0ull), x4_, 16);
    x4_ = XLD((R(0)+0x8ull), 4);
    x0_ = x4_;
    XST((R(5)+0x298ull), x4_, 4);
    x_MULSS(&x0_, XLDS(0x1f6d9acull, 4));
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    XST((R(5)+0x270ull), x0_, 4);
    x0_ = XLDS(0x1f6da20ull, 4);
    XST((R(5)+0x290ull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_MINPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x290ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x1_ = XLD((R(5)+0x270ull), 4);
    x_SHUFPS(&x3_, x3_, 170);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(5)+0x290ull), 0x3d4ccccdull);
    x15_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x15_, x15_, 0);
    x_MINPS(&x2_, x3_);
    x_MULPS(&x2_, x0_);
    x_MINPS(&x2_, x1_);
    x_MINPS(&x2_, x13_);
    x_MULPS(&x15_, x2_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_MULPS(&x15_, x15_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b04944; }
    goto L_1b0482b;
L_1b0482b:
    x12_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x14_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    goto L_1b04840;
L_1b04840:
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
    x5_ = XLD((R(2)+R(8)*8+0x20ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_ANDPS(&x5_, x11_);
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x0_, x12_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x3_, x14_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x6_);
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
    x0_ = x15_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0490a; }
    goto L_1b048da;
L_1b048da:
    { uint64_t a_ = LD8((R(3)+0x40ull)), r_ = (a_ - 1) & 0xFFull; F.fcin = CF(&F); FL(F_DEC, 8, a_, 1, r_);
    ST8((R(3)+0x40ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(2)), 16);
    XST((R(2)+R(8)*8), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x10ull), 16);
    XST((R(2)+R(8)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+R(2)+0x20ull), 16);
    XST((R(2)+R(8)*8+0x20ull), x0_, 16);
    goto L_1b04921;
L_1b0490a:
    x1_ = x9_;
    x0_ = x9_;
    x_ANDNPS(&x1_, x4_);
    x_ANDPS(&x0_, x5_);
    x_ORPS(&x1_, x0_);
    XST((R(2)+R(8)*8+0x20ull), x1_, 16);
    goto L_1b04921;
L_1b04921:
    x11_ = XLDS(0x1d3c5d0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0492cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b04840; }
    goto L_1b04932;
L_1b04932:
    x10_ = XLD((R(5)+0xe0ull), 16);
    x_XORPS(&x12_, x12_);
    x14_ = XLDS((R(4)+0x70ull), 16);
    goto L_1b04944;
L_1b04944:
    R(1) = (uint32_t)(LD8((R(3)+0x40ull)));
    x8_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    STS64((R(4)+0x378ull), R(6));
    STS64((R(4)+0x380ull), R(12));
    STS64((R(4)+0x388ull), R(13));
    STS64((R(4)+0x348ull), R(14));
    STS64((R(4)+0x340ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b04b26; }
    goto L_1b0497e;
L_1b0497e:
    x5_ = XLD((R(3)), 16);
    R(2) = 0x4b0000ull;
    x_MULPS(&x5_, x8_);
    x4_ = x6_;
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x_SUBPS(&x4_, XLD((R(3)+0x10ull), 16));
    x0_ = XLD((R(2)+R(0)*4+0x188c668ull), 4);
    XST((R(5)+0x290ull), x0_, 4);
    x0_ = x12_;
    x3_ = XLD((R(5)+0x290ull), 4);
    x_SUBPS(&x0_, x4_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_MAXPS(&x4_, x0_);
    x0_ = XLD((R(2)+R(0)*4+0x188c678ull), 4);
    XST((R(5)+0x270ull), x0_, 4);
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
    x0_ = XLD((R(5)+0x270ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x3_, x4_, 1);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x_ORPS(&x3_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b04b26; }
    goto L_1b04a31;
L_1b04a31:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b052e9; }
    goto L_1b04a39;
L_1b04a39:
    R(0) = LD64((R(3)+0x50ull));
    x4_ = x10_;
    R(1) = LD64((R(5)+0x2a0ull));
    x_ANDPS(&x4_, x11_);
    x_SHUFPS(&x10_, x10_, 255);
    x0_ = x4_;
    x5_ = x4_;
    ST32((R(5)+0x298ull), 0xbf000000ull);
    x6_ = XLD((R(0)+0x20ull), 16);
    x1_ = x4_;
    R(0) = (uint32_t)(LD32((R(1)+0x1000ull)));
    x3_ = x6_;
    x_SHUFPS(&x5_, x4_, 201);
    x_ANDPS(&x3_, x11_);
    x_MULPS(&x0_, x3_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_SHUFPS(&x1_, x4_, 210);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x290ull), 0x40000000ull);
    ST32((R(1)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x2_ = x0_;
    x_SHUFPS(&x6_, x6_, 255);
    x_SHUFPS(&x2_, x0_, 78);
    x_SUBPS(&x6_, x13_);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x298ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x5_, x10_);
    x_MULPS(&x10_, x10_);
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x10_, x3_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x5_, x10_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x5_, x0_);
    XST((R(2)), x5_, 16);
    x_MULPS(&x5_, x13_);
    x_SUBPS(&x14_, x5_);
    XST((R(2)+0x10ull), x14_, 16);
    XST((R(2)+0xcull), x6_, 4);
    ST32((R(2)+0x34ull), 0xffffffffull);
    goto L_1b052eb;
L_1b04b26:
    x0_ = XLDS(0x1f6db88ull, 4);
    XST((R(3)), x8_, 16);
    XST((R(3)+0x10ull), x6_, 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+0x4ull), 4)).f[0]);
    x10_ = XLD((R(11)+0x10ull), 16);
    if (CC_NE(&F)) { goto L_1b04b55; }
    goto L_1b04b42;
L_1b04b42:
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b04b55; }
    goto L_1b04b49;
L_1b04b49:
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b04b55; }
    goto L_1b04b50;
L_1b04b50:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b04b58;
L_1b04b55:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b04b58;
L_1b04b58:
    x0_ = XLD((R(10)+0x20ull), 4);
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)(LD8((R(10)+0x27ull)));
    x2_ = XLD((R(10)+0x1cull), 4);
    x4_ = XLD((R(10)+0x18ull), 4);
    x3_ = XLD((R(10)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(10)+0x28ull));
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(10)+0x44ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x4_, x2_);
    R(1) = (R(0)+R(1)*4);
    x2_ = XLD((R(10)+0x40ull), 4);
    R(0) = (uint32_t)(LD8((R(10)+0x26ull)));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x7_);
    ST32((R(5)+0x4cull), 0x0ull);
    ST8((R(5)+0x50ull), 0x0ull);
    XST((R(5)+0x30ull), x4_, 16);
    ST64((R(5)+0xc0ull), R(10));
    ST64((R(5)+0xd0ull), R(1));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x3_, x3_, 170);
    ST8((R(5)+0xd8ull), (uint64_t)(uint8_t)R(0));
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x290ull), x1_, 4);
    x2_ = XLD((R(5)+0x290ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    XST((R(5)+0x40ull), x0_, 4);
    XST((R(5)+0x44ull), x1_, 4);
    XST((R(5)+0x48ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b04c65; }
    goto L_1b04c27;
L_1b04c27:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x60ull), x0_, 16);
    XST((R(5)+0x70ull), x1_, 16);
    XST((R(5)+0x80ull), x2_, 16);
    XST((R(5)+0x90ull), x0_, 16);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0xb0ull), x2_, 16);
    goto L_1b04f6f;
L_1b04c65:
    x5_ = XLDS(0x1f6e830ull, 16);
    x8_ = x7_;
    x_DIVPS(&x5_, x7_);
    x_SHUFPS(&x8_, x7_, 0);
    x0_ = x8_;
    x_ANDPS(&x5_, x9_);
    memcpy(&x0_, &x12_, 4);
    XST((R(5)+0xffffffffffffff90ull), x5_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x7_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b04d0c; }
    goto L_1b04c9b;
L_1b04c9b:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x2_, x7_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    XST((R(5)+0x70ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0x80ull), x2_, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x2_, x5_);
    XST((R(5)+0x90ull), x0_, 16);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0xb0ull), x2_, 16);
    goto L_1b04f3e;
L_1b04d0c:
    x4_ = x10_;
    x2_ = x10_;
    x_ADDPS(&x4_, x10_);
    x_SHUFPS(&x2_, x10_, 255);
    x_ANDPS(&x10_, XLDS(0x1d3c5d0ull, 16));
    x1_ = x12_;
    x_MULPS(&x2_, x4_);
    x14_ = x4_;
    x_SHUFPS(&x14_, x4_, 0);
    x15_ = x4_;
    x_SHUFPS(&x15_, x4_, 85);
    x_MULPS(&x14_, x10_);
    x_ADDPS(&x2_, XLDS(0x1d3c5c0ull, 16));
    x_MULPS(&x15_, x10_);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x4_, x10_);
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x1_, XLDS(0x1d3c5d0ull, 16));
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x14_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x2_, x1_, 199);
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x4_, x2_);
    x0_ = x14_;
    x2_ = x7_;
    x11_ = x14_;
    x_SHUFPS(&x2_, x7_, 85);
    x10_ = x14_;
    x_SHUFPS(&x7_, x7_, 170);
    x_UNPCKLPS(&x0_, x15_);
    x9_ = x15_;
    x3_ = x0_;
    x_SHUFPS(&x11_, x14_, 85);
    x_SHUFPS(&x10_, x14_, 0);
    x13_ = x4_;
    x_UNPCKLPS(&x13_, x12_);
    x6_ = x10_;
    x3_.q[1] = x13_.q[0];
    x12_ = x14_;
    x13_.q[0] = x0_.q[1];
    x0_ = x4_;
    x_UNPCKHPS(&x0_, x1_);
    x_MULPS(&x8_, x3_);
    x_UNPCKHPS(&x12_, x15_);
    x12_.q[1] = x0_.q[0];
    x0_ = x11_;
    x_MULPS(&x7_, x12_);
    x_MULPS(&x6_, x8_);
    XST((R(5)+0xffffffffffffff80ull), x8_, 16);
    x8_ = x15_;
    x_MULPS(&x2_, x13_);
    x_SHUFPS(&x9_, x15_, 85);
    x_SHUFPS(&x8_, x15_, 0);
    x_SHUFPS(&x14_, x14_, 170);
    x_MULPS(&x0_, x2_);
    x1_ = x14_;
    x_MULPS(&x1_, x7_);
    XSTS((R(4)+0x60ull), x7_, 16);
    x_ADDPS(&x6_, x0_);
    x_SHUFPS(&x15_, x15_, 170);
    x0_ = x9_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x6_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x7_);
    x7_ = x4_;
    x_SHUFPS(&x7_, x4_, 85);
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    x6_ = x8_;
    x_MULPS(&x6_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x6_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    x6_ = x4_;
    x_SHUFPS(&x6_, x4_, 0);
    x_SHUFPS(&x4_, x4_, 170);
    x1_ = x6_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x160ull), x4_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0x70ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x1_ = x4_;
    x_MULPS(&x1_, XLDS((R(4)+0x60ull), 16));
    x4_ = x0_;
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_SHUFPS(&x5_, x0_, 0);
    x_MULPS(&x5_, x3_);
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x4_, x0_, 85);
    x_MULPS(&x4_, x13_);
    x13_ = x0_;
    x3_ = x5_;
    x_SHUFPS(&x13_, x13_, 170);
    x_MULPS(&x13_, x12_);
    x_XORPS(&x12_, x12_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x0_ = x4_;
    XST((R(5)+0x80ull), x2_, 16);
    x2_ = x5_;
    x_MULPS(&x0_, x11_);
    x1_ = x13_;
    x_MULPS(&x5_, x6_);
    x6_ = XLD((R(5)+0x170ull), 16);
    x_MULPS(&x1_, x14_);
    x14_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x9_);
    x9_ = XLDS(0x1f6e9e0ull, 16);
    x_MULPS(&x4_, x7_);
    x_ADDPS(&x3_, x1_);
    x1_ = x13_;
    x_MULPS(&x13_, XLD((R(5)+0x160ull), 16));
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0x90ull), x3_, 16);
    x_ADDPS(&x5_, x13_);
    x13_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0xb0ull), x5_, 16);
    XST((R(5)+0xa0ull), x2_, 16);
    goto L_1b04f3e;
L_1b04f3e:
    x0_ = XLD((R(5)+0x30ull), 16);
    x4_ = x0_;
    XSTS((R(4)+0x60ull), x0_, 16);
    x_SHUFPS(&x4_, x0_, 85);
    x2_ = x0_;
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x2_);
    XST((R(5)+0x30ull), x4_, 16);
    goto L_1b04f6f;
L_1b04f6f:
    R(0) = LD64((R(10)+0x30ull));
    R(6) = (R(3)+0x42ull);
    ST64((R(5)+0xc8ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = 0x1d3aeb0ull;
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0x30ull);
    ST64((R(5)+0x110ull), 0x0ull);
    R(14) = (R(3)+0x47ull);
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x40ull), R(0));
    R(15) = (R(3)+0x43ull);
    STS64((R(4)+0x38ull), R(6));
    R(12) = 0x1d3aee0ull;
    STS64((R(4)+0x30ull), R(14));
    R(13) = 0x1d3c4d0ull;
    XST((R(5)+0x100ull), x6_, 16);
    R(9) = (R(5)+0xffffffffffffffd0ull);
    XST((R(5)+0x130ull), x6_, 16);
    R(8) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0x140ull), x6_, 16);
    x_SUBPS(&x6_, x4_);
    STS64((R(4)+0x28ull), R(15));
    R(2) = (R(4)+0x70ull);
    ST32((R(5)+0x118ull), 0x0ull);
    R(1) = (R(4)+0x60ull);
    STS8((R(4)+0x20ull), 0x1ull);
    ST32((R(5)+0x11cull), 0x4ull);
    XST((R(5)+0x150ull), x13_, 16);
    XST((R(5)+0x110ull), x13_, 4);
    XST((R(5)+0x114ull), x13_, 4);
    XST((R(5)+0x118ull), x13_, 4);
    ST8((R(5)+0x120ull), 0x1ull);
    XST((R(5)), x12_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x12_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x12_, 16);
    XST((R(5)+0x20ull), x12_, 16);
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0506e; }
    goto L_1b05062;
L_1b05062:
    STS64((R(4)+0x70ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1b0506cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1adbbc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b05078;
L_1b0506e:
    STS64((R(4)+0x70ull), R(12));
    R(4) -= 8; STS64(R(4), 0x1b05078ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a5e5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b05078;
L_1b05078:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b052e9; }
    goto L_1b05080;
L_1b05080:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b050fa; }
    goto L_1b05085;
L_1b05085:
    R(0) = LD64((R(3)+0x50ull));
    x1_ = x9_;
    XST((R(0)), x12_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(0)+0x10ull), x0_, 16);
    x_ANDPS(&x1_, XLD((R(5)), 16));
    x_ANDNPS(&x9_, XLD((R(5)+0x20ull), 16));
    x_ORPS(&x1_, x9_);
    XST((R(0)+0x20ull), x1_, 16);
    x2_ = XLD((R(5)), 16);
    ST8((R(3)+0x40ull), 0x1ull);
    x1_ = x2_;
    x4_ = XLD((R(5)+0xe0ull), 16);
    x6_ = x2_;
    x5_ = x4_;
    x_SHUFPS(&x1_, x2_, 201);
    x_ANDPS(&x5_, XLDS(0x1d3c5d0ull, 16));
    x0_ = x5_;
    x_SHUFPS(&x6_, x2_, 210);
    x_MULPS(&x0_, x2_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x6_, x0_);
    goto L_1b051f0;
L_1b050fa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0528b; }
    goto L_1b05103;
L_1b05103:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b052e9; }
    goto L_1b0510c;
L_1b0510c:
    x0_ = XLD((R(5)+0x298ull), 4);
    R(0) = (R(5)+0x30ull);
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = R(14);
    R(0) = (uint32_t)(LD8((R(6))));
    R(8) = R(15);
    XST((R(5)+0x298ull), x0_, 4);
    R(2) = (R(4)+0x70ull);
    x0_ = XLD((R(5)+0x298ull), 4);
    R(1) = (R(4)+0x60ull);
    x_SHUFPS(&x0_, x0_, 0);
    STS8((R(4)+0x28ull), 0x1ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    STS64((R(4)+0x70ull), R(13));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b05172; }
    goto L_1b0516d;
L_1b0516d:
    STS64((R(4)+0x70ull), R(12));
    goto L_1b05172;
L_1b05172:
    R(4) -= 8; STS64(R(4), 0x1b05177ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2fb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b0528b; }
    goto L_1b05180;
L_1b05180:
    R(0) = LD64((R(3)+0x50ull));
    x1_ = x9_;
    XST((R(0)), x12_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(0)+0x10ull), x0_, 16);
    x_ANDPS(&x1_, XLD((R(5)), 16));
    x_ANDNPS(&x9_, XLD((R(5)+0x20ull), 16));
    x_ORPS(&x1_, x9_);
    XST((R(0)+0x20ull), x1_, 16);
    x2_ = XLD((R(5)), 16);
    ST8((R(3)+0x40ull), 0x1ull);
    x4_ = XLD((R(5)+0xe0ull), 16);
    x5_ = x4_;
    x_ANDPS(&x5_, XLDS(0x1d3c5d0ull, 16));
    x0_ = x5_;
    x6_ = x5_;
    x_MULPS(&x0_, x2_);
    x1_ = x5_;
    x_SHUFPS(&x6_, x5_, 201);
    x_SHUFPS(&x1_, x5_, 210);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x6_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 201);
    x_MULPS(&x1_, x0_);
    goto L_1b051f0;
L_1b051f0:
    R(1) = LD64((R(5)+0x2a0ull));
    x_SUBPS(&x6_, x1_);
    x_SHUFPS(&x4_, x4_, 255);
    ST32((R(5)+0x298ull), 0xbf000000ull);
    x0_ = XLD((R(5)+0x298ull), 4);
    R(0) = (uint32_t)(LD32((R(1)+0x1000ull)));
    x_SHUFPS(&x0_, x0_, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_MULPS(&x6_, x4_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULPS(&x4_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x290ull), 0x40000000ull);
    ST32((R(1)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x6_, x4_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x20ull), 16);
    x_SUBPS(&x0_, x13_);
    XST((R(2)), x6_, 16);
    x_MULPS(&x6_, x13_);
    x_SUBPS(&x14_, x6_);
    XST((R(2)+0x10ull), x14_, 16);
    XST((R(2)+0xcull), x0_, 4);
    ST32((R(2)+0x34ull), 0xffffffffull);
    goto L_1b052eb;
L_1b0528b:
    R(0) = LD64((R(5)+0x2a8ull));
    R(9) = (R(5)+0xe0ull);
    STS64((R(4)+0x58ull), R(0));
    R(8) = (R(5)+0x180ull);
    STS8((R(4)+0x50ull), 0x1ull);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x48ull), R(0));
    R(2) = (R(5)+0x30ull);
    R(0) = (R(5));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (R(5)+0x100ull);
    R(0) = LD64((R(5)+0x2a0ull));
    STS64((R(4)+0x38ull), R(3));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(7));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b052e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1afc410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b052eb;
L_1b052e9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b052eb;
L_1b052eb:
    R(15) = LDS64((R(4)+0x340ull));
    R(11) = (R(4)+0x350ull);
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
    R(14) = LDS64((R(4)+0x348ull));
    R(13) = LDS64((R(4)+0x388ull));
    R(12) = LDS64((R(4)+0x380ull));
    R(6) = LDS64((R(4)+0x378ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b05360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1b05360:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffd4f0ull);
    R(0) = (uint32_t)(0x2c10ull);
    R(4) -= 8; STS64(R(4), 0x1b05384ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(5)+0x2b68ull));
    R(3) = R(9);
    R(10) = LDS64((R(5)+0x2b60ull));
    R(9) = R(1);
    x0_ = XLD((R(1)+0x4ull), 4);
    x4_ = XLDS(0x1f6e9e0ull, 16);
    x2_ = XLD((R(3)), 16);
    x3_ = XLD((R(3)+0x10ull), 16);
    R(14) = LD64((R(0)));
    XSTS((R(5)+0x2b68ull), x0_, 4);
    x0_ = XLD((R(10)), 4);
    XSTS((R(4)+0x2c00ull), x6_, 16);
    XSTS((R(4)+0x2bf0ull), x7_, 16);
    x7_ = XLD((R(8)), 16);
    XSTS((R(4)+0x2be0ull), x8_, 16);
    x8_ = x4_;
    XSTS((R(4)+0x2bd0ull), x9_, 16);
    x9_ = XLD((R(8)+0x10ull), 16);
    XSTS((R(4)+0x2bc0ull), x10_, 16);
    XSTS((R(4)+0x2bb0ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XSTS((R(4)+0x2ba0ull), x12_, 16);
    x1_ = x11_;
    XSTS((R(4)+0x2b90ull), x13_, 16);
    XSTS((R(4)+0x2b80ull), x14_, 16);
    x_SUBPS(&x1_, x2_);
    x12_ = XLDS((R(5)+0x2b68ull), 4);
    x14_ = XLDS(0x1d3c5d0ull, 16);
    XSTS((R(5)+0x2b68ull), x0_, 4);
    x_ANDPS(&x3_, x14_);
    x13_ = XLDS((R(5)+0x2b68ull), 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 255);
    x_ANDPS(&x1_, x4_);
    x_ANDNPS(&x8_, x0_);
    XSTS((R(5)+0xfffffffffffffff0ull), x3_, 16);
    x0_ = XLDS(0x1f6e1a0ull, 4);
    x_ORPS(&x8_, x1_);
    XSTS((R(5)+0x2b68ull), x0_, 4);
    x_ANDPS(&x9_, x14_);
    x6_ = x8_;
    XSTS((R(5)+0xffffffffffffffe0ull), x2_, 16);
    x_ANDPS(&x6_, x14_);
    XSTS((R(5)+0x10ull), x9_, 16);
    x_SUBPS(&x9_, x3_);
    XSTS((R(5)), x7_, 16);
    x2_ = x7_;
    x_SHUFPS(&x8_, x8_, 255);
    x_ANDPS(&x2_, x14_);
    x_SHUFPS(&x7_, x7_, 255);
    x0_ = x6_;
    x_SHUFPS(&x12_, x12_, 0);
    x1_ = x2_;
    x_SHUFPS(&x13_, x13_, 0);
    x_MULPS(&x0_, x9_);
    x10_ = x2_;
    STS32((R(5)+0x2b60ull), 0x40000000ull);
    x_SHUFPS(&x1_, x2_, 201);
    x_SHUFPS(&x10_, x2_, 210);
    XSTS((R(4)+0x70ull), x12_, 16);
    x5_ = x0_;
    XSTS((R(5)+0xffffffffffffff90ull), x13_, 16);
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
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
    x_MULPS(&x10_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x6_);
    x_SUBPS(&x10_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x7_, x8_);
    x_ADDPS(&x10_, x1_);
    x0_ = x3_;
    x1_ = x6_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_SHUFPS(&x1_, x6_, 210);
    x_ANDPS(&x10_, x4_);
    x_SUBPS(&x7_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 210);
    x_ANDNPS(&x4_, x7_);
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 201);
    x_ORPS(&x10_, x4_);
    x_MULPS(&x7_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x2b68ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x7_, x8_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x8_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = x10_;
    x_MULPS(&x5_, XLD((R(14)), 16));
    x_MULPS(&x8_, x9_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x7_, x8_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(5)+0x2b60ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS(0x1f6d978ull, 4);
    XSTS((R(5)+0x2b68ull), x0_, 4);
    x0_ = x11_;
    x3_ = XLDS((R(5)+0x2b68ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x4_ = x7_;
    x_SUBPS(&x4_, XLD((R(14)+0x10ull), 16));
    x_MULPS(&x3_, x12_);
    x_SUBPS(&x0_, x4_);
    x_MAXPS(&x4_, x0_);
    x0_ = XLDS(0x1d3c3a0ull, 4);
    XSTS((R(5)+0x2b60ull), x0_, 4);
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
    x0_ = XLDS((R(5)+0x2b60ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x3_, x4_, 1);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x_ORPS(&x3_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b05ccf; }
    goto L_1b05649;
L_1b05649:
    x2_ = XLDS(0x1f6db88ull, 4);
    x0_ = XLDS(0x1f6d91cull, 4);
    XST((R(14)), x10_, 16);
    XST((R(14)+0x10ull), x7_, 16);
    ST8((R(14)+0x3eull), 0x0ull);
    x6_ = XLD((R(3)+0xcull), 4);
    R(1) = LD64((R(2)+0x8ull));
    x12_ = x6_;
    x8_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x8_, XLD((R(3)+0x18ull), 4));
    x3_ = XLD((R(3)+0x4ull), 4);
    x4_ = XLD((R(3)+0x8ull), 4);
    x9_ = XLD((R(8)+0x10ull), 4);
    x_SUBSS(&x9_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x8_, XLDS(0x1f6dca8ull, 4));
    STS64((R(5)+0xffffffffffffffb0ull), R(1));
    x10_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x10_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x9_, XLDS(0x1f6dca8ull, 4));
    STS64((R(5)+0xffffffffffffffb8ull), R(2));
    XSTS((R(5)+0x2b68ull), x0_, 4);
    x0_ = x2_;
    x_DIVSS(&x0_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x10_, XLDS(0x1f6dca8ull, 4));
    x1_ = XLDS((R(5)+0x2b68ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLDS((R(4)+0x70ull), 16));
    x5_ = x10_;
    XSTS((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x12_, x6_);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    x1_ = x2_;
    x_DIVSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_SUBSS(&x12_, XLDS(0x1f6da9cull, 4));
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 4);
    x1_ = x8_;
    x_DIVSS(&x2_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x1_, x4_);
    x11_ = x12_;
    x_MULSS(&x5_, x3_);
    x7_ = x12_;
    x_MULSS(&x7_, x10_);
    x_MULSS(&x11_, x9_);
    XSTS((R(5)+0xffffffffffffffa8ull), x2_, 4);
    x2_ = XLD((R(3)), 4);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x12_, x8_);
    x_ADDSS(&x5_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x5_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x11_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x9_, x3_);
    x_ADDSS(&x11_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x10_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x10_, x6_);
    x_MULSS(&x1_, x6_);
    x6_ = x11_;
    x_SUBSS(&x12_, x10_);
    x_MULSS(&x5_, x4_);
    x_SUBSS(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x7_, x0_);
    x_UNPCKLPS(&x6_, x12_);
    x2_ = x7_;
    x_UNPCKLPS(&x2_, x1_);
    R(0) = (R(5)+0x1960ull);
    x1_ = XLD((R(9)+0x4ull), 4);
    R(2) = (R(5)+0x2b68ull);
    x_ADDSS(&x1_, XLD((R(10)), 4));
    STS64((R(5)+0x2a68ull), R(0));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_UNPCKLPS(&x6_, x2_);
    R(0) = 0x1d3c618ull;
    STS64((R(5)+0x20ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS32((R(5)+0x2a70ull), (uint64_t)(uint32_t)R(15));
    x3_ = x1_;
    STS8((R(5)+0x2a60ull), 0x1ull);
    x_ADDSS(&x3_, x11_);
    STS32((R(5)+0x2a74ull), 0x440ull);
    x2_ = x1_;
    STS64((R(5)+0x28ull), R(0));
    x_ADDSS(&x2_, x7_);
    STS64((R(5)+0x30ull), R(3));
    x0_ = x1_;
    x_SUBSS(&x11_, x1_);
    x_ADDSS(&x0_, x12_);
    x_SUBSS(&x7_, x1_);
    XSTS((R(4)+0x5cull), x3_, 4);
    x_SUBSS(&x12_, x1_);
    XSTS((R(4)+0x60ull), x2_, 4);
    XSTS((R(4)+0x50ull), x11_, 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    XSTS((R(4)+0x54ull), x7_, 4);
    XSTS((R(4)+0x58ull), x12_, 4);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x1b05878ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS64((R(4)+0x40ull), R(15));
    R(9) = (R(5));
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = (uint32_t)(LD8((R(0))));
    R(0) = 0x1d3c628ull;
    STS64((R(5)+0x20ull), R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(1)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (R(5)+0x1960ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x2b70ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS8((R(5)+0x38ull), (uint64_t)(uint8_t)R(1));
    R(1) = (R(5)+0x40ull);
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b058ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ae2370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(2) = (uint32_t)((R(15)+0x40ull));
    R(1) = (R(5)+0x1140ull);
    XSTS((R(5)+0x1120ull), x0_, 16);
    XSTS((R(5)+0x1110ull), x6_, 16);
    STS8((R(5)+0x1940ull), (uint64_t)(uint8_t)R(15));
    STS64((R(5)+0x1948ull), R(15));
    STS64((R(5)+0x1950ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1b05906ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ae42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x13_, XLDS((R(4)+0x70ull), 16));
    STS64((R(5)+0x1948ull), R(0));
    R(8) = (R(4)+0x50ull);
    R(0) = (R(5)+0x20ull);
    STS32((R(5)+0x1954ull), 0x40ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(3);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x_MULPS(&x13_, x13_);
    XSTS((R(5)+0x1130ull), x13_, 16);
    R(4) -= 8; STS64(R(4), 0x1b05946ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a936c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1b0594full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ae8770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS32((R(5)+0xbe8ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b05c30; }
    goto L_1b0595c;
L_1b0595c:
    R(11) = (uint32_t)(LDS32((R(5)+0xbecull)));
    R(7) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b05a00; }
    goto L_1b05971;
L_1b05971:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(8) = LD64((R(5)+R(0)*8+0xa40ull));
    R(10) = LD64((R(5)+R(9)*8+0xa40ull));
    x0_ = XLD((R(8)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+0x30ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1b059f5; }
    goto L_1b05993;
L_1b05993:
    ST64((R(5)+R(0)*8+0xa40ull), R(10));
    ST64((R(5)+R(9)*8+0xa40ull), R(8));
    R(8) = (uint32_t)((R(7)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b059ee; }
    goto L_1b059ac;
L_1b059ac:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (R(5)+0xa40ull);
    R(9) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(2) = (R(2)+R(0)*8);
    goto L_1b059c0;
L_1b059c0:
    R(11) = LD64((R(5)+R(9)*8+0xa40ull));
    R(3) = LD64((R(2)));
    x0_ = XLD((R(11)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x30ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b059ee; }
    goto L_1b059d6;
L_1b059d6:
    ST64((R(5)+R(9)*8+0xa40ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST64((R(2)), R(11));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1b059ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1b059c0; }
    goto L_1b059ee;
L_1b059ee:
    R(11) = (uint32_t)(LDS32((R(5)+0xbecull)));
    goto L_1b059f5;
L_1b059f5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1b059faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1b05971; }
    goto L_1b05a00;
L_1b05a00:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b05ab9; }
    goto L_1b05a0c;
L_1b05a0c:
    R(3) = (R(5)+0xa40ull);
    goto L_1b05a20;
L_1b05a20:
    R(8) = LD64((R(3)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(LD32((R(8)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(8)+0x20ull), R(8));
    ST64((R(8)+0x18ull), R(8));
    ST32((R(8)+0x48ull), (uint64_t)(uint32_t)R(0));
    ST64((R(8)+0x10ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b05aa2; }
    goto L_1b05a43;
L_1b05a43:
    x2_ = XLD((R(8)), 16);
    x3_ = XLDS((R(5)+0xb80ull), 16);
    goto L_1b05a50;
L_1b05a50:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = LD64((R(5)+R(2)*8+0xa40ull));
    R(0) = LD64((R(9)+0x20ull));
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1b05a83; }
    goto L_1b05a7d;
L_1b05a7d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1b05a7full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1b05a50; }
    goto L_1b05a81;
L_1b05a81:
    goto L_1b05aa2;
L_1b05a83:
    ST64((R(9)+0x10ull), R(8));
    ST64((R(0)+0x18ull), R(8));
    R(0) = LD64((R(9)+0x20ull));
    ST64((R(8)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x44ull)));
    R(1) = LD64((R(9)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x48ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(1)+0x48ull), r_);
    }
    goto L_1b05aa2;
L_1b05aa2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1b05aacull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1b05a20; }
    goto L_1b05ab2;
L_1b05ab2:
    R(11) = (uint32_t)(LDS32((R(5)+0xbecull)));
    goto L_1b05ab9;
L_1b05ab9:
    R(2) = LDS64((R(5)+0xbe0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b05be5; }
    goto L_1b05ac9;
L_1b05ac9:
    STS64((R(4)+0x2c40ull), R(13));
    R(12) = (R(5)+0xa40ull);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1b05ae0;
L_1b05ae0:
    R(6) = LD64((R(12)));
    { uint64_t a_ = LD64((R(6)+0x20ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b05bc1; }
    goto L_1b05aee;
L_1b05aee:
    goto L_1b05af0;
L_1b05af0:
    R(10) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b05bb5; }
    goto L_1b05afd;
L_1b05afd:
    R(7) = (uint32_t)(LD32((R(6)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b05bb5; }
    goto L_1b05b09;
L_1b05b09:
    goto L_1b05b10;
L_1b05b10:
    R(9) = (uint32_t)(LD32((R(10)+0x40ull)));
    R(11) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b05baa; }
    goto L_1b05b21;
L_1b05b21:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    goto L_1b05b30;
L_1b05b30:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x1_ = XLD((R(8)+R(2)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(3)+R(2)+0x10ull), 16));
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xb90ull), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b05b9e; }
    goto L_1b05b65;
L_1b05b65:
    R(1) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(2)), 16);
    XST((R(8)+R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x10ull), 16);
    XST((R(8)+R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+R(2)+0x20ull), 16);
    XST((R(8)+R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x30ull), 16);
    XST((R(8)+R(2)+0x30ull), x1_, 16);
    { uint64_t a_ = LD32((R(10)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(10)+0x44ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1b05b9e;
L_1b05b9e:
    R(11) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1b05ba8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1b05b30; }
    goto L_1b05baa;
L_1b05baa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1b05bafull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1b05b10; }
    goto L_1b05bb5;
L_1b05bb5:
    R(6) = R(10);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1b05bbbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1b05af0; }
    goto L_1b05bc1;
L_1b05bc1:
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1b05bc9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1b05ae0; }
    goto L_1b05bcf;
L_1b05bcf:
    R(11) = (uint32_t)(LDS32((R(5)+0xbecull)));
    R(2) = LDS64((R(5)+0xbe0ull));
    R(13) = LDS64((R(4)+0x2c40ull));
    goto L_1b05be5;
L_1b05be5:
    R(8) = (uint32_t)(LDS32((R(5)+0xbe8ull)));
    R(0) = (R(5)+0xb80ull);
    R(1) = LDS64((R(5)+0xb70ull));
    R(9) = (R(5)+0xa40ull);
    STS8((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xb90ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(11));
    R(4) -= 8; STS64(R(4), 0x1b05c21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1b06df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(5)+0xbe8ull), R(15));
    goto L_1b05c30;
L_1b05c30:
    R(0) = (uint32_t)(LDS32((R(5)+0x1954ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b05c74; }
    goto L_1b05c3d;
L_1b05c3d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b05c74; }
    goto L_1b05c41;
L_1b05c41:
    R(3) = LDS64((R(5)+0x1948ull));
    R(0) = (R(5)+0x1140ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b05c5d; }
    goto L_1b05c54;
L_1b05c54:
    STS8((R(5)+0x1940ull), (uint64_t)(uint8_t)R(15));
    goto L_1b05c74;
L_1b05c5d:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b05c74; }
    goto L_1b05c62;
L_1b05c62:
    R(4) -= 8; STS64(R(4), 0x1b05c67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b05c74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1b05c74;
L_1b05c74:
    R(0) = 0x1d26c68ull;
    STS64((R(5)+0x20ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x2a74ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b05e41; }
    goto L_1b05c90;
L_1b05c90:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b05e41; }
    goto L_1b05c98;
L_1b05c98:
    R(3) = LDS64((R(5)+0x2a68ull));
    R(0) = (R(5)+0x1960ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b05e41; }
    goto L_1b05caf;
L_1b05caf:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b05e41; }
    goto L_1b05cb8;
L_1b05cb8:
    R(4) -= 8; STS64(R(4), 0x1b05cbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b05ccaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1b05e41;
L_1b05ccf:
    x4_ = x10_;
    XSTS((R(5)+0xffffffffffffffd0ull), x7_, 16);
    x_ADDPS(&x4_, x10_);
    x3_ = x10_;
    x_SHUFPS(&x3_, x10_, 255);
    x_ADDPS(&x13_, x12_);
    x_ANDPS(&x10_, x14_);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x4_;
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x1_, x4_, 0);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x3_, XLDS(0x1d3c5c0ull, 16));
    XSTS((R(5)+0xffffffffffffff90ull), x13_, 16);
    x_SUBPS(&x11_, x3_);
    x0_ = x3_;
    x2_ = x3_;
    x_ANDPS(&x11_, x14_);
    x_SHUFPS(&x0_, x11_, 219);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_MULPS(&x0_, x10_);
    x_SHUFPS(&x4_, x4_, 170);
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x_SHUFPS(&x2_, x11_, 227);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x4_, x10_);
    x_SHUFPS(&x3_, x11_, 199);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x4_, x3_);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLDS(0x1f6d9acull, 4);
    XSTS((R(5)+0x2b68ull), x0_, 4);
    x1_ = XLDS((R(5)+0x2b68ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x12_);
    XSTS((R(5)+0xffffffffffffffc0ull), x4_, 16);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    { uint64_t a_ = LD8((R(14)+0x3eull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b05e41; }
    goto L_1b05d84;
L_1b05d84:
    goto L_1b05d90;
L_1b05d90:
    R(0) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    R(12) = (uint32_t)(LD8((R(6)+R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(0)+R(14)+0x38ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(0) = (R(5)+0xffffffffffffff90ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(1) = (R(14)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    R(2) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1b05dfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1b0be60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3)+R(14)+0x1c0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b05e24; }
    goto L_1b05e06;
L_1b05e06:
    { uint64_t a_ = LD8((R(14)+0x3eull)), r_ = (a_ - 1) & 0xFFull; F.fcin = CF(&F); FL(F_DEC, 8, a_, 1, r_);
    ST8((R(14)+0x3eull), r_);
    }
    R(1) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+R(14)+0x38ull)));
    ST8((R(1)+R(14)+0x38ull), (uint64_t)(uint8_t)R(12));
    ST8((R(6)+R(14)+0x38ull), (uint64_t)(uint8_t)R(0));
    goto L_1b05e30;
L_1b05e24:
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(14)+R(7)*4+0x20ull), x0_, 4);
    goto L_1b05e30;
L_1b05e30:
    R(0) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1b05e3bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1b05d90; }
    goto L_1b05e41;
L_1b05e41:
    R(2) = LDS64((R(5)+0x2b70ull));
    R(0) = (R(4)+0x70ull);
    R(9) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1b05e62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1b07220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x2c10ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1b05eb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1b05eb0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = R(8);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    if (CC_E(&F)) { goto L_1b05f3f; }
    goto L_1b05eff;
L_1b05eff:
    R(0) = LDS64((R(4)+0x110ull));
    x6_ = XLD((R(8)), 4);
    x7_ = XLD((R(8)+0x4ull), 4);
    x8_ = XLD((R(8)+0x8ull), 4);
    x12_ = XLD((R(0)), 4);
    x13_ = XLD((R(0)+0x4ull), 4);
    x14_ = XLD((R(0)+0x8ull), 4);
    x9_ = XLD((R(9)), 4);
    x10_ = XLD((R(9)+0x4ull), 4);
    x11_ = XLD((R(9)+0x8ull), 4);
    goto L_1b0611c;
L_1b05f3f:
    R(2) = LD64((R(1)+0x10ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)), 4);
    x1_ = x4_;
    x8_ = XLD((R(0)+0x8ull), 4);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x3_ = x5_;
    { uint64_t a_ = LD8((R(2)+0x48ull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_MULSS(&x3_, XLD((R(2)), 4));
    x0_ = x4_;
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    x_MULSS(&x4_, XLD((R(2)+0x14ull), 4));
    x7_ = x8_;
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x6_ = x8_;
    R(0) = (uint32_t)((R(8)+0x1ull));
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    R(0) = (R(0)+R(0)*2);
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x7_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x8_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x6_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x5_, x8_);
    x8_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x2_, x7_);
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x3_, x6_);
    x6_ = x8_;
    x_MULSS(&x8_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x6_, XLD((R(2)+0x18ull), 4));
    XSTS((R(4)+0x20ull), x3_, 4);
    XSTS((R(4)+0x28ull), x5_, 4);
    x5_ = XLD((R(9)), 4);
    XSTS((R(4)+0x24ull), x2_, 4);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(2)), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x2_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x5_, x8_);
    XST((R(4)+R(0)*4+0x20ull), x4_, 4);
    XST((R(4)+R(0)*4+0x24ull), x3_, 4);
    XST((R(4)+R(0)*4+0x28ull), x5_, 4);
    R(0) = LDS64((R(4)+0x110ull));
    x2_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)), 4);
    x0_ = x2_;
    x8_ = XLD((R(0)+0x8ull), 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x4_ = x5_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x3_ = x5_;
    x_MULSS(&x4_, XLD((R(2)), 4));
    x6_ = x8_;
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x7_ = x8_;
    x_MULSS(&x6_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x7_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x8_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    R(0) = (uint32_t)(0x2ull);
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x3_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSS(&x5_, x2_);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*2);
    XST((R(4)+R(1)*4+0x20ull), x4_, 4);
    x_ADDSS(&x5_, x8_);
    XST((R(4)+R(1)*4+0x24ull), x3_, 4);
    XST((R(4)+R(1)*4+0x28ull), x5_, 4);
    x14_ = XLDS((R(4)+0x40ull), 4);
    x13_ = XLDS((R(4)+0x3cull), 4);
    x12_ = XLDS((R(4)+0x38ull), 4);
    x11_ = XLDS((R(4)+0x34ull), 4);
    x10_ = XLDS((R(4)+0x30ull), 4);
    x9_ = XLDS((R(4)+0x2cull), 4);
    x8_ = XLDS((R(4)+0x28ull), 4);
    x7_ = XLDS((R(4)+0x24ull), 4);
    x6_ = XLDS((R(4)+0x20ull), 4);
    goto L_1b0611c;
L_1b0611c:
    R(1) = LD64((R(3)+0x18ull));
    R(6) = (uint32_t)(LD32((R(10)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0612f; }
    goto L_1b06129;
L_1b06129:
    R(7) = (uint32_t)(LD8((R(6)+R(1))));
    goto L_1b06132;
L_1b0612f:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x38ull);
    goto L_1b06132;
L_1b06132:
    { uint64_t a_ = LD32((R(3)+0x374ull)), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b06155; }
    goto L_1b0613b;
L_1b0613b:
    R(2) = (R(3)+0x24ull);
    R(1) = (R(3)+0x380ull);
    R(4) -= 8; STS64(R(4), 0x1b0614bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ae1db0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(3)+0x374ull), 0x0ull);
    goto L_1b06155;
L_1b06155:
    R(10) = (uint32_t)(LD32((R(3)+0x374ull)));
    R(11) = (R(4)+0xe0ull);
    R(1) = (uint32_t)((R(10)+R(10)*2));
    R(0) = (uint32_t)((R(10)+0x1ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST32((R(3)+0x374ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+R(1)*2);
    XST((R(3)+R(0)*4+0x24ull), x6_, 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XST((R(3)+R(0)*4+0x28ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    XST((R(3)+R(0)*4+0x2cull), x8_, 4);
    R(0) = (uint32_t)((R(1)+0x1ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(0)+R(0)*2);
    XST((R(3)+R(0)*4+0x24ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XST((R(3)+R(0)*4+0x28ull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(3)+R(0)*4+0x2cull), x11_, 4);
    R(0) = (uint32_t)((R(1)+0x2ull));
    R(1) = LDS64((R(4)+0x120ull));
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(0)+R(0)*2);
    XST((R(3)+R(0)*4+0x24ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    XST((R(3)+R(0)*4+0x28ull), x13_, 4);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    XST((R(3)+R(0)*4+0x2cull), x14_, 4);
    R(0) = (uint32_t)(LD32((R(1))));
    x14_ = XLDS((R(4)+0x50ull), 16);
    ST32((R(3)+R(9)*4+0x264ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(3)+R(8)*4+0x264ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(3)+R(2)*4+0x264ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(3)+R(10)*4+0x324ull), (uint64_t)(uint32_t)R(6));
    R(6) = LD64((R(11)+0x18ull));
    ST8((R(10)+R(3)+0x364ull), (uint64_t)(uint8_t)R(7));
    R(3) = LD64((R(11)+0x10ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1b06240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1b06240:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LDS64((R(4)+0x110ull));
    R(7) = R(9);
    R(6) = R(8);
    R(14) = R(2);
    R(3) = R(1);
    R(9) = R(5);
    R(1) = LD64((R(1)+0x1790ull));
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b06286ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a857a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b06604; }
    goto L_1b0628e;
L_1b0628e:
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(4)+0xd0ull), x6_, 16);
    XSTS((R(4)+0xc0ull), x7_, 16);
    XSTS((R(4)+0xb0ull), x8_, 16);
    x8_ = XLD((R(6)+0x8ull), 4);
    XSTS((R(4)+0xa0ull), x9_, 16);
    XSTS((R(4)+0x90ull), x10_, 16);
    XSTS((R(4)+0x80ull), x11_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    if (CC_E(&F)) { goto L_1b06311; }
    goto L_1b062e0;
L_1b062e0:
    x6_ = XLD((R(6)), 4);
    x7_ = XLD((R(6)+0x4ull), 4);
    x9_ = XLD((R(7)), 4);
    x10_ = XLD((R(7)+0x4ull), 4);
    x11_ = XLD((R(7)+0x8ull), 4);
    x12_ = XLD((R(5)), 4);
    x13_ = XLD((R(5)+0x4ull), 4);
    x14_ = XLD((R(5)+0x8ull), 4);
    goto L_1b064df;
L_1b06311:
    R(2) = LD64((R(3)+0x10ull));
    x7_ = x8_;
    x4_ = XLD((R(6)+0x4ull), 4);
    x6_ = x8_;
    x5_ = XLD((R(6)), 4);
    x1_ = x4_;
    x2_ = x5_;
    x3_ = x5_;
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x0_ = x4_;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x4_, XLD((R(2)+0x14ull), 4));
    { uint64_t a_ = LD8((R(2)+0x48ull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_MULSS(&x3_, XLD((R(2)), 4));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    R(0) = (uint32_t)((R(8)+0x1ull));
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    R(0) = (R(0)+R(0)*2);
    x_MULSS(&x7_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x8_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x6_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x5_, x8_);
    x8_ = XLD((R(7)+0x8ull), 4);
    x_ADDSS(&x2_, x7_);
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x3_, x6_);
    x6_ = x8_;
    x_MULSS(&x8_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x6_, XLD((R(2)+0x18ull), 4));
    XSTS((R(4)+0x28ull), x5_, 4);
    x5_ = XLD((R(7)), 4);
    XSTS((R(4)+0x20ull), x3_, 4);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(2)), 4));
    x3_ = x5_;
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    XSTS((R(4)+0x24ull), x2_, 4);
    x2_ = XLD((R(7)+0x4ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x5_, x2_);
    x2_ = XLD((R(5)+0x4ull), 4);
    x_ADDSS(&x4_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x5_, x8_);
    x1_ = x2_;
    x8_ = XLD((R(5)+0x8ull), 4);
    x_ADDSS(&x4_, x6_);
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x3_, x7_);
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(2)+0x1cull), 4));
    x_MULSS(&x8_, XLD((R(2)+0x20ull), 4));
    XST((R(4)+R(0)*4+0x20ull), x4_, 4);
    XST((R(4)+R(0)*4+0x28ull), x5_, 4);
    x5_ = XLD((R(5)), 4);
    x4_ = x5_;
    XST((R(4)+R(0)*4+0x24ull), x3_, 4);
    x_MULSS(&x4_, XLD((R(2)), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x4_, x6_);
    R(0) = (uint32_t)(0x2ull);
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x5_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*2);
    XST((R(4)+R(1)*4+0x20ull), x4_, 4);
    XST((R(4)+R(1)*4+0x24ull), x3_, 4);
    XST((R(4)+R(1)*4+0x28ull), x5_, 4);
    x14_ = XLDS((R(4)+0x40ull), 4);
    x13_ = XLDS((R(4)+0x3cull), 4);
    x12_ = XLDS((R(4)+0x38ull), 4);
    x11_ = XLDS((R(4)+0x34ull), 4);
    x10_ = XLDS((R(4)+0x30ull), 4);
    x9_ = XLDS((R(4)+0x2cull), 4);
    x8_ = XLDS((R(4)+0x28ull), 4);
    x7_ = XLDS((R(4)+0x24ull), 4);
    x6_ = XLDS((R(4)+0x20ull), 4);
    goto L_1b064df;
L_1b064df:
    R(1) = LD64((R(3)+0x18ull));
    R(6) = (uint32_t)(LD32((R(14)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b064f2; }
    goto L_1b064ec;
L_1b064ec:
    R(7) = (uint32_t)(LD8((R(6)+R(1))));
    goto L_1b064f5;
L_1b064f2:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x38ull);
    goto L_1b064f5;
L_1b064f5:
    { uint64_t a_ = LD32((R(3)+0x374ull)), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b06518; }
    goto L_1b064fe;
L_1b064fe:
    R(2) = (R(3)+0x24ull);
    R(1) = (R(3)+0x380ull);
    R(4) -= 8; STS64(R(4), 0x1b0650eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ae1e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(3)+0x374ull), 0x0ull);
    goto L_1b06518;
L_1b06518:
    R(10) = (uint32_t)(LD32((R(3)+0x374ull)));
    R(1) = (uint32_t)((R(10)+R(10)*2));
    R(0) = (uint32_t)((R(10)+0x1ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST32((R(3)+0x374ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+R(1)*2);
    XST((R(3)+R(0)*4+0x24ull), x6_, 4);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    XST((R(3)+R(0)*4+0x28ull), x7_, 4);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    XST((R(3)+R(0)*4+0x2cull), x8_, 4);
    R(0) = (uint32_t)((R(1)+0x1ull));
    x8_ = XLDS((R(4)+0xb0ull), 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(0)+R(0)*2);
    XST((R(3)+R(0)*4+0x24ull), x9_, 4);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    XST((R(3)+R(0)*4+0x28ull), x10_, 4);
    x10_ = XLDS((R(4)+0x90ull), 16);
    XST((R(3)+R(0)*4+0x2cull), x11_, 4);
    R(0) = (uint32_t)((R(1)+0x2ull));
    R(1) = LDS64((R(4)+0x120ull));
    x11_ = XLDS((R(4)+0x80ull), 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(0)+R(0)*2);
    XST((R(3)+R(0)*4+0x24ull), x12_, 4);
    x12_ = XLDS((R(4)+0x70ull), 16);
    XST((R(3)+R(0)*4+0x28ull), x13_, 4);
    x13_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+R(0)*4+0x2cull), x14_, 4);
    R(0) = (uint32_t)(LD32((R(1))));
    x14_ = XLDS((R(4)+0x50ull), 16);
    ST32((R(3)+R(9)*4+0x264ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(3)+R(8)*4+0x264ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(3)+R(2)*4+0x264ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST32((R(3)+R(10)*4+0x324ull), (uint64_t)(uint32_t)R(6));
    ST8((R(10)+R(3)+0x364ull), (uint64_t)(uint8_t)R(7));
    goto L_1b06604;
L_1b06604:
    R(11) = (R(4)+0xe0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1b06630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b06630:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6d894ull, 4);
    R(6) = R(8);
    R(10) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x8_ = XLDS(0x1d3c5d0ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x10_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0x10ull), x0_, 4);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    x13_ = XLD((R(0)+0x10ull), 4);
    XST((R(0)+0x10ull), x0_, 4);
    x9_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x60ull), x14_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    XSTS((R(4)+0x50ull), x15_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b06863; }
    goto L_1b066d8;
L_1b066d8:
    R(11) = LD64((R(2)+0x18ull));
    x_XORPS(&x14_, x14_);
    R(2) = LD64((R(6)+0x30ull));
    x0_ = XLDS(0x1f6db88ull, 4);
    R(3) = LD64((R(13)+0x20ull));
    x15_ = XLD((R(1)+0x50ull), 16);
    x1_ = XLD((R(2)), 16);
    XST((R(0)+0x10ull), x0_, 4);
    x12_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_1b06710;
L_1b06710:
    x4_ = x1_;
    R(1) = (R(8)+R(8)*4);
    x0_ = XLD((R(11)+R(1)*4+0xcull), 4);
    x7_ = x12_;
    x6_ = XLD((R(11)+R(1)*4), 16);
    R(0) = (uint32_t)(LD8((R(11)+R(1)*4+0x13ull)));
    XSTS((R(4)+0x138ull), x0_, 4);
    x_ANDPS(&x6_, x8_);
    x_MULPS(&x4_, x6_);
    x2_ = x6_;
    R(1) = (R(0)+R(0)*2);
    x_MULPS(&x2_, XLD((R(2)+0x10ull), 16));
    x3_ = x6_;
    x_MULPS(&x3_, XLD((R(2)+0x20ull), 16));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x5_ = x1_;
    x_UNPCKHPS(&x4_, x2_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x14_);
    x_UNPCKLPS(&x0_, x14_);
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x5_, x0_);
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x4_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x7_, x0_);
    x0_ = XLD((R(3)+R(1)*4), 16);
    x11_ = x7_;
    x_ANDPS(&x0_, x8_);
    x_MULPS(&x11_, x5_);
    x_MULPS(&x0_, x6_);
    x5_ = x14_;
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(7)+0x30ull), 16));
    x_MULPS(&x5_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(7)+0x40ull), 16));
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x7_);
    x1_ = x3_;
    x_MAXPS(&x3_, x2_);
    x_MINPS(&x1_, x2_);
    x_ADDPS(&x3_, x15_);
    x_SUBPS(&x1_, x15_);
    x_ADDPS(&x3_, XLD((R(9)), 16));
    x_CMPPS(&x3_, x0_, 1);
    x0_ = XLD((R(9)), 16);
    x_ADDPS(&x0_, x5_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b06adc; }
    goto L_1b06841;
L_1b06841:
    x_SUBPS(&x5_, x1_);
    rt_ucomi(&F, x9_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1b06852; }
    goto L_1b0684a;
L_1b0684a:
    x9_ = x5_;
    x10_ = x11_;
    goto L_1b06852;
L_1b06852:
    x1_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0685dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b06710; }
    goto L_1b06863;
L_1b06863:
    x12_ = XLD((R(7)+0x40ull), 16);
    x_SUBPS(&x12_, XLD((R(7)+0x30ull), 16));
    STS64((R(4)+0x130ull), R(5));
    STS64((R(4)+0x100ull), R(12));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xf8ull), R(14));
    STS64((R(4)+0xf0ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b06a59; }
    goto L_1b06899;
L_1b06899:
    goto L_1b068a0;
L_1b068a0:
    R(14) = LD64((R(13)+0x18ull));
    R(5) = (R(12)+R(12)*4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD8((R(14)+R(5)*4+0x12ull)));
    R(15) = (uint32_t)(LD16((R(14)+R(5)*4+0x10ull)));
    { uint64_t a_ = R(15), b_ = LD64((R(13)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b06a4c; }
    goto L_1b068c5;
L_1b068c5:
    x6_ = x12_;
    x7_ = x12_;
    x_SHUFPS(&x6_, x12_, 210);
    x_XORPS(&x11_, x11_);
    x_SHUFPS(&x7_, x12_, 201);
    goto L_1b068e0;
L_1b068e0:
    R(2) = LD64((R(13)+0x20ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+R(15))));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(3)+R(15))));
    x1_ = XLD((R(2)+R(0)*4), 16);
    x_ANDPS(&x1_, x8_);
    R(0) = (R(1)+R(1)*2);
    x0_ = XLD((R(2)+R(0)*4), 16);
    R(0) = LD64((R(6)+0x30ull));
    x_ANDPS(&x0_, x8_);
    x_SUBPS(&x1_, x0_);
    x5_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    x3_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x5_, x1_);
    x_MULPS(&x3_, x1_);
    x1_ = x5_;
    x_UNPCKHPS(&x5_, x2_);
    x_UNPCKLPS(&x1_, x2_);
    x4_ = x1_;
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x11_);
    x4_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x4_, x0_);
    x_UNPCKHPS(&x3_, x11_);
    x5_.q[1] = x3_.q[0];
    x_ADDPS(&x4_, x5_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 210);
    x_SHUFPS(&x4_, x4_, 201);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x2_, x7_);
    x_SUBPS(&x2_, x4_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b06a3a; }
    goto L_1b06981;
L_1b06981:
    R(0) = LD64((R(6)));
    R(9) = (R(4)+0x40ull);
    x_SQRTPS(&x0_, x0_);
    R(8) = (R(4)+0x30ull);
    R(2) = (R(4)+0x20ull);
    R(1) = R(6);
    x_DIVPS(&x2_, x0_);
    XSTS((R(4)+0x20ull), x2_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1b069a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x5_ = XLDS((R(4)+0x20ull), 16);
    R(9) = LDS64((R(4)+0x148ull));
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(7)+0x30ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(7)+0x40ull), 16);
    x_MULPS(&x0_, x5_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x3_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_MAXPS(&x3_, x2_);
    x_MINPS(&x4_, x2_);
    x_ADDPS(&x3_, XLD((R(7)+0x50ull), 16));
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_SUBPS(&x4_, XLD((R(7)+0x50ull), 16));
    x0_ = x2_;
    x_ADDPS(&x0_, XLD((R(9)), 16));
    x_ADDPS(&x3_, XLD((R(9)), 16));
    x_CMPPS(&x0_, x4_, 1);
    x_CMPPS(&x3_, XLDS((R(4)+0x30ull), 16), 1);
    x_ORPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b06ae0; }
    goto L_1b06a21;
L_1b06a21:
    x8_ = XLDS(0x1d3c5d0ull, 16);
    x_SUBPS(&x2_, x4_);
    rt_ucomi(&F, x9_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b06a3a; }
    goto L_1b06a32;
L_1b06a32:
    x9_ = x2_;
    x10_ = x5_;
    goto L_1b06a3a;
L_1b06a3a:
    R(0) = (uint32_t)(LD8((R(14)+R(5)*4+0x12ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b06a46ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b068e0; }
    goto L_1b06a4c;
L_1b06a4c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(13)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b06a53ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b068a0; }
    goto L_1b06a59;
L_1b06a59:
    R(0) = LDS64((R(4)+0x158ull));
    XST((R(0)), x10_, 16);
    R(0) = LDS64((R(4)+0x150ull));
    XST((R(0)), x9_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b06a73;
L_1b06a73:
    R(14) = LDS64((R(4)+0xf8ull));
    R(12) = LDS64((R(4)+0x100ull));
    R(5) = LDS64((R(4)+0x130ull));
    R(15) = LDS64((R(4)+0xf0ull));
    goto L_1b06a93;
L_1b06a93:
    x13_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x108ull);
    x6_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x15_ = XLDS((R(4)+0x50ull), 16);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b06adc:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b06adeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b06a93;
L_1b06ae0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b06ae2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b06a73;
}

void F_1b06af0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1b06af0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b06b51; }
    goto L_1b06aff;
L_1b06aff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b06b47; }
    goto L_1b06b04;
L_1b06b04:
    R(9) = (R(2)+0x20ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1b06b10;
L_1b06b10:
    x0_ = XLD((R(9)+R(0)+0xffffffffffffffe0ull), 16);
    R(0) = (R(0)+0x30ull);
    R(1) = LD64((R(3)+0x50ull));
    XST((R(0)+R(1)+0xffffffffffffffd0ull), x0_, 16);
    R(1) = LD64((R(3)+0x50ull));
    x1_ = XLD((R(9)+R(0)+0xffffffffffffffc0ull), 16);
    XST((R(0)+R(1)+0xffffffffffffffe0ull), x1_, 16);
    x0_ = XLD((R(9)+R(0)+0xffffffffffffffd0ull), 16);
    R(1) = LD64((R(3)+0x50ull));
    XST((R(0)+R(1)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b06b45ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b06b10; }
    goto L_1b06b47;
L_1b06b47:
    ST8((R(3)+0x40ull), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1b06b51:
    R(4) -= 8; STS64(R(4), 0x1b06b56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_1b09f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8((R(3)+0x40ull), 0x2ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1b06b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1b06b60:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b06bc3; }
    goto L_1b06b6f;
L_1b06b6f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b06bb9; }
    goto L_1b06b74;
L_1b06b74:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1b06b80;
L_1b06b80:
    x0_ = XLD((R(2)+R(9)), 16);
    R(9) = (R(9)+0x30ull);
    R(0) = LD64((R(3)+0x50ull));
    XST((R(9)+R(0)+0xffffffffffffffd0ull), x0_, 16);
    R(0) = LD64((R(3)+0x50ull));
    x1_ = XLD((R(2)+R(9)+0xffffffffffffffe0ull), 16);
    XST((R(9)+R(0)+0xffffffffffffffe0ull), x1_, 16);
    x0_ = XLD((R(2)+R(9)+0xfffffffffffffff0ull), 16);
    R(0) = LD64((R(3)+0x50ull));
    XST((R(9)+R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b06bb7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b06b80; }
    goto L_1b06bb9;
L_1b06bb9:
    ST8((R(3)+0x40ull), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1b06bc3:
    R(4) -= 8; STS64(R(4), 0x1b06bc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_1b0a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8((R(3)+0x40ull), 0x4ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1b06be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1b06be0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b06c41; }
    goto L_1b06bef;
L_1b06bef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b06c37; }
    goto L_1b06bf4;
L_1b06bf4:
    R(9) = (R(2)+0x20ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1b06c00;
L_1b06c00:
    x0_ = XLD((R(9)+R(0)+0xffffffffffffffe0ull), 16);
    R(0) = (R(0)+0x30ull);
    R(1) = LD64((R(3)+0x50ull));
    XST((R(0)+R(1)+0xffffffffffffffd0ull), x0_, 16);
    R(1) = LD64((R(3)+0x50ull));
    x1_ = XLD((R(9)+R(0)+0xffffffffffffffc0ull), 16);
    XST((R(0)+R(1)+0xffffffffffffffe0ull), x1_, 16);
    x0_ = XLD((R(9)+R(0)+0xffffffffffffffd0ull), 16);
    R(1) = LD64((R(3)+0x50ull));
    XST((R(0)+R(1)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b06c35ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b06c00; }
    goto L_1b06c37;
L_1b06c37:
    ST8((R(3)+0x40ull), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1b06c41:
    R(4) -= 8; STS64(R(4), 0x1b06c46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_1b0a8f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8((R(3)+0x40ull), 0x4ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1b06c50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1b06c50:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(11) = R(9);
    R(1) = (uint32_t)(LDS8((R(4)+0x78ull)));
    R(10) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b06db9; }
    goto L_1b06c6d;
L_1b06c6d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b06d19; }
    goto L_1b06c76;
L_1b06c76:
    { uint64_t a_ = LD32((R(9)+0x48ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b06cec; }
    goto L_1b06c7d;
L_1b06c7d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b06c80;
L_1b06c80:
    R(8) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b06cd2; }
    goto L_1b06c8a;
L_1b06c8a:
    goto L_1b06c90;
L_1b06c90:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(2)+R(10)), 16);
    XST((R(1)+R(3)), x0_, 16);
    x1_ = XLD((R(2)+R(10)+0x10ull), 16);
    XST((R(1)+R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+R(10)+0x20ull), 16);
    XST((R(1)+R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(2)+R(10)+0x30ull), 16);
    XST((R(1)+R(3)+0x30ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b06cd0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b06c90; }
    goto L_1b06cd2;
L_1b06cd2:
    R(9) = LD64((R(9)+0x10ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b06cd9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b06c80; }
    goto L_1b06cdb;
L_1b06cdb:
    ST32((R(3)+0x180ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(11)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1b06cec:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x20ull), R(11));
    R(8) = R(10);
    R(2) = (R(4)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b06d04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1b0ada0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    ST32((R(3)+0x180ull), 0x6ull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1b06d19:
    { uint64_t a_ = LD32((R(9)+0x48ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b06d8c; }
    goto L_1b06d20;
L_1b06d20:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b06d22;
L_1b06d22:
    R(8) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b06d72; }
    goto L_1b06d2c;
L_1b06d2c:
    goto L_1b06d30;
L_1b06d30:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(2)+R(10)), 16);
    XST((R(1)+R(3)), x0_, 16);
    x1_ = XLD((R(2)+R(10)+0x10ull), 16);
    XST((R(1)+R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+R(10)+0x20ull), 16);
    XST((R(1)+R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(2)+R(10)+0x30ull), 16);
    XST((R(1)+R(3)+0x30ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b06d70ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b06d30; }
    goto L_1b06d72;
L_1b06d72:
    R(9) = LD64((R(9)+0x10ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b06d79ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b06d22; }
    goto L_1b06d7b;
L_1b06d7b:
    ST32((R(3)+0x180ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(11)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1b06d8c:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x20ull), R(11));
    R(8) = R(10);
    R(2) = (R(4)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b06da4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1b0a650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    ST32((R(3)+0x180ull), 0x3ull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1b06db9:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x20ull), R(11));
    R(8) = R(10);
    R(2) = (R(4)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b06dd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1b0b380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    ST32((R(3)+0x180ull), 0x1ull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1b06df0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1b06df0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(9);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(2);
    R(7) = R(1);
    { uint64_t a_ = LD8((R(1)+0x3eull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b06eae; }
    goto L_1b06e27;
L_1b06e27:
    R(3) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b071f8; }
    goto L_1b06e36;
L_1b06e36:
    R(12) = (uint32_t)(LDS8((R(4)+0xe8ull)));
    R(13) = LDS64((R(4)+0xd8ull));
    goto L_1b06e47;
L_1b06e47:
    R(9) = LD64((R(14)));
    { uint64_t a_ = LD64((R(9)+0x20ull)), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b06e9f; }
    goto L_1b06e50;
L_1b06e50:
    R(0) = (uint32_t)(LD8((R(7)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b071f8; }
    goto L_1b06e5c;
L_1b06e5c:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(LD8((R(0)+R(7)+0x38ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = (R(7)+0x40ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_1b071f8; }
    goto L_1b06e78;
L_1b06e78:
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = R(6);
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1b06e8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1b06c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(7)+0x3eull)));
    R(1) = (uint32_t)(LD8((R(0)+R(7)+0x38ull)));
    XST((R(7)+R(1)*4+0x20ull), x0_, 4);
    { uint64_t a_ = LD8((R(7)+0x3eull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(7)+0x3eull), r_);
    }
    goto L_1b06e9f;
L_1b06e9f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1b06ea7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1b06e47; }
    goto L_1b06ea9;
L_1b06ea9:
    goto L_1b071f8;
L_1b06eae:
    R(13) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x50ull), R(0));
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(5));
    x0_ = XLDS(0x1f6e0e4ull, 4);
    XSTS((R(4)+0xb0ull), x0_, 4);
    x1_ = XLDS((R(4)+0xb0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(4)+0x60ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b071f8; }
    goto L_1b06ef8;
L_1b06ef8:
    goto L_1b06f00;
L_1b06f00:
    R(11) = LD64((R(14)));
    { uint64_t a_ = LD64((R(11)+0x20ull)), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b07033; }
    goto L_1b06f0d;
L_1b06f0d:
    R(8) = (uint32_t)(LD8((R(7)+0x3eull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b06fd3; }
    goto L_1b06f1e;
L_1b06f1e:
    R(0) = LDS64((R(4)+0xe0ull));
    x3_ = XLD((R(11)), 16);
    x5_ = XLDS(0x1d3c6a0ull, 16);
    x4_ = XLD((R(0)), 16);
    goto L_1b06f40;
L_1b06f40:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)(LD8((R(0)+R(7)+0x38ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD32((R(10)+0x1c0ull)));
    x2_ = XLD((R(10)+0x60ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b06f7d; }
    goto L_1b06f63;
L_1b06f63:
    R(1) = (R(10)+0xa0ull);
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    goto L_1b06f70;
L_1b06f70:
    x_ADDPS(&x2_, XLD((R(1)), 16));
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1b06f7bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1b06f70; }
    goto L_1b06f7d;
L_1b06f7d:
    x_ANDPS(&x2_, x5_);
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
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1b07048; }
    goto L_1b06fc3;
L_1b06fc3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1b06fcdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1b06f40; }
    goto L_1b06fd3;
L_1b06fd3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b07143; }
    goto L_1b06fdd;
L_1b06fdd:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(1) = (uint32_t)(LD8((R(0)+R(7)+0x38ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = (R(7)+0x40ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_1b07143; }
    goto L_1b06ffa;
L_1b06ffa:
    R(0) = (uint32_t)(LDS8((R(4)+0xe8ull)));
    R(9) = R(11);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = LDS64((R(4)+0xd8ull));
    R(2) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b07021ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1b06c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(7)+0x3eull)));
    R(1) = (uint32_t)(LD8((R(0)+R(7)+0x38ull)));
    XST((R(7)+R(1)*4+0x20ull), x0_, 4);
    { uint64_t a_ = LD8((R(7)+0x3eull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(7)+0x3eull), r_);
    }
    goto L_1b07033;
L_1b07033:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1b0703dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1b06f00; }
    goto L_1b07043;
L_1b07043:
    goto L_1b071f8;
L_1b07048:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b07096; }
    goto L_1b0704f;
L_1b0704f:
    goto L_1b07050;
L_1b07050:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((R(8)+R(15)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(2)+R(10)+0x40ull), 16);
    XST((R(1)+R(6)), x0_, 16);
    x1_ = XLD((R(2)+R(10)+0x50ull), 16);
    XST((R(1)+R(6)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+R(10)+0x60ull), 16);
    XST((R(1)+R(6)+0x20ull), x0_, 16);
    x1_ = XLD((R(2)+R(10)+0x70ull), 16);
    XST((R(1)+R(6)+0x30ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(10)+0x1c0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1b07094ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1b07050; }
    goto L_1b07096;
L_1b07096:
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(15));
    R(2) = R(6);
    R(1) = (uint32_t)(LD32((R(10)+0x1c0ull)));
    XSTS((R(4)+0x30ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x50ull), R(11));
    STS64((R(4)+0x40ull), R(5));
    R(0) = LD64((R(11)+0x18ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = R(11);
    ST64((R(0)+0x10ull), R(1));
    R(1) = (R(10)+0x40ull);
    R(0) = (uint32_t)(LD32((R(10)+0x1c0ull)));
    { uint64_t a_ = LD32((R(11)+0x48ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(11)+0x48ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(3)+R(7)+0x38ull)));
    x0_ = XLD((R(7)+R(0)*4+0x20ull), 4);
    R(0) = (uint32_t)(LDS8((R(4)+0xe8ull)));
    XSTS((R(4)+0xb0ull), x0_, 4);
    x0_ = XLD((R(11)+0x30ull), 16);
    x1_ = XLDS((R(4)+0xb0ull), 4);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(4)+0xd8ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_MINPS(&x0_, x1_);
    STS64((R(4)+0x20ull), R(0));
    XST((R(11)+0x30ull), x0_, 16);
    R(8) = (uint32_t)(LD32((R(10)+0x1c0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1b07133ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1b06c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(3)+R(7)+0x38ull)));
    XST((R(7)+R(0)*4+0x20ull), x0_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1b0713eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1b07033;
L_1b07143:
    R(0) = (uint32_t)(LD8((R(7)+0x3eull)));
    R(9) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b07187; }
    goto L_1b07155;
L_1b07155:
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(10) = (R(7)+0x39ull);
    goto L_1b07160;
L_1b07160:
    R(2) = (uint32_t)(LD8((R(10))));
    R(10) = (R(10)+0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD8((R(0)+R(7)+0x38ull)));
    x0_ = XLD((R(7)+R(1)*4+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+R(2)*4+0x20ull), 4)).f[0]);
    if (CC_B(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1b07185ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1b07160; }
    goto L_1b07187;
L_1b07187:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(LD8((R(3)+R(7)+0x38ull)));
    x0_ = XLD((R(7)+R(2)*4+0x20ull), 4);
    XSTS((R(4)+0xb0ull), x0_, 4);
    x1_ = XLDS((R(4)+0xb0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    rt_ucomi(&F, x1_.f[0], (XLD((R(11)+0x30ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1b071f8; }
    goto L_1b071b2;
L_1b071b2:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = (R(7)+0x40ull);
    R(9) = R(11);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LDS8((R(4)+0xe8ull)));
    R(2) = R(6);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(4)+0xd8ull));
    STS64((R(4)+0x20ull), R(0));
    ST32((R(1)+0x180ull), (uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1b071edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1b06c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(3)+R(7)+0x38ull)));
    XST((R(7)+R(0)*4+0x20ull), x0_, 4);
    goto L_1b071f8;
L_1b071f8:
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1b07220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b07220:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = R(9);
    R(5) = R(8);
    R(6) = R(2);
    R(10) = R(1);
    ST8((R(1)+0x3full), (uint64_t)(uint8_t)R(3));
    { uint64_t a_ = LD8((R(1)+0x3eull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b07534; }
    goto L_1b0724c;
L_1b0724c:
    ST64((R(0)+0x18ull), R(7));
    R(7) = (uint32_t)((R(3)+0x1ull));
    ST64((R(0)+0xffffffffffffffd8ull), R(14));
    R(14) = LDS64((R(4)+0xf0ull));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XSTS((R(4)+0x40ull), x11_, 16);
    XSTS((R(4)+0x30ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    ST32((R(0)+0x10ull), 0x40000000ull);
    x15_ = XLD((R(0)+0x10ull), 4);
    ST32((R(0)+0x8ull), 0xbf000000ull);
    x14_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x15_, x15_, 0);
    x_SHUFPS(&x14_, x14_, 0);
    goto L_1b072c0;
L_1b072c0:
    R(1) = (uint32_t)(LD8((R(11)+R(10)+0x38ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (uint32_t)(LD32((R(8)+0x1c0ull)));
    { uint64_t a_ = LD8((R(10)+0x3full)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(10)+0x3full), r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0x1c0ull)));
    x5_ = XLD((R(8)+0x60ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b0730d; }
    goto L_1b072ec;
L_1b072ec:
    R(1) = (R(8)+0xa0ull);
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    goto L_1b07300;
L_1b07300:
    x_ADDPS(&x5_, XLD((R(1)), 16));
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0730bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b07300; }
    goto L_1b0730d;
L_1b0730d:
    x3_ = XLD((R(15)), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLDS(0x1d3c6a0ull, 16);
    x4_ = x3_;
    x_ANDPS(&x4_, x6_);
    x_SHUFPS(&x3_, x3_, 255);
    x_ANDPS(&x5_, x6_);
    x0_ = x4_;
    x_MULPS(&x0_, x5_);
    x13_ = x4_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x13_, x4_, 201);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 210);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x2_ = x0_;
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x13_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_SUBPS(&x13_, x1_);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x13_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x3_, x14_);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x13_, x3_);
    x_ADDPS(&x13_, x0_);
    x_MULPS(&x13_, x15_);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x13_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b074d4; }
    goto L_1b073ba;
L_1b073ba:
    STS32((R(4)+0xd8ull), 0x40000000ull);
    x12_ = XLDS((R(4)+0xd8ull), 4);
    STS32((R(4)+0xd0ull), 0xbf000000ull);
    x11_ = XLDS((R(4)+0xd0ull), 4);
    x_SHUFPS(&x11_, x11_, 0);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_1b073f0;
L_1b073f0:
    x7_ = XLD((R(5)), 16);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x10_ = XLD((R(14)), 16);
    x9_ = x7_;
    x5_ = XLD((R(5)+0x10ull), 16);
    x_ANDPS(&x9_, x6_);
    x_SHUFPS(&x7_, x7_, 255);
    x0_ = x9_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x2_ = x9_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_SHUFPS(&x2_, x9_, 201);
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 210);
    x6_ = x10_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x4_ = XLD((R(0)+R(8)+0x40ull), 16);
    x8_ = XLD((R(0)+R(8)+0x60ull), 16);
    x_MULPS(&x0_, x4_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x6_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_SHUFPS(&x8_, x8_, 255);
    x3_ = x0_;
    x_SUBPS(&x8_, x10_);
    x_SHUFPS(&x3_, x0_, 78);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(CC_B(&F));
    x_ADDPS(&x3_, x0_);
    XST((R(1)), x13_, 16);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x7_, x7_);
    x_ADDPS(&x7_, x11_);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x2_, x7_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x2_, x5_);
    x_SUBPS(&x2_, x6_);
    XST((R(1)+0x10ull), x2_, 16);
    XST((R(1)+0xcull), x8_, 4);
    R(0) = (uint32_t)(LD32((R(0)+R(8)+0x70ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b074d4; }
    goto L_1b074c8;
L_1b074c8:
    x6_ = XLDS(0x1d3c6a0ull, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b074cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b073f0;
L_1b074d4:
    R(0) = (uint32_t)(LD8((R(10)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b074dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b072c0; }
    goto L_1b074e5;
L_1b074e5:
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
    R(7) = LDS64((R(4)+0xe0ull));
    goto L_1b07534;
L_1b07534:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    ST32((R(6)+0x1000ull), (uint64_t)(uint32_t)R(3));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b07550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1b07550:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(8);
    R(5) = R(2);
    R(9) = R(1);
    ST8((R(1)+0x3full), (uint64_t)(uint8_t)R(3));
    { uint64_t a_ = LD8((R(1)+0x3eull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b07814; }
    goto L_1b07577;
L_1b07577:
    ST64((R(0)+0x18ull), R(7));
    R(7) = (uint32_t)((R(3)+0x1ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XSTS((R(4)+0x10ull), x12_, 16);
    XSTS((R(4)), x13_, 16);
    ST32((R(0)+0x10ull), 0x40000000ull);
    x13_ = XLD((R(0)+0x10ull), 4);
    ST32((R(0)+0x8ull), 0xbf000000ull);
    x12_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x13_, x13_, 0);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_1b075d0;
L_1b075d0:
    R(1) = (uint32_t)(LD8((R(10)+R(9)+0x38ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(11) = (uint32_t)(LD32((R(8)+0x1c0ull)));
    { uint64_t a_ = LD8((R(9)+0x3full)), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(9)+0x3full), r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0x1c0ull)));
    x0_ = XLD((R(8)+0x60ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b0761d; }
    goto L_1b075fc;
L_1b075fc:
    R(1) = (R(8)+0xa0ull);
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    goto L_1b07610;
L_1b07610:
    x_ADDPS(&x0_, XLD((R(1)), 16));
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1b0761bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1b07610; }
    goto L_1b0761d;
L_1b0761d:
    x3_ = XLD((R(6)), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = XLDS(0x1d3c6a0ull, 16);
    x5_ = x3_;
    x_ANDPS(&x5_, x7_);
    x_SHUFPS(&x3_, x3_, 255);
    x4_ = x7_;
    x11_ = x5_;
    x_ANDPS(&x4_, x0_);
    x_SHUFPS(&x11_, x5_, 201);
    x0_ = x5_;
    x1_ = x5_;
    x_MULPS(&x0_, x4_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x_SHUFPS(&x1_, x5_, 210);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x11_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_SUBPS(&x11_, x1_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x11_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x3_, x12_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x11_, x3_);
    x_ADDPS(&x11_, x0_);
    x_MULPS(&x11_, x13_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x11_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b077ce; }
    goto L_1b076cc;
L_1b076cc:
    STS32((R(4)+0xa8ull), 0x40000000ull);
    x10_ = XLDS((R(4)+0xa8ull), 4);
    STS32((R(4)+0xa0ull), 0xbf000000ull);
    x9_ = XLDS((R(4)+0xa0ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_1b07700;
L_1b07700:
    x6_ = XLD((R(6)), 16);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = XLD((R(6)+0x10ull), 16);
    x8_ = x6_;
    x_ANDPS(&x8_, x7_);
    x_SHUFPS(&x6_, x6_, 255);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = x8_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x2_ = x8_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x2_, x8_, 201);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x1_ = x8_;
    x4_ = XLD((R(0)+R(8)+0x50ull), 16);
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x7_ = XLD((R(0)+R(8)+0x60ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_MULPS(&x0_, x4_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(CC_B(&F));
    x_SHUFPS(&x1_, x8_, 210);
    XST((R(1)), x11_, 16);
    x_SHUFPS(&x7_, x7_, 255);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x6_, x6_);
    x_ADDPS(&x6_, x9_);
    x_MULPS(&x6_, x4_);
    x_ADDPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x2_, x5_);
    XST((R(1)+0x10ull), x2_, 16);
    XST((R(1)+0xcull), x7_, 4);
    R(0) = (uint32_t)(LD32((R(0)+R(8)+0x70ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b077ce; }
    goto L_1b077c2;
L_1b077c2:
    x7_ = XLDS(0x1d3c6a0ull, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1b077c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1b07700;
L_1b077ce:
    R(0) = (uint32_t)(LD8((R(9)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1b077d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1b075d0; }
    goto L_1b077df;
L_1b077df:
    x13_ = XLDS((R(4)), 16);
    x12_ = XLDS((R(4)+0x10ull), 16);
    x11_ = XLDS((R(4)+0x20ull), 16);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(7) = LDS64((R(4)+0xb0ull));
    goto L_1b07814;
L_1b07814:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    ST32((R(5)+0x1000ull), (uint64_t)(uint32_t)R(3));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1b07830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1b07830:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(14) = R(8);
    R(6) = R(2);
    R(11) = R(1);
    { uint64_t a_ = LD8((R(1)+0x40ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b079d6; }
    goto L_1b07857;
L_1b07857:
    R(9) = LDS64((R(4)+0x88ull));
    R(8) = LDS64((R(4)+0x80ull));
    STS64((R(4)+0x70ull), R(7));
    R(7) = LDS64((R(4)+0x90ull));
    XSTS((R(4)), x9_, 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)+0x10ull), x8_, 16);
    goto L_1b07890;
L_1b07890:
    x1_ = XLD((R(9)), 16);
    R(2) = (R(10)+R(10)*2);
    x0_ = XLD((R(7)), 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(11)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x9_ = XLD((R(2)+0x20ull), 16);
    x_SHUFPS(&x9_, x9_, 255);
    x_SUBPS(&x9_, x1_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1b07988; }
    goto L_1b078bb;
L_1b078bb:
    x4_ = XLD((R(2)), 16);
    x6_ = XLD((R(8)), 16);
    x5_ = XLD((R(8)+0x10ull), 16);
    x8_ = x6_;
    x_ANDPS(&x8_, XLDS(0x1d3c6a0ull, 16));
    x7_ = XLD((R(5)), 16);
    x0_ = x8_;
    x_MULPS(&x0_, x4_);
    x2_ = x8_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x2_, x8_, 201);
    x_MULPS(&x7_, x1_);
    x1_ = x8_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x3_ = x0_;
    x_SHUFPS(&x6_, x6_, 255);
    x_SHUFPS(&x3_, x0_, 78);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x1_, x8_, 210);
    x0_ = XLD((R(14)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(4)+0x60ull), 0xbf000000ull);
    XST((R(0)), x0_, 16);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    STS32((R(4)+0x68ull), 0x40000000ull);
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x6_, x6_);
    x_ADDPS(&x6_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, x5_);
    x_SUBPS(&x2_, x7_);
    XST((R(0)+0x10ull), x2_, 16);
    XST((R(0)+0xcull), x9_, 4);
    ST32((R(0)+0x34ull), 0xffffffffull);
    goto L_1b07988;
L_1b07988:
    R(0) = (uint32_t)(LD8((R(11)+0x40ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_B(&F));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1b079a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1b07890; }
    goto L_1b079a8;
L_1b079a8:
    x9_ = XLDS((R(4)), 16);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(7) = LDS64((R(4)+0x70ull));
    ST32((R(6)+0x1000ull), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_1b079d6:
    ST32((R(2)+0x1000ull), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1b079f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1b079f0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = R(2);
    R(11) = R(1);
    { uint64_t a_ = LD8((R(1)+0x40ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b07a89; }
    goto L_1b07a01;
L_1b07a01:
    x1_ = XLD((R(9)+0x30ull), 16);
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(11)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(1)+0x10ull), 16);
    x2_ = XLD((R(1)+0x20ull), 16);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 170);
    x3_ = x0_;
    x_MULPS(&x4_, XLD((R(9)+0x20ull), 16));
    x_SHUFPS(&x3_, x0_, 85);
    x_MULPS(&x3_, XLD((R(9)+0x10ull), 16));
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLD((R(9)), 16));
    x_SHUFPS(&x2_, x2_, 255);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(8)), 16);
    XST((R(2)), x0_, 16);
    x_ADDPS(&x4_, x3_);
    x_ADDPS(&x4_, x1_);
    XST((R(2)+0x10ull), x4_, 16);
    XST((R(2)+0xcull), x2_, 4);
    ST32((R(2)+0x34ull), 0xffffffffull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LD8((R(11)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_B(&F));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b07a7full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b07a01; }
    goto L_1b07a81;
L_1b07a81:
    ST32((R(10)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1b07a89:
    ST32((R(2)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1b07a90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1b07a90:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(2);
    R(11) = R(1);
    { uint64_t a_ = LD8((R(1)+0x40ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b07bf4; }
    goto L_1b07aae;
L_1b07aae:
    STS64((R(4)+0x50ull), R(7));
    R(7) = LDS64((R(4)+0x60ull));
    XSTS((R(4)), x8_, 16);
    XSTS((R(4)+0x20ull), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    goto L_1b07ad0;
L_1b07ad0:
    x0_ = XLD((R(7)), 16);
    R(2) = (R(10)+R(10)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(11)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x8_ = XLD((R(2)+0x20ull), 16);
    x_SHUFPS(&x8_, x8_, 255);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1b07baf; }
    goto L_1b07af3;
L_1b07af3:
    x4_ = XLD((R(2)+0x10ull), 16);
    x6_ = XLD((R(9)), 16);
    x7_ = XLDS(0x1d3c6a0ull, 16);
    x5_ = XLD((R(9)+0x10ull), 16);
    x_ANDPS(&x7_, x6_);
    x_SHUFPS(&x6_, x6_, 255);
    x0_ = x7_;
    x_MULPS(&x0_, x4_);
    x2_ = x7_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x2_, x7_, 201);
    x1_ = x7_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x1_, x7_, 210);
    x3_ = x0_;
    STS32((R(4)+0x40ull), 0xbf000000ull);
    x_SHUFPS(&x3_, x0_, 78);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x_ADDPS(&x3_, x0_);
    STS32((R(4)+0x48ull), 0x40000000ull);
    x0_ = XLD((R(8)), 16);
    XST((R(0)), x0_, 16);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x6_, x6_);
    x_ADDPS(&x6_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, x5_);
    XST((R(0)+0x10ull), x2_, 16);
    XST((R(0)+0xcull), x8_, 4);
    ST32((R(0)+0x34ull), 0xffffffffull);
    goto L_1b07baf;
L_1b07baf:
    R(0) = (uint32_t)(LD8((R(11)+0x40ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_B(&F));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b07bc9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b07ad0; }
    goto L_1b07bcf;
L_1b07bcf:
    x8_ = XLDS((R(4)), 16);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(7) = LDS64((R(4)+0x50ull));
    ST32((R(6)+0x1000ull), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1b07bf4:
    ST32((R(2)+0x1000ull), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1b07c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1b07c10:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x60ull));
    R(7) = R(9);
    STS64((R(4)+0x20ull), R(0));
    R(6) = R(8);
    R(5) = R(2);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1b07c3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1b0bfb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b07c47; }
    goto L_1b07c43;
L_1b07c43:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b07cb6;
L_1b07c47:
    R(1) = (uint32_t)(LD8((R(3)+0x40ull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b07c6a; }
    goto L_1b07c53;
L_1b07c53:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x1b07c55ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_1b07c43; }
    goto L_1b07c57;
L_1b07c57:
    R(9) = R(7);
    R(8) = R(6);
    R(2) = R(5);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b07c68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1b0b450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_1b07cb6;
L_1b07c6a:
    x0_ = XLD((R(5)), 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8), x0_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    x0_ = XLD((R(6)), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8+0x10ull), x0_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    x0_ = XLD((R(7)), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8+0x20ull), x0_, 16);
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD8((R(3)+0x40ull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(3)+0x40ull), r_);
    }
    goto L_1b07cb6;
L_1b07cb6:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_1b07cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b07cd0:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 16);
    R(11) = (R(8)+0x10ull);
    x_SUBPS(&x0_, XLD((R(9)+0x30ull), 16));
    x5_ = XLD((R(9)), 16);
    x_XORPS(&x2_, x2_);
    x3_ = XLD((R(9)+0x10ull), 16);
    R(10) = R(2);
    x4_ = XLD((R(9)+0x20ull), 16);
    R(0) = LDS64((R(4)+0x80ull));
    x_MULPS(&x5_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x3_, x0_);
    x1_ = x5_;
    XSTS((R(4)+0x40ull), x6_, 16);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x2_);
    x_UNPCKLPS(&x0_, x2_);
    x_UNPCKHPS(&x5_, x3_);
    x5_.q[1] = x4_.q[0];
    x4_ = XLDS(0x1f6e9e0ull, 16);
    x_ANDNPS(&x4_, XLD((R(8)+0x40ull), 16));
    x_UNPCKLPS(&x1_, x3_);
    x6_ = x1_;
    x6_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(8)+0x20ull), 16);
    x_ANDPS(&x0_, XLDS(0x1f6e9e0ull, 16));
    x_ORPS(&x4_, x0_);
    XSTS((R(4)+0x20ull), x4_, 16);
    x_ADDPS(&x6_, x5_);
    XST((R(1)), x6_, 16);
    x0_ = XLD((R(11)), 16);
    XST((R(1)+0x10ull), x0_, 16);
    XST((R(1)+0x20ull), x4_, 16);
    x5_ = XLD((R(0)), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LD8((R(2)+0x40ull)));
    XSTS((R(4)+0x30ull), x6_, 16);
    x_MULPS(&x5_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b07dd8; }
    goto L_1b07d76;
L_1b07d76:
    R(9) = LD64((R(2)+0x50ull));
    x3_ = XLD((R(11)), 16);
    goto L_1b07d80;
L_1b07d80:
    R(2) = (R(0)+R(0)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(9)+R(2)*8+0x10ull), 16);
    x1_ = XLD((R(9)+R(2)*8), 16);
    x_SUBPS(&x0_, x3_);
    x_SUBPS(&x1_, x6_);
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
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b07e2d; }
    goto L_1b07dce;
L_1b07dce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b07dd6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b07d80; }
    goto L_1b07dd8;
L_1b07dd8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b07e59; }
    goto L_1b07dde;
L_1b07dde:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(10)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8), x6_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0x40ull)));
    x0_ = XLD((R(11)), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(10)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8+0x10ull), x0_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0x40ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(10)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8+0x20ull), x4_, 16);
    { uint64_t a_ = LD8((R(10)+0x40ull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(10)+0x40ull), r_);
    }
    x6_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_1b07e2d:
    R(2) = (R(0)+R(0)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(9)+R(2)*8), x6_, 16);
    R(0) = LD64((R(10)+0x50ull));
    x0_ = XLD((R(11)), 16);
    XST((R(0)+R(2)*8+0x10ull), x0_, 16);
    R(0) = LD64((R(10)+0x50ull));
    XST((R(0)+R(2)*8+0x20ull), x4_, 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_1b07e59:
    R(9) = (R(4)+0x20ull);
    R(8) = R(11);
    R(2) = (R(4)+0x30ull);
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x1b07e6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b0ba00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1b07e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1b07e80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x60ull));
    R(7) = R(9);
    STS64((R(4)+0x20ull), R(0));
    R(6) = R(8);
    R(5) = R(2);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1b07eafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1b0bfb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b07eb7; }
    goto L_1b07eb3;
L_1b07eb3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b07f1e;
L_1b07eb7:
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b07f0d; }
    goto L_1b07ebf;
L_1b07ebf:
    x0_ = XLD((R(5)), 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8), x0_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    x0_ = XLD((R(6)), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8+0x10ull), x0_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    x0_ = XLD((R(7)), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8+0x20ull), x0_, 16);
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD8((R(3)+0x40ull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(3)+0x40ull), r_);
    }
    goto L_1b07f1e;
L_1b07f0d:
    R(9) = R(7);
    R(8) = R(6);
    R(2) = R(5);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b07f1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1b0ba00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_1b07f1e;
L_1b07f1e:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_1b07f40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b07f40:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)), 16);
    x4_ = XLD((R(1)), 16);
    x3_ = x1_;
    XSTS((R(4)+0x10ull), x1_, 16);
    x2_ = x4_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(9)), 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x4_;
    x_SUBPS(&x12_, x1_);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    x13_ = x4_;
    x14_ = XLD((R(2)), 16);
    x_SUBPS(&x13_, XLD((R(9)), 16));
    x_SUBPS(&x3_, x14_);
    XSTS((R(4)+0x20ull), x15_, 16);
    x_SUBPS(&x11_, x14_);
    x_SUBPS(&x2_, x14_);
    XSTS((R(4)), x3_, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x11_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x3_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x_ADDPS(&x5_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x11_);
    x8_ = x1_;
    x_SHUFPS(&x8_, x1_, 177);
    x_ADDPS(&x8_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x3_);
    x15_ = x1_;
    x_SHUFPS(&x15_, x1_, 177);
    x_ADDPS(&x15_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x11_);
    x10_ = x15_;
    x_SUBPS(&x10_, x8_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_CMPPS(&x0_, x7_, 1);
    x9_ = x1_;
    x_SHUFPS(&x9_, x1_, 177);
    x_ADDPS(&x9_, x1_);
    x1_ = x5_;
    x_CMPPS(&x1_, x7_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b08099; }
    goto L_1b08087;
L_1b08087:
    x_MULPS(&x2_, x2_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 78);
    x_ADDPS(&x1_, x2_);
    goto L_1b0826e;
L_1b08099:
    x1_ = x15_;
    x0_ = x7_;
    x_CMPPS(&x1_, x8_, 2);
    x_CMPPS(&x0_, x8_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b080cb; }
    goto L_1b080b5;
L_1b080b5:
    x_MULPS(&x12_, x12_);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 78);
    x_ADDPS(&x1_, x12_);
    goto L_1b0826e;
L_1b080cb:
    x1_ = x3_;
    x0_ = x7_;
    x_CMPPS(&x1_, x9_, 2);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b080fc; }
    goto L_1b080e6;
L_1b080e6:
    x_MULPS(&x13_, x13_);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 78);
    x_ADDPS(&x1_, x13_);
    goto L_1b0826e;
L_1b080fc:
    x0_ = x8_;
    x2_ = x15_;
    x_MULPS(&x0_, x5_);
    x1_ = x8_;
    x_MULPS(&x2_, x6_);
    x_CMPPS(&x1_, x7_, 1);
    x_SUBPS(&x2_, x0_);
    x0_ = x7_;
    x_CMPPS(&x0_, x6_, 2);
    x_ANDPS(&x1_, x0_);
    x_CMPPS(&x2_, x7_, 1);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b08148; }
    goto L_1b0812e;
L_1b0812e:
    x0_ = x6_;
    x_SUBPS(&x0_, x8_);
    x_DIVPS(&x6_, x0_);
    x_MULPS(&x6_, XLDS((R(4)), 16));
    x_ADDPS(&x6_, x14_);
    x_SUBPS(&x4_, x6_);
    goto L_1b08261;
L_1b08148:
    x0_ = x3_;
    x1_ = x9_;
    x_MULPS(&x0_, x15_);
    x_MULPS(&x1_, x8_);
    x_CMPPS(&x8_, x15_, 2);
    x_SUBPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x3_, 2);
    x_ANDPS(&x0_, x8_);
    x_CMPPS(&x1_, x7_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b081a2; }
    goto L_1b0817a;
L_1b0817a:
    x0_ = XLD((R(9)), 16);
    x_SUBPS(&x3_, x9_);
    x_SUBPS(&x0_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x3_, x10_);
    x_DIVPS(&x10_, x3_);
    x_MULPS(&x10_, x0_);
    x_ADDPS(&x10_, XLDS((R(4)+0x10ull), 16));
    x_SUBPS(&x4_, x10_);
    goto L_1b08261;
L_1b081a2:
    x_MULPS(&x3_, x5_);
    x0_ = x9_;
    x_MULPS(&x0_, x6_);
    x1_ = x9_;
    x_CMPPS(&x1_, x7_, 1);
    x_SUBPS(&x3_, x0_);
    x0_ = x7_;
    x_CMPPS(&x0_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x_CMPPS(&x3_, x7_, 1);
    x_ANDPS(&x3_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b081e7; }
    goto L_1b081d0;
L_1b081d0:
    x0_ = x5_;
    x_SUBPS(&x0_, x9_);
    x_DIVPS(&x5_, x0_);
    x_MULPS(&x5_, x11_);
    x_ADDPS(&x5_, x14_);
    x_SUBPS(&x4_, x5_);
    goto L_1b08261;
L_1b081e7:
    x2_ = XLDS((R(4)), 16);
    x_SUBPS(&x14_, x4_);
    x0_ = x2_;
    x1_ = x11_;
    x_SHUFPS(&x0_, x2_, 210);
    x_SHUFPS(&x1_, x11_, 201);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_SHUFPS(&x11_, x11_, 210);
    x_MULPS(&x11_, x2_);
    x_SUBPS(&x11_, x1_);
    x_MULPS(&x14_, x11_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 78);
    x_ADDPS(&x0_, x14_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x1_ = x7_;
    x_ADDPS(&x2_, x0_);
    x_CMPPS(&x1_, x3_, 1);
    x_DIVPS(&x2_, x3_);
    x_ANDPS(&x2_, x1_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x2_, x4_);
    x_SUBPS(&x4_, x2_);
    goto L_1b08261;
L_1b08261:
    x_MULPS(&x4_, x4_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 78);
    x_ADDPS(&x1_, x4_);
    goto L_1b0826e;
L_1b0826e:
    x13_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0xc8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x0_ = x1_;
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
