#define LIFTED 1
#include "rt.h"
void F_26cb700(CPU* __restrict);
void F_275f280(CPU* __restrict);
void F_2798b20(CPU* __restrict);
void F_43635d0(CPU* __restrict);
void F_4363620(CPU* __restrict);
void F_4363640(CPU* __restrict);
void F_4363680(CPU* __restrict);
void F_4b14d90(CPU* __restrict);
void F_4b14e00(CPU* __restrict);
void F_4c89270(CPU* __restrict);
void F_4c89290(CPU* __restrict);
void F_4c8acd0(CPU* __restrict);
void F_4c8b1f0(CPU* __restrict);
void F_4c8b220(CPU* __restrict);
void F_4c8b3a0(CPU* __restrict);
void F_4c8b460(CPU* __restrict);
void F_4c8b640(CPU* __restrict);
void F_4c8b770(CPU* __restrict);
void F_4c8d420(CPU* __restrict);
void F_4ca19d0(CPU* __restrict);
void F_4ca1b70(CPU* __restrict);
void F_4ca1be0(CPU* __restrict);
void F_4ca1c80(CPU* __restrict);
void F_4ca1cc0(CPU* __restrict);
void F_4cb52c0(CPU* __restrict);
void F_4cd57c0(CPU* __restrict);
void F_4d6f630(CPU* __restrict);
void F_4d78380(CPU* __restrict);
void F_4d7b050(CPU* __restrict);
void F_4d7dec0(CPU* __restrict);
void F_4d7f250(CPU* __restrict);
void F_4d7f8e0(CPU* __restrict);
void F_4d7faa0(CPU* __restrict);
void F_4d7fb30(CPU* __restrict);
void F_4d7fc30(CPU* __restrict);
void F_4d7fe90(CPU* __restrict);
void F_4d7ff10(CPU* __restrict);
void F_4d7ffd0(CPU* __restrict);
void F_4d80060(CPU* __restrict);
void F_4d80260(CPU* __restrict);
void F_4d803e0(CPU* __restrict);
void F_4d89d10(CPU* __restrict);

void F_4d78380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4d78380:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff948ull);
    { uint64_t a_ = R(4), b_ = 0x780ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(2) = (R(4)+0x20ull);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x1c0ull), R(0));
    ST32((R(5)+0x1c8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)), 8);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(1) = (R(5)+0x298ull);
    XSTS((R(4)+0x20ull), x0_, 8);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d78419ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x54e4000ull, 4);
    R(2) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x2a8ull);
    x6_ = XLD((R(0)), 8);
    x1_ = XLD((R(0)+0x8ull), 4);
    x4_ = x6_;
    R(3) = (uint32_t)(LD32((R(0)+0x8ull)));
    x3_ = x6_;
    x_SHUFPS(&x3_, x3_, 85);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x1_, x2_);
    x_UNPCKLPS(&x4_, x3_);
    XSTS((R(4)+0x20ull), x6_, 8);
    XSTS((R(4)+0x20ull), x4_, 8);
    XSTS((R(4)+0x28ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x4d7846cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x54e4060ull, 4);
    R(2) = (R(4)+0x20ull);
    x7_ = x6_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x14_ = t_; }
    R(3) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(1) = (R(5)+0x2b8ull);
    x2_ = XLD((R(0)), 8);
    x11_ = x6_;
    x0_ = x2_;
    XSTS((R(4)+0x20ull), x2_, 8);
    x_MULSS(&x0_, x3_);
    x1_ = x2_;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x20ull), x6_, 8);
    x6_ = XLD((R(7)), 8);
    x_SUBSS(&x7_, x0_);
    x_SHUFPS(&x1_, x1_, 85);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_SHUFPS(&x11_, x11_, 85);
    x_SUBSS(&x14_, x0_);
    XSTS((R(4)+0x20ull), x6_, 8);
    x_SUBSS(&x11_, x1_);
    R(4) -= 8; STS64(R(4), 0x4d784e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x53d6c10ull, 4);
    x4_ = x6_;
    x_SHUFPS(&x4_, x4_, 85);
    x3_ = x6_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x5_ = t_; }
    x1_ = XLD((R(0)), 8);
    x_SUBSS(&x5_, XLD((R(0)+0x8ull), 4));
    x0_ = x1_;
    XSTS((R(4)+0x20ull), x6_, 8);
    x_SHUFPS(&x0_, x0_, 85);
    x_SUBSS(&x3_, x1_);
    x_SUBSS(&x4_, x0_);
    XSTS((R(4)+0x20ull), x1_, 8);
    x_SUBSS(&x3_, x2_);
    x_SUBSS(&x4_, x2_);
    x12_ = XLDS(0x53d6bccull, 4);
    x_SUBSS(&x5_, x2_);
    x_XORPS(&x2_, x2_);
    R(2) = (R(4)+0x20ull);
    x0_ = x3_;
    R(1) = (R(5)+0x2c8ull);
    x_ADDSS(&x0_, x12_);
    x1_ = x4_;
    x_ADDSS(&x1_, x2_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = x3_;
    x_ADDSS(&x0_, x2_);
    XST((R(5)+0x120ull), x1_, 4);
    x1_ = x7_;
    x_SUBSS(&x3_, x12_);
    x_ADDSS(&x1_, x2_);
    XST((R(5)+0x6d0ull), x0_, 4);
    x0_ = x4_;
    x_ADDSS(&x0_, x12_);
    XST((R(5)+0x6c0ull), x3_, 4);
    x_SUBSS(&x4_, x12_);
    XST((R(5)+0xffffffffffffff94ull), x0_, 4);
    x0_ = x5_;
    x_ADDSS(&x0_, x12_);
    XST((R(5)+0x128ull), x4_, 8);
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = x5_;
    x_ADDSS(&x0_, x2_);
    x_SUBSS(&x5_, x12_);
    XST((R(5)+0x80ull), x0_, 4);
    x0_ = x7_;
    x_SUBSS(&x0_, x12_);
    XSTS((R(4)+0x58ull), x5_, 4);
    x_ADDSS(&x7_, x12_);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x4d785e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d803e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x11_;
    R(2) = (R(4)+0x20ull);
    x2_ = x11_;
    R(1) = (R(5)+0x2d8ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x8_ = XLD((R(0)), 8);
    R(3) = (uint32_t)(LD32((R(0)+0x8ull)));
    x1_ = x8_;
    x_ADDSS(&x3_, x1_);
    XSTS((R(4)+0x20ull), x1_, 8);
    x0_ = x1_;
    x1_ = x11_;
    x_ADDSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x3_, x12_);
    x_SUBSS(&x1_, x12_);
    x_SUBSS(&x2_, x12_);
    XSTS((R(4)+0x28ull), x1_, 4);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(4)+0x20ull), x3_, 8);
    R(4) -= 8; STS64(R(4), 0x4d7864bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d803e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x20ull), x8_, 8);
    R(2) = (R(4)+0x20ull);
    x6_ = XLDS((R(4)+0x24ull), 4);
    R(1) = (R(5)+0x2e8ull);
    x0_ = x11_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x7_ = t_; }
    x9_ = XLD((R(0)), 8);
    x_ADDSS(&x0_, x8_);
    R(7) = (uint32_t)(LD32((R(0)+0x8ull)));
    x1_ = x11_;
    x_ADDSS(&x1_, x6_);
    x2_ = x11_;
    x_ADDSS(&x2_, x7_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d786a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d803e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(0)), 8);
    R(3) = (uint32_t)(LD32((R(0)+0x8ull)));
    x0_ = x11_;
    R(2) = (R(4)+0x20ull);
    x1_ = x11_;
    x_ADDSS(&x0_, x8_);
    x_ADDSS(&x1_, x6_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDSS(&x11_, x7_);
    R(1) = (R(5)+0x2f8ull);
    x_ADDSS(&x0_, x12_);
    x_ADDSS(&x1_, x12_);
    x_ADDSS(&x11_, x12_);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x11_, 4);
    R(4) -= 8; STS64(R(4), 0x4d786f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d803e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x20ull), x9_, 8);
    R(2) = (R(4)+0x20ull);
    x7_ = XLDS((R(4)+0x24ull), 4);
    R(1) = (R(5)+0x308ull);
    x0_ = x14_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x6_ = t_; }
    x8_ = XLD((R(0)), 8);
    x_ADDSS(&x0_, x9_);
    R(6) = (uint32_t)(LD32((R(0)+0x8ull)));
    x2_ = x14_;
    x_ADDSS(&x2_, x7_);
    x1_ = x14_;
    x_ADDSS(&x1_, x6_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x2_, x12_);
    x_SUBSS(&x1_, x12_);
    x_UNPCKLPS(&x0_, x2_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x4d78755ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d803e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x14_;
    R(2) = (R(4)+0x20ull);
    x1_ = x14_;
    x_ADDSS(&x0_, x9_);
    x_ADDSS(&x1_, x7_);
    x2_ = x14_;
    x11_ = XLD((R(0)), 8);
    x_ADDSS(&x2_, x6_);
    R(7) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(1) = (R(5)+0x318ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d78799ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d803e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x14_;
    R(2) = (R(4)+0x20ull);
    x_ADDSS(&x0_, x9_);
    x2_ = x14_;
    x_ADDSS(&x2_, x7_);
    x1_ = x14_;
    x13_ = XLD((R(0)), 8);
    x_ADDSS(&x1_, x6_);
    R(14) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(1) = (R(5)+0x328ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDSS(&x0_, x12_);
    x_ADDSS(&x2_, x12_);
    x_ADDSS(&x1_, x12_);
    x_UNPCKLPS(&x0_, x2_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x4d787edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d803e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x20ull), x10_, 8);
    x0_ = x14_;
    x7_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x0_, x10_);
    x2_ = x14_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x6_ = t_; }
    x9_ = XLD((R(0)), 8);
    x_ADDSS(&x2_, x7_);
    R(15) = (uint32_t)(LD32((R(0)+0x8ull)));
    x1_ = x14_;
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x2_, x12_);
    x_ADDSS(&x1_, x6_);
    x_UNPCKLPS(&x0_, x2_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x20ull), x0_, 8);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0x338ull);
    x_SUBSS(&x1_, x12_);
    XSTS((R(4)+0x28ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x4d78852ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d803e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x14_;
    R(2) = (R(4)+0x20ull);
    x1_ = x14_;
    x_ADDSS(&x0_, x10_);
    x_ADDSS(&x1_, x7_);
    x2_ = x14_;
    x15_ = XLD((R(0)), 8);
    x_ADDSS(&x2_, x6_);
    R(3) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(1) = (R(5)+0x348ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d78896ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d803e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x14_;
    R(2) = (R(4)+0x20ull);
    x_ADDSS(&x2_, x7_);
    x1_ = x14_;
    x_ADDSS(&x1_, x6_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(0)), 8);
    R(1) = (R(5)+0x358ull);
    R(12) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(5)+0x6d8ull), x0_, 8);
    x0_ = x14_;
    x_ADDSS(&x0_, x10_);
    x_ADDSS(&x2_, x12_);
    x_ADDSS(&x1_, x12_);
    x_ADDSS(&x0_, x12_);
    XSTS((R(4)+0x28ull), x1_, 4);
    x_UNPCKLPS(&x0_, x2_);
    XSTS((R(4)+0x20ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x4d788f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d803e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x20ull), x8_, 8);
    R(2) = (R(4)+0x20ull);
    x7_ = XLDS((R(4)+0x24ull), 4);
    R(1) = (R(5)+0x368ull);
    x0_ = x14_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x6_ = t_; }
    x10_ = XLD((R(0)), 8);
    x_ADDSS(&x0_, x8_);
    R(13) = (uint32_t)(LD32((R(0)+0x8ull)));
    x2_ = x14_;
    x_ADDSS(&x2_, x7_);
    x1_ = x14_;
    x_ADDSS(&x1_, x6_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x2_, x12_);
    x_SUBSS(&x1_, x12_);
    x_UNPCKLPS(&x0_, x2_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x4d78956ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d803e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x14_;
    R(2) = (R(4)+0x20ull);
    x_ADDSS(&x1_, x7_);
    x2_ = x14_;
    x_ADDSS(&x2_, x6_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(0)), 8);
    R(1) = (R(5)+0x378ull);
    R(6) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(5)+0x138ull), x0_, 8);
    x0_ = x14_;
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x28ull), x2_, 4);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x4d789a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d803e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(2) = (R(4)+0x20ull);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(1) = (R(5)+0x388ull);
    x0_ = x14_;
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(0));
    x1_ = x14_;
    x_ADDSS(&x0_, x8_);
    x_ADDSS(&x1_, x7_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDSS(&x14_, x6_);
    x_ADDSS(&x0_, x12_);
    x_ADDSS(&x1_, x12_);
    x_ADDSS(&x14_, x12_);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x14_, 4);
    R(4) -= 8; STS64(R(4), 0x4d789f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d803e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS(0x54e4014ull, 4);
    R(2) = (R(4)+0x20ull);
    XSTS((R(4)+0x20ull), x11_, 8);
    R(1) = (R(5)+0x398ull);
    x6_ = XLDS((R(4)+0x24ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(0)), 8);
    x1_ = x6_;
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = x11_;
    x_MULSS(&x0_, x14_);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, x14_);
    XST((R(5)+0x90ull), x0_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x7_ = t_; }
    x2_ = x7_;
    x_UNPCKLPS(&x0_, x1_);
    x_MULSS(&x2_, x14_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XST((R(5)+0xa0ull), x1_, 4);
    XST((R(5)+0xe0ull), x2_, 4);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d78a77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x6_;
    R(2) = (R(4)+0x20ull);
    x_MULSS(&x1_, x14_);
    R(1) = (R(5)+0x3a8ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(0)), 8);
    x2_ = x7_;
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(5)+0x130ull), x0_, 8);
    x0_ = x11_;
    x_MULSS(&x0_, x14_);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, x14_);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d78ac6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    x0_ = XLD((R(0)), 8);
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    x3_ = x0_;
    x1_ = XLD((R(0)+0x8ull), 4);
    x2_ = x0_;
    x_SHUFPS(&x2_, x2_, 85);
    x_MULSS(&x2_, x14_);
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0x3b8ull);
    x_MULSS(&x3_, x14_);
    x_MULSS(&x1_, x14_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x20ull), x3_, 8);
    XSTS((R(4)+0x28ull), x1_, 4);
    XST((R(5)+0x188ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x4d78b1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(5)+0x190ull), x0_, 8);
    x12_ = XLDS(0x54e4004ull, 4);
    R(2) = (R(4)+0x20ull);
    x_MULSS(&x11_, x12_);
    R(1) = (R(5)+0x3c8ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x6_, x12_);
    x_MULSS(&x7_, x12_);
    x_UNPCKLPS(&x11_, x6_);
    XSTS((R(4)+0x20ull), x11_, 8);
    XSTS((R(4)+0x28ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x4d78b6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x20ull), x13_, 8);
    R(2) = (R(4)+0x20ull);
    x6_ = XLDS((R(4)+0x24ull), 4);
    R(1) = (R(5)+0x3d8ull);
    x1_ = x6_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x7_ = t_; }
    x0_ = XLD((R(0)), 8);
    x2_ = x7_;
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0x180ull), x0_, 8);
    x0_ = x13_;
    x_MULSS(&x0_, x14_);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, x14_);
    x_MULSS(&x2_, x14_);
    XST((R(5)+0xf0ull), x0_, 4);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XST((R(5)+0x100ull), x1_, 4);
    XST((R(5)+0x108ull), x2_, 4);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d78be8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x6_;
    R(2) = (R(4)+0x20ull);
    x_MULSS(&x1_, x14_);
    R(1) = (R(5)+0x3e8ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(0)), 8);
    x2_ = x7_;
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(5)+0x280ull), x0_, 8);
    x0_ = x13_;
    x_MULSS(&x0_, x14_);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, x14_);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d78c37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    x0_ = XLD((R(0)), 8);
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    x3_ = x0_;
    x1_ = XLD((R(0)+0x8ull), 4);
    x2_ = x0_;
    x_SHUFPS(&x2_, x2_, 85);
    x_MULSS(&x2_, x14_);
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0x3f8ull);
    x_MULSS(&x3_, x14_);
    x_MULSS(&x1_, x14_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x20ull), x3_, 8);
    XSTS((R(4)+0x28ull), x1_, 4);
    XST((R(5)+0x200ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x4d78c90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x13_, x12_);
    x_MULSS(&x6_, x12_);
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    x_MULSS(&x7_, x12_);
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x13_, x6_);
    XSTS((R(4)+0x20ull), x13_, 8);
    XSTS((R(4)+0x28ull), x7_, 4);
    XST((R(5)+0x290ull), x0_, 8);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0x408ull);
    R(4) -= 8; STS64(R(4), 0x4d78cd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x20ull), x9_, 8);
    R(2) = (R(4)+0x20ull);
    x6_ = XLDS((R(4)+0x24ull), 4);
    R(1) = (R(5)+0x418ull);
    x1_ = x6_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(15) & 0xFFFFFFFFull; x7_ = t_; }
    x0_ = XLD((R(0)), 8);
    x2_ = x7_;
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0x1b0ull), x0_, 8);
    x0_ = x9_;
    x_MULSS(&x0_, x14_);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, x14_);
    x_MULSS(&x2_, x14_);
    XST((R(5)+0x110ull), x0_, 4);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XST((R(5)+0xffffffffffffffb8ull), x1_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 4);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d78d49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x6_;
    R(2) = (R(4)+0x20ull);
    x_MULSS(&x1_, x14_);
    R(1) = (R(5)+0x428ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(0)), 8);
    x2_ = x7_;
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(5)+0x260ull), x0_, 8);
    x0_ = x9_;
    x_MULSS(&x0_, x14_);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, x14_);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d78d98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    x0_ = XLD((R(0)), 8);
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    x3_ = x0_;
    x1_ = XLD((R(0)+0x8ull), 4);
    x2_ = x0_;
    x_SHUFPS(&x2_, x2_, 85);
    x_MULSS(&x2_, x14_);
    ST32((R(5)+0xa4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0x438ull);
    x_MULSS(&x3_, x14_);
    x_MULSS(&x1_, x14_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x20ull), x3_, 8);
    XSTS((R(4)+0x28ull), x1_, 4);
    XST((R(5)+0x230ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x4d78df4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x9_, x12_);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0x448ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x6_, x12_);
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    x_MULSS(&x7_, x12_);
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x9_, x6_);
    XSTS((R(4)+0x20ull), x9_, 8);
    XSTS((R(4)+0x28ull), x7_, 4);
    XST((R(5)+0x270ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x4d78e3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(5)+0x1d0ull), x0_, 8);
    ST32((R(5)+0xa8ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x20ull), x15_, 8);
    R(2) = (R(4)+0x20ull);
    x6_ = XLDS((R(4)+0x24ull), 4);
    R(1) = (R(5)+0x458ull);
    x0_ = x15_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x7_ = t_; }
    x_MULSS(&x0_, x14_);
    x1_ = x6_;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x1_, x14_);
    x2_ = x7_;
    x_MULSS(&x2_, x14_);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 4);
    XST((R(5)+0xffffffffffffffe8ull), x2_, 4);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d78eaeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x6_;
    R(2) = (R(4)+0x20ull);
    x_MULSS(&x1_, x14_);
    R(1) = (R(5)+0x468ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(0)), 8);
    x2_ = x7_;
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(5)+0x140ull), x0_, 8);
    x0_ = x15_;
    x_MULSS(&x0_, x14_);
    ST32((R(5)+0x170ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, x14_);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d78effull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0x478ull);
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XSTS((R(4)+0x20ull), x0_, 8);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d78f24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x15_, x12_);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0x488ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x6_, x12_);
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    x_MULSS(&x7_, x12_);
    ST32((R(5)+0xb0ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x15_, x6_);
    XSTS((R(4)+0x20ull), x15_, 8);
    XSTS((R(4)+0x28ull), x7_, 4);
    XST((R(5)+0x150ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x4d78f6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLD((R(5)+0x6d8ull), 8);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x9_ = XLDS(0x54e4014ull, 4);
    x15_ = x8_;
    x_MULSS(&x15_, x14_);
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XSTS((R(4)+0x20ull), x8_, 8);
    x6_ = XLDS((R(4)+0x24ull), 4);
    XST((R(5)+0x1e0ull), x0_, 8);
    x14_ = x6_;
    x_MULSS(&x14_, x9_);
    x0_ = x15_;
    ST32((R(5)+0xb8ull), (uint64_t)(uint32_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(12) & 0xFFFFFFFFull; x7_ = t_; }
    x1_ = x7_;
    XST((R(5)+0xfffffffffffffff0ull), x15_, 4);
    x_MULSS(&x1_, x9_);
    x_UNPCKLPS(&x0_, x14_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XST((R(5)), x14_, 4);
    XST((R(5)+0x8ull), x1_, 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0x498ull);
    R(4) -= 8; STS64(R(4), 0x4d78ff9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x6_;
    R(2) = (R(4)+0x20ull);
    x_MULSS(&x1_, x9_);
    R(1) = (R(5)+0x4a8ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(0)), 8);
    x2_ = x7_;
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(5)+0x160ull), x0_, 8);
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    ST32((R(5)+0xc0ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, x9_);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d7904aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0x4b8ull);
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XSTS((R(4)+0x20ull), x0_, 8);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d7906full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x8_, x12_);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0x4c8ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x6_, x12_);
    x14_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    x_MULSS(&x7_, x12_);
    ST32((R(5)+0xc8ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x8_, x6_);
    XSTS((R(4)+0x20ull), x8_, 8);
    XSTS((R(4)+0x28ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x4d790b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x20ull), x10_, 8);
    R(2) = (R(4)+0x20ull);
    x6_ = XLDS((R(4)+0x24ull), 4);
    R(1) = (R(5)+0x4d8ull);
    x0_ = x10_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x7_ = t_; }
    x15_ = XLD((R(0)), 8);
    x11_ = x6_;
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    x12_ = x7_;
    x_MULSS(&x0_, x9_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0xd0ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x11_, x9_);
    x_MULSS(&x12_, x9_);
    XST((R(5)+0x10ull), x0_, 4);
    x_UNPCKLPS(&x0_, x11_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XST((R(5)+0x20ull), x11_, 4);
    XST((R(5)+0x28ull), x12_, 4);
    XSTS((R(4)+0x28ull), x12_, 4);
    XST((R(5)+0x1f0ull), x15_, 8);
    R(4) -= 8; STS64(R(4), 0x4d7912bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x10_;
    R(2) = (R(4)+0x20ull);
    x1_ = x6_;
    x_MULSS(&x0_, x9_);
    R(1) = (R(5)+0x4e8ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x1_, x9_);
    x2_ = x7_;
    x12_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    x_MULSS(&x2_, x9_);
    ST32((R(5)+0x198ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d79175ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(2) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0x4f8ull);
    XSTS((R(4)+0x20ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x4d7919aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x54e4004ull, 4);
    R(2) = (R(4)+0x20ull);
    x_MULSS(&x10_, x0_);
    R(1) = (R(5)+0x508ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x6_, x0_);
    x11_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    x_MULSS(&x7_, x0_);
    ST32((R(5)+0xd8ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x10_, x6_);
    XSTS((R(4)+0x20ull), x10_, 8);
    XSTS((R(4)+0x28ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x4d791e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(5)+0x138ull), 8);
    R(2) = (R(4)+0x20ull);
    XSTS((R(4)+0x20ull), x10_, 8);
    R(1) = (R(5)+0x518ull);
    x6_ = XLDS((R(4)+0x24ull), 4);
    x0_ = x10_;
    x13_ = XLD((R(0)), 8);
    x8_ = x6_;
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x8_, x9_);
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, x9_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x7_ = t_; }
    x9_ = x7_;
    XST((R(5)+0x30ull), x8_, 4);
    x_MULSS(&x9_, XLDS(0x54e4014ull, 4));
    XST((R(5)+0x70ull), x0_, 4);
    x_UNPCKLPS(&x0_, x8_);
    XST((R(5)+0x38ull), x9_, 4);
    XSTS((R(4)+0x28ull), x9_, 4);
    XSTS((R(4)+0x20ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x4d7925cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x54e4014ull, 4);
    R(2) = (R(4)+0x20ull);
    x0_ = x10_;
    R(1) = (R(5)+0x528ull);
    x1_ = x6_;
    x_MULSS(&x0_, x3_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x9_ = XLD((R(0)), 8);
    x2_ = x7_;
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    x_MULSS(&x1_, x3_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, x3_);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d792a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0x538ull);
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XSTS((R(4)+0x20ull), x0_, 8);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d792ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x54e4004ull, 4);
    R(2) = (R(4)+0x20ull);
    x_MULSS(&x10_, x0_);
    R(1) = (R(5)+0x548ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x6_, x0_);
    R(13) = (uint32_t)(LD32((R(0)+0x8ull)));
    x8_ = XLD((R(0)), 8);
    x_MULSS(&x7_, x0_);
    x_UNPCKLPS(&x10_, x6_);
    XSTS((R(4)+0x20ull), x10_, 8);
    XSTS((R(4)+0x28ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x4d79311ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 8);
    R(2) = (R(4)+0x20ull);
    x7_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    R(1) = (R(5)+0x558ull);
    XSTS((R(4)+0x20ull), x0_, 8);
    x1_ = x0_;
    x0_ = XLDS(0x54e4014ull, 4);
    x3_ = x7_;
    x6_ = XLDS((R(4)+0x24ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x10_ = XLD((R(0)), 8);
    x2_ = x6_;
    R(12) = (uint32_t)(LD32((R(0)+0x8ull)));
    x_MULSS(&x3_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x0_ = x1_;
    XST((R(5)+0x40ull), x1_, 4);
    XST((R(5)+0x48ull), x3_, 4);
    x_UNPCKLPS(&x0_, x2_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XST((R(5)+0x6d8ull), x2_, 4);
    XSTS((R(4)+0x28ull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x4d79385ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x54e4014ull, 4);
    R(2) = (R(4)+0x20ull);
    x1_ = x6_;
    R(1) = (R(5)+0x568ull);
    x_MULSS(&x1_, x3_);
    x2_ = x7_;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(LD32((R(0)+0x8ull)));
    x0_ = XLD((R(0)), 8);
    XST((R(5)+0x240ull), x0_, 8);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 8);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x3_);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d793d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0x578ull);
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XSTS((R(4)+0x20ull), x0_, 8);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d793fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 8);
    R(2) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x588ull);
    x0_ = XLD((R(0)), 8);
    R(14) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(5)+0x250ull), x0_, 8);
    x0_ = XLDS(0x54e4004ull, 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x_UNPCKLPS(&x1_, x6_);
    XSTS((R(4)+0x20ull), x1_, 8);
    XSTS((R(4)+0x28ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x4d79448ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x68ull), 4);
    x1_ = x7_;
    x0_ = XLD((R(0)), 8);
    R(6) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(5)+0x210ull), x0_, 8);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    x3_ = x0_;
    x0_ = XLDS(0x54e4014ull, 4);
    x6_ = XLDS((R(4)+0x24ull), 4);
    x4_ = x6_;
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    XST((R(5)+0x50ull), x3_, 4);
    x_MULSS(&x1_, x0_);
    XST((R(5)+0x60ull), x4_, 4);
    x0_ = x3_;
    XST((R(5)+0x68ull), x1_, 4);
    x_UNPCKLPS(&x0_, x4_);
    R(2) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x20ull), x0_, 8);
    R(1) = (R(5)+0x598ull);
    XSTS((R(4)+0x28ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x4d794c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x54e4014ull, 4);
    R(2) = (R(4)+0x20ull);
    x1_ = x6_;
    R(1) = (R(5)+0x5a8ull);
    x_MULSS(&x1_, x3_);
    x2_ = x7_;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)(LD32((R(0)+0x8ull)));
    x0_ = XLD((R(0)), 8);
    XST((R(5)+0x138ull), x0_, 8);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 8);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x3_);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d79511ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0x5b8ull);
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XSTS((R(4)+0x20ull), x0_, 8);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d79536ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 8);
    R(2) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x5c8ull);
    x0_ = XLD((R(0)), 8);
    R(3) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(5)+0x220ull), x0_, 8);
    x0_ = XLDS(0x54e4004ull, 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x_UNPCKLPS(&x1_, x6_);
    XSTS((R(4)+0x20ull), x1_, 8);
    XSTS((R(4)+0x28ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x4d79581ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x130ull), 8);
    x3_ = XLDS(0x54e4034ull, 4);
    x0_ = XLD((R(5)+0x90ull), 4);
    x2_ = XLD((R(5)+0x190ull), 8);
    x_SUBSS(&x0_, x1_);
    x4_ = XLD((R(5)+0x188ull), 8);
    x5_ = XLDS(0x54e4014ull, 4);
    x6_ = x4_;
    x7_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    XSTS((R(4)+0x20ull), x1_, 8);
    x_SUBSS(&x0_, x3_);
    x_ADDSS(&x0_, XLDS((R(4)+0x40ull), 4));
    XST((R(5)+0x90ull), x0_, 4);
    x0_ = x1_;
    x1_ = XLD((R(5)+0xa0ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x1_, XLD((R(5)+0x6d0ull), 4));
    XST((R(5)+0xa0ull), x1_, 4);
    x1_ = XLD((R(5)+0xe0ull), 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x60ull), 4));
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x1_, XLD((R(5)+0x6c0ull), 4));
    XST((R(5)+0xe0ull), x1_, 4);
    x1_ = XLDS(0x53d78b8ull, 4);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x6_, x5_);
    x_SUBSS(&x6_, x3_);
    x_ADDSS(&x6_, x7_);
    x15_ = XLD((R(5)+0x200ull), 8);
    x0_ = x2_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x2_, 8);
    x2_ = x4_;
    x_SHUFPS(&x2_, x2_, 85);
    x_SUBSS(&x2_, x0_);
    XSTS((R(4)+0x20ull), x4_, 8);
    x4_ = XLD((R(5)+0x180ull), 8);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x2_, x5_);
    XSTS((R(4)+0x20ull), x4_, 8);
    XST((R(5)+0xffffffffffffff9cull), x6_, 4);
    x6_ = XLDS((R(4)+0x6cull), 4);
    x_SUBSS(&x2_, x3_);
    x_ADDSS(&x2_, x7_);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 8);
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_SUBSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x2_, x5_);
    x5_ = XLDS(0x53d7d58ull, 4);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x2_, x3_);
    x_ADDSS(&x2_, x7_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 4);
    x2_ = XLDS(0x54e4030ull, 4);
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x0_, x6_);
    XST((R(5)+0x178ull), x0_, 4);
    x0_ = x4_;
    x4_ = XLD((R(5)+0x280ull), 8);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x0_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    XST((R(5)+0x180ull), x0_, 4);
    x0_ = XLD((R(5)+0xf0ull), 4);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x0_, x3_);
    x_ADDSS(&x0_, XLDS((R(4)+0x40ull), 4));
    XST((R(5)+0xf0ull), x0_, 4);
    x0_ = x4_;
    x4_ = XLD((R(5)+0x100ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_SUBSS(&x4_, x0_);
    x0_ = XLD((R(5)+0x290ull), 8);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x15_, x0_);
    x0_ = XLD((R(5)+0x294ull), 4);
    x_SUBSS(&x4_, x3_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x15_, XLDS(0x54e4014ull, 4));
    x_ADDSS(&x4_, XLD((R(5)+0x6d0ull), 4));
    x_SUBSS(&x15_, x3_);
    XST((R(5)+0x100ull), x4_, 4);
    x4_ = XLD((R(5)+0x108ull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x48ull), 4));
    x_ADDSS(&x15_, x7_);
    x_SUBSS(&x4_, x3_);
    XST((R(5)+0xffffffffffffff94ull), x15_, 4);
    x15_ = XLD((R(5)+0x200ull), 8);
    x_SHUFPS(&x15_, x15_, 85);
    x_SUBSS(&x15_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x4_, XLD((R(5)+0x6c0ull), 4));
    x_MULSS(&x0_, x1_);
    x_MULSS(&x15_, XLDS(0x54e4014ull, 4));
    XST((R(5)+0x108ull), x4_, 4);
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x15_, x3_);
    x_ADDSS(&x15_, x7_);
    XST((R(5)+0x130ull), x15_, 8);
    x_MULSS(&x6_, XLDS(0x54e4014ull, 4));
    x4_ = XLD((R(5)+0x1b0ull), 8);
    x15_ = XLD((R(5)+0x230ull), 8);
    x0_ = x4_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x6_, x3_);
    XST((R(5)+0x1b0ull), x4_, 8);
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x6_, x7_);
    XSTS((R(4)+0x60ull), x6_, 4);
    x6_ = XLD((R(5)+0x80ull), 4);
    x_ADDSS(&x0_, x6_);
    XST((R(5)+0x188ull), x0_, 4);
    x0_ = x4_;
    x4_ = XLD((R(5)+0x260ull), 8);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x0_, x6_);
    XST((R(5)+0x1b0ull), x0_, 8);
    x0_ = XLDS((R(4)+0x78ull), 4);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x0_, x6_);
    XST((R(5)+0x190ull), x0_, 4);
    x0_ = XLD((R(5)+0x110ull), 4);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x0_, x3_);
    x_ADDSS(&x0_, XLDS((R(4)+0x40ull), 4));
    XST((R(5)+0x110ull), x0_, 4);
    x0_ = x4_;
    x4_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_SUBSS(&x4_, x0_);
    x0_ = XLD((R(5)+0x270ull), 8);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x15_, x0_);
    x_SUBSS(&x4_, x3_);
    x0_ = x15_;
    x_MULSS(&x0_, XLDS(0x54e4014ull, 4));
    x_ADDSS(&x4_, XLD((R(5)+0x6d0ull), 4));
    x_SUBSS(&x0_, x3_);
    XST((R(5)+0xffffffffffffffb8ull), x4_, 4);
    x4_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x70ull), 4));
    x_ADDSS(&x0_, x7_);
    x_SUBSS(&x4_, x3_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(5)+0x274ull), 4);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x4_, XLD((R(5)+0x6c0ull), 4));
    XST((R(5)+0xffffffffffffffc0ull), x4_, 4);
    x4_ = XLD((R(5)+0x230ull), 8);
    x_SHUFPS(&x4_, x4_, 85);
    { XMM t_ = {0}; t_.q[0] = x4_.q[0]; x6_ = t_; }
    XST((R(5)+0xffffffffffffffa0ull), x4_, 8);
    x4_ = XLDS(0x54e4014ull, 4);
    x_SUBSS(&x6_, x0_);
    x0_ = XLD((R(5)+0x1a0ull), 4);
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(5)+0xa4ull), 4);
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x1_, x0_);
    x_SUBSS(&x6_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x6_, x7_);
    x_SUBSS(&x1_, x3_);
    XST((R(5)+0xffffffffffffffa0ull), x6_, 8);
    x6_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x1_, x7_);
    XSTS((R(4)+0x68ull), x1_, 4);
    x1_ = XLD((R(5)+0x1d0ull), 8);
    x0_ = x1_;
    XST((R(5)+0x1d0ull), x1_, 8);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x0_, x6_);
    XST((R(5)+0xa4ull), x0_, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x0_, x2_);
    x1_ = XLD((R(5)+0x140ull), 8);
    x7_ = XLDS((R(4)+0x6cull), 4);
    x_ADDSS(&x0_, x6_);
    XST((R(5)+0x1d0ull), x0_, 8);
    x0_ = XLD((R(5)+0xa8ull), 4);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x0_, x6_);
    x6_ = XLD((R(5)+0x120ull), 4);
    XST((R(5)+0xa8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x0_, x3_);
    x_ADDSS(&x0_, XLDS((R(4)+0x40ull), 4));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = x1_;
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(5)+0x150ull), 8);
    XST((R(5)+0x150ull), x0_, 8);
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x1_, XLD((R(5)+0x6d0ull), 4));
    XST((R(5)+0xffffffffffffffe0ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x_SUBSS(&x1_, XLD((R(5)+0x170ull), 4));
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x1_, XLD((R(5)+0x6c0ull), 4));
    XST((R(5)+0xffffffffffffffe8ull), x1_, 4);
    x1_ = x0_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x1_, x6_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = x0_;
    x0_ = XLD((R(5)+0xb0ull), 4);
    x_MULSS(&x0_, x4_);
    x_SHUFPS(&x1_, x1_, 85);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x0_, x3_);
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x1_, x6_);
    XSTS((R(4)+0x70ull), x0_, 4);
    XST((R(5)+0x120ull), x1_, 8);
    x1_ = XLD((R(5)+0x1e0ull), 8);
    x0_ = x1_;
    XST((R(5)+0x1e0ull), x1_, 8);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x0_, x7_);
    XST((R(5)+0xb0ull), x0_, 4);
    x0_ = x1_;
    x1_ = XLD((R(5)+0x160ull), 8);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, x5_);
    XST((R(5)+0x160ull), x1_, 8);
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x0_, x7_);
    XST((R(5)+0x1e0ull), x0_, 8);
    x0_ = XLD((R(5)+0xb8ull), 4);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x0_, x7_);
    XST((R(5)+0xb8ull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x0_, x3_);
    x_ADDSS(&x0_, XLDS((R(4)+0x40ull), 4));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = x1_;
    x1_ = XLD((R(5)), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_SUBSS(&x1_, x0_);
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x1_, XLD((R(5)+0x6d0ull), 4));
    XST((R(5)), x1_, 4);
    x1_ = XLD((R(5)+0x8ull), 4);
    x_SUBSS(&x1_, XLD((R(5)+0xc0ull), 4));
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x1_, XLD((R(5)+0x6c0ull), 4));
    x15_ = XLD((R(5)+0x1f0ull), 8);
    x0_ = x14_;
    x_MULSS(&x0_, x4_);
    XST((R(5)+0x160ull), x14_, 8);
    XST((R(5)+0x8ull), x1_, 4);
    x1_ = XLD((R(5)+0x80ull), 4);
    x_SUBSS(&x0_, x3_);
    XST((R(5)+0x150ull), x12_, 8);
    XST((R(5)+0x150ull), x11_, 8);
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = x14_;
    x_SHUFPS(&x0_, x0_, 85);
    x14_ = x15_;
    x_MULSS(&x0_, x4_);
    x_SHUFPS(&x15_, x15_, 85);
    x_MULSS(&x15_, x5_);
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x14_, x5_);
    x_SUBSS(&x15_, x2_);
    x_SUBSS(&x14_, x2_);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x15_, x1_);
    x_ADDSS(&x14_, x1_);
    XST((R(5)+0xc0ull), x0_, 8);
    x0_ = XLD((R(5)+0xc8ull), 4);
    x_MULSS(&x0_, x4_);
    XST((R(5)+0xc8ull), x14_, 4);
    x_SUBSS(&x0_, x3_);
    x_ADDSS(&x0_, x6_);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x0_ = XLD((R(5)+0x1f0ull), 8);
    XST((R(5)+0x160ull), x0_, 8);
    x0_ = XLD((R(5)+0xd0ull), 4);
    x_MULSS(&x0_, x5_);
    XST((R(5)+0x160ull), x15_, 8);
    x15_ = XLDS((R(4)+0x40ull), 4);
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x0_, x1_);
    x1_ = XLD((R(5)+0x20ull), 4);
    XST((R(5)+0xd0ull), x0_, 4);
    x0_ = XLD((R(5)+0x10ull), 4);
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x0_, x3_);
    x_ADDSS(&x0_, x15_);
    XST((R(5)+0x10ull), x0_, 4);
    x0_ = x12_;
    x_SHUFPS(&x0_, x0_, 85);
    x12_ = x13_;
    x_SUBSS(&x1_, x0_);
    x_SHUFPS(&x12_, x12_, 85);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x1_, x3_);
    x_SUBSS(&x0_, x3_);
    x_ADDSS(&x1_, XLD((R(5)+0x6d0ull), 4));
    x_ADDSS(&x0_, x6_);
    XST((R(5)+0x20ull), x1_, 4);
    x1_ = XLD((R(5)+0x28ull), 4);
    x_SUBSS(&x1_, XLD((R(5)+0x198ull), 4));
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = x11_;
    x_SHUFPS(&x0_, x0_, 85);
    x11_ = x13_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x1_, x3_);
    x_MULSS(&x11_, x5_);
    x_SUBSS(&x0_, x3_);
    x_SUBSS(&x11_, x2_);
    x_ADDSS(&x1_, XLD((R(5)+0x6c0ull), 4));
    x_ADDSS(&x0_, x6_);
    XST((R(5)+0x28ull), x1_, 4);
    x1_ = XLD((R(5)+0xd8ull), 4);
    x_MULSS(&x1_, x4_);
    XST((R(5)+0x150ull), x0_, 8);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x1_, x6_);
    XST((R(5)+0xd8ull), x1_, 4);
    x13_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x1_ = XLD((R(5)+0x30ull), 4);
    x6_ = XLD((R(5)+0x250ull), 8);
    x_MULSS(&x13_, x5_);
    x_MULSS(&x12_, x5_);
    x_SUBSS(&x13_, x2_);
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x12_, x2_);
    x_SUBSS(&x6_, x3_);
    x_ADDSS(&x13_, x0_);
    x_ADDSS(&x12_, x0_);
    x0_ = XLD((R(5)+0x70ull), 4);
    x_SUBSS(&x0_, x9_);
    x_SUBSS(&x0_, x3_);
    x_ADDSS(&x0_, x15_);
    XST((R(5)+0x70ull), x0_, 4);
    x0_ = x9_;
    x_SHUFPS(&x0_, x0_, 85);
    x9_ = x10_;
    x_SUBSS(&x1_, x0_);
    x_SHUFPS(&x9_, x9_, 85);
    x0_ = XLD((R(5)+0x128ull), 8);
    x_MULSS(&x9_, x5_);
    x_SUBSS(&x1_, x3_);
    x_SUBSS(&x9_, x2_);
    x_ADDSS(&x1_, XLD((R(5)+0x6d0ull), 4));
    x_ADDSS(&x9_, x7_);
    XST((R(5)+0x30ull), x1_, 4);
    x1_ = XLD((R(5)+0x38ull), 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x38ull), 4));
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x1_, XLD((R(5)+0x6c0ull), 4));
    XST((R(5)+0x38ull), x1_, 4);
    x1_ = x8_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x78ull), x1_, 4);
    x1_ = x8_;
    x_SHUFPS(&x1_, x1_, 85);
    x8_ = x10_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x8_, x5_);
    x_SUBSS(&x1_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(12) & 0xFFFFFFFFull; x10_ = t_; }
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x8_, x2_);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x10_, x2_);
    x_ADDSS(&x8_, x7_);
    XST((R(5)+0xffffffffffffffa8ull), x1_, 8);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    x_ADDSS(&x10_, x7_);
    x7_ = XLD((R(5)+0x254ull), 4);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x7_, x4_);
    x_SUBSS(&x1_, x3_);
    x_SUBSS(&x7_, x3_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(5)+0x40ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x1_, 4);
    x1_ = XLD((R(5)+0x240ull), 8);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x0_, x3_);
    x_ADDSS(&x0_, x15_);
    XST((R(5)+0x40ull), x0_, 4);
    x0_ = x1_;
    x1_ = XLD((R(5)+0x6d8ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_SUBSS(&x1_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(15) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x1_, XLD((R(5)+0x6d0ull), 4));
    XST((R(5)+0x6d8ull), x1_, 4);
    x1_ = XLD((R(5)+0x48ull), 4);
    x_SUBSS(&x1_, x0_);
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x1_, XLD((R(5)+0x6c0ull), 4));
    XST((R(5)+0x48ull), x1_, 4);
    x1_ = XLD((R(5)+0x128ull), 8);
    x_ADDSS(&x6_, x1_);
    x15_ = XLD((R(5)+0x50ull), 4);
    x_ADDSS(&x7_, x1_);
    x14_ = XLD((R(5)+0x220ull), 8);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULSS(&x0_, x4_);
    x4_ = XLD((R(5)+0x214ull), 4);
    x_MULSS(&x4_, x5_);
    x_SUBSS(&x0_, x3_);
    x3_ = XLD((R(5)+0x210ull), 8);
    x_MULSS(&x3_, x5_);
    x_SUBSS(&x4_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x5_ = t_; }
    x_MULSS(&x5_, XLDS(0x53d7d58ull, 4));
    x_ADDSS(&x0_, x1_);
    x1_ = XLD((R(5)+0x80ull), 4);
    x_SUBSS(&x3_, x2_);
    x_ADDSS(&x4_, x1_);
    x_SUBSS(&x5_, x2_);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = XLD((R(5)+0x138ull), 8);
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x15_, x0_);
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x5_, x1_);
    x1_ = XLDS(0x54e4034ull, 4);
    x_SUBSS(&x15_, x1_);
    x_ADDSS(&x15_, XLDS((R(4)+0x40ull), 4));
    XST((R(5)+0x50ull), x15_, 4);
    x15_ = XLD((R(5)+0x60ull), 4);
    x_SUBSS(&x15_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x15_, x1_);
    x_ADDSS(&x15_, XLD((R(5)+0x6d0ull), 4));
    XST((R(5)+0x60ull), x15_, 4);
    x15_ = XLD((R(5)+0x68ull), 4);
    x_SUBSS(&x15_, x0_);
    x_SUBSS(&x15_, x1_);
    x_ADDSS(&x15_, XLD((R(5)+0x6c0ull), 4));
    XST((R(5)+0x68ull), x15_, 4);
    x15_ = XLDS(0x54e4014ull, 4);
    x_MULSS(&x14_, x15_);
    x_SUBSS(&x14_, x1_);
    x_ADDSS(&x14_, XLD((R(5)+0x128ull), 4));
    XST((R(5)+0x6d0ull), x14_, 4);
    x14_ = XLD((R(5)+0x220ull), 8);
    x_SHUFPS(&x14_, x14_, 85);
    { XMM t_ = {0}; t_.q[0] = x14_.q[0]; x0_ = t_; }
    XSTS((R(4)+0x38ull), x14_, 8);
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x0_, x1_);
    XSTS((R(4)+0x38ull), x0_, 8);
    x14_ = XLDS((R(4)+0x38ull), 8);
    x0_ = XLD((R(5)+0x128ull), 8);
    x_ADDSS(&x14_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULSS(&x0_, x15_);
    x15_ = x0_;
    XSTS((R(4)+0x38ull), x14_, 8);
    x0_ = XLD((R(5)+0x128ull), 8);
    x_SUBSS(&x15_, x1_);
    x1_ = XLD((R(0)), 8);
    x14_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x15_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, XLDS(0x53d7d58ull, 4));
    x_SHUFPS(&x1_, x1_, 85);
    x_MULSS(&x1_, XLDS(0x53d7d58ull, 4));
    x_SUBSS(&x0_, x2_);
    XST((R(5)+0x6c0ull), x15_, 4);
    x15_ = XLD((R(5)+0x90ull), 4);
    x_SUBSS(&x1_, x2_);
    x_MULSS(&x15_, x15_);
    x2_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x2_, XLDS(0x53d7d58ull, 4));
    x_ADDSS(&x0_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x_SUBSS(&x2_, XLDS(0x54e4030ull, 4));
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0x178ull), 4);
    x_ADDSS(&x2_, XLDS((R(4)+0x58ull), 4));
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0xa0ull), 4);
    x_MULSS(&x15_, x15_);
    XST((R(5)+0xffffffffffffff9cull), x14_, 4);
    x14_ = XLD((R(5)+0xffffffffffffffb0ull), 8);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLDS((R(4)+0x20ull), 8);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0xe0ull), 4);
    x_MULSS(&x15_, x15_);
    XST((R(5)+0xffffffffffffffb0ull), x14_, 8);
    x14_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0x180ull), 4);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0xf0ull), 4);
    x_MULSS(&x15_, x15_);
    XST((R(5)+0xffffffffffffff90ull), x14_, 4);
    x14_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0x188ull), 4);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0x100ull), 4);
    x_MULSS(&x15_, x15_);
    XST((R(5)+0xffffffffffffff94ull), x14_, 4);
    x14_ = XLD((R(5)+0x130ull), 8);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0x1b0ull), 8);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0x108ull), 4);
    x_MULSS(&x15_, x15_);
    XST((R(5)+0x130ull), x14_, 8);
    x14_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0x190ull), 4);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0x110ull), 4);
    x_MULSS(&x15_, x15_);
    XSTS((R(4)+0x60ull), x14_, 4);
    x14_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0xa4ull), 4);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x_MULSS(&x15_, x15_);
    XSTS((R(4)+0x48ull), x14_, 4);
    x14_ = XLD((R(5)+0xffffffffffffffa0ull), 8);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0x1d0ull), 8);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_MULSS(&x15_, x15_);
    XST((R(5)+0xffffffffffffffa0ull), x14_, 8);
    x14_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0xa8ull), 4);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_MULSS(&x15_, x15_);
    XSTS((R(4)+0x68ull), x14_, 4);
    x14_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0xb0ull), 4);
    x_MULSS(&x15_, x15_);
    x_MULSS(&x12_, x12_);
    x_ADDSS(&x14_, x15_);
    x_MULSS(&x11_, x11_);
    x15_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_MULSS(&x15_, x15_);
    XSTS((R(4)+0x30ull), x14_, 4);
    x14_ = XLD((R(5)+0x120ull), 8);
    x_MULSS(&x14_, x14_);
    x_MULSS(&x13_, x13_);
    x_ADDSS(&x14_, x15_);
    x_MULSS(&x8_, x8_);
    x15_ = XLD((R(5)+0x1e0ull), 8);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x_MULSS(&x15_, x15_);
    XST((R(5)+0x120ull), x14_, 8);
    x14_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0xb8ull), 4);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x_MULSS(&x15_, x15_);
    XSTS((R(4)+0x70ull), x14_, 4);
    x14_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x14_, x15_);
    XSTS((R(4)+0x50ull), x14_, 4);
    x15_ = XLDS((R(4)+0x50ull), 4);
    x14_ = XLD((R(5)+0xc8ull), 4);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x15_, x14_);
    x14_ = XLD((R(5)), 4);
    x_MULSS(&x14_, x14_);
    XSTS((R(4)+0x50ull), x15_, 4);
    x15_ = XLD((R(5)+0xc0ull), 8);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x15_, x14_);
    XST((R(5)+0xc0ull), x15_, 8);
    x14_ = XLD((R(5)+0xc0ull), 8);
    x15_ = XLD((R(5)+0x160ull), 8);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x14_, x15_);
    x15_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_MULSS(&x15_, x15_);
    XST((R(5)+0xc0ull), x14_, 8);
    x14_ = XLD((R(5)+0x8ull), 4);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x15_, x14_);
    x14_ = XLD((R(5)+0xd0ull), 4);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x15_, x14_);
    x14_ = XLD((R(5)+0x10ull), 4);
    x_MULSS(&x14_, x14_);
    XST((R(5)+0xffffffffffffff98ull), x15_, 4);
    x15_ = XLDS((R(4)+0x6cull), 4);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x15_, x14_);
    x14_ = XLD((R(5)+0x150ull), 8);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x15_, x11_);
    x11_ = XLD((R(5)+0x20ull), 4);
    x_MULSS(&x11_, x11_);
    XSTS((R(4)+0x6cull), x15_, 4);
    x_ADDSS(&x14_, x11_);
    x15_ = XLD((R(5)+0xd8ull), 4);
    x11_ = XLD((R(5)+0x70ull), 4);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x14_, x12_);
    x_MULSS(&x11_, x11_);
    x12_ = XLD((R(5)+0x28ull), 4);
    x_MULSS(&x12_, x12_);
    x_ADDSS(&x15_, x12_);
    x12_ = XLDS((R(4)+0x78ull), 4);
    x_MULSS(&x12_, x12_);
    x_ADDSS(&x12_, x11_);
    x_ADDSS(&x15_, x13_);
    x_ADDSS(&x12_, x8_);
    x11_ = XLD((R(5)+0xffffffffffffffa8ull), 8);
    x8_ = XLD((R(5)+0x30ull), 4);
    x13_ = XLD((R(5)+0x40ull), 4);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x8_, x8_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x9_, x9_);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x11_, x11_);
    x_MULSS(&x13_, x13_);
    x_ADDSS(&x11_, x8_);
    x_MULSS(&x7_, x7_);
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_ADDSS(&x13_, x6_);
    x6_ = XLD((R(5)+0x6c0ull), 4);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x11_, x9_);
    x_MULSS(&x1_, x1_);
    x9_ = XLD((R(5)+0x38ull), 4);
    x_ADDSS(&x13_, x3_);
    x3_ = XLD((R(5)+0x6d8ull), 4);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x9_, x9_);
    x_ADDSS(&x3_, x7_);
    x_MULSS(&x6_, x6_);
    x7_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_ADDSS(&x8_, x9_);
    x9_ = XLD((R(5)+0x6d0ull), 4);
    x_MULSS(&x10_, x10_);
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x5_, x5_);
    x4_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x8_, x10_);
    x_MULSS(&x4_, x4_);
    XST((R(5)+0x6d8ull), x3_, 4);
    x3_ = XLD((R(5)+0x48ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x8_, 4);
    x8_ = XLDS((R(4)+0x38ull), 8);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x4_, x3_);
    x_MULSS(&x2_, x2_);
    x3_ = XLD((R(5)+0x50ull), 4);
    x_MULSS(&x9_, x9_);
    x_ADDSS(&x4_, x5_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x9_, x3_);
    XSTS((R(4)+0x78ull), x12_, 4);
    XST((R(5)+0xffffffffffffff88ull), x4_, 4);
    x4_ = XLD((R(5)+0x60ull), 4);
    x_MULSS(&x4_, x4_);
    XST((R(5)+0xffffffffffffffa8ull), x11_, 8);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x8_, x1_);
    x1_ = XLD((R(5)+0x68ull), 4);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x6_, x1_);
    XSTS((R(4)+0x38ull), x8_, 8);
    x_ADDSS(&x6_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XST((R(5)+0x6c0ull), x6_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a5b2; }
    goto L_4d7a5a8;
L_4d7a5a8:
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_4d7a5b2; }
    goto L_4d7a5ad;
L_4d7a5ad:
    x3_ = x2_;
    goto L_4d7a5b5;
L_4d7a5b2:
    x3_ = x7_;
    goto L_4d7a5b5;
L_4d7a5b5:
    x0_ = XLD((R(5)+0x130ull), 8);
    x10_ = XLD((R(5)+0xffffffffffffffb0ull), 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a5dd; }
    goto L_4d7a5d2;
L_4d7a5d2:
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_4d7a5dd; }
    goto L_4d7a5d8;
L_4d7a5d8:
    x4_ = x0_;
    goto L_4d7a5e1;
L_4d7a5dd:
    x4_ = x10_;
    goto L_4d7a5e1;
L_4d7a5e1:
    x1_ = XLDS((R(4)+0x60ull), 4);
    x11_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a607; }
    goto L_4d7a5fc;
L_4d7a5fc:
    rt_ucomi(&F, x1_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_4d7a607; }
    goto L_4d7a602;
L_4d7a602:
    x5_ = x1_;
    goto L_4d7a60b;
L_4d7a607:
    x5_ = x11_;
    goto L_4d7a60b;
L_4d7a60b:
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a61f; }
    goto L_4d7a61a;
L_4d7a61a:
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_4d7a622; }
    goto L_4d7a61f;
L_4d7a61f:
    x2_ = x7_;
    goto L_4d7a622;
L_4d7a622:
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a637; }
    goto L_4d7a631;
L_4d7a631:
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_4d7a63b; }
    goto L_4d7a637;
L_4d7a637:
    x0_ = x10_;
    goto L_4d7a63b;
L_4d7a63b:
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a650; }
    goto L_4d7a64a;
L_4d7a64a:
    rt_ucomi(&F, x11_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_4d7a654; }
    goto L_4d7a650;
L_4d7a650:
    x1_ = x11_;
    goto L_4d7a654;
L_4d7a654:
    x11_ = XLDS((R(4)+0x48ull), 4);
    R(0) = (uint32_t)((uint32_t)x11_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a67a; }
    goto L_4d7a66b;
L_4d7a66b:
    rt_ucomi(&F, x11_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_4d7a67a; }
    goto L_4d7a671;
L_4d7a671:
    XSTS((R(4)+0x48ull), x11_, 4);
    goto L_4d7a680;
L_4d7a67a:
    XSTS((R(4)+0x48ull), x3_, 4);
    goto L_4d7a680;
L_4d7a680:
    x10_ = XLD((R(5)+0xffffffffffffffa0ull), 8);
    R(0) = (uint32_t)((uint32_t)x10_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a6a5; }
    goto L_4d7a696;
L_4d7a696:
    rt_ucomi(&F, x10_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_4d7a6a5; }
    goto L_4d7a69c;
L_4d7a69c:
    XSTS((R(4)+0x58ull), x10_, 4);
    goto L_4d7a6ab;
L_4d7a6a5:
    XSTS((R(4)+0x58ull), x4_, 4);
    goto L_4d7a6ab;
L_4d7a6ab:
    x12_ = XLDS((R(4)+0x68ull), 4);
    R(0) = (uint32_t)((uint32_t)x12_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a6d1; }
    goto L_4d7a6c2;
L_4d7a6c2:
    rt_ucomi(&F, x12_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_4d7a6d1; }
    goto L_4d7a6c8;
L_4d7a6c8:
    XSTS((R(4)+0x40ull), x12_, 4);
    goto L_4d7a6d7;
L_4d7a6d1:
    XSTS((R(4)+0x40ull), x5_, 4);
    goto L_4d7a6d7;
L_4d7a6d7:
    R(0) = (uint32_t)((uint32_t)x11_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a6ed; }
    goto L_4d7a6e7;
L_4d7a6e7:
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_4d7a6f1; }
    goto L_4d7a6ed;
L_4d7a6ed:
    x11_ = x3_;
    goto L_4d7a6f1;
L_4d7a6f1:
    R(0) = (uint32_t)((uint32_t)x10_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a707; }
    goto L_4d7a701;
L_4d7a701:
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_4d7a70b; }
    goto L_4d7a707;
L_4d7a707:
    x10_ = x4_;
    goto L_4d7a70b;
L_4d7a70b:
    R(0) = (uint32_t)((uint32_t)x12_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a721; }
    goto L_4d7a71b;
L_4d7a71b:
    rt_ucomi(&F, x5_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_4d7a725; }
    goto L_4d7a721;
L_4d7a721:
    x12_ = x5_;
    goto L_4d7a725;
L_4d7a725:
    R(0) = (uint32_t)((uint32_t)x11_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a73b; }
    goto L_4d7a735;
L_4d7a735:
    rt_ucomi(&F, x11_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_4d7a73f; }
    goto L_4d7a73b;
L_4d7a73b:
    x11_ = x2_;
    goto L_4d7a73f;
L_4d7a73f:
    R(0) = (uint32_t)((uint32_t)x10_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a755; }
    goto L_4d7a74f;
L_4d7a74f:
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_4d7a759; }
    goto L_4d7a755;
L_4d7a755:
    x10_ = x0_;
    goto L_4d7a759;
L_4d7a759:
    R(0) = (uint32_t)((uint32_t)x12_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a76f; }
    goto L_4d7a769;
L_4d7a769:
    rt_ucomi(&F, x12_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_4d7a773; }
    goto L_4d7a76f;
L_4d7a76f:
    x12_ = x1_;
    goto L_4d7a773;
L_4d7a773:
    x2_ = XLDS((R(4)+0x50ull), 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a798; }
    goto L_4d7a78e;
L_4d7a78e:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_4d7a798; }
    goto L_4d7a793;
L_4d7a793:
    x4_ = x2_;
    goto L_4d7a79b;
L_4d7a798:
    x4_ = x0_;
    goto L_4d7a79b;
L_4d7a79b:
    x1_ = XLD((R(5)+0xc0ull), 8);
    x7_ = XLD((R(5)+0x120ull), 8);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    XSTS((R(4)+0x68ull), x4_, 4);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a7ca; }
    goto L_4d7a7c0;
L_4d7a7c0:
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_4d7a7ca; }
    goto L_4d7a7c5;
L_4d7a7c5:
    x5_ = x1_;
    goto L_4d7a7cd;
L_4d7a7ca:
    x5_ = x7_;
    goto L_4d7a7cd;
L_4d7a7cd:
    x3_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    XSTS((R(4)+0x60ull), x5_, 4);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a7f8; }
    goto L_4d7a7e7;
L_4d7a7e7:
    rt_ucomi(&F, x3_.f[0], (XLDS((R(4)+0x70ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_4d7a7f8; }
    goto L_4d7a7ee;
L_4d7a7ee:
    XST((R(5)+0x6d0ull), x3_, 4);
    goto L_4d7a80f;
L_4d7a7f8:
    x8_ = XLDS((R(4)+0x70ull), 4);
    XST((R(5)+0x6d0ull), x8_, 4);
    x8_ = XLDS((R(4)+0x38ull), 8);
    goto L_4d7a80f;
L_4d7a80f:
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a823; }
    goto L_4d7a81e;
L_4d7a81e:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_4d7a826; }
    goto L_4d7a823;
L_4d7a823:
    x2_ = x0_;
    goto L_4d7a826;
L_4d7a826:
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a83a; }
    goto L_4d7a835;
L_4d7a835:
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_4d7a83d; }
    goto L_4d7a83a;
L_4d7a83a:
    x1_ = x7_;
    goto L_4d7a83d;
L_4d7a83d:
    x0_ = XLDS((R(4)+0x70ull), 4);
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a857; }
    goto L_4d7a852;
L_4d7a852:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_4d7a85a; }
    goto L_4d7a857;
L_4d7a857:
    x3_ = x0_;
    goto L_4d7a85a;
L_4d7a85a:
    x0_ = XLDS((R(4)+0x6cull), 4);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a879; }
    goto L_4d7a86f;
L_4d7a86f:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_4d7a879; }
    goto L_4d7a874;
L_4d7a874:
    x7_ = x0_;
    goto L_4d7a87c;
L_4d7a879:
    x7_ = x4_;
    goto L_4d7a87c;
L_4d7a87c:
    R(0) = (uint32_t)((uint32_t)x14_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a896; }
    goto L_4d7a88c;
L_4d7a88c:
    rt_ucomi(&F, x14_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_4d7a896; }
    goto L_4d7a892;
L_4d7a892:
    x5_ = x14_;
    goto L_4d7a896;
L_4d7a896:
    x4_ = XLD((R(5)+0x6d0ull), 4);
    R(0) = (uint32_t)((uint32_t)x15_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a8b8; }
    goto L_4d7a8ae;
L_4d7a8ae:
    rt_ucomi(&F, x15_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_4d7a8b8; }
    goto L_4d7a8b4;
L_4d7a8b4:
    x4_ = x15_;
    goto L_4d7a8b8;
L_4d7a8b8:
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a8db; }
    goto L_4d7a8c7;
L_4d7a8c7:
    x8_ = XLDS((R(4)+0x68ull), 4);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    x8_ = XLDS((R(4)+0x38ull), 8);
    if (CC_BE(&F)) { goto L_4d7a8e1; }
    goto L_4d7a8db;
L_4d7a8db:
    x0_ = XLDS((R(4)+0x68ull), 4);
    goto L_4d7a8e1;
L_4d7a8e1:
    R(0) = (uint32_t)((uint32_t)x14_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a905; }
    goto L_4d7a8f1;
L_4d7a8f1:
    x6_ = XLDS((R(4)+0x60ull), 4);
    rt_ucomi(&F, x6_.f[0], (x14_).f[0]);
    x6_ = XLD((R(5)+0x6c0ull), 4);
    if (CC_BE(&F)) { goto L_4d7a90c; }
    goto L_4d7a905;
L_4d7a905:
    x14_ = XLDS((R(4)+0x60ull), 4);
    goto L_4d7a90c;
L_4d7a90c:
    R(0) = (uint32_t)((uint32_t)x15_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a932; }
    goto L_4d7a91c;
L_4d7a91c:
    x8_ = XLD((R(5)+0x6d0ull), 4);
    rt_ucomi(&F, x8_.f[0], (x15_).f[0]);
    x8_ = XLDS((R(4)+0x38ull), 8);
    if (CC_BE(&F)) { goto L_4d7a93b; }
    goto L_4d7a932;
L_4d7a932:
    x15_ = XLD((R(5)+0x6d0ull), 4);
    goto L_4d7a93b;
L_4d7a93b:
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a94f; }
    goto L_4d7a94a;
L_4d7a94a:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_4d7a952; }
    goto L_4d7a94f;
L_4d7a94f:
    x0_ = x2_;
    goto L_4d7a952;
L_4d7a952:
    R(0) = (uint32_t)((uint32_t)x14_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a968; }
    goto L_4d7a962;
L_4d7a962:
    rt_ucomi(&F, x14_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_4d7a96c; }
    goto L_4d7a968;
L_4d7a968:
    x14_ = x1_;
    goto L_4d7a96c;
L_4d7a96c:
    R(0) = (uint32_t)((uint32_t)x15_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a982; }
    goto L_4d7a97c;
L_4d7a97c:
    rt_ucomi(&F, x15_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_4d7a986; }
    goto L_4d7a982;
L_4d7a982:
    x15_ = x3_;
    goto L_4d7a986;
L_4d7a986:
    x1_ = XLDS((R(4)+0x78ull), 4);
    R(0) = (uint32_t)((uint32_t)x13_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a9a8; }
    goto L_4d7a99c;
L_4d7a99c:
    rt_ucomi(&F, x13_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_4d7a9a8; }
    goto L_4d7a9a2;
L_4d7a9a2:
    x3_ = x13_;
    goto L_4d7a9ab;
L_4d7a9a8:
    x3_ = x1_;
    goto L_4d7a9ab;
L_4d7a9ab:
    x1_ = XLD((R(5)+0x6d8ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffffa8ull), 8);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    XSTS((R(4)+0x30ull), x3_, 4);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7a9dc; }
    goto L_4d7a9cd;
L_4d7a9cd:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_4d7a9dc; }
    goto L_4d7a9d2;
L_4d7a9d2:
    XST((R(5)+0x6d0ull), x1_, 4);
    goto L_4d7a9e4;
L_4d7a9dc:
    XST((R(5)+0x6d0ull), x2_, 4);
    goto L_4d7a9e4;
L_4d7a9e4:
    x2_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7aa0e; }
    goto L_4d7a9f8;
L_4d7a9f8:
    rt_ucomi(&F, x2_.f[0], (XLD((R(5)+0xffffffffffffff80ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_4d7aa0e; }
    goto L_4d7a9fe;
L_4d7a9fe:
    x6_ = XLD((R(5)+0x6c0ull), 4);
    XSTS((R(4)+0x50ull), x2_, 4);
    goto L_4d7aa22;
L_4d7aa0e:
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    XSTS((R(4)+0x50ull), x8_, 4);
    x8_ = XLDS((R(4)+0x38ull), 8);
    goto L_4d7aa22;
L_4d7aa22:
    R(0) = (uint32_t)((uint32_t)x13_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7aa44; }
    goto L_4d7aa32;
L_4d7aa32:
    x3_ = XLDS((R(4)+0x78ull), 4);
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    x3_ = XLDS((R(4)+0x30ull), 4);
    if (CC_BE(&F)) { goto L_4d7aa4b; }
    goto L_4d7aa44;
L_4d7aa44:
    x13_ = XLDS((R(4)+0x78ull), 4);
    goto L_4d7aa4b;
L_4d7aa4b:
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7aa6c; }
    goto L_4d7aa5a;
L_4d7aa5a:
    x6_ = XLD((R(5)+0xffffffffffffffa8ull), 8);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    x6_ = XLD((R(5)+0x6c0ull), 4);
    if (CC_BE(&F)) { goto L_4d7aa79; }
    goto L_4d7aa6c;
L_4d7aa6c:
    x1_ = XLD((R(5)+0xffffffffffffffa8ull), 8);
    XST((R(5)+0x6d8ull), x1_, 4);
    goto L_4d7aa79;
L_4d7aa79:
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7aa92; }
    goto L_4d7aa8d;
L_4d7aa8d:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_4d7aa97; }
    goto L_4d7aa92;
L_4d7aa92:
    XST((R(5)+0xffffffffffffff88ull), x1_, 4);
    goto L_4d7aa97;
L_4d7aa97:
    R(0) = (uint32_t)((uint32_t)x9_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7aab1; }
    goto L_4d7aaa7;
L_4d7aaa7:
    rt_ucomi(&F, x9_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_4d7aab1; }
    goto L_4d7aaad;
L_4d7aaad:
    x3_ = x9_;
    goto L_4d7aab1;
L_4d7aab1:
    x1_ = XLD((R(5)+0x6d0ull), 4);
    R(0) = (uint32_t)((uint32_t)x8_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7aad5; }
    goto L_4d7aac9;
L_4d7aac9:
    rt_ucomi(&F, x8_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_4d7aad5; }
    goto L_4d7aacf;
L_4d7aacf:
    x2_ = x8_;
    goto L_4d7aad8;
L_4d7aad5:
    x2_ = x1_;
    goto L_4d7aad8;
L_4d7aad8:
    x1_ = XLDS((R(4)+0x50ull), 4);
    R(0) = (uint32_t)((uint32_t)x6_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7aaf5; }
    goto L_4d7aaed;
L_4d7aaed:
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_4d7aaf5; }
    goto L_4d7aaf2;
L_4d7aaf2:
    x1_ = x6_;
    goto L_4d7aaf5;
L_4d7aaf5:
    R(0) = (uint32_t)((uint32_t)x9_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ab19; }
    goto L_4d7ab05;
L_4d7ab05:
    x8_ = XLDS((R(4)+0x30ull), 4);
    rt_ucomi(&F, x8_.f[0], (x9_).f[0]);
    x8_ = XLDS((R(4)+0x38ull), 8);
    if (CC_BE(&F)) { goto L_4d7ab20; }
    goto L_4d7ab19;
L_4d7ab19:
    x9_ = XLDS((R(4)+0x30ull), 4);
    goto L_4d7ab20;
L_4d7ab20:
    R(0) = (uint32_t)((uint32_t)x8_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ab46; }
    goto L_4d7ab30;
L_4d7ab30:
    x6_ = XLD((R(5)+0x6d0ull), 4);
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    x6_ = XLD((R(5)+0x6c0ull), 4);
    if (CC_BE(&F)) { goto L_4d7ab56; }
    goto L_4d7ab46;
L_4d7ab46:
    x8_ = XLD((R(5)+0x6d0ull), 4);
    XSTS((R(4)+0x38ull), x8_, 8);
    goto L_4d7ab56;
L_4d7ab56:
    R(0) = (uint32_t)((uint32_t)x6_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ab79; }
    goto L_4d7ab65;
L_4d7ab65:
    x8_ = XLDS((R(4)+0x50ull), 4);
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    x8_ = XLDS((R(4)+0x38ull), 8);
    if (CC_BE(&F)) { goto L_4d7ab7f; }
    goto L_4d7ab79;
L_4d7ab79:
    x6_ = XLDS((R(4)+0x50ull), 4);
    goto L_4d7ab7f;
L_4d7ab7f:
    R(0) = (uint32_t)((uint32_t)x9_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ab95; }
    goto L_4d7ab8f;
L_4d7ab8f:
    rt_ucomi(&F, x9_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_4d7ab99; }
    goto L_4d7ab95;
L_4d7ab95:
    x9_ = x13_;
    goto L_4d7ab99;
L_4d7ab99:
    x13_ = XLD((R(5)+0x6d8ull), 4);
    R(0) = (uint32_t)((uint32_t)x8_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7abb8; }
    goto L_4d7abb2;
L_4d7abb2:
    rt_ucomi(&F, x8_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_4d7abbf; }
    goto L_4d7abb8;
L_4d7abb8:
    XSTS((R(4)+0x38ull), x13_, 8);
    goto L_4d7abbf;
L_4d7abbf:
    x13_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    R(0) = (uint32_t)((uint32_t)x6_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7abda; }
    goto L_4d7abd4;
L_4d7abd4:
    rt_ucomi(&F, x6_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_4d7abde; }
    goto L_4d7abda;
L_4d7abda:
    x6_ = x13_;
    goto L_4d7abde;
L_4d7abde:
    x13_ = XLDS((R(4)+0x48ull), 4);
    R(0) = (uint32_t)((uint32_t)x7_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7abfe; }
    goto L_4d7abf4;
L_4d7abf4:
    rt_ucomi(&F, x7_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_4d7abfe; }
    goto L_4d7abfa;
L_4d7abfa:
    x13_ = x7_;
    goto L_4d7abfe;
L_4d7abfe:
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ac1e; }
    goto L_4d7ac0d;
L_4d7ac0d:
    rt_ucomi(&F, x5_.f[0], (XLDS((R(4)+0x58ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_4d7ac1e; }
    goto L_4d7ac14;
L_4d7ac14:
    XST((R(5)+0x6c0ull), x5_, 4);
    goto L_4d7ac2e;
L_4d7ac1e:
    x8_ = XLDS((R(4)+0x58ull), 4);
    XST((R(5)+0x6c0ull), x8_, 4);
    goto L_4d7ac2e;
L_4d7ac2e:
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ac4e; }
    goto L_4d7ac3d;
L_4d7ac3d:
    rt_ucomi(&F, x4_.f[0], (XLDS((R(4)+0x40ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_4d7ac4e; }
    goto L_4d7ac44;
L_4d7ac44:
    XST((R(5)+0x6d0ull), x4_, 4);
    goto L_4d7ac5e;
L_4d7ac4e:
    x8_ = XLDS((R(4)+0x40ull), 4);
    XST((R(5)+0x6d0ull), x8_, 4);
    goto L_4d7ac5e;
L_4d7ac5e:
    R(0) = (uint32_t)((uint32_t)x7_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ac7a; }
    goto L_4d7ac6d;
L_4d7ac6d:
    x8_ = XLDS((R(4)+0x48ull), 4);
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_4d7ac80; }
    goto L_4d7ac7a;
L_4d7ac7a:
    x7_ = XLDS((R(4)+0x48ull), 4);
    goto L_4d7ac80;
L_4d7ac80:
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ac9c; }
    goto L_4d7ac8f;
L_4d7ac8f:
    x8_ = XLDS((R(4)+0x58ull), 4);
    rt_ucomi(&F, x8_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_4d7aca2; }
    goto L_4d7ac9c;
L_4d7ac9c:
    x5_ = XLDS((R(4)+0x58ull), 4);
    goto L_4d7aca2;
L_4d7aca2:
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7acbe; }
    goto L_4d7acb1;
L_4d7acb1:
    x8_ = XLDS((R(4)+0x40ull), 4);
    rt_ucomi(&F, x8_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_4d7acc4; }
    goto L_4d7acbe;
L_4d7acbe:
    x4_ = XLDS((R(4)+0x40ull), 4);
    goto L_4d7acc4;
L_4d7acc4:
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ace3; }
    goto L_4d7acd3;
L_4d7acd3:
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_4d7ace3; }
    goto L_4d7acd9;
L_4d7acd9:
    XST((R(5)+0x6d8ull), x3_, 4);
    goto L_4d7acec;
L_4d7ace3:
    XST((R(5)+0x6d8ull), x13_, 4);
    goto L_4d7acec;
L_4d7acec:
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ad0c; }
    goto L_4d7acfb;
L_4d7acfb:
    rt_ucomi(&F, x2_.f[0], (XLD((R(5)+0x6c0ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_4d7ad0c; }
    goto L_4d7ad04;
L_4d7ad04:
    XSTS((R(4)+0x30ull), x2_, 4);
    goto L_4d7ad1c;
L_4d7ad0c:
    x8_ = XLD((R(5)+0x6c0ull), 4);
    XSTS((R(4)+0x30ull), x8_, 4);
    goto L_4d7ad1c;
L_4d7ad1c:
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ad3c; }
    goto L_4d7ad2b;
L_4d7ad2b:
    rt_ucomi(&F, x1_.f[0], (XLD((R(5)+0x6d0ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_4d7ad3c; }
    goto L_4d7ad34;
L_4d7ad34:
    XSTS((R(4)+0x6cull), x1_, 4);
    goto L_4d7ad4c;
L_4d7ad3c:
    x8_ = XLD((R(5)+0x6d0ull), 4);
    XSTS((R(4)+0x6cull), x8_, 4);
    goto L_4d7ad4c;
L_4d7ad4c:
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ad61; }
    goto L_4d7ad5b;
L_4d7ad5b:
    rt_ucomi(&F, x13_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_4d7ad65; }
    goto L_4d7ad61;
L_4d7ad61:
    x3_ = x13_;
    goto L_4d7ad65;
L_4d7ad65:
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ad83; }
    goto L_4d7ad74;
L_4d7ad74:
    x13_ = XLD((R(5)+0x6c0ull), 4);
    rt_ucomi(&F, x13_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_4d7ad8b; }
    goto L_4d7ad83;
L_4d7ad83:
    x2_ = XLD((R(5)+0x6c0ull), 4);
    goto L_4d7ad8b;
L_4d7ad8b:
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ada9; }
    goto L_4d7ad9a;
L_4d7ad9a:
    x13_ = XLD((R(5)+0x6d0ull), 4);
    rt_ucomi(&F, x13_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_4d7adb1; }
    goto L_4d7ada9;
L_4d7ada9:
    x1_ = XLD((R(5)+0x6d0ull), 4);
    goto L_4d7adb1;
L_4d7adb1:
    x13_ = XLDS((R(4)+0x30ull), 4);
    rt_ucomi(&F, x13_.f[0], (XLD((R(5)+0x6d8ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_4d7add6; }
    goto L_4d7adc2;
L_4d7adc2:
    x13_ = XLD((R(5)+0x6d8ull), 4);
    XST((R(5)+0x6c0ull), x13_, 4);
    goto L_4d7adef;
L_4d7add6:
    XST((R(5)+0x6c0ull), x13_, 4);
    x13_ = XLD((R(5)+0x6d8ull), 4);
    XSTS((R(4)+0x30ull), x13_, 4);
    goto L_4d7adef;
L_4d7adef:
    x13_ = XLDS((R(4)+0x6cull), 4);
    rt_ucomi(&F, x13_.f[0], (XLD((R(5)+0x6c0ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_4d7ae14; }
    goto L_4d7ae00;
L_4d7ae00:
    x8_ = XLD((R(5)+0x6c0ull), 4);
    XST((R(5)+0x6d0ull), x8_, 4);
    goto L_4d7ae26;
L_4d7ae14:
    XST((R(5)+0x6d0ull), x13_, 4);
    x13_ = XLD((R(5)+0x6c0ull), 4);
    goto L_4d7ae26;
L_4d7ae26:
    x8_ = XLD((R(5)+0x6d0ull), 4);
    R(0) = (uint32_t)((uint32_t)x7_.q[0]);
    XST((R(5)+0x1c0ull), x8_, 4);
    x8_ = XLDS((R(4)+0x38ull), 8);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ae54; }
    goto L_4d7ae4e;
L_4d7ae4e:
    rt_ucomi(&F, x7_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_4d7ae58; }
    goto L_4d7ae54;
L_4d7ae54:
    x7_ = x11_;
    goto L_4d7ae58;
L_4d7ae58:
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ae6d; }
    goto L_4d7ae67;
L_4d7ae67:
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_4d7ae71; }
    goto L_4d7ae6d;
L_4d7ae6d:
    x5_ = x10_;
    goto L_4d7ae71;
L_4d7ae71:
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ae86; }
    goto L_4d7ae80;
L_4d7ae80:
    rt_ucomi(&F, x4_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_4d7ae8a; }
    goto L_4d7ae86;
L_4d7ae86:
    x4_ = x12_;
    goto L_4d7ae8a;
L_4d7ae8a:
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7ae9e; }
    goto L_4d7ae99;
L_4d7ae99:
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_4d7aea1; }
    goto L_4d7ae9e;
L_4d7ae9e:
    x0_ = x7_;
    goto L_4d7aea1;
L_4d7aea1:
    R(0) = (uint32_t)((uint32_t)x14_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7aeb7; }
    goto L_4d7aeb1;
L_4d7aeb1:
    rt_ucomi(&F, x14_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_4d7aebb; }
    goto L_4d7aeb7;
L_4d7aeb7:
    x14_ = x5_;
    goto L_4d7aebb;
L_4d7aebb:
    R(0) = (uint32_t)((uint32_t)x15_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7aed1; }
    goto L_4d7aecb;
L_4d7aecb:
    rt_ucomi(&F, x15_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_4d7aed5; }
    goto L_4d7aed1;
L_4d7aed1:
    x15_ = x4_;
    goto L_4d7aed5;
L_4d7aed5:
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7aee9; }
    goto L_4d7aee4;
L_4d7aee4:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_4d7aeec; }
    goto L_4d7aee9;
L_4d7aee9:
    x3_ = x0_;
    goto L_4d7aeec;
L_4d7aeec:
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7af01; }
    goto L_4d7aefb;
L_4d7aefb:
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_4d7af05; }
    goto L_4d7af01;
L_4d7af01:
    x2_ = x14_;
    goto L_4d7af05;
L_4d7af05:
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7af1a; }
    goto L_4d7af14;
L_4d7af14:
    rt_ucomi(&F, x1_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_4d7af1e; }
    goto L_4d7af1a;
L_4d7af1a:
    x1_ = x15_;
    goto L_4d7af1e;
L_4d7af1e:
    R(0) = (uint32_t)((uint32_t)x9_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7af34; }
    goto L_4d7af2e;
L_4d7af2e:
    rt_ucomi(&F, x9_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_4d7af38; }
    goto L_4d7af34;
L_4d7af34:
    x9_ = x3_;
    goto L_4d7af38;
L_4d7af38:
    R(0) = (uint32_t)((uint32_t)x8_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7af4e; }
    goto L_4d7af48;
L_4d7af48:
    rt_ucomi(&F, x8_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_4d7af52; }
    goto L_4d7af4e;
L_4d7af4e:
    x8_ = x2_;
    goto L_4d7af52;
L_4d7af52:
    R(0) = (uint32_t)((uint32_t)x6_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7af66; }
    goto L_4d7af61;
L_4d7af61:
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_4d7af69; }
    goto L_4d7af66;
L_4d7af66:
    x6_ = x1_;
    goto L_4d7af69;
L_4d7af69:
    x1_ = XLDS((R(4)+0x30ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_UNPCKLPS(&x1_, x13_);
    x_UNPCKLPS(&x9_, x8_);
    R(1) = x1_.q[0];
    R(2) = x9_.q[0];
    R(4) -= 8; STS64(R(4), 0x4d7af89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(5)+0x6c0ull), R(0));
    x1_ = XLD((R(5)+0x6c4ull), 4);
    x0_ = XLD((R(5)+0x6c0ull), 4);
    R(0) = (uint32_t)((uint32_t)x6_.q[0]);
    XST((R(5)+0x1c8ull), x1_, 4);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7afbc; }
    goto L_4d7afb7;
L_4d7afb7:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_4d7afbf; }
    goto L_4d7afbc;
L_4d7afbc:
    x6_ = x0_;
    goto L_4d7afbf;
L_4d7afbf:
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_4d7afd3; }
    goto L_4d7afce;
L_4d7afce:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_4d7afd6; }
    goto L_4d7afd3;
L_4d7afd3:
    x1_ = x6_;
    goto L_4d7afd6;
L_4d7afd6:
    x0_ = XLD((R(5)+0x6d0ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_UNPCKLPS(&x0_, x1_);
    R(1) = x0_.q[0];
    XST((R(5)+0x1c4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x4d7aff5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8d420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x780ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4d7b050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4d7b050:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff488ull);
    { uint64_t a_ = R(4), b_ = 0xc50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)), 16);
    R(2) = (R(5));
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(1) = (R(5)+0x320ull);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    XST((R(5)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7b0c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS(0x53d6bccull, 4);
    R(2) = (R(5));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x330ull);
    x8_ = XLD((R(0)), 16);
    x0_ = XLD((R(0)), 16);
    x6_ = x8_;
    x7_ = x8_;
    x_SHUFPS(&x6_, x8_, 85);
    x9_ = x8_;
    x_SHUFPS(&x7_, x8_, 170);
    x_ADDSS(&x9_, x14_);
    x_SHUFPS(&x8_, x8_, 255);
    x_ADDSS(&x6_, x14_);
    x_ADDSS(&x8_, x14_);
    XST((R(5)), x0_, 16);
    x_ADDSS(&x7_, x14_);
    R(4) -= 8; STS64(R(4), 0x4d7b11eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SHUFPS(&x9_, x9_, 225);
    R(2) = (R(5));
    memcpy(&x9_, &x6_, 4);
    R(1) = (R(5)+0x340ull);
    x_SHUFPS(&x9_, x9_, 198);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x12_ = XLD((R(0)), 16);
    memcpy(&x9_, &x7_, 4);
    x_SHUFPS(&x9_, x9_, 39);
    memcpy(&x9_, &x8_, 4);
    x_SHUFPS(&x9_, x9_, 57);
    XST((R(5)+0x50ull), x9_, 16);
    XST((R(5)), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7b163ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(3)), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5));
    R(1) = (R(5)+0x350ull);
    x13_ = XLD((R(0)), 16);
    XST((R(5)), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7b181ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = x6_;
    x3_ = x6_;
    x_SHUFPS(&x3_, x6_, 85);
    x2_ = x6_;
    x_SHUFPS(&x2_, x6_, 170);
    x1_ = XLD((R(0)), 16);
    x_SHUFPS(&x6_, x6_, 255);
    x_SUBSS(&x4_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SUBSS(&x3_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_SUBSS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 255);
    x0_ = x4_;
    XST((R(5)+0x70ull), x4_, 16);
    x_SUBSS(&x0_, x14_);
    x_SUBSS(&x6_, x1_);
    XST((R(5)+0xa0ull), x3_, 16);
    XST((R(5)), x2_, 16);
    XST((R(5)+0x50ull), x0_, 16);
    x0_ = x3_;
    x_SUBSS(&x0_, x14_);
    XSTS((R(4)+0x70ull), x6_, 16);
    x11_ = XLDS(0x54e4054ull, 4);
    R(2) = (R(4)+0x50ull);
    XST((R(5)+0xb90ull), x0_, 4);
    R(1) = (R(5)+0x360ull);
    x0_ = x2_;
    x3_ = x12_;
    x_MULSS(&x3_, x11_);
    x_SUBSS(&x0_, x14_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = x13_;
    x1_ = x12_;
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x3_, x14_);
    x_MULSS(&x1_, x11_);
    XST((R(5)+0xb98ull), x0_, 4);
    x0_ = x6_;
    x_ADDSS(&x2_, x14_);
    x_SUBSS(&x0_, x14_);
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x1_, x14_);
    x_MULSS(&x2_, x13_);
    x_SHUFPS(&x3_, x3_, 225);
    XST((R(5)+0xb80ull), x0_, 4);
    x0_ = x13_;
    memcpy(&x3_, &x2_, 4);
    x_MULSS(&x0_, x11_);
    x_SHUFPS(&x3_, x3_, 198);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x0_, x14_);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    x_MULSS(&x0_, x13_);
    memcpy(&x3_, &x0_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XSTS((R(4)+0x60ull), x3_, 16);
    XSTS((R(4)+0x50ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7b29bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x12_;
    R(2) = (R(4)+0x50ull);
    x_SHUFPS(&x0_, x12_, 85);
    R(1) = (R(5)+0x370ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLD((R(0)), 16);
    x1_ = x6_;
    x3_ = x6_;
    x_ADDSS(&x1_, x0_);
    x_SHUFPS(&x3_, x6_, 85);
    x_ADDSS(&x3_, x0_);
    x4_ = x6_;
    x_SHUFPS(&x4_, x6_, 170);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 85);
    x_ADDSS(&x4_, x0_);
    x_SHUFPS(&x6_, x6_, 255);
    x5_ = x1_;
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x5_, x11_);
    x2_ = x3_;
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x5_, x14_);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x14_);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x0_, x14_);
    x1_ = x4_;
    x_MULSS(&x1_, x11_);
    x_SHUFPS(&x5_, x5_, 225);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x14_);
    x_MULSS(&x0_, x6_);
    memcpy(&x5_, &x2_, 4);
    x_SHUFPS(&x5_, x5_, 198);
    x_MULSS(&x1_, x4_);
    memcpy(&x5_, &x1_, 4);
    x_SHUFPS(&x5_, x5_, 39);
    memcpy(&x5_, &x0_, 4);
    x_SHUFPS(&x5_, x5_, 57);
    XSTS((R(4)+0x60ull), x5_, 16);
    XSTS((R(4)+0x50ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7b354ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(0)), 16);
    R(2) = (R(4)+0x50ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x12_;
    R(1) = (R(5)+0x380ull);
    x_SHUFPS(&x0_, x12_, 170);
    x1_ = x7_;
    x_ADDSS(&x1_, x0_);
    x3_ = x7_;
    x_SHUFPS(&x3_, x7_, 85);
    x4_ = x7_;
    x_ADDSS(&x3_, x0_);
    x_SHUFPS(&x4_, x7_, 170);
    x_ADDSS(&x4_, x0_);
    x6_ = x7_;
    x_SHUFPS(&x6_, x6_, 255);
    x5_ = x1_;
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x5_, x11_);
    x2_ = x3_;
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x5_, x14_);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x14_);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x0_, x14_);
    x1_ = x4_;
    x_MULSS(&x1_, x11_);
    x_SHUFPS(&x5_, x5_, 225);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x14_);
    x_MULSS(&x0_, x6_);
    memcpy(&x5_, &x2_, 4);
    x_SHUFPS(&x5_, x5_, 198);
    x_MULSS(&x1_, x4_);
    memcpy(&x5_, &x1_, 4);
    x_SHUFPS(&x5_, x5_, 39);
    memcpy(&x5_, &x0_, 4);
    x_SHUFPS(&x5_, x5_, 57);
    XSTS((R(4)+0x60ull), x5_, 16);
    XSTS((R(4)+0x50ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7b407ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x7_;
    x3_ = x7_;
    x_SHUFPS(&x3_, x7_, 85);
    x4_ = x7_;
    x_SHUFPS(&x4_, x7_, 170);
    x0_ = x13_;
    x9_ = XLD((R(0)), 16);
    x_SHUFPS(&x0_, x13_, 170);
    x_ADDSS(&x1_, x0_);
    x_SHUFPS(&x7_, x7_, 255);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x7_, x0_);
    x5_ = x1_;
    x_MULSS(&x5_, x11_);
    x2_ = x3_;
    x_MULSS(&x2_, x11_);
    x0_ = x7_;
    x_ADDSS(&x5_, x14_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x14_);
    x_ADDSS(&x0_, x14_);
    x_MULSS(&x5_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x11_);
    x_SHUFPS(&x5_, x5_, 225);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x14_);
    x_MULSS(&x0_, x7_);
    memcpy(&x5_, &x2_, 4);
    x_SHUFPS(&x5_, x5_, 198);
    x_MULSS(&x1_, x4_);
    memcpy(&x5_, &x1_, 4);
    x_SHUFPS(&x5_, x5_, 39);
    memcpy(&x5_, &x0_, 4);
    x_SHUFPS(&x5_, x5_, 57);
    XSTS((R(4)+0x60ull), x5_, 16);
    XSTS((R(4)+0x50ull), x5_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0x390ull);
    R(4) -= 8; STS64(R(4), 0x4d7b4b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SHUFPS(&x12_, x12_, 255);
    R(2) = (R(4)+0x50ull);
    x1_ = x9_;
    R(1) = (R(5)+0x3a0ull);
    x_ADDSS(&x1_, x12_);
    x6_ = x9_;
    x10_ = XLD((R(0)), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x6_, x9_, 85);
    x7_ = x9_;
    x0_ = x6_;
    x_SHUFPS(&x7_, x9_, 170);
    x_ADDSS(&x0_, x12_);
    x5_ = x1_;
    x_MULSS(&x5_, x11_);
    x3_ = x7_;
    x_ADDSS(&x3_, x12_);
    x8_ = x9_;
    x_SHUFPS(&x8_, x9_, 255);
    x_ADDSS(&x5_, x14_);
    x2_ = x0_;
    x_MULSS(&x2_, x11_);
    x4_ = x8_;
    x_ADDSS(&x4_, x12_);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x2_, x14_);
    x1_ = x3_;
    x_MULSS(&x1_, x11_);
    x_SHUFPS(&x5_, x5_, 225);
    x_MULSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x1_, x14_);
    memcpy(&x5_, &x2_, 4);
    x_SHUFPS(&x5_, x5_, 198);
    x_ADDSS(&x0_, x14_);
    x_MULSS(&x1_, x3_);
    memcpy(&x5_, &x1_, 4);
    x_MULSS(&x0_, x4_);
    x_SHUFPS(&x5_, x5_, 39);
    memcpy(&x5_, &x0_, 4);
    x_SHUFPS(&x5_, x5_, 57);
    XSTS((R(4)+0x60ull), x5_, 16);
    XSTS((R(4)+0x50ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7b57dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SHUFPS(&x13_, x13_, 255);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDSS(&x9_, x13_);
    x_ADDSS(&x6_, x13_);
    x15_ = XLD((R(0)), 16);
    x_ADDSS(&x7_, x13_);
    x3_ = x9_;
    x_ADDSS(&x8_, x13_);
    x_MULSS(&x3_, x11_);
    x2_ = x6_;
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x3_, x14_);
    x1_ = x7_;
    x_MULSS(&x1_, x11_);
    x0_ = x8_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x14_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x1_, x14_);
    x_ADDSS(&x0_, x14_);
    x_MULSS(&x2_, x6_);
    x_SHUFPS(&x3_, x3_, 225);
    x_MULSS(&x1_, x7_);
    memcpy(&x3_, &x2_, 4);
    x_MULSS(&x0_, x8_);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x0_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XSTS((R(4)+0x60ull), x3_, 16);
    XSTS((R(4)+0x50ull), x3_, 16);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0x3b0ull);
    R(4) -= 8; STS64(R(4), 0x4d7b61dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x10_;
    R(2) = (R(4)+0x50ull);
    x_ADDSS(&x0_, x12_);
    x6_ = x10_;
    x_SHUFPS(&x6_, x10_, 85);
    R(1) = (R(5)+0x3c0ull);
    x9_ = XLD((R(0)), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x6_;
    x7_ = x10_;
    x_ADDSS(&x1_, x12_);
    x_SHUFPS(&x7_, x10_, 170);
    x5_ = x0_;
    x3_ = x7_;
    x_MULSS(&x5_, x11_);
    x_ADDSS(&x3_, x12_);
    x8_ = x10_;
    x2_ = x1_;
    x_SHUFPS(&x8_, x10_, 255);
    x_ADDSS(&x5_, x14_);
    x_MULSS(&x2_, x11_);
    x4_ = x8_;
    x_ADDSS(&x4_, x12_);
    x_ADDSS(&x2_, x14_);
    x_MULSS(&x5_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x5_, x5_, 225);
    x_MULSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x11_);
    memcpy(&x5_, &x2_, 4);
    x_MULSS(&x0_, x11_);
    x_SHUFPS(&x5_, x5_, 198);
    x_ADDSS(&x1_, x14_);
    x_ADDSS(&x0_, x14_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x4_);
    memcpy(&x5_, &x1_, 4);
    x_SHUFPS(&x5_, x5_, 39);
    memcpy(&x5_, &x0_, 4);
    x_SHUFPS(&x5_, x5_, 57);
    XSTS((R(4)+0x60ull), x5_, 16);
    XSTS((R(4)+0x50ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7b6ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDSS(&x10_, x13_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDSS(&x6_, x13_);
    x_ADDSS(&x7_, x13_);
    x12_ = XLD((R(0)), 16);
    R(2) = (R(4)+0x50ull);
    x3_ = x10_;
    x_ADDSS(&x8_, x13_);
    x_MULSS(&x3_, x11_);
    R(1) = (R(5)+0x3d0ull);
    x2_ = x6_;
    x1_ = x7_;
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x3_, x14_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x14_);
    x0_ = x8_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x1_, x14_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x0_, x14_);
    x_SHUFPS(&x3_, x3_, 225);
    x_MULSS(&x1_, x7_);
    memcpy(&x3_, &x2_, 4);
    x_MULSS(&x0_, x8_);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x0_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XSTS((R(4)+0x60ull), x3_, 16);
    XSTS((R(4)+0x50ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7b778ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS(0x54e4014ull, 4);
    R(2) = (R(4)+0x50ull);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x3e0ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x15_;
    x2_ = x15_;
    XST((R(5)+0x80ull), x0_, 16);
    x0_ = x15_;
    x_SHUFPS(&x1_, x15_, 85);
    x_MULSS(&x0_, x14_);
    x_SHUFPS(&x2_, x15_, 170);
    x_MULSS(&x1_, x14_);
    XST((R(5)+0xb0ull), x0_, 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x1_, 4);
    x_MULSS(&x2_, x14_);
    x_SHUFPS(&x0_, x0_, 198);
    x_SHUFPS(&x15_, x15_, 255);
    memcpy(&x0_, &x2_, 4);
    x_MULSS(&x15_, x14_);
    x_SHUFPS(&x0_, x0_, 39);
    XST((R(5)+0xc0ull), x1_, 16);
    memcpy(&x0_, &x15_, 4);
    XST((R(5)+0xe0ull), x2_, 16);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7b80cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0x3f0ull);
    x2_ = XLD((R(0)), 16);
    x8_ = x2_;
    x11_ = x2_;
    x_SHUFPS(&x11_, x2_, 85);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 170);
    x_MULSS(&x1_, x14_);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULSS(&x2_, x14_);
    x_MULSS(&x8_, x14_);
    x_MULSS(&x11_, x14_);
    x0_ = x8_;
    XST((R(5)+0xd0ull), x1_, 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x11_, 4);
    XST((R(5)+0xf0ull), x2_, 16);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7b884ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = XLDS(0x53d7d58ull, 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(5)+0xc0ull), 16);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x15_ = XLD((R(0)), 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x2_, 4);
    x7_ = x15_;
    x2_ = XLD((R(5)+0xe0ull), 16);
    x10_ = x15_;
    x_SHUFPS(&x0_, x0_, 198);
    x6_ = x15_;
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x7_, x15_, 85);
    x2_ = XLDS((R(4)+0x60ull), 16);
    x_SHUFPS(&x10_, x15_, 170);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x15_, x15_, 255);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x_MULSS(&x6_, x13_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x10_, x13_);
    x_MULSS(&x15_, x13_);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0x400ull);
    R(4) -= 8; STS64(R(4), 0x4d7b915ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x53d6c10ull, 4);
    R(2) = (R(4)+0x50ull);
    x0_ = XLD((R(5)+0xb0ull), 16);
    R(1) = (R(5)+0x410ull);
    x2_ = XLD((R(5)+0xc0ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(0)), 16);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x0_, x3_);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SUBSS(&x2_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_SHUFPS(&x1_, x1_, 255);
    x_SUBSS(&x2_, x3_);
    XST((R(5)+0xc0ull), x2_, 16);
    x2_ = XLD((R(5)+0xe0ull), 16);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x0_, x3_);
    XST((R(5)+0xe0ull), x2_, 16);
    x2_ = XLD((R(5)+0xd0ull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x8_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x11_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x2_, 4);
    x2_ = XLD((R(5)+0xf0ull), 16);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7b9d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x53d6c10ull, 4);
    R(2) = (R(4)+0x50ull);
    x2_ = XLD((R(5)+0xd0ull), 16);
    R(1) = (R(5)+0x420ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(0)), 16);
    x_SUBSS(&x8_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SUBSS(&x11_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_SUBSS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 255);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x_SUBSS(&x8_, x3_);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x11_, x3_);
    x_SUBSS(&x2_, x3_);
    XST((R(5)+0x270ull), x8_, 16);
    x_SUBSS(&x0_, x3_);
    XST((R(5)+0x2b0ull), x11_, 16);
    XST((R(5)+0xd0ull), x2_, 16);
    XST((R(5)+0xf0ull), x0_, 16);
    x0_ = x6_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x7_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x10_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x15_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7ba81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x53d6c10ull, 4);
    x1_ = XLD((R(0)), 16);
    x_SUBSS(&x6_, x1_);
    x_SUBSS(&x6_, x2_);
    x5_ = XLDS(0x53d7ac8ull, 4);
    x0_ = x1_;
    R(3) = (uint32_t)(LD32((R(5)+0xb0ull)));
    x3_ = x5_;
    R(6) = (uint32_t)(LD32((R(5)+0xc0ull)));
    x4_ = x5_;
    R(14) = (uint32_t)(LD32((R(5)+0xe0ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(11) = (uint32_t)(LD32((R(5)+0xd0ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(6); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(6) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(15) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(14); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(14) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(7) = (uint32_t)(LD32((R(5)+0xf0ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(11); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(11) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_SHUFPS(&x0_, x1_, 85);
    { uint64_t v_ = (uint64_t)(uint32_t)R(15); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(15) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_SUBSS(&x7_, x0_);
    R(8) = (uint32_t)((uint32_t)x8_.q[0]);
    x0_ = x1_;
    R(0) = (uint32_t)((uint32_t)x6_.q[0]);
    x_SHUFPS(&x0_, x1_, 170);
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(7) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_SUBSS(&x10_, x0_);
    x_SHUFPS(&x1_, x1_, 255);
    x_SUBSS(&x15_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x7_, x2_);
    R(10) = (uint32_t)((uint32_t)x11_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XST((R(5)+0x2a0ull), x6_, 16);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_SUBSS(&x10_, x2_);
    { uint64_t v_ = (uint64_t)(uint32_t)R(10); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(10) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_SUBSS(&x15_, x2_);
    x2_ = x5_;
    x_SUBSS(&x2_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(1) = (uint32_t)((uint32_t)x7_.q[0]);
    R(2) = (uint32_t)((uint32_t)x10_.q[0]);
    R(9) = (uint32_t)((uint32_t)x15_.q[0]);
    x_SUBSS(&x2_, x1_);
    XST((R(5)+0x1b0ull), x7_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XST((R(5)+0x2c0ull), x10_, 16);
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(9) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XST((R(5)+0x1a0ull), x15_, 16);
    x_SUBSS(&x2_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    XST((R(5)+0x290ull), x2_, 16);
    x_SUBSS(&x3_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(11) & 0xFFFFFFFFull; x1_ = t_; }
    x_SUBSS(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x4_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    XST((R(5)+0x90ull), x3_, 4);
    x_SUBSS(&x4_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x1_ = t_; }
    x_SUBSS(&x4_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(15) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x5_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x0_ = t_; }
    XST((R(5)+0x60ull), x4_, 4);
    x_SUBSS(&x5_, x1_);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x_SUBSS(&x5_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x3_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x4_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x5_, 4);
    XST((R(5)+0x64ull), x5_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(5)+0x430ull);
    XSTS((R(4)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7bc31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4cd57c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xc0ull), 16);
    R(8) = (R(4)+0x50ull);
    x_XORPS(&x1_, x1_);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x440ull);
    XST((R(5)+0x260ull), x0_, 16);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x2_, 4);
    x2_ = XLD((R(5)+0xe0ull), 16);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x2_, 4);
    x2_ = XLDS((R(4)+0x60ull), 16);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7bc9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4cd57c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xd0ull), 16);
    R(8) = (R(4)+0x50ull);
    x_XORPS(&x1_, x1_);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x450ull);
    XST((R(5)+0x280ull), x0_, 16);
    x0_ = x8_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x11_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x2_, 4);
    x2_ = XLD((R(5)+0xf0ull), 16);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7bd00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4cd57c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x9_;
    R(2) = (R(4)+0x50ull);
    x_MULSS(&x11_, x14_);
    R(1) = (R(5)+0x460ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x9_;
    x0_ = XLD((R(0)), 16);
    x_SHUFPS(&x11_, x11_, 225);
    XST((R(5)+0x250ull), x0_, 16);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    x_SHUFPS(&x1_, x9_, 170);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x14_);
    memcpy(&x11_, &x0_, 4);
    x_SHUFPS(&x9_, x9_, 255);
    x_SHUFPS(&x11_, x11_, 198);
    memcpy(&x11_, &x1_, 4);
    x_MULSS(&x9_, x14_);
    x_SHUFPS(&x11_, x11_, 39);
    memcpy(&x11_, &x9_, 4);
    x_SHUFPS(&x11_, x11_, 57);
    XSTS((R(4)+0x50ull), x11_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7bd77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(0)), 16);
    x0_ = x2_;
    x8_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x1_ = x2_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x8_, x14_);
    x_SHUFPS(&x8_, x8_, 225);
    R(2) = (R(4)+0x50ull);
    memcpy(&x8_, &x0_, 4);
    x_SHUFPS(&x1_, x2_, 170);
    x_SHUFPS(&x8_, x8_, 198);
    R(1) = (R(5)+0x470ull);
    x_MULSS(&x1_, x14_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULSS(&x2_, x14_);
    memcpy(&x8_, &x1_, 4);
    x_SHUFPS(&x8_, x8_, 39);
    memcpy(&x8_, &x2_, 4);
    x_SHUFPS(&x8_, x8_, 57);
    XSTS((R(4)+0x50ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7bde2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x11_, 16);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0x480ull);
    x9_ = XLD((R(0)), 16);
    x6_ = x9_;
    x7_ = x9_;
    x_SHUFPS(&x6_, x9_, 85);
    x10_ = x9_;
    x_SHUFPS(&x7_, x9_, 170);
    x_SHUFPS(&x9_, x9_, 255);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x10_, x13_);
    x_MULSS(&x6_, x13_);
    x_MULSS(&x7_, x13_);
    R(4) -= 8; STS64(R(4), 0x4d7be30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d6f630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS(0x53d6c10ull, 4);
    R(2) = (R(4)+0x50ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x8_, 16);
    R(1) = (R(5)+0x490ull);
    x1_ = XLD((R(0)), 16);
    x15_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SUBSS(&x15_, x11_);
    x_SUBSS(&x0_, x11_);
    XST((R(5)+0x30ull), x15_, 16);
    XST((R(5)+0x210ull), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_SHUFPS(&x1_, x1_, 255);
    x_SUBSS(&x0_, x11_);
    x_SUBSS(&x1_, x11_);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x1c0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7be9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d6f630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x53d6c10ull, 4);
    R(2) = (R(4)+0x50ull);
    x_SHUFPS(&x10_, x10_, 225);
    R(1) = (R(5)+0x4a0ull);
    memcpy(&x10_, &x6_, 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(0)), 16);
    x_SHUFPS(&x10_, x10_, 198);
    x8_ = x1_;
    x0_ = x1_;
    x_SUBSS(&x8_, x11_);
    x_SHUFPS(&x0_, x1_, 170);
    x11_ = x1_;
    x_SUBSS(&x0_, x2_);
    x_SHUFPS(&x11_, x1_, 85);
    memcpy(&x10_, &x7_, 4);
    x_SHUFPS(&x1_, x1_, 255);
    x_SUBSS(&x11_, x2_);
    x_SHUFPS(&x10_, x10_, 39);
    x_SUBSS(&x1_, x2_);
    memcpy(&x10_, &x9_, 4);
    XST((R(5)+0x190ull), x8_, 16);
    x_SHUFPS(&x10_, x10_, 57);
    XST((R(5)+0x200ull), x0_, 16);
    XST((R(5)+0x20ull), x11_, 16);
    XST((R(5)+0x240ull), x1_, 16);
    XSTS((R(4)+0x30ull), x10_, 16);
    XSTS((R(4)+0x50ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7bf2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d6f630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS(0x53d6c10ull, 4);
    x5_ = XLDS(0x53d7ac8ull, 4);
    x7_ = XLD((R(5)+0x210ull), 16);
    x3_ = XLD((R(0)), 16);
    R(15) = (uint32_t)(LD32((R(5)+0x1c0ull)));
    x9_ = XLD((R(5)+0x1f0ull), 16);
    { uint64_t v_ = (uint64_t)(uint32_t)R(15); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(15) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x6_ = XLD((R(5)+0x200ull), 16);
    x0_ = x3_;
    x10_ = XLD((R(5)+0x240ull), 16);
    x_SUBSS(&x0_, x4_);
    x2_ = x3_;
    R(3) = (uint32_t)((uint32_t)x15_.q[0]);
    x_SHUFPS(&x2_, x3_, 170);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x1_, x4_);
    x_SHUFPS(&x3_, x3_, 255);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x_SUBSS(&x3_, x4_);
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    x4_ = x5_;
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(8) = (uint32_t)((uint32_t)x8_.q[0]);
    R(2) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(1) = (uint32_t)((uint32_t)x1_.q[0]);
    XST((R(5)+0x10ull), x1_, 16);
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(9) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x2_ = x5_;
    XST((R(5)+0xffffffffffffffd0ull), x3_, 16);
    x3_ = x5_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x2_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(6) = (uint32_t)((uint32_t)x7_.q[0]);
    R(10) = (uint32_t)((uint32_t)x11_.q[0]);
    R(14) = (uint32_t)((uint32_t)x9_.q[0]);
    x_SUBSS(&x2_, x1_);
    R(11) = (uint32_t)((uint32_t)x6_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(6); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(6) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(7) = (uint32_t)((uint32_t)x10_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(10); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(10) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(14); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(14) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(11); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(11) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(7) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_SUBSS(&x2_, x0_);
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(9) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    XST((R(5)+0x40ull), x2_, 16);
    x_SUBSS(&x3_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(11) & 0xFFFFFFFFull; x1_ = t_; }
    x_SUBSS(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x4_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    XST((R(5)+0xffffffffffffffb0ull), x3_, 4);
    x_SUBSS(&x4_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x1_ = t_; }
    x_SUBSS(&x4_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(15) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x5_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x0_ = t_; }
    XST((R(5)+0xffffffffffffffc0ull), x4_, 4);
    x_SUBSS(&x5_, x1_);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x_SUBSS(&x5_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x0_, 225);
    XST((R(5)+0xffffffffffffffc4ull), x5_, 4);
    memcpy(&x0_, &x3_, 4);
    R(8) = (R(4)+0x50ull);
    x_SHUFPS(&x0_, x0_, 198);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    memcpy(&x0_, &x4_, 4);
    R(1) = (R(5)+0x4b0ull);
    x_SHUFPS(&x0_, x0_, 39);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    memcpy(&x0_, &x5_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x30ull), x0_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c0d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4cd57c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x1c0ull), 16);
    R(8) = (R(4)+0x50ull);
    x0_ = x15_;
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x_SHUFPS(&x0_, x0_, 225);
    R(1) = (R(5)+0x4c0ull);
    x1_ = XLD((R(0)), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    memcpy(&x0_, &x7_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x9_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XST((R(5)+0x1d0ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c12full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4cd57c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x1_, x1_);
    R(8) = (R(4)+0x50ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x4d0ull);
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = x8_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x11_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x6_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x10_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c186ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4cd57c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x12_;
    R(2) = (R(4)+0x50ull);
    x_MULSS(&x11_, x14_);
    R(1) = (R(5)+0x4e0ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x12_;
    x0_ = XLD((R(0)), 16);
    x_SHUFPS(&x11_, x11_, 225);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    x_SHUFPS(&x1_, x12_, 170);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x14_);
    memcpy(&x11_, &x0_, 4);
    x_SHUFPS(&x12_, x12_, 255);
    x_SHUFPS(&x11_, x11_, 198);
    memcpy(&x11_, &x1_, 4);
    x_MULSS(&x12_, x14_);
    x_SHUFPS(&x11_, x11_, 39);
    memcpy(&x11_, &x12_, 4);
    x_SHUFPS(&x11_, x11_, 57);
    XSTS((R(4)+0x50ull), x11_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c1fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(0)), 16);
    x8_ = x2_;
    x0_ = x2_;
    x_MULSS(&x8_, x14_);
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x8_, x8_, 225);
    R(2) = (R(4)+0x50ull);
    x1_ = x2_;
    x_MULSS(&x0_, x14_);
    R(1) = (R(5)+0x4f0ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x1_, x2_, 170);
    x_MULSS(&x1_, x14_);
    memcpy(&x8_, &x0_, 4);
    x_SHUFPS(&x2_, x2_, 255);
    x_SHUFPS(&x8_, x8_, 198);
    memcpy(&x8_, &x1_, 4);
    x_MULSS(&x2_, x14_);
    x_SHUFPS(&x8_, x8_, 39);
    memcpy(&x8_, &x2_, 4);
    x_SHUFPS(&x8_, x8_, 57);
    XSTS((R(4)+0x50ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c268ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x11_, 16);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0x500ull);
    x9_ = XLD((R(0)), 16);
    x6_ = x9_;
    x7_ = x9_;
    x_SHUFPS(&x6_, x9_, 85);
    x10_ = x9_;
    x_SHUFPS(&x7_, x9_, 170);
    x_SHUFPS(&x9_, x9_, 255);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x10_, x13_);
    x_MULSS(&x6_, x13_);
    x_MULSS(&x7_, x13_);
    R(4) -= 8; STS64(R(4), 0x4d7c2b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d6f630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = XLDS(0x53d6c10ull, 4);
    R(2) = (R(4)+0x50ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x8_, 16);
    R(1) = (R(5)+0x510ull);
    x0_ = XLD((R(0)), 16);
    x12_ = x0_;
    x14_ = x0_;
    x_SHUFPS(&x14_, x0_, 85);
    x_SUBSS(&x12_, x13_);
    x15_ = x0_;
    x_SUBSS(&x14_, x13_);
    x_SHUFPS(&x15_, x0_, 170);
    x_SHUFPS(&x0_, x0_, 255);
    x_SUBSS(&x15_, x13_);
    x_SUBSS(&x0_, x13_);
    XST((R(5)+0x310ull), x12_, 16);
    XST((R(5)+0x1e0ull), x14_, 16);
    XST((R(5)+0x150ull), x15_, 16);
    XST((R(5)+0x220ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c32aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d6f630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SHUFPS(&x10_, x10_, 225);
    R(2) = (R(4)+0x50ull);
    memcpy(&x10_, &x6_, 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x10_, x10_, 198);
    x0_ = XLD((R(0)), 16);
    memcpy(&x10_, &x7_, 4);
    x8_ = x0_;
    x_SHUFPS(&x10_, x10_, 39);
    x_SUBSS(&x8_, x13_);
    x11_ = x0_;
    x_SHUFPS(&x11_, x0_, 85);
    memcpy(&x10_, &x9_, 4);
    x_SUBSS(&x11_, x13_);
    x_SHUFPS(&x10_, x10_, 57);
    x13_ = x0_;
    XSTS((R(4)+0x50ull), x10_, 16);
    x_SHUFPS(&x13_, x0_, 170);
    x_SUBSS(&x13_, XLDS(0x53d6c10ull, 4));
    x_SHUFPS(&x0_, x0_, 255);
    x_SUBSS(&x0_, XLDS(0x53d6c10ull, 4));
    XST((R(5)+0x2f0ull), x8_, 16);
    XST((R(5)+0x120ull), x11_, 16);
    XST((R(5)+0x140ull), x13_, 16);
    XSTS((R(4)+0x30ull), x10_, 16);
    XST((R(5)+0x230ull), x0_, 16);
    R(1) = (R(5)+0x520ull);
    R(4) -= 8; STS64(R(4), 0x4d7c3c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d6f630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS(0x53d6c10ull, 4);
    x5_ = XLDS(0x53d7ac8ull, 4);
    x7_ = XLD((R(5)+0x220ull), 16);
    x3_ = XLD((R(0)), 16);
    x6_ = XLD((R(5)+0x230ull), 16);
    x0_ = x3_;
    R(3) = (uint32_t)((uint32_t)x12_.q[0]);
    x_SUBSS(&x0_, x4_);
    R(8) = (uint32_t)((uint32_t)x8_.q[0]);
    x2_ = x3_;
    R(6) = (uint32_t)((uint32_t)x14_.q[0]);
    x_SHUFPS(&x2_, x3_, 170);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x1_, x4_);
    x_SHUFPS(&x3_, x3_, 255);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x_SUBSS(&x3_, x4_);
    XST((R(5)+0x68ull), x0_, 4);
    x4_ = x5_;
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(10) = (uint32_t)((uint32_t)x11_.q[0]);
    R(2) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(1) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XST((R(5)+0x130ull), x1_, 16);
    { uint64_t v_ = (uint64_t)(uint32_t)R(6); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(6) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(9) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(10); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(10) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XST((R(5)+0x160ull), x2_, 16);
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x2_ = x5_;
    XST((R(5)+0x170ull), x3_, 16);
    x3_ = x5_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x2_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(14) = (uint32_t)((uint32_t)x15_.q[0]);
    R(11) = (uint32_t)((uint32_t)x13_.q[0]);
    R(15) = (uint32_t)((uint32_t)x7_.q[0]);
    x_SUBSS(&x2_, x1_);
    R(7) = (uint32_t)((uint32_t)x6_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t v_ = (uint64_t)(uint32_t)R(14); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(14) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(11); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(11) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(15); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(15) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(7) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(9) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_SUBSS(&x2_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    XST((R(5)+0x110ull), x2_, 16);
    x_SUBSS(&x3_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(11) & 0xFFFFFFFFull; x1_ = t_; }
    x_SUBSS(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x4_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    XST((R(5)+0x6cull), x3_, 4);
    x_SUBSS(&x4_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x1_ = t_; }
    x_SUBSS(&x4_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(15) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x5_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x0_ = t_; }
    XST((R(5)+0xffffffffffffffb4ull), x4_, 4);
    x_SUBSS(&x5_, x1_);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x_SUBSS(&x5_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x3_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x5_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    R(8) = (R(4)+0x50ull);
    memcpy(&x0_, &x4_, 4);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x_SHUFPS(&x0_, x0_, 39);
    R(1) = (R(5)+0x530ull);
    memcpy(&x0_, &x5_, 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x30ull), x0_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c562ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4cd57c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x1_, x1_);
    R(8) = (R(4)+0x50ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x540ull);
    XST((R(5)+0x2e0ull), x0_, 16);
    x0_ = x12_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x14_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x15_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x7_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c5b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4cd57c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x1_, x1_);
    R(8) = (R(4)+0x50ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x550ull);
    XST((R(5)+0x300ull), x0_, 16);
    x0_ = x8_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x11_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x13_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x6_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c610ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4cd57c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x80ull), 16);
    R(2) = (R(4)+0x50ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLDS(0x54e4014ull, 4);
    R(1) = (R(5)+0x560ull);
    x0_ = XLD((R(0)), 16);
    x11_ = x2_;
    x1_ = x2_;
    x_MULSS(&x11_, x6_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x11_, x11_, 225);
    x_SHUFPS(&x1_, x2_, 170);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x6_);
    memcpy(&x11_, &x0_, 4);
    x_SHUFPS(&x2_, x2_, 255);
    x_SHUFPS(&x11_, x11_, 198);
    memcpy(&x11_, &x1_, 4);
    x_MULSS(&x2_, x6_);
    x_SHUFPS(&x11_, x11_, 39);
    memcpy(&x11_, &x2_, 4);
    x_SHUFPS(&x11_, x11_, 57);
    XSTS((R(4)+0x50ull), x11_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c68eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(0)), 16);
    x10_ = x2_;
    x0_ = x2_;
    x_MULSS(&x10_, x6_);
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x10_, x10_, 225);
    R(2) = (R(4)+0x50ull);
    x1_ = x2_;
    x_MULSS(&x0_, x6_);
    R(1) = (R(5)+0x570ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x1_, x2_, 170);
    x_MULSS(&x1_, x6_);
    memcpy(&x10_, &x0_, 4);
    x_SHUFPS(&x2_, x2_, 255);
    x_SHUFPS(&x10_, x10_, 198);
    memcpy(&x10_, &x1_, 4);
    x_MULSS(&x2_, x6_);
    x_SHUFPS(&x10_, x10_, 39);
    memcpy(&x10_, &x2_, 4);
    x_SHUFPS(&x10_, x10_, 57);
    XSTS((R(4)+0x30ull), x10_, 16);
    XSTS((R(4)+0x50ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c6fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d7d58ull, 4);
    R(2) = (R(4)+0x50ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x11_, 16);
    R(1) = (R(5)+0x580ull);
    x8_ = XLD((R(0)), 16);
    x6_ = x8_;
    x7_ = x8_;
    x_SHUFPS(&x6_, x8_, 85);
    x9_ = x8_;
    x_SHUFPS(&x7_, x8_, 170);
    x_SHUFPS(&x8_, x8_, 255);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    R(4) -= 8; STS64(R(4), 0x4d7c750ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d6f630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = XLDS(0x53d6c10ull, 4);
    R(2) = (R(4)+0x50ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x10_, 16);
    R(1) = (R(5)+0x590ull);
    x14_ = XLD((R(0)), 16);
    x0_ = x14_;
    x11_ = x14_;
    x12_ = x14_;
    x_SHUFPS(&x11_, x14_, 85);
    x_SHUFPS(&x12_, x14_, 170);
    x_SUBSS(&x0_, x13_);
    x_SHUFPS(&x14_, x14_, 255);
    x_SUBSS(&x11_, x13_);
    x_SUBSS(&x12_, x13_);
    x_SUBSS(&x14_, x13_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c7abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d6f630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SHUFPS(&x9_, x9_, 225);
    R(2) = (R(4)+0x50ull);
    memcpy(&x9_, &x6_, 4);
    R(1) = (R(5)+0x5a0ull);
    x_SHUFPS(&x9_, x9_, 198);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x15_ = XLD((R(0)), 16);
    memcpy(&x9_, &x7_, 4);
    x0_ = x15_;
    x_SHUFPS(&x9_, x9_, 39);
    x_SUBSS(&x0_, x13_);
    x10_ = x15_;
    x_SHUFPS(&x10_, x15_, 85);
    memcpy(&x9_, &x8_, 4);
    x_SUBSS(&x10_, x13_);
    x_SHUFPS(&x9_, x9_, 57);
    x13_ = x15_;
    XSTS((R(4)+0x50ull), x9_, 16);
    x_SHUFPS(&x13_, x15_, 170);
    x_SUBSS(&x13_, XLDS(0x53d6c10ull, 4));
    x_SHUFPS(&x15_, x15_, 255);
    x_SUBSS(&x15_, XLDS(0x53d6c10ull, 4));
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c82eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d6f630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(0)), 16);
    x9_ = x1_;
    x2_ = XLDS(0x53d6c10ull, 4);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x5b0ull);
    x6_ = XLDS(0x54e40a0ull, 16);
    x_SUBSS(&x9_, x2_);
    x_SHUFPS(&x7_, x7_, 225);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    memcpy(&x7_, &x11_, 4);
    x_SUBSS(&x0_, x2_);
    x_SHUFPS(&x7_, x7_, 198);
    memcpy(&x7_, &x12_, 4);
    x_SHUFPS(&x7_, x7_, 39);
    memcpy(&x7_, &x14_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x9_, 16);
    x_SHUFPS(&x7_, x7_, 57);
    XST((R(5)+0x80ull), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_SHUFPS(&x1_, x1_, 255);
    x_SUBSS(&x0_, x2_);
    x_SUBSS(&x1_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x7_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c8bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8acd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x6_, 16);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(4)+0x30ull);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x5c0ull);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c8e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c89290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(5)+0x5d0ull);
    x6_ = XLD((R(0)), 16);
    x_SHUFPS(&x8_, x8_, 225);
    memcpy(&x8_, &x10_, 4);
    x_SHUFPS(&x8_, x8_, 198);
    memcpy(&x8_, &x13_, 4);
    x_SHUFPS(&x8_, x8_, 39);
    memcpy(&x8_, &x15_, 4);
    x_SHUFPS(&x8_, x8_, 57);
    XSTS((R(4)+0x30ull), x8_, 16);
    XST((R(5)+0xffffffffffffff80ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c92cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8acd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x5e0ull);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c94full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c89290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x80ull), 16);
    R(2) = (R(5)+0xffffffffffffff80ull);
    x0_ = x9_;
    R(1) = (R(5)+0x5f0ull);
    x_SHUFPS(&x0_, x0_, 225);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLD((R(0)), 16);
    memcpy(&x0_, &x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x1_, 4);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x30ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c99full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8acd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(5)+0x600ull);
    R(4) -= 8; STS64(R(4), 0x4d7c9c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c89290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x610ull);
    x_XORPS(&x1_, x1_);
    x6_ = XLD((R(0)), 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c9dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14d90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x620ull);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7c9ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4cd57c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffff80ull), x7_, 16);
    x_XORPS(&x1_, x1_);
    R(1) = (R(5)+0x630ull);
    x6_ = XLD((R(0)), 16);
    R(4) -= 8; STS64(R(4), 0x4d7ca19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14d90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(5)+0x640ull);
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7ca37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4cd57c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS(0x53d6c10ull, 4);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x650ull);
    x2_ = x12_;
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7ca5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c89270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x660ull);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7ca81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_43635d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffff90ull), x7_, 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x670ull);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7caa4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c89290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffff80ull), x8_, 16);
    x_XORPS(&x1_, x1_);
    R(1) = (R(5)+0x680ull);
    x13_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7cac6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14d90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(5)+0x690ull);
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7cae4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4cd57c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffff80ull);
    x2_ = x12_;
    R(1) = (R(5)+0x6a0ull);
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7cb02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c89270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(5)+0x6b0ull);
    R(4) -= 8; STS64(R(4), 0x4d7cb25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_43635d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffff90ull), x8_, 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x6c0ull);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7cb49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c89290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(5)+0x260ull), 16);
    R(1) = (R(5)+0x6d0ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(5)+0x270ull), 16);
    x1_ = XLD((R(5)+0xb0ull), 16);
    x6_ = XLD((R(5)+0x250ull), 16);
    x9_ = XLD((R(5)+0x280ull), 16);
    x0_ = x6_;
    x3_ = XLD((R(5)+0x2a0ull), 4);
    x_SUBSS(&x0_, x12_);
    x7_ = XLD((R(0)), 16);
    STS64((R(4)+0x28ull), R(3));
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(5)+0x290ull), 16);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x4d7cbbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xc0ull), 16);
    R(1) = (R(5)+0x6e0ull);
    x2_ = XLD((R(5)+0x2b0ull), 16);
    x0_ = x6_;
    x3_ = XLD((R(5)+0x1b0ull), 4);
    x1_ = x10_;
    x14_ = XLD((R(0)), 16);
    STS64((R(4)+0x28ull), R(3));
    x_SHUFPS(&x0_, x6_, 85);
    x_SUBSS(&x0_, x12_);
    x_SHUFPS(&x1_, x10_, 85);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(5)+0x90ull), 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    x_SUBSS(&x4_, x0_);
    x1_ = x4_;
    R(4) -= 8; STS64(R(4), 0x4d7cc2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xe0ull), 16);
    R(1) = (R(5)+0x6f0ull);
    x2_ = XLD((R(5)+0xd0ull), 16);
    x0_ = x6_;
    x3_ = XLD((R(5)+0x2c0ull), 4);
    x1_ = x10_;
    x8_ = XLD((R(0)), 16);
    STS64((R(4)+0x28ull), R(3));
    x_SHUFPS(&x0_, x6_, 170);
    x_SUBSS(&x0_, x12_);
    x_SHUFPS(&x1_, x10_, 170);
    XST((R(5)+0x1b0ull), x8_, 16);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 170);
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(5)+0x60ull), 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    x_SUBSS(&x4_, x0_);
    x1_ = x4_;
    R(4) -= 8; STS64(R(4), 0x4d7cc9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SHUFPS(&x6_, x6_, 255);
    x_SUBSS(&x6_, x12_);
    x15_ = XLD((R(0)), 16);
    x1_ = XLD((R(5)+0xf0ull), 16);
    R(1) = (R(5)+0x700ull);
    x4_ = XLDS((R(4)+0x60ull), 16);
    STS64((R(4)+0x28ull), R(3));
    x0_ = XLD((R(5)+0x64ull), 4);
    x3_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x9_, x9_, 255);
    x_SHUFPS(&x10_, x10_, 255);
    x_SUBSS(&x9_, x12_);
    x_MULSS(&x6_, x10_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x9_, x10_);
    x_SUBSS(&x4_, x9_);
    x2_ = x1_;
    x1_ = x4_;
    R(4) -= 8; STS64(R(4), 0x4d7cd04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x2f0ull), 16);
    R(1) = (R(5)+0x710ull);
    x2_ = XLD((R(5)+0x110ull), 16);
    x11_ = XLD((R(5)+0x2e0ull), 16);
    STS64((R(4)+0x28ull), R(3));
    x1_ = XLD((R(5)+0x310ull), 16);
    x6_ = XLD((R(0)), 16);
    x9_ = XLD((R(5)+0x2d0ull), 16);
    x10_ = XLD((R(5)+0x300ull), 16);
    x0_ = x9_;
    x3_ = XLD((R(5)+0x68ull), 4);
    x_SUBSS(&x0_, x12_);
    XSTS((R(4)+0x20ull), x2_, 4);
    XST((R(5)+0x1a0ull), x6_, 16);
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x4_, x0_);
    x0_ = x10_;
    x_SUBSS(&x0_, x12_);
    x2_ = x4_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x1_, x0_);
    R(4) -= 8; STS64(R(4), 0x4d7cd7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x120ull), 16);
    R(1) = (R(5)+0x720ull);
    x1_ = XLD((R(5)+0x1e0ull), 16);
    x2_ = x11_;
    x3_ = XLD((R(5)+0x130ull), 4);
    x0_ = XLD((R(0)), 16);
    STS64((R(4)+0x28ull), R(3));
    x_SHUFPS(&x2_, x11_, 85);
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x4_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 85);
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x0_, x2_);
    x2_ = XLD((R(5)+0x6cull), 4);
    XSTS((R(4)+0x20ull), x2_, 4);
    x2_ = x4_;
    x_SUBSS(&x1_, x0_);
    R(4) -= 8; STS64(R(4), 0x4d7cdf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x140ull), 16);
    x2_ = x11_;
    x1_ = XLD((R(5)+0x150ull), 16);
    x_SHUFPS(&x2_, x11_, 170);
    x0_ = XLD((R(0)), 16);
    STS64((R(4)+0x28ull), R(3));
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 170);
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x4_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 170);
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x0_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    XSTS((R(4)+0x20ull), x2_, 4);
    x_SUBSS(&x1_, x0_);
    x3_ = XLD((R(5)+0x160ull), 4);
    R(1) = (R(5)+0x730ull);
    x2_ = x4_;
    R(4) -= 8; STS64(R(4), 0x4d7ce64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x220ull), 16);
    R(1) = (R(5)+0x740ull);
    x5_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x3_ = XLD((R(5)+0x170ull), 4);
    x0_ = XLD((R(0)), 16);
    STS64((R(4)+0x28ull), R(3));
    x_SHUFPS(&x9_, x9_, 255);
    x_SHUFPS(&x10_, x10_, 255);
    x_SUBSS(&x9_, x12_);
    x_SHUFPS(&x11_, x11_, 255);
    x_SUBSS(&x10_, x12_);
    XST((R(5)+0x160ull), x0_, 16);
    x0_ = XLD((R(5)+0x230ull), 16);
    x_MULSS(&x9_, x11_);
    x_MULSS(&x10_, x11_);
    x_SUBSS(&x0_, x9_);
    XSTS((R(4)+0x20ull), x5_, 4);
    x_SUBSS(&x1_, x10_);
    x2_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4d7ced0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x190ull), 16);
    R(1) = (R(5)+0x750ull);
    x2_ = XLD((R(5)+0x40ull), 16);
    x11_ = XLD((R(5)+0x1d0ull), 16);
    STS64((R(4)+0x28ull), R(3));
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    x9_ = XLD((R(5)+0x180ull), 16);
    x10_ = XLD((R(5)+0x100ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    XST((R(5)+0x170ull), x0_, 16);
    x0_ = x9_;
    XSTS((R(4)+0x20ull), x2_, 4);
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x4_, x0_);
    x0_ = x10_;
    x_SUBSS(&x0_, x12_);
    x2_ = x4_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x1_, x0_);
    R(4) -= 8; STS64(R(4), 0x4d7cf44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x20ull), 16);
    R(1) = (R(5)+0x760ull);
    x1_ = XLD((R(5)+0x210ull), 16);
    x0_ = x9_;
    x3_ = XLD((R(5)+0x10ull), 4);
    x2_ = x11_;
    x12_ = XLD((R(0)), 16);
    STS64((R(4)+0x28ull), R(3));
    x_SHUFPS(&x0_, x9_, 85);
    x_SUBSS(&x0_, XLDS(0x53d6c10ull, 4));
    x_SHUFPS(&x2_, x11_, 85);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x4_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 85);
    x_SUBSS(&x0_, XLDS(0x53d6c10ull, 4));
    x_MULSS(&x0_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    XSTS((R(4)+0x20ull), x2_, 4);
    x2_ = x4_;
    x_SUBSS(&x1_, x0_);
    R(4) -= 8; STS64(R(4), 0x4d7cfb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x1d0ull), 16);
    x0_ = x9_;
    x11_ = XLD((R(0)), 16);
    x_SHUFPS(&x0_, x9_, 170);
    x2_ = x1_;
    x_SUBSS(&x0_, XLDS(0x53d6c10ull, 4));
    x_SHUFPS(&x2_, x1_, 170);
    x1_ = XLD((R(5)+0x200ull), 16);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 170);
    x_SUBSS(&x0_, XLDS(0x53d6c10ull, 4));
    x4_ = XLD((R(5)+0x1f0ull), 16);
    R(1) = (R(5)+0x770ull);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_MULSS(&x0_, x2_);
    STS64((R(4)+0x28ull), R(3));
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    XSTS((R(4)+0x20ull), x2_, 4);
    x2_ = x1_;
    x_SUBSS(&x4_, x0_);
    x1_ = x4_;
    R(4) -= 8; STS64(R(4), 0x4d7d02bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x240ull), 16);
    R(1) = (R(5)+0x780ull);
    x2_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x0_ = XLD((R(5)+0x10cull), 4);
    x_SUBSS(&x0_, XLDS(0x53d6c10ull, 4));
    x1_ = XLD((R(5)+0x1c0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x10_ = XLD((R(0)), 16);
    STS64((R(4)+0x28ull), R(3));
    x_MULSS(&x0_, XLD((R(5)+0x1dcull), 4));
    x_SHUFPS(&x9_, x9_, 255);
    x_SUBSS(&x9_, XLDS(0x53d6c10ull, 4));
    XSTS((R(4)+0x20ull), x2_, 4);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x9_, XLD((R(5)+0x1dcull), 4));
    x_SUBSS(&x4_, x9_);
    x2_ = x4_;
    R(4) -= 8; STS64(R(4), 0x4d7d099ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(1) = (R(5)+0x790ull);
    STS64((R(4)+0x28ull), R(3));
    x3_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x2_ = x7_;
    x9_ = XLD((R(0)), 16);
    x1_ = x13_;
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x4d7d0c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(1) = (R(5)+0x7a0ull);
    STS64((R(4)+0x28ull), R(3));
    x3_ = XLD((R(5)+0x80ull), 4);
    x2_ = x7_;
    x0_ = XLD((R(0)), 16);
    x_SHUFPS(&x2_, x7_, 85);
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 85);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x4d7d10aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(1) = (R(5)+0x7b0ull);
    STS64((R(4)+0x28ull), R(3));
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x2_ = x7_;
    x0_ = XLD((R(0)), 16);
    x_SHUFPS(&x2_, x7_, 170);
    XST((R(5)+0x80ull), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 170);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x4d7d14cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x3cull), 4);
    R(1) = (R(5)+0x7c0ull);
    x3_ = XLDS((R(4)+0x50ull), 4);
    x1_ = XLDS((R(4)+0x4cull), 4);
    x13_ = XLD((R(0)), 16);
    STS64((R(4)+0x28ull), R(3));
    x_SHUFPS(&x7_, x7_, 255);
    x2_ = x7_;
    XSTS((R(4)+0x20ull), x0_, 4);
    XST((R(5)+0x190ull), x13_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d188ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(5)+0x40ull), x14_, 16);
    XST((R(5)+0x30ull), x14_, 16);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0x10ull), x15_, 16);
    R(2) = (R(4)+0x40ull);
    XST((R(5)+0x20ull), x15_, 16);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x8_, 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d1d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x8_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4d7d1e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0x10ull);
    R(1) = (R(5)+0x20ull);
    x7_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4d7d1f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0x40ull);
    R(1) = (R(5)+0x30ull);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4d7d20aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x0_;
    STS64((R(4)+0x28ull), R(3));
    x3_ = x7_;
    XSTS((R(4)+0x20ull), x8_, 4);
    x2_ = x6_;
    R(1) = (R(5)+0x7d0ull);
    R(4) -= 8; STS64(R(4), 0x4d7d22bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0x7e0ull);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d247ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d89d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0x7f0ull);
    x6_ = XLD((R(0)), 16);
    x2_ = x6_;
    R(4) -= 8; STS64(R(4), 0x4d7d268ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x6_;
    XSTS((R(4)+0x40ull), x15_, 16);
    x_SHUFPS(&x2_, x6_, 85);
    R(2) = (R(4)+0x40ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x800ull);
    x14_ = XLD((R(0)), 16);
    R(4) -= 8; STS64(R(4), 0x4d7d28eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x1b0ull), 16);
    R(2) = (R(4)+0x40ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = x6_;
    R(1) = (R(5)+0x810ull);
    x0_ = XLD((R(0)), 16);
    x_SHUFPS(&x2_, x6_, 170);
    XST((R(5)+0x180ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d2c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x1a0ull), 16);
    R(2) = (R(4)+0x40ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x6_, x6_, 255);
    R(1) = (R(5)+0x820ull);
    x15_ = XLD((R(0)), 16);
    x2_ = x6_;
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d2ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(5)+0x40ull), x12_, 16);
    XST((R(5)+0x30ull), x12_, 16);
    XST((R(5)+0x10ull), x10_, 16);
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0x20ull), x10_, 16);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x11_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x11_, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xfffffffffffffff0ull), x9_, 16);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x4d7d338ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x8_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4d7d34cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0x10ull);
    R(1) = (R(5)+0x20ull);
    x7_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4d7d35full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0x40ull);
    R(1) = (R(5)+0x30ull);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4d7d372ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x0_;
    STS64((R(4)+0x28ull), R(3));
    x3_ = x7_;
    XSTS((R(4)+0x20ull), x8_, 4);
    x2_ = x6_;
    R(1) = (R(5)+0x830ull);
    R(4) -= 8; STS64(R(4), 0x4d7d393ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0x840ull);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d3afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d89d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x12_, 16);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0x850ull);
    x6_ = XLD((R(0)), 16);
    x2_ = x6_;
    R(4) -= 8; STS64(R(4), 0x4d7d3d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x6_;
    XSTS((R(4)+0x40ull), x10_, 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x2_, x6_, 85);
    R(2) = (R(4)+0x40ull);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x860ull);
    XST((R(5)+0x140ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d3fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x6_;
    XSTS((R(4)+0x40ull), x11_, 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x2_, x6_, 170);
    R(2) = (R(4)+0x40ull);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x870ull);
    XST((R(5)+0x1e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d428ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SHUFPS(&x6_, x6_, 255);
    R(2) = (R(4)+0x40ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x9_, 16);
    x2_ = x6_;
    R(1) = (R(5)+0x880ull);
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0x130ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d454ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(5)+0x110ull), 16);
    x9_ = XLD((R(5)+0x160ull), 16);
    x0_ = XLD((R(0)), 16);
    x12_ = XLD((R(5)+0x170ull), 16);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0x40ull), x10_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0x30ull), x10_, 16);
    XST((R(5)+0x10ull), x9_, 16);
    XST((R(5)+0x20ull), x9_, 16);
    XSTS((R(4)+0x40ull), x12_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x12_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x4d7d4bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x8_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4d7d4cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0x10ull);
    R(1) = (R(5)+0x20ull);
    x7_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4d7d4e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0x40ull);
    R(1) = (R(5)+0x30ull);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4d7d4f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x0_;
    STS64((R(4)+0x28ull), R(3));
    x3_ = x7_;
    XSTS((R(4)+0x20ull), x8_, 4);
    x2_ = x6_;
    R(1) = (R(5)+0x890ull);
    R(4) -= 8; STS64(R(4), 0x4d7d516ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0x8a0ull);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d532ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d89d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x10_, 16);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0x8b0ull);
    x6_ = XLD((R(0)), 16);
    x2_ = x6_;
    R(4) -= 8; STS64(R(4), 0x4d7d553ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x6_;
    XSTS((R(4)+0x40ull), x9_, 16);
    x_SHUFPS(&x2_, x6_, 85);
    R(2) = (R(4)+0x40ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x8c0ull);
    x10_ = XLD((R(0)), 16);
    R(4) -= 8; STS64(R(4), 0x4d7d579ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x60ull), 16);
    R(2) = (R(4)+0x40ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = x6_;
    R(1) = (R(5)+0x8d0ull);
    x11_ = XLD((R(0)), 16);
    x_SHUFPS(&x2_, x6_, 170);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d5a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SHUFPS(&x6_, x6_, 255);
    R(2) = (R(4)+0x40ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x12_, 16);
    x2_ = x6_;
    R(1) = (R(5)+0x8e0ull);
    x9_ = XLD((R(0)), 16);
    R(4) -= 8; STS64(R(4), 0x4d7d5c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x100ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    XST((R(5)+0x10ull), x13_, 16);
    x12_ = XLD((R(0)), 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = XLD((R(5)+0x80ull), 16);
    XST((R(5)+0x20ull), x13_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d61cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(4) -= 8; STS64(R(4), 0x4d7d630ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0x10ull);
    R(1) = (R(5)+0x20ull);
    x7_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4d7d643ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0x40ull);
    R(1) = (R(5)+0x30ull);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4d7d656ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x0_;
    STS64((R(4)+0x28ull), R(3));
    x3_ = x7_;
    XSTS((R(4)+0x20ull), x8_, 4);
    x2_ = x6_;
    R(1) = (R(5)+0x8f0ull);
    R(4) -= 8; STS64(R(4), 0x4d7d677ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0x900ull);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d693ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d89d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x100ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0x910ull);
    x6_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x2_ = x6_;
    R(4) -= 8; STS64(R(4), 0x4d7d6baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x190ull), 16);
    R(2) = (R(4)+0x40ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = x6_;
    R(1) = (R(5)+0x920ull);
    x13_ = XLD((R(0)), 16);
    x_SHUFPS(&x2_, x6_, 85);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d6e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x6_;
    R(2) = (R(4)+0x40ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x2_, x6_, 170);
    R(1) = (R(5)+0x930ull);
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(5)+0x80ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d715ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SHUFPS(&x6_, x6_, 255);
    R(2) = (R(4)+0x40ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x940ull);
    x2_ = x6_;
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d742ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLD((R(5)+0xa0ull), 16);
    x0_ = XLD((R(0)), 16);
    x8_ = XLD((R(5)), 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x6_, 4);
    XSTS((R(4)+0x40ull), x14_, 16);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x8_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x7_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x4d7d79full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x6_;
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x_UNPCKLPS(&x1_, x8_);
    R(8) = (R(4)+0x30ull);
    XSTS((R(4)+0x30ull), x1_, 8);
    R(1) = (R(5)+0x950ull);
    x1_ = XLD((R(5)+0x50ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x38ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x4d7d7d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4ca1c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x15_, 16);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d7f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0xb90ull), 4);
    R(1) = (R(5)+0x960ull);
    x1_ = x8_;
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x_UNPCKLPS(&x1_, x7_);
    x2_ = x6_;
    R(9) = x1_.q[0];
    STS64((R(4)+0x20ull), R(3));
    x1_ = XLD((R(5)+0x70ull), 4);
    R(4) -= 8; STS64(R(4), 0x4d7d823ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4ca19d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x180ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    x1_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d84aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLD((R(5)+0x50ull), 16);
    R(1) = (R(5)+0x970ull);
    x2_ = x15_;
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x1_ = x8_;
    x_UNPCKLPS(&x2_, x6_);
    x_UNPCKLPS(&x1_, x7_);
    R(2) = x2_.q[0];
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = x1_.q[0];
    R(4) -= 8; STS64(R(4), 0x4d7d87bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4ca1cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x150ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d8a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x70ull), 4);
    R(1) = (R(5)+0x980ull);
    x14_ = XLD((R(5)+0xb98ull), 4);
    x6_ = x0_;
    x0_ = XLD((R(5)+0xa0ull), 16);
    x3_ = x7_;
    x_UNPCKLPS(&x1_, x0_);
    x2_ = x14_;
    R(2) = x1_.q[0];
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x4d7d8daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4ca1b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x10_, 16);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    x1_ = XLD((R(0)), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d8fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(5)+0xa0ull), 16);
    x3_ = x14_;
    STS64((R(4)+0x28ull), R(3));
    x2_ = x10_;
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    XSTS((R(4)+0x20ull), x7_, 4);
    x1_ = x15_;
    R(1) = (R(5)+0x990ull);
    R(4) -= 8; STS64(R(4), 0x4d7d92bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x9_, 16);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    x1_ = XLD((R(0)), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d94cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(5)+0xb90ull), 4);
    R(1) = (R(5)+0x9a0ull);
    x1_ = x9_;
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x_UNPCKLPS(&x1_, x14_);
    x3_ = x7_;
    R(8) = x1_.q[0];
    STS64((R(4)+0x20ull), R(3));
    x1_ = XLD((R(5)+0x70ull), 4);
    R(4) -= 8; STS64(R(4), 0x4d7d980ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4ca1be0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x11_, 16);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    x1_ = XLD((R(0)), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d9a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x15_;
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    x_UNPCKLPS(&x1_, x9_);
    R(2) = (R(4)+0x30ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x1_, 8);
    x2_ = x7_;
    XSTS((R(4)+0x38ull), x14_, 4);
    R(1) = (R(5)+0x9b0ull);
    R(4) -= 8; STS64(R(4), 0x4d7d9d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b1f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x12_, 16);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7d9f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLD((R(5)+0x70ull), 16);
    R(2) = (R(4)+0x30ull);
    x11_ = XLD((R(5)+0xb80ull), 4);
    R(1) = (R(5)+0x9c0ull);
    x1_ = x12_;
    XST((R(5)+0xb90ull), x0_, 4);
    x_UNPCKLPS(&x1_, x10_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = x11_;
    XSTS((R(4)+0x30ull), x1_, 8);
    XSTS((R(4)+0x38ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x4d7da36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b1f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x140ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7da5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(5)+0x50ull), 16);
    R(1) = (R(5)+0x9d0ull);
    x1_ = x10_;
    STS64((R(4)+0x20ull), R(3));
    x_UNPCKLPS(&x1_, x8_);
    x3_ = x11_;
    R(8) = x1_.q[0];
    x15_ = x0_;
    x1_ = x7_;
    R(4) -= 8; STS64(R(4), 0x4d7da8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4ca1be0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x130ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    x1_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7dab1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x8_;
    STS64((R(4)+0x28ull), R(3));
    x2_ = x9_;
    XSTS((R(4)+0x20ull), x11_, 4);
    x1_ = x12_;
    R(1) = (R(5)+0x9e0ull);
    x14_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4d7dad9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x1e0ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    x1_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7db00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)), 4);
    R(1) = (R(5)+0x9f0ull);
    x1_ = x7_;
    STS64((R(4)+0x20ull), R(3));
    x_UNPCKLPS(&x1_, x9_);
    x3_ = x11_;
    R(2) = x1_.q[0];
    x8_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4d7db2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4ca1b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x120ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    x1_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7db51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x70ull), 4);
    R(1) = (R(5)+0xa00ull);
    x12_ = XLD((R(5)+0xb98ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x12_;
    x_UNPCKLPS(&x2_, x10_);
    x_UNPCKLPS(&x1_, x11_);
    R(2) = x2_.q[0];
    R(8) = x1_.q[0];
    x7_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4d7db87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4ca1cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x13_, 16);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7dba8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x12_;
    STS64((R(4)+0x20ull), R(3));
    x_UNPCKLPS(&x1_, x11_);
    R(1) = (R(5)+0xa10ull);
    R(9) = x1_.q[0];
    x2_ = x10_;
    x1_ = XLD((R(5)+0x50ull), 4);
    x13_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4d7dbd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4ca19d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    x1_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7dbf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x70ull), 4);
    R(8) = (R(4)+0x30ull);
    x2_ = x9_;
    R(1) = (R(5)+0xa20ull);
    x11_ = x0_;
    x_UNPCKLPS(&x2_, x12_);
    x0_ = XLD((R(5)+0xb80ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x2_, 8);
    XSTS((R(4)+0x38ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x4d7dc30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4ca1c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7dc54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x50ull), 16);
    R(2) = (R(4)+0x70ull);
    x_SHUFPS(&x1_, x1_, 225);
    R(1) = (R(4)+0x40ull);
    memcpy(&x1_, &x9_, 4);
    x10_ = x0_;
    x0_ = XLD((R(5)+0xb80ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x1_, x1_, 198);
    memcpy(&x1_, &x12_, 4);
    x_SHUFPS(&x1_, x1_, 39);
    memcpy(&x1_, &x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_SHUFPS(&x1_, x1_, 57);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7dca4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    R(2) = (R(4)+0x70ull);
    x0_ = XLDS((R(4)+0x60ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0xa30ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7dcc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d7f8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    R(1) = (R(5)+0xa40ull);
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x12_ = XLD((R(0)), 16);
    STS64((R(4)+0x28ull), R(3));
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x4d7dcf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x28ull), R(3));
    R(1) = (R(5)+0xa50ull);
    x3_ = x8_;
    XSTS((R(4)+0x20ull), x7_, 4);
    x2_ = x14_;
    x1_ = x15_;
    x6_ = XLD((R(0)), 16);
    R(4) -= 8; STS64(R(4), 0x4d7dd17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x12_;
    XSTS((R(4)+0x40ull), x6_, 16);
    x_SHUFPS(&x8_, x12_, 255);
    R(8) = (R(4)+0x70ull);
    x3_ = x8_;
    STS64((R(4)+0x20ull), R(3));
    x0_ = XLD((R(0)), 16);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xa60ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7dd4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xb90ull), 4);
    R(1) = (R(5)+0xa70ull);
    x3_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    x2_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x7_ = XLD((R(0)), 16);
    STS64((R(4)+0x28ull), R(3));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x4d7dd7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x28ull), R(3));
    R(1) = (R(5)+0xa80ull);
    x3_ = x10_;
    XSTS((R(4)+0x20ull), x9_, 4);
    x2_ = x11_;
    x1_ = x13_;
    x6_ = XLD((R(0)), 16);
    R(4) -= 8; STS64(R(4), 0x4d7dda5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4b14e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x40ull), x6_, 16);
    R(8) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(3));
    x3_ = x8_;
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xa90ull);
    R(4) -= 8; STS64(R(4), 0x4d7ddd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x12_;
    XSTS((R(4)+0x40ull), x7_, 16);
    x_SHUFPS(&x3_, x12_, 170);
    R(8) = (R(4)+0x70ull);
    R(2) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(3));
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0xaa0ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7de04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x12_;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x2_, x12_, 85);
    x4_ = XLD((R(0)), 16);
    x0_ = x4_;
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 255);
    x3_ = x4_;
    x_SHUFPS(&x0_, x4_, 170);
    x_UNPCKLPS(&x0_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    R(2) = x0_.q[0];
    x_UNPCKLPS(&x1_, x3_);
    R(1) = x1_.q[0];
    R(4) -= 8; STS64(R(4), 0x4d7de40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4cb52c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(5)+0xb80ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(5)+0xb84ull), 4);
    x2_ = x12_;
    x0_ = XLD((R(5)+0xb80ull), 4);
    R(4) -= 8; STS64(R(4), 0x4d7de63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4363680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLDS(0x54e404cull, 4));
    R(11) = (R(4)+0xc50ull);
    R(3) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4d7dec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4d7dec0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe58ull);
    { uint64_t a_ = R(4), b_ = 0x2a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(2) = (R(5)+0x90ull);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_XORPS(&x1_, x1_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x70ull), R(0));
    ST32((R(5)+0x78ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0x80ull), R(0));
    ST32((R(5)+0x88ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0x50ull), R(0));
    ST32((R(5)+0x58ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0x40ull), R(0));
    ST32((R(5)+0x48ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0x20ull), R(0));
    ST32((R(5)+0x28ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0x30ull), R(0));
    ST32((R(5)+0x38ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)), R(0));
    ST32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    ST32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0x60ull), R(0));
    ST32((R(5)+0x68ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xc0ull), x0_, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x0_ = XLD((R(1)), 8);
    XST((R(5)+0x90ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    ST32((R(5)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d7dfb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS(0x53d6bccull, 4);
    R(2) = (R(5)+0xa0ull);
    x6_ = XLDS(0x54e4000ull, 4);
    R(1) = (R(4)+0x70ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffff94ull), x15_, 4);
    x0_ = XLD((R(0)), 8);
    x12_ = XLD((R(0)+0x8ull), 4);
    x8_ = x0_;
    x13_ = XLD((R(0)+0x8ull), 4);
    x9_ = x0_;
    x11_ = x0_;
    XST((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = x0_;
    XSTS((R(4)+0x50ull), x8_, 8);
    x10_ = XLDS((R(4)+0x54ull), 4);
    x_ADDSS(&x9_, x15_);
    x1_ = x10_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x13_, x15_);
    x2_ = x12_;
    x_SHUFPS(&x11_, x11_, 85);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x11_, x15_);
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 8);
    XST((R(5)+0xa0ull), x0_, 8);
    XST((R(5)+0xffffffffffffffd8ull), x2_, 4);
    XST((R(5)+0xa8ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x4d7e054ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x54e4060ull, 4);
    x2_ = XLD((R(0)), 8);
    x0_ = x2_;
    x_MULSS(&x0_, x7_);
    R(2) = (R(5)+0x10ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x20ull);
    x1_ = x2_;
    XST((R(5)+0xffffffffffffffa0ull), x2_, 8);
    x_SHUFPS(&x1_, x1_, 85);
    x3_ = x13_;
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x1_, x7_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x10_, x1_);
    x_MULSS(&x3_, x6_);
    x_SUBSS(&x12_, x0_);
    x1_ = x11_;
    x0_ = x9_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x6_);
    XST((R(5)+0xffffffffffffffa8ull), x3_, 4);
    XST((R(5)+0x18ull), x3_, 4);
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 8);
    XST((R(5)+0x10ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x4d7e0cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0x10ull);
    R(1) = (R(4)+0x20ull);
    x2_ = XLD((R(0)), 8);
    XSTS((R(4)+0x50ull), x2_, 8);
    x0_ = x2_;
    x_MULSS(&x0_, x7_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x1_, 85);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x9_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x11_, x1_);
    x1_ = XLD((R(3)), 8);
    XSTS((R(4)+0x50ull), x1_, 8);
    R(3) = (uint32_t)(LD32((R(3)+0x8ull)));
    x_SUBSS(&x13_, x0_);
    XST((R(5)+0x10ull), x1_, 8);
    ST32((R(5)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d7e12cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x50ull), 4);
    x3_ = XLDS((R(4)+0x54ull), 4);
    x7_ = XLDS(0x54e4054ull, 4);
    x1_ = XLD((R(0)), 8);
    x_SUBSS(&x2_, x1_);
    XSTS((R(4)+0x70ull), x1_, 8);
    x0_ = x1_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x1_ = t_; }
    x_SUBSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_SHUFPS(&x0_, x0_, 85);
    x_SUBSS(&x3_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x3cull), x2_, 4);
    x_SUBSS(&x0_, x15_);
    x2_ = x9_;
    XSTS((R(4)+0x34ull), x1_, 4);
    x_MULSS(&x2_, x7_);
    XSTS((R(4)+0x60ull), x3_, 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = x3_;
    x_SUBSS(&x0_, x15_);
    x3_ = x8_;
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x2_, x15_);
    XSTS((R(4)+0x68ull), x0_, 4);
    x_ADDSS(&x3_, x15_);
    x0_ = x1_;
    x_MULSS(&x2_, x9_);
    x1_ = x8_;
    x_SUBSS(&x0_, x15_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x3_, x8_);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x_ADDSS(&x1_, x15_);
    x_SHUFPS(&x3_, x3_, 225);
    R(2) = (R(4)+0x20ull);
    memcpy(&x3_, &x2_, 4);
    x_MULSS(&x1_, x8_);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x3_, x3_, 198);
    x0_ = x9_;
    x_MULSS(&x0_, x7_);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    x_ADDSS(&x0_, x15_);
    x_MULSS(&x0_, x9_);
    memcpy(&x3_, &x0_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XSTS((R(4)+0x20ull), x3_, 16);
    XSTS((R(4)+0x20ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7e21dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    x5_ = XLD((R(0)), 16);
    x0_ = x5_;
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 85);
    x_ADDSS(&x0_, x10_);
    x_ADDSS(&x1_, x10_);
    x3_ = x5_;
    x_SHUFPS(&x3_, x5_, 170);
    x_ADDSS(&x3_, x11_);
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDSS(&x5_, x11_);
    x4_ = x0_;
    x_MULSS(&x4_, x7_);
    x2_ = x1_;
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x4_, x15_);
    x_ADDSS(&x2_, x15_);
    x_MULSS(&x4_, x0_);
    x0_ = x5_;
    x_MULSS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x4_, x4_, 225);
    x_MULSS(&x1_, x7_);
    memcpy(&x4_, &x2_, 4);
    x_MULSS(&x0_, x7_);
    x_SHUFPS(&x4_, x4_, 198);
    x_ADDSS(&x1_, x15_);
    x_ADDSS(&x0_, x15_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x5_);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x0_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XSTS((R(4)+0x20ull), x4_, 16);
    XSTS((R(4)+0x20ull), x4_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7e2c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(0)), 16);
    x0_ = x6_;
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_ADDSS(&x0_, x12_);
    x_ADDSS(&x1_, x12_);
    x3_ = x6_;
    x_SHUFPS(&x3_, x6_, 170);
    x5_ = x6_;
    x_ADDSS(&x3_, x12_);
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDSS(&x5_, x12_);
    x4_ = x0_;
    x2_ = x1_;
    x_MULSS(&x4_, x7_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x4_, x15_);
    x_ADDSS(&x2_, x15_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x15_);
    x_SHUFPS(&x4_, x4_, 225);
    R(2) = (R(4)+0x20ull);
    memcpy(&x4_, &x2_, 4);
    x_MULSS(&x1_, x3_);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x4_, x4_, 198);
    x0_ = x5_;
    x_MULSS(&x0_, x7_);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    x_ADDSS(&x0_, x15_);
    x_MULSS(&x0_, x5_);
    memcpy(&x4_, &x0_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XSTS((R(4)+0x20ull), x4_, 16);
    XSTS((R(4)+0x20ull), x4_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7e368ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x6_;
    R(2) = (R(4)+0x20ull);
    x_ADDSS(&x0_, x13_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    x8_ = XLD((R(0)), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDSS(&x1_, x13_);
    x3_ = x6_;
    x4_ = x0_;
    x_SHUFPS(&x3_, x6_, 170);
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x3_, x13_);
    x_SHUFPS(&x6_, x6_, 255);
    x2_ = x1_;
    x_ADDSS(&x6_, x13_);
    x_ADDSS(&x4_, x15_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x2_, x15_);
    x_MULSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x7_);
    x_SHUFPS(&x4_, x4_, 225);
    x_MULSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x0_, x15_);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    x_ADDSS(&x1_, x15_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x3_);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x0_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XSTS((R(4)+0x20ull), x4_, 16);
    XSTS((R(4)+0x20ull), x4_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7e40dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS(0x54e4014ull, 4);
    x9_ = x8_;
    x6_ = x8_;
    x_MULSS(&x9_, x12_);
    x_SHUFPS(&x6_, x8_, 85);
    x7_ = x8_;
    x0_ = XLD((R(0)), 16);
    x_SHUFPS(&x7_, x8_, 170);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x_MULSS(&x6_, x12_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x0_, 225);
    x_MULSS(&x7_, x12_);
    memcpy(&x0_, &x6_, 4);
    x_SHUFPS(&x8_, x8_, 255);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x7_, 4);
    x_MULSS(&x8_, x12_);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x8_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x4d7e489ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    x13_ = XLD((R(0)), 16);
    x10_ = x13_;
    x11_ = x13_;
    x_MULSS(&x10_, x12_);
    x_SHUFPS(&x11_, x13_, 85);
    x_MULSS(&x11_, x12_);
    x12_ = x13_;
    x_SHUFPS(&x12_, x13_, 170);
    x0_ = x10_;
    x_MULSS(&x12_, XLDS(0x54e4014ull, 4));
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x11_, 4);
    x_SHUFPS(&x13_, x13_, 255);
    x_MULSS(&x13_, XLDS(0x54e4014ull, 4));
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x12_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x13_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7e503ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    x1_ = XLD((R(0)), 16);
    x_SUBSS(&x10_, x1_);
    XSTS((R(4)+0x70ull), x10_, 16);
    x10_ = XLDS(0x53d6c10ull, 4);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_SUBSS(&x0_, x10_);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SUBSS(&x11_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_SUBSS(&x12_, x0_);
    x_SHUFPS(&x1_, x1_, 255);
    x_SUBSS(&x13_, x1_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x6_, 4);
    x_SUBSS(&x11_, x10_);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x7_, 4);
    x_SUBSS(&x12_, x10_);
    x_SHUFPS(&x0_, x0_, 39);
    x_SUBSS(&x13_, x10_);
    memcpy(&x0_, &x8_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x11_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x12_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x13_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7e5a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(0)), 16);
    x0_ = x1_;
    x_SUBSS(&x9_, x1_);
    x_SHUFPS(&x0_, x1_, 85);
    x_SUBSS(&x6_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_SUBSS(&x7_, x0_);
    x_SHUFPS(&x1_, x1_, 255);
    x_SUBSS(&x8_, x1_);
    R(9) = (uint32_t)((uint32_t)x9_.q[0]);
    R(10) = (uint32_t)((uint32_t)x6_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(9) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(11) = (uint32_t)((uint32_t)x7_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(10); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(10) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(3) = (uint32_t)((uint32_t)x8_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(11); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(11) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x0_ = t_; }
    R(1) = (uint32_t)((uint32_t)x11_.q[0]);
    x2_ = x10_;
    x_SUBSS(&x2_, x0_);
    R(2) = (uint32_t)((uint32_t)x12_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x0_ = t_; }
    x4_ = x10_;
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(8) = (uint32_t)((uint32_t)x13_.q[0]);
    x_SUBSS(&x4_, x0_);
    x3_ = x10_;
    x_SUBSS(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(11) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_SUBSS(&x3_, x0_);
    x5_ = x10_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x4_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x1_ = t_; }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0x1c0ull), x2_, 4);
    rt_ucomi(&F, x14_.f[0], (x2_).f[0]);
    ST32((R(5)+0x1b0ull), (uint64_t)(uint32_t)R(2));
    x_SUBSS(&x3_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    x_SUBSS(&x5_, x0_);
    XST((R(5)+0x1c8ull), x4_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    rt_ucomi(&F, x14_.f[0], (x4_).f[0]);
    ST8((R(5)+0x1b0ull), (uint64_t)(uint8_t)R(0));
    x_SUBSS(&x5_, x1_);
    XSTS((R(4)+0x30ull), x3_, 4);
    ST8((R(5)+0x1b1ull), CC_AE(&F));
    rt_ucomi(&F, x14_.f[0], (x3_).f[0]);
    XSTS((R(4)+0x38ull), x5_, 4);
    ST8((R(5)+0x1b2ull), CC_AE(&F));
    rt_ucomi(&F, x14_.f[0], (x5_).f[0]);
    ST8((R(5)+0x1b3ull), CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d7e6c7; }
    goto L_4d7e6c1;
L_4d7e6c1:
    x12_ = x15_;
    goto L_4d7e6cb;
L_4d7e6c7:
    x_XORPS(&x12_, x12_);
    goto L_4d7e6cb;
L_4d7e6cb:
    XST((R(5)+0xffffffffffffff84ull), x12_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x1b0ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d7e6e6; }
    goto L_4d7e6e0;
L_4d7e6e0:
    x11_ = x15_;
    goto L_4d7e6ea;
L_4d7e6e6:
    x_XORPS(&x11_, x11_);
    goto L_4d7e6ea;
L_4d7e6ea:
    XST((R(5)+0xffffffffffffff88ull), x11_, 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d7e6ff; }
    goto L_4d7e6f9;
L_4d7e6f9:
    x5_ = x15_;
    goto L_4d7e702;
L_4d7e6ff:
    x_XORPS(&x5_, x5_);
    goto L_4d7e702;
L_4d7e702:
    XST((R(5)+0xffffffffffffff90ull), x5_, 4);
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d7e714; }
    goto L_4d7e70e;
L_4d7e70e:
    x4_ = x15_;
    goto L_4d7e717;
L_4d7e714:
    x_XORPS(&x4_, x4_);
    goto L_4d7e717;
L_4d7e717:
    XSTS((R(4)+0x40ull), x4_, 4);
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    ST32((R(5)+0x1b0ull), (uint64_t)(uint32_t)R(2));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    rt_ucomi(&F, x6_.f[0], (x14_).f[0]);
    ST8((R(5)+0x1b0ull), (uint64_t)(uint8_t)R(0));
    ST8((R(5)+0x1b1ull), CC_AE(&F));
    rt_ucomi(&F, x7_.f[0], (x14_).f[0]);
    ST8((R(5)+0x1b2ull), CC_AE(&F));
    rt_ucomi(&F, x8_.f[0], (x14_).f[0]);
    ST8((R(5)+0x1b3ull), CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d7e75b; }
    goto L_4d7e755;
L_4d7e755:
    x3_ = x15_;
    goto L_4d7e75e;
L_4d7e75b:
    x_XORPS(&x3_, x3_);
    goto L_4d7e75e;
L_4d7e75e:
    R(0) = (uint32_t)(LD32((R(5)+0x1b0ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d7e773; }
    goto L_4d7e76d;
L_4d7e76d:
    x2_ = x15_;
    goto L_4d7e776;
L_4d7e773:
    x_XORPS(&x2_, x2_);
    goto L_4d7e776;
L_4d7e776:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d7e785; }
    goto L_4d7e77f;
L_4d7e77f:
    x1_ = x15_;
    goto L_4d7e788;
L_4d7e785:
    x_XORPS(&x1_, x1_);
    goto L_4d7e788;
L_4d7e788:
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d7e795; }
    goto L_4d7e78f;
L_4d7e78f:
    x0_ = x15_;
    goto L_4d7e798;
L_4d7e795:
    x_XORPS(&x0_, x0_);
    goto L_4d7e798;
L_4d7e798:
    x_SUBSS(&x0_, x10_);
    ST32((R(5)+0x1b0ull), (uint64_t)(uint32_t)R(2));
    x_SUBSS(&x3_, x10_);
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x1_, x10_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x12_);
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x2_, x11_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_SUBSS(&x9_, x3_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SUBSS(&x6_, x2_);
    x_MULSS(&x1_, x5_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    XST((R(5)+0x40ull), x9_, 16);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    ST8((R(5)+0x1b0ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_SUBSS(&x7_, x1_);
    XST((R(5)+0x80ull), x6_, 16);
    ST8((R(5)+0x1b1ull), CC_AE(&F));
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    XST((R(5)+0x50ull), x7_, 16);
    XST((R(5)+0x70ull), x8_, 16);
    ST8((R(5)+0x1b2ull), CC_AE(&F));
    rt_ucomi(&F, x13_.f[0], (x14_).f[0]);
    ST8((R(5)+0x1b3ull), CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d7e832; }
    goto L_4d7e82a;
L_4d7e82a:
    XST((R(5)+0xffffffffffffff80ull), x15_, 4);
    goto L_4d7e83a;
L_4d7e832:
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    goto L_4d7e83a;
L_4d7e83a:
    R(0) = (uint32_t)(LD32((R(5)+0x1b0ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d7e854; }
    goto L_4d7e849;
L_4d7e849:
    XST((R(5)+0x1b0ull), x15_, 4);
    goto L_4d7e85f;
L_4d7e854:
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x1b0ull), x0_, 4);
    goto L_4d7e85f;
L_4d7e85f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4d7e86c; }
    goto L_4d7e868;
L_4d7e868:
    x_XORPS(&x15_, x15_);
    goto L_4d7e86c;
L_4d7e86c:
    XST((R(5)+0xffffffffffffff8cull), x15_, 4);
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4d7e87f; }
    goto L_4d7e879;
L_4d7e879:
    XST((R(5)+0xffffffffffffff94ull), x14_, 4);
    goto L_4d7e87f;
L_4d7e87f:
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(2) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x9_ = XLDS(0x54e4014ull, 4);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    x7_ = x15_;
    x8_ = x15_;
    x_SHUFPS(&x8_, x15_, 85);
    x6_ = x15_;
    x_SHUFPS(&x6_, x15_, 170);
    x_MULSS(&x7_, x9_);
    x_MULSS(&x8_, x9_);
    x0_ = x7_;
    x_MULSS(&x6_, x9_);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x8_, 4);
    x_SHUFPS(&x15_, x15_, 255);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x6_, 4);
    x_MULSS(&x15_, x9_);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x15_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7e8f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    x13_ = XLD((R(0)), 16);
    x12_ = x13_;
    x11_ = x13_;
    x_SHUFPS(&x11_, x13_, 85);
    x14_ = x13_;
    x_SHUFPS(&x14_, x13_, 170);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x11_, x9_);
    x0_ = x12_;
    x_MULSS(&x14_, x9_);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x11_, 4);
    x_SHUFPS(&x13_, x13_, 255);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x14_, 4);
    x_MULSS(&x13_, x9_);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x13_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7e96bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    x1_ = XLD((R(0)), 16);
    x0_ = x1_;
    x_SUBSS(&x12_, x1_);
    x_SHUFPS(&x0_, x1_, 85);
    x_SUBSS(&x11_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_SUBSS(&x14_, x0_);
    x_SHUFPS(&x1_, x1_, 255);
    x0_ = x7_;
    x_SUBSS(&x13_, x1_);
    x_SHUFPS(&x0_, x0_, 225);
    x_SUBSS(&x12_, x10_);
    memcpy(&x0_, &x8_, 4);
    x_SUBSS(&x11_, x10_);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x6_, 4);
    x_SUBSS(&x14_, x10_);
    x_SHUFPS(&x0_, x0_, 39);
    x_SUBSS(&x13_, x10_);
    memcpy(&x0_, &x15_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7e9e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(0)), 16);
    x_SUBSS(&x7_, x1_);
    x0_ = x1_;
    R(9) = (uint32_t)((uint32_t)x7_.q[0]);
    x_SHUFPS(&x0_, x1_, 85);
    x9_ = x10_;
    x_SUBSS(&x8_, x0_);
    R(1) = (uint32_t)((uint32_t)x11_.q[0]);
    x0_ = x1_;
    R(2) = (uint32_t)((uint32_t)x14_.q[0]);
    x_SHUFPS(&x0_, x1_, 170);
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(9) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_SUBSS(&x6_, x0_);
    x_SHUFPS(&x1_, x1_, 255);
    x_SUBSS(&x15_, x1_);
    R(8) = (uint32_t)((uint32_t)x13_.q[0]);
    R(10) = (uint32_t)((uint32_t)x8_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_SUBSS(&x9_, x0_);
    XST((R(5)), x8_, 16);
    x8_ = x10_;
    R(11) = (uint32_t)((uint32_t)x6_.q[0]);
    R(3) = (uint32_t)((uint32_t)x15_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XST((R(5)+0xffffffffffffffa0ull), x15_, 16);
    { uint64_t v_ = (uint64_t)(uint32_t)R(10); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(10) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(11); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(11) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x15_ = x10_;
    R(0) = (uint32_t)((uint32_t)x12_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XST((R(5)+0x30ull), x7_, 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0x20ull), x6_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_SUBSS(&x15_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(11) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x8_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x10_, x0_);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x50ull), x0_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_SUBSS(&x9_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_SUBSS(&x15_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x1_ = t_; }
    x_SUBSS(&x8_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    x_SUBSS(&x10_, x1_);
    R(8) = (R(4)+0x50ull);
    x0_ = x9_;
    R(2) = (R(4)+0x20ull);
    x_SHUFPS(&x0_, x0_, 225);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    memcpy(&x0_, &x15_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x8_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x10_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x10_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7eb15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4cd57c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)), 16);
    x0_ = x7_;
    x_SHUFPS(&x0_, x0_, 225);
    x_XORPS(&x1_, x1_);
    memcpy(&x0_, &x3_, 4);
    XSTS((R(4)+0x50ull), x1_, 16);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(3) = R(0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x6_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x3_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(8) = (R(4)+0x20ull);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x4d7eb6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4cd57c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(3)), 16);
    R(8) = (R(4)+0x20ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x12_;
    R(2) = (R(4)+0x50ull);
    x7_ = XLD((R(0)), 16);
    R(1) = (R(5)+0xb0ull);
    x_SHUFPS(&x0_, x0_, 225);
    x_XORPS(&x1_, x1_);
    memcpy(&x0_, &x11_, 4);
    XSTS((R(4)+0x50ull), x1_, 16);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x14_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x13_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7ebc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4cd57c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS(0x53d6c10ull, 4);
    x3_ = x6_;
    x1_ = XLDS((R(4)+0x70ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x4_ = XLD((R(0)), 16);
    x_SUBSS(&x0_, x5_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 85);
    x_SUBSS(&x2_, x5_);
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff84ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_SUBSS(&x0_, x5_);
    XSTS((R(4)+0x70ull), x1_, 16);
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_SUBSS(&x0_, x5_);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_SUBSS(&x0_, x5_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_MULSS(&x0_, XLDS((R(4)+0x40ull), 4));
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_SUBSS(&x0_, x5_);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_SUBSS(&x0_, x5_);
    XST((R(5)+0x30ull), x1_, 16);
    x1_ = x7_;
    x_MULSS(&x0_, x3_);
    x_SHUFPS(&x1_, x7_, 85);
    x_SUBSS(&x1_, x5_);
    x_SUBSS(&x12_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(5)), 16);
    XST((R(5)+0x10ull), x12_, 16);
    x_SUBSS(&x0_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x_SUBSS(&x1_, x5_);
    XST((R(5)), x0_, 16);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_MULSS(&x2_, x0_);
    x_SUBSS(&x11_, x2_);
    XSTS((R(4)+0x20ull), x11_, 16);
    x11_ = XLDS(0x54e4048ull, 4);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 170);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 170);
    x_SUBSS(&x2_, x5_);
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(5)+0x20ull), 16);
    x_SHUFPS(&x3_, x3_, 255);
    x_SUBSS(&x0_, x1_);
    x_SHUFPS(&x4_, x4_, 255);
    x_SUBSS(&x4_, x5_);
    x_SHUFPS(&x7_, x7_, 255);
    x_SUBSS(&x7_, x5_);
    x5_ = XLD((R(5)+0x50ull), 16);
    XST((R(5)+0x20ull), x0_, 16);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 170);
    x_MULSS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBSS(&x14_, x2_);
    x_MULSS(&x4_, x3_);
    x3_ = XLD((R(5)+0x40ull), 16);
    x_SHUFPS(&x6_, x6_, 255);
    x_MULSS(&x7_, x6_);
    x_SUBSS(&x13_, x4_);
    x6_ = x11_;
    x4_ = x11_;
    x_SUBSS(&x0_, x7_);
    x7_ = XLDS(0x54e4040ull, 4);
    XSTS((R(4)+0x50ull), x13_, 16);
    x13_ = XLD((R(5)+0x80ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x2_ = x0_;
    x_MULSS(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1c0ull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x6_, x2_);
    x2_ = x0_;
    x_MULSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x5_ = x11_;
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x3_ = x0_;
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x0_ = x13_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, x0_);
    x_SUBSS(&x5_, x2_);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x2_ = x0_;
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x3_, x7_);
    x_SUBSS(&x4_, x3_);
    x3_ = XLD((R(5)+0x70ull), 16);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(5)+0x40ull), 16);
    x0_ = x11_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x2_, x7_);
    XST((R(5)+0x40ull), x1_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x13_, x4_);
    x2_ = x12_;
    x_MULSS(&x2_, x12_);
    x12_ = x11_;
    XSTS((R(4)+0x70ull), x1_, 16);
    x1_ = XLD((R(5)+0x1c0ull), 4);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x3_, x0_);
    XST((R(5)+0x80ull), x13_, 16);
    x13_ = x11_;
    XST((R(5)+0x1c0ull), x1_, 4);
    x1_ = XLD((R(5)+0x50ull), 16);
    x_MULSS(&x1_, x5_);
    XST((R(5)+0x70ull), x3_, 16);
    XST((R(5)+0x50ull), x1_, 16);
    x3_ = x14_;
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x3_, x14_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x1_, x5_);
    x5_ = XLDS((R(4)+0x20ull), 16);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULSS(&x1_, x4_);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x1_ = XLD((R(5)+0x1c8ull), 4);
    x_MULSS(&x1_, x4_);
    x4_ = x11_;
    XST((R(5)+0x1c8ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_MULSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x1_, x0_);
    XSTS((R(4)+0x38ull), x1_, 4);
    x1_ = XLD((R(5)+0x30ull), 16);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(5)+0x20ull), 16);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x13_, x2_);
    x2_ = x5_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x5_);
    x1_ = XLD((R(5)), 16);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    x1_ = x15_;
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x4_, x3_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x0_ = x1_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x12_, x2_);
    x2_ = XLDS((R(4)+0x50ull), 16);
    x3_ = x2_;
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x3_, x0_);
    x1_ = x10_;
    R(2) = (R(4)+0x50ull);
    x_MULSS(&x1_, x10_);
    R(1) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = x13_;
    x10_ = x4_;
    x_MULSS(&x10_, x14_);
    x14_ = x12_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x14_, x5_);
    x1_ = XLD((R(5)+0x30ull), 16);
    x_MULSS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x3_, x7_);
    x7_ = x13_;
    x_MULSS(&x7_, XLD((R(5)+0x10ull), 4));
    x_SUBSS(&x11_, x3_);
    x_MULSS(&x13_, x9_);
    x3_ = XLD((R(5)), 16);
    x9_ = x4_;
    x_MULSS(&x9_, XLD((R(5)+0x20ull), 4));
    x_MULSS(&x4_, x8_);
    x8_ = x12_;
    XST((R(5)+0x1b0ull), x11_, 4);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_MULSS(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 4));
    x_MULSS(&x12_, x15_);
    x15_ = x11_;
    XST((R(5)+0x1b0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x_UNPCKLPS(&x0_, x1_);
    x_MULSS(&x8_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XSTS((R(4)+0x50ull), x0_, 8);
    x0_ = XLDS((R(4)+0x34ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    XSTS((R(4)+0x40ull), x4_, 4);
    x_MULSS(&x15_, x3_);
    x_MULSS(&x11_, x2_);
    R(4) -= 8; STS64(R(4), 0x4d7f03full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d7fb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULSS(&x2_, XLDS((R(4)+0x60ull), 4));
    x3_ = XLD((R(5)+0x40ull), 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_MULSS(&x0_, XLDS((R(4)+0x60ull), 4));
    x1_ = XLDS((R(4)+0x3cull), 4);
    x5_ = XLD((R(5)+0x50ull), 16);
    x4_ = XLD((R(0)), 8);
    x_MULSS(&x1_, x3_);
    x3_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(5)+0x1c0ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(5)+0x80ull), 16);
    x_MULSS(&x0_, XLDS((R(4)+0x64ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(5)+0x1c8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_MULSS(&x0_, XLDS((R(4)+0x68ull), 4));
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x2_ = XLDS((R(4)+0x3cull), 4);
    x3_ = x2_;
    x_MULSS(&x3_, x5_);
    x5_ = XLD((R(5)+0x70ull), 16);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x30ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x64ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_MULSS(&x0_, XLDS((R(4)+0x68ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x38ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x15_, XLDS((R(4)+0x64ull), 4));
    R(11) = (R(4)+0x2a0ull);
    R(3) = LD64((R(11)+0x18ull));
    x_MULSS(&x14_, XLDS((R(4)+0x60ull), 4));
    x2_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x13_, XLD((R(5)+0xffffffffffffff98ull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x8_, XLDS((R(4)+0x64ull), 4));
    x6_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x10_, XLDS((R(4)+0x68ull), 4));
    x_MULSS(&x11_, XLDS((R(4)+0x68ull), 4));
    x_ADDSS(&x14_, x8_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_ADDSS(&x0_, x13_);
    x13_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_ADDSS(&x15_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x_MULSS(&x6_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x12_, x13_);
    x_ADDSS(&x6_, x10_);
    XST((R(5)+0x60ull), x4_, 8);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_ADDSS(&x14_, x12_);
    x_MULSS(&x0_, x2_);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x_ADDSS(&x0_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SUBSS(&x14_, x1_);
    x_MULSS(&x14_, x2_);
    x_ADDSS(&x14_, x1_);
    x1_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x6_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x1_, 85);
    x_SUBSS(&x6_, x3_);
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x6_, x3_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x6_, x1_);
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_MULSS(&x0_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x_ADDSS(&x15_, x0_);
    x_SUBSS(&x15_, x5_);
    x_MULSS(&x15_, x2_);
    x_ADDSS(&x15_, x5_);
    x_SUBSS(&x15_, x14_);
    x_MULSS(&x15_, x1_);
    x_ADDSS(&x15_, x14_);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x_SUBSS(&x15_, x6_);
    x_MULSS(&x15_, XLD((R(5)+0x60ull), 4));
    x_ADDSS(&x15_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_MULSS(&x15_, XLDS(0x54e404cull, 4));
    x0_ = x15_;
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4d7f250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4d7f250:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(2) = (R(4)+0x30ull);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    ST64((R(5)+0x40ull), R(1));
    R(1) = (R(4)+0x70ull);
    x12_ = XLD((R(5)+0x40ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x0_ = x12_;
    x13_ = XLD((R(5)+0x44ull), 4);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x13_, 4);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x12_, 4);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x13_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7f2e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS(0x53d6bccull, 4);
    R(2) = (R(4)+0x30ull);
    x_XORPS(&x6_, x6_);
    R(1) = (R(4)+0x70ull);
    x0_ = x12_;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x9_ = XLD((R(0)), 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x13_, 4);
    x8_ = x9_;
    x_SHUFPS(&x0_, x0_, 198);
    x7_ = x9_;
    memcpy(&x0_, &x12_, 4);
    x_SHUFPS(&x8_, x9_, 85);
    x10_ = x9_;
    x_SHUFPS(&x7_, x9_, 170);
    x_SHUFPS(&x0_, x0_, 39);
    x_ADDSS(&x10_, x6_);
    memcpy(&x0_, &x13_, 4);
    x_SHUFPS(&x9_, x9_, 255);
    x_SHUFPS(&x0_, x0_, 57);
    x_ADDSS(&x8_, x6_);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_ADDSS(&x7_, x11_);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_ADDSS(&x9_, x11_);
    R(4) -= 8; STS64(R(4), 0x4d7f367ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SHUFPS(&x10_, x10_, 225);
    x0_ = x12_;
    memcpy(&x10_, &x8_, 4);
    x2_ = x13_;
    x_SHUFPS(&x10_, x10_, 198);
    x1_ = XLD((R(0)), 16);
    memcpy(&x10_, &x7_, 4);
    x_SUBSS(&x0_, x1_);
    x_SHUFPS(&x10_, x10_, 39);
    memcpy(&x10_, &x9_, 4);
    x_SHUFPS(&x10_, x10_, 57);
    x_SUBSS(&x0_, x6_);
    XST((R(5)+0x40ull), x0_, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SUBSS(&x2_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_SUBSS(&x12_, x0_);
    x_SHUFPS(&x1_, x1_, 255);
    x_SUBSS(&x13_, x1_);
    x_SUBSS(&x2_, x6_);
    x_SUBSS(&x12_, x11_);
    x_SUBSS(&x13_, x11_);
    XST((R(5)+0x48ull), x2_, 4);
    XSTS((R(4)+0x60ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 4);
    XSTS((R(4)+0x30ull), x10_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x70ull);
    XSTS((R(4)+0x30ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7f401ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x54e4054ull, 4);
    R(2) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x70ull);
    x7_ = XLD((R(0)), 16);
    x4_ = x7_;
    x2_ = x7_;
    x_MULSS(&x4_, x8_);
    x1_ = x7_;
    x_SHUFPS(&x2_, x7_, 170);
    x_MULSS(&x1_, x8_);
    x3_ = x2_;
    x_ADDSS(&x4_, x11_);
    x_MULSS(&x3_, x8_);
    x0_ = x2_;
    x_ADDSS(&x1_, x11_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x3_, x11_);
    x_ADDSS(&x0_, x11_);
    x_MULSS(&x1_, x7_);
    x_SHUFPS(&x4_, x4_, 225);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x0_, x2_);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x0_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XSTS((R(4)+0x30ull), x4_, 16);
    XSTS((R(4)+0x30ull), x4_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7f491ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x7_;
    R(2) = (R(4)+0x30ull);
    x_SHUFPS(&x0_, x7_, 85);
    R(1) = (R(4)+0x70ull);
    x_SHUFPS(&x7_, x7_, 255);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLD((R(0)), 16);
    x1_ = x6_;
    x3_ = x6_;
    x_ADDSS(&x1_, x0_);
    x_SHUFPS(&x3_, x6_, 85);
    x_ADDSS(&x3_, x0_);
    x4_ = x6_;
    x_SHUFPS(&x4_, x6_, 170);
    x_ADDSS(&x4_, x7_);
    x_SHUFPS(&x6_, x6_, 255);
    x_ADDSS(&x6_, x7_);
    x5_ = x1_;
    x_MULSS(&x5_, x8_);
    x2_ = x3_;
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x5_, x11_);
    x0_ = x6_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x2_, x11_);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x0_, x11_);
    x1_ = x4_;
    x_MULSS(&x1_, x8_);
    x_SHUFPS(&x5_, x5_, 225);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x11_);
    x_MULSS(&x0_, x6_);
    memcpy(&x5_, &x2_, 4);
    x_SHUFPS(&x5_, x5_, 198);
    x_MULSS(&x1_, x4_);
    memcpy(&x5_, &x1_, 4);
    x_SHUFPS(&x5_, x5_, 39);
    memcpy(&x5_, &x0_, 4);
    x_SHUFPS(&x5_, x5_, 57);
    XSTS((R(4)+0x30ull), x5_, 16);
    XSTS((R(4)+0x30ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7f541ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4d80060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x54e4008ull, 4);
    R(2) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x70ull);
    x9_ = XLD((R(0)), 16);
    x6_ = x9_;
    x8_ = x9_;
    x_MULSS(&x6_, x0_);
    x7_ = x9_;
    x_SHUFPS(&x8_, x9_, 85);
    x_MULSS(&x8_, x0_);
    x_SHUFPS(&x7_, x9_, 170);
    x_MULSS(&x7_, x0_);
    x_SHUFPS(&x9_, x9_, 255);
    x_MULSS(&x9_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x8_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x7_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x9_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7f5b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x53d6c10ull, 4);
    x1_ = XLD((R(0)), 16);
    x_SUBSS(&x6_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SUBSS(&x8_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_SUBSS(&x7_, x0_);
    x_SHUFPS(&x1_, x1_, 255);
    x_SUBSS(&x9_, x1_);
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x8_, x8_);
    x_ADDSS(&x7_, x7_);
    x_ADDSS(&x9_, x9_);
    x_SUBSS(&x6_, x11_);
    x_SUBSS(&x8_, x11_);
    x_SUBSS(&x7_, x11_);
    x_SUBSS(&x9_, x11_);
    x4_ = x6_;
    R(0) = (uint32_t)((uint32_t)x6_.q[0]);
    x_ADDSS(&x4_, x3_);
    R(1) = (uint32_t)((uint32_t)x8_.q[0]);
    x0_ = x8_;
    R(2) = (uint32_t)((uint32_t)x7_.q[0]);
    x_ADDSS(&x0_, x3_);
    R(8) = (uint32_t)((uint32_t)x9_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x1_ = x7_;
    x_SHUFPS(&x4_, x4_, 225);
    x_ADDSS(&x1_, x3_);
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    memcpy(&x4_, &x0_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x12_ = t_; }
    x_SHUFPS(&x4_, x4_, 198);
    x_SUBSS(&x12_, x3_);
    x2_ = x9_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x14_ = t_; }
    memcpy(&x4_, &x1_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x13_ = t_; }
    x_SHUFPS(&x4_, x4_, 39);
    x_ADDSS(&x2_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x15_ = t_; }
    x_SUBSS(&x14_, x3_);
    x_SUBSS(&x13_, x3_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBSS(&x15_, x3_);
    R(2) = (R(4)+0x30ull);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XSTS((R(4)+0x30ull), x4_, 16);
    XSTS((R(4)+0x30ull), x4_, 16);
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x4d7f6afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x54e4040ull, 4);
    x11_ = XLDS(0x54e4048ull, 4);
    x4_ = x11_;
    x5_ = x11_;
    x1_ = XLD((R(0)), 16);
    x_SUBSS(&x6_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SUBSS(&x8_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_SUBSS(&x7_, x0_);
    x_SHUFPS(&x1_, x1_, 255);
    x_SUBSS(&x9_, x1_);
    XSTS((R(4)+0x30ull), x6_, 16);
    x1_ = x6_;
    x0_ = x12_;
    x_MULSS(&x1_, x6_);
    x2_ = x8_;
    x_MULSS(&x0_, x12_);
    x6_ = x11_;
    XSTS((R(4)+0x40ull), x7_, 16);
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x50ull), x8_, 16);
    x0_ = x13_;
    XSTS((R(4)+0x70ull), x9_, 16);
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x4_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x2_, x3_);
    x_SUBSS(&x5_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x6_, x2_);
    x2_ = x5_;
    x_MULSS(&x2_, XLDS((R(4)+0x40ull), 4));
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x5_, x13_);
    x_MULSS(&x5_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x1_, x3_);
    x3_ = XLD((R(5)+0x40ull), 4);
    x7_ = x3_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x7_, XLDS(0x53d6dacull, 4));
    x_SUBSS(&x11_, x1_);
    x0_ = x3_;
    x1_ = x4_;
    x_MULSS(&x1_, XLDS((R(4)+0x30ull), 4));
    x_ADDSS(&x2_, x5_);
    x_SUBSS(&x7_, XLDS(0x53d6cd4ull, 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x7_, x3_);
    x_MULSS(&x0_, x3_);
    x3_ = x6_;
    x_MULSS(&x3_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x7_, XLDS(0x53d6c20ull, 4));
    x_MULSS(&x4_, x12_);
    x12_ = XLD((R(5)+0x48ull), 4);
    x_MULSS(&x6_, x14_);
    x_MULSS(&x4_, x12_);
    x_MULSS(&x6_, x12_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x7_, x0_);
    x4_ = XLDS((R(4)+0x60ull), 16);
    x_MULSS(&x3_, x4_);
    x_ADDSS(&x3_, x6_);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x3_, x7_);
    R(11) = (R(4)+0x120ull);
    x0_ = x11_;
    x_MULSS(&x0_, XLDS((R(4)+0x70ull), 4));
    x_ADDSS(&x3_, x1_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x1_ = x12_;
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x11_, x15_);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x11_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x0_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x0_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_ADDSS(&x0_, x2_);
    x2_ = x12_;
    x_MULSS(&x2_, XLDS(0x53d6dacull, 4));
    x_SUBSS(&x2_, XLDS(0x53d6cd4ull, 4));
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x2_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x_ADDSS(&x2_, XLDS(0x53d6c20ull, 4));
    x_MULSS(&x2_, x1_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x0_, XLDS(0x54e4050ull, 4));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4d7f8e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_4d7f8e0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS(0x53d6cd4ull, 4);
    R(0) = R(1);
    x5_ = XLDS(0x53d6c20ull, 4);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    R(11) = (R(11));
    x6_ = XLDS(0x53d6dacull, 4);
    XSTS((R(4)+0x70ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(2)), 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x10ull), x13_, 16);
    x12_ = x11_;
    x_MULSS(&x12_, x6_);
    x8_ = x11_;
    x9_ = x11_;
    x0_ = x11_;
    x_MULSS(&x0_, x9_);
    x10_ = x11_;
    x_SUBSS(&x12_, x4_);
    x_SHUFPS(&x9_, x9_, 255);
    x7_ = x11_;
    x3_ = x11_;
    x_MULSS(&x0_, x10_);
    x2_ = x11_;
    x_SHUFPS(&x2_, x11_, 85);
    x1_ = x11_;
    x_MULSS(&x12_, x8_);
    x13_ = x11_;
    x_SHUFPS(&x7_, x11_, 85);
    x_SHUFPS(&x3_, x11_, 170);
    x_ADDSS(&x12_, x5_);
    x_SHUFPS(&x1_, x11_, 85);
    x_SHUFPS(&x13_, x13_, 255);
    x_MULSS(&x7_, x6_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x12_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 85);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x13_, x6_);
    x_SUBSS(&x3_, x4_);
    x_SHUFPS(&x12_, x12_, 225);
    x_SHUFPS(&x8_, x8_, 255);
    x_MULSS(&x7_, x0_);
    x_SUBSS(&x13_, x4_);
    x0_ = x11_;
    x_SHUFPS(&x10_, x10_, 255);
    x_SHUFPS(&x0_, x11_, 85);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x7_, x5_);
    x0_ = x11_;
    x_MULSS(&x13_, x8_);
    x_MULSS(&x2_, x1_);
    x1_ = x11_;
    x_SHUFPS(&x0_, x11_, 170);
    x_ADDSS(&x13_, x5_);
    x_MULSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x7_, x2_);
    x2_ = x11_;
    x_SHUFPS(&x2_, x11_, 170);
    x_ADDSS(&x3_, x5_);
    x_SHUFPS(&x0_, x11_, 170);
    memcpy(&x12_, &x7_, 4);
    x_SHUFPS(&x1_, x11_, 170);
    x_SHUFPS(&x12_, x12_, 198);
    x_SHUFPS(&x11_, x11_, 255);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x11_, x9_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x11_, x10_);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x13_, x11_);
    memcpy(&x12_, &x3_, 4);
    x_SHUFPS(&x12_, x12_, 39);
    memcpy(&x12_, &x13_, 4);
    x_SHUFPS(&x12_, x12_, 57);
    XST((R(1)), x12_, 16);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x10ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_4d7faa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_4d7faa0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    STS64((R(4)+0x30ull), R(1));
    x1_ = XLDS((R(4)+0x30ull), 4);
    x6_ = x1_;
    x0_ = x1_;
    x_MULSS(&x6_, XLDS(0x53d6dacull, 4));
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x6_, XLDS(0x53d6cd4ull, 4));
    x_MULSS(&x0_, x1_);
    x_MULSS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x2_ = x1_;
    x_MULSS(&x2_, XLDS(0x53d6dacull, 4));
    x_ADDSS(&x6_, XLDS(0x53d6c20ull, 4));
    x_SUBSS(&x2_, XLDS(0x53d6cd4ull, 4));
    x_MULSS(&x6_, x0_);
    x0_ = x1_;
    x_MULSS(&x2_, x1_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x2_, XLDS(0x53d6c20ull, 4));
    x_MULSS(&x0_, x1_);
    x_MULSS(&x2_, x0_);
    x_UNPCKLPS(&x6_, x2_);
    R(0) = x6_.q[0];
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_4d7fb30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_4d7fb30:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)), 8);
    R(0) = R(1);
    x5_ = XLDS(0x53d6cd4ull, 4);
    x0_ = x3_;
    x4_ = XLDS(0x53d6c20ull, 4);
    x2_ = x3_;
    XSTS((R(4)+0x40ull), x7_, 16);
    x1_ = x3_;
    x_MULSS(&x0_, x3_);
    x7_ = x3_;
    XSTS((R(4)+0x30ull), x8_, 16);
    x_SHUFPS(&x7_, x7_, 85);
    x_MULSS(&x7_, XLDS(0x53d6dacull, 4));
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x20ull), x9_, 16);
    x_SUBSS(&x7_, x5_);
    XSTS((R(4)+0x10ull), x10_, 16);
    x10_ = x3_;
    x_MULSS(&x10_, XLDS(0x53d6dacull, 4));
    x8_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x_SUBSS(&x10_, x5_);
    x_SHUFPS(&x2_, x2_, 85);
    x_SHUFPS(&x1_, x1_, 85);
    x_MULSS(&x10_, x3_);
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x10_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x7_, x0_);
    x0_ = x3_;
    x3_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x3_, XLDS(0x53d6dacull, 4));
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x2_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x3_, x5_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x7_, x2_);
    x2_ = x0_;
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x3_, x4_);
    x_UNPCKLPS(&x10_, x7_);
    x7_ = XLDS((R(4)+0x40ull), 16);
    XST((R(1)), x10_, 8);
    x10_ = XLDS((R(4)+0x10ull), 16);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x2_);
    XST((R(1)+0x8ull), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_4d7fc30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_4d7fc30:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(2) = (R(0)+0xffffffffffffff88ull);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x7_ = x1_;
    x_MULSS(&x7_, XLD((R(8)), 4));
    x6_ = x1_;
    R(3) = R(8);
    R(7) = R(1);
    x_MULSS(&x6_, XLD((R(8)+0x4ull), 4));
    x8_ = x1_;
    x_MULSS(&x8_, XLD((R(8)+0x8ull), 4));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(1)), x0_, 16);
    R(1) = (R(0)+0xffffffffffffff98ull);
    x0_ = x7_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_UNPCKLPS(&x0_, x6_);
    XST((R(0)+0xffffffffffffff88ull), x0_, 8);
    XST((R(0)+0xffffffffffffff90ull), x8_, 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x4d7fc9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    x2_ = XLDS(0x53d78b8ull, 4);
    R(2) = (R(4)+0x20ull);
    x9_ = XLD((R(3)+0x8ull), 4);
    R(1) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(0)), 8);
    x_SUBSS(&x8_, XLD((R(0)+0x8ull), 4));
    x_SUBSS(&x7_, x1_);
    XSTS((R(4)+0x20ull), x1_, 8);
    x0_ = x1_;
    x_SHUFPS(&x0_, x0_, 85);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x8_, x2_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x6_, x2_);
    XSTS((R(4)+0x28ull), x8_, 4);
    x_UNPCKLPS(&x7_, x6_);
    XSTS((R(4)+0x20ull), x7_, 8);
    R(4) -= 8; STS64(R(4), 0x4d7fcfaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    x10_ = XLDS(0x53d6bccull, 4);
    x8_ = x9_;
    x5_ = XLDS(0x53d6c14ull, 4);
    x7_ = x9_;
    x_XORPS(&x3_, x3_);
    STS32((R(4)+0xa8ull), 0x0ull);
    x1_ = XLD((R(0)), 8);
    x_MULSS(&x9_, XLD((R(0)+0x8ull), 4));
    x0_ = x1_;
    x_MULSS(&x8_, x1_);
    x_SHUFPS(&x0_, x0_, 85);
    x_SUBSS(&x9_, x10_);
    x_MULSS(&x7_, x0_);
    x_SUBSS(&x8_, x10_);
    x_SUBSS(&x7_, x10_);
    R(1) = (uint32_t)((uint32_t)x9_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(2) = (uint32_t)((uint32_t)x8_.q[0]);
    x6_ = x8_;
    x_SHUFPS(&x6_, x6_, 225);
    memcpy(&x6_, &x7_, 4);
    R(0) = (uint32_t)((uint32_t)x7_.q[0]);
    x_SHUFPS(&x6_, x6_, 198);
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    memcpy(&x6_, &x9_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_SHUFPS(&x6_, x6_, 39);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_ADDSS(&x2_, x0_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    STS8((R(4)+0xa8ull), (uint64_t)(uint8_t)R(0));
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x5_, x2_);
    memcpy(&x6_, &x5_, 4);
    x_SHUFPS(&x6_, x6_, 57);
    XST((R(7)), x6_, 16);
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    STS8((R(4)+0xa9ull), CC_A(&F));
    rt_ucomi(&F, x3_.f[0], (x9_).f[0]);
    STS8((R(4)+0xaaull), CC_A(&F));
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    STS8((R(4)+0xabull), CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d7fdda; }
    goto L_4d7fdd4;
L_4d7fdd4:
    x0_ = x10_;
    goto L_4d7fddd;
L_4d7fdda:
    x_XORPS(&x0_, x0_);
    goto L_4d7fddd;
L_4d7fddd:
    R(0) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d7fdf3; }
    goto L_4d7fded;
L_4d7fded:
    x2_ = x10_;
    goto L_4d7fdf6;
L_4d7fdf3:
    x_XORPS(&x2_, x2_);
    goto L_4d7fdf6;
L_4d7fdf6:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d7fe05; }
    goto L_4d7fdff;
L_4d7fdff:
    x1_ = x10_;
    goto L_4d7fe08;
L_4d7fe05:
    x_XORPS(&x1_, x1_);
    goto L_4d7fe08;
L_4d7fe08:
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d7fe13; }
    goto L_4d7fe0f;
L_4d7fe0f:
    x3_ = x10_;
    goto L_4d7fe13;
L_4d7fe13:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    x_ADDSS(&x0_, x0_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_ADDSS(&x2_, x2_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_ADDSS(&x1_, x1_);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(0) = R(7);
    x_SUBSS(&x0_, x10_);
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x1_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x0_, XLD((R(7)), 4));
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(7)+0x8ull), 4));
    XST((R(7)), x0_, 4);
    XST((R(7)+0x4ull), x2_, 4);
    XST((R(7)+0x8ull), x1_, 4);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_4d7fe90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_4d7fe90:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b13cdull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = x0_;
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = x0_;
    x_MULSS(&x7_, XLDS(0x54e4000ull, 4));
    if (CC_NE(&F)) { goto L_4d7fec8; }
    goto L_4d7feb5;
L_4d7feb5:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x4d7fec1ull); c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8(0x61b13cdull, 0x1ull);
    goto L_4d7fec8;
L_4d7fec8:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4d7fedd; }
    goto L_4d7fed8;
L_4d7fed8:
    R(4) -= 8; STS64(R(4), 0x4d7feddull); c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_26cb700(c); r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_4d7fedd;
L_4d7fedd:
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x7_);
    R(4) -= 8; STS64(R(4), 0x4d7fee9ull); c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_2798b20(c); r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_XORPS(&x1_, x1_);
    x_CVTSD2SS(&x1_, x0_);
    x_MULSS(&x1_, XLDS(0x54e4060ull, 4));
    x_SUBSS(&x6_, x1_);
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4d7ff10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_4d7ff10:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(3) = R(2);
    x2_ = XLDS(0x54e4000ull, 4);
    x4_ = x0_;
    x1_ = XLD((R(2)+0x8ull), 4);
    x3_ = x0_;
    x_SHUFPS(&x3_, x3_, 85);
    R(2) = (R(4)+0x20ull);
    x_MULSS(&x3_, x2_);
    R(7) = R(1);
    R(1) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x1_, x2_);
    x_UNPCKLPS(&x4_, x3_);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x20ull), x4_, 8);
    XSTS((R(4)+0x28ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x4d7ff6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_4c8b460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS(0x54e4060ull, 4);
    x5_ = XLD((R(3)), 8);
    x3_ = XLD((R(3)+0x4ull), 4);
    x0_ = XLD((R(0)), 8);
    x2_ = XLD((R(3)+0x8ull), 4);
    R(3) = LDS64((R(4)+0x50ull));
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x5_, x0_);
    x0_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x3_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x0_, x4_);
    R(0) = R(7);
    x_SUBSS(&x2_, x0_);
    x_UNPCKLPS(&x5_, x3_);
    XST((R(7)), x5_, 8);
    XST((R(7)+0x8ull), x2_, 4);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_4d7ffd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_4d7ffd0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x60ull), R(1));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLDS((R(4)+0x64ull), 4);
    XSTS((R(4)+0x20ull), x7_, 16);
    x1_ = x6_;
    x_MULSS(&x1_, XLDS(0x54e4000ull, 4));
    x7_ = XLDS((R(4)+0x60ull), 4);
    x2_ = x7_;
    x_MULSS(&x2_, XLDS(0x54e4000ull, 4));
    x_UNPCKLPS(&x2_, x1_);
    R(1) = x2_.q[0];
    R(4) -= 8; STS64(R(4), 0x4d80014ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_4c8b3a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    STS64((R(4)+0x60ull), R(0));
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x0_, XLDS(0x54e4060ull, 4));
    x_SUBSS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x64ull), 4);
    x_MULSS(&x0_, XLDS(0x54e4060ull, 4));
    x_SUBSS(&x6_, x0_);
    x_UNPCKLPS(&x7_, x6_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(0) = x7_.q[0];
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}
