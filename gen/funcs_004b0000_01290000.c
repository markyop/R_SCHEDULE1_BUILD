#define LIFTED 1
#include "rt.h"
void F_123ec30(CPU* __restrict);
void F_1265f40(CPU* __restrict);
void F_1272b70(CPU* __restrict);
void F_12898f0(CPU* __restrict);
void F_128d450(CPU* __restrict);
void F_128dcb0(CPU* __restrict);
void F_128e610(CPU* __restrict);
void F_128e780(CPU* __restrict);
void F_128eb90(CPU* __restrict);
void F_128f1b0(CPU* __restrict);
void F_128f730(CPU* __restrict);
void F_128fd00(CPU* __restrict);
void F_1290100(CPU* __restrict);
void F_1290910(CPU* __restrict);
void F_1290980(CPU* __restrict);
void F_1290aa0(CPU* __restrict);
void F_1290fa0(CPU* __restrict);
void F_12910b0(CPU* __restrict);
void F_1291220(CPU* __restrict);
void F_12912b0(CPU* __restrict);
void F_1291350(CPU* __restrict);
void F_1291360(CPU* __restrict);
void F_1291490(CPU* __restrict);
void F_1291550(CPU* __restrict);
void F_1291600(CPU* __restrict);
void F_12916a0(CPU* __restrict);
void F_12916b0(CPU* __restrict);
void F_1291700(CPU* __restrict);
void F_1291770(CPU* __restrict);
void F_1291930(CPU* __restrict);
void F_12919b0(CPU* __restrict);
void F_1291a20(CPU* __restrict);
void F_1291ac0(CPU* __restrict);
void F_1291b00(CPU* __restrict);
void F_1291e40(CPU* __restrict);
void F_1291ec0(CPU* __restrict);
void F_1291f00(CPU* __restrict);
void F_1291f60(CPU* __restrict);
void F_1292020(CPU* __restrict);
void F_12924e0(CPU* __restrict);
void F_1293090(CPU* __restrict);
void F_12932b0(CPU* __restrict);
void F_1293630(CPU* __restrict);
void F_1293950(CPU* __restrict);
void F_12940a0(CPU* __restrict);
void F_1294110(CPU* __restrict);
void F_12942e0(CPU* __restrict);
void F_1294550(CPU* __restrict);
void F_1294590(CPU* __restrict);
void F_1294660(CPU* __restrict);
void F_12946c0(CPU* __restrict);
void F_1294710(CPU* __restrict);
void F_1294820(CPU* __restrict);
void F_1294840(CPU* __restrict);
void F_1294b00(CPU* __restrict);
void F_1294c90(CPU* __restrict);
void F_1294d80(CPU* __restrict);
void F_12950c0(CPU* __restrict);
void F_12951c0(CPU* __restrict);
void F_1295270(CPU* __restrict);
void F_1295340(CPU* __restrict);
void F_1295540(CPU* __restrict);
void F_12956e0(CPU* __restrict);
void F_12958e0(CPU* __restrict);
void F_1295b10(CPU* __restrict);
void F_1295c20(CPU* __restrict);
void F_1295da0(CPU* __restrict);
void F_1295ea0(CPU* __restrict);
void F_1295fd0(CPU* __restrict);
void F_12960d0(CPU* __restrict);
void F_12962c0(CPU* __restrict);
void F_1296380(CPU* __restrict);
void F_1296bd0(CPU* __restrict);
void F_1297280(CPU* __restrict);
void F_1297390(CPU* __restrict);
void F_12975a0(CPU* __restrict);
void F_12977e0(CPU* __restrict);
void F_1297de0(CPU* __restrict);
void F_1299440(CPU* __restrict);
void F_129d2e0(CPU* __restrict);
void F_129d4d0(CPU* __restrict);
void F_129ddf0(CPU* __restrict);
void F_129e310(CPU* __restrict);
void F_129ea50(CPU* __restrict);
void F_129f010(CPU* __restrict);
void F_12a0010(CPU* __restrict);
void F_12a0780(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1ccb90c(CPU* __restrict);
void F_1cd45d4(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_1cfd03c(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_604f60(CPU* __restrict);
void F_605a10(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_81da20(CPU* __restrict);
void F_8e6400(CPU* __restrict);
void F_a27da0(CPU* __restrict);
void F_a287a0(CPU* __restrict);

void F_1290100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1290100:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffda8ull);
    { uint64_t a_ = R(4), b_ = 0x318ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(3) = (R(2)+0x20ull);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    R(12) = R(1);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    ST32((R(1)), (uint64_t)(uint32_t)R(7));
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(0) = (uint32_t)(LD32((R(2)+0x88ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    x9_ = XLD((R(2)+0x50ull), 16);
    R(0) = (uint32_t)(LD32((R(2)+0x60ull)));
    x8_ = XLD((R(2)+0x40ull), 16);
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    x14_ = XLD((R(2)+0x64ull), 16);
    R(0) = (uint32_t)(LD32((R(2)+0x84ull)));
    x10_ = XLD((R(2)+0x74ull), 16);
    ST32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xffffffffffffff80ull), x9_, 16);
    x_SHUFPS(&x9_, x9_, 170);
    x0_ = x9_;
    x_MULSS(&x0_, XLDS(0x1f6d9f4ull, 4));
    XST((R(5)+0x30ull), x8_, 16);
    XSTS((R(4)+0x70ull), x8_, 16);
    XST((R(5)+0x70ull), x14_, 16);
    XST((R(5)+0xffffffffffffff98ull), x14_, 16);
    XST((R(5)+0xffffffffffffffa8ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x12901d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSS(&x0_, XLDS(0x1f6de98ull, 4));
    x1_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_SHUFPS(&x10_, x10_, 170);
    x_SUBSS(&x9_, x0_);
    x_SUBSS(&x1_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, XLDS(0x1f6d9f4ull, 4));
    XST((R(5)+0xffffffffffffff88ull), x9_, 4);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    XST((R(5)+0x20ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x129020dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSS(&x0_, XLDS(0x1f6de98ull, 4));
    x_XORPS(&x15_, x15_);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST16((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint16_t)R(7));
    x1_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x13_ = XLDS(0x1f6d944ull, 4);
    x12_ = XLD((R(13)+0x88ull), 4);
    x_SUBSS(&x1_, x0_);
    x11_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x10_, x0_);
    x0_ = XLD((R(3)+0x1cull), 4);
    x_ADDSS(&x0_, XLD((R(13)+0x1cull), 4));
    XST((R(5)+0x268ull), x12_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    x1_ = XLD((R(13)+0x10ull), 16);
    ST8((R(5)+0xf0ull), (uint64_t)(uint8_t)R(7));
    x_SUBSS(&x0_, XLDS(0x1f6d964ull, 4));
    XST((R(5)+0xa0ull), x1_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x10_, 4);
    x_MAXSS(&x13_, x0_);
    XST((R(5)+0xc0ull), x1_, 16);
    x0_ = XLD((R(13)), 16);
    x1_ = x8_;
    XSTS((R(4)+0x44ull), x15_, 4);
    XST((R(5)+0x90ull), x0_, 16);
    x0_ = XLD((R(3)), 16);
    x_SHUFPS(&x1_, x8_, 170);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_MULSS(&x0_, x15_);
    XST((R(5)+0x260ull), x15_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x10_, 16);
    x_MULSS(&x11_, x15_);
    XST((R(5)), x1_, 16);
    x6_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x2_ = x8_;
    x_SHUFPS(&x2_, x8_, 255);
    x10_ = x1_;
    x_MULSS(&x6_, x15_);
    x_ADDSS(&x10_, x0_);
    XST((R(5)+0x10ull), x2_, 16);
    x_ADDSS(&x11_, x2_);
    x_ADDSS(&x6_, x9_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1290309ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    x0_ = x6_;
    XSTS((R(4)+0x50ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x129031aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x3_ = x8_;
    x_MULSS(&x3_, x0_);
    x2_ = x8_;
    x_SHUFPS(&x2_, x8_, 85);
    x1_ = x2_;
    XSTS((R(4)+0x54ull), x0_, 4);
    XST((R(5)+0x40ull), x2_, 16);
    x_MULSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x6_, x15_);
    x0_ = XLD((R(5)+0xffffffffffffffacull), 4);
    x_SUBSS(&x3_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_ADDSS(&x6_, XLD((R(5)+0xffffffffffffffd0ull), 4));
    x_SUBSS(&x11_, x2_);
    x_MULSS(&x0_, x15_);
    x2_ = x14_;
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x10_, x3_);
    x_SHUFPS(&x2_, x14_, 170);
    x3_ = x14_;
    XST((R(5)+0x50ull), x2_, 16);
    x_SHUFPS(&x3_, x14_, 255);
    x8_ = x2_;
    x9_ = x3_;
    XST((R(5)+0x60ull), x3_, 16);
    x_ADDSS(&x9_, x0_);
    x0_ = x6_;
    x_ADDSS(&x8_, x1_);
    R(4) -= 8; STS64(R(4), 0x12903b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    x0_ = x6_;
    XSTS((R(4)+0x60ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x12903c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XSTS((R(4)+0x64ull), x0_, 4);
    x6_ = x14_;
    x_SHUFPS(&x6_, x14_, 85);
    x3_ = x14_;
    x_MULSS(&x3_, x0_);
    x1_ = x6_;
    x_MULSS(&x1_, x7_);
    x2_ = x6_;
    x_MULSS(&x2_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x58ull), 16);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0x80ull), x6_, 16);
    x0_ = XLDS((R(4)+0x48ull), 16);
    x_SUBSS(&x8_, x3_);
    memcpy(&x0_, &x10_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    x_SUBSS(&x9_, x2_);
    memcpy(&x0_, &x11_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x1_, &x8_, 4);
    XST((R(5)+0xd0ull), x0_, 16);
    x_SHUFPS(&x1_, x1_, 225);
    memcpy(&x1_, &x9_, 4);
    x_SHUFPS(&x1_, x1_, 225);
    XSTS((R(4)+0x48ull), x0_, 16);
    R(8) = (R(5)+0x90ull);
    XST((R(5)+0xe0ull), x1_, 16);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(4)+0x58ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1290464ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128dcb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    rt_ucomi(&F, x15_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_129089f; }
    goto L_1290473;
L_1290473:
    x14_ = XLDS(0x1f6d920ull, 4);
    x9_ = x13_;
    x15_ = XLDS(0x1f6da9cull, 4);
    x_ADDSS(&x9_, x14_);
    XSTS((R(4)+0x40ull), x9_, 4);
    goto L_1290495;
L_1290495:
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    x11_ = XLDS(0x1f6ffe0ull, 4);
    if (CC_A(&F)) { goto L_129087f; }
    goto L_12904a8;
L_12904a8:
    x6_ = XLD((R(5)+0x260ull), 4);
    R(0) = (R(5)+0xffffffffffffff98ull);
    XSTS((R(4)+0x30ull), x6_, 4);
    R(9) = (R(4)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(8) = R(13);
    STS64((R(4)+0x20ull), R(3));
    R(1) = (R(5)+0x100ull);
    R(4) -= 8; STS64(R(4), 0x12904dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128f1b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(5)+0x268ull), 4);
    R(8) = (R(5)+0x270ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0x278ull);
    R(1) = (R(5)+0x100ull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1290503ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128f730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    x10_ = x0_;
    if (CC_A(&F)) { goto L_1290866; }
    goto L_1290511;
L_1290511:
    x7_ = x13_;
    x_SUBSS(&x7_, x14_);
    XSTS((R(4)+0x68ull), x7_, 4);
    goto L_1290520;
L_1290520:
    rt_ucomi(&F, x10_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_129064c; }
    goto L_129052a;
L_129052a:
    R(7) = (uint32_t)(LD32((R(5)+0x270ull)));
    R(1) = (R(5)+0x100ull);
    R(6) = (uint32_t)(LD32((R(5)+0x278ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x3_ = x6_;
    R(4) -= 8; STS64(R(4), 0x129054aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128fd00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    x8_ = x0_;
    if (CC_A(&F)) { goto L_1290844; }
    goto L_1290557;
L_1290557:
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1290833; }
    goto L_1290561;
L_1290561:
    x7_ = x6_;
    x9_ = x12_;
    goto L_1290570;
L_1290570:
    x6_ = x9_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129059d; }
    goto L_1290579;
L_1290579:
    x_SUBSS(&x6_, x7_);
    x0_ = x13_;
    x_SUBSS(&x0_, x8_);
    x1_ = x10_;
    x_SUBSS(&x1_, x8_);
    x_MULSS(&x6_, x0_);
    x_DIVSS(&x6_, x1_);
    x_ADDSS(&x6_, x7_);
    goto L_12905a6;
L_129059d:
    x_ADDSS(&x6_, x7_);
    x_MULSS(&x6_, x15_);
    goto L_12905a6;
L_12905a6:
    x3_ = x6_;
    R(1) = (R(5)+0x100ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x12905bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128fd00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x0_;
    x_SUBSS(&x1_, x13_);
    x_ANDPS(&x1_, x11_);
    rt_ucomi(&F, x14_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12905ec; }
    goto L_12905ce;
L_12905ce:
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_12905dd; }
    goto L_12905d4;
L_12905d4:
    x7_ = x6_;
    x8_ = x0_;
    goto L_12905e5;
L_12905dd:
    x9_ = x6_;
    x10_ = x0_;
    goto L_12905e5;
L_12905e5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x32ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12905e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1290570; }
    goto L_12905ea;
L_12905ea:
    goto L_12905f0;
L_12905ec:
    x12_ = x6_;
    goto L_12905f0;
L_12905f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1290641; }
    goto L_12905f9;
L_12905f9:
    x3_ = x12_;
    R(8) = (R(5)+0x270ull);
    R(2) = (R(5)+0x278ull);
    R(1) = (R(5)+0x100ull);
    R(4) -= 8; STS64(R(4), 0x1290617ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128f730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x9_ = XLDS((R(4)+0x40ull), 4);
    x10_ = x0_;
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1290866; }
    goto L_129062c;
L_129062c:
    x6_ = XLD((R(5)+0x260ull), 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = XLDS((R(4)+0x68ull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x129063cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1290520;
L_1290641:
    x8_ = XLD((R(5)+0x260ull), 4);
    goto L_1290659;
L_129064c:
    XST((R(5)+0x260ull), x12_, 4);
    x8_ = x12_;
    goto L_1290659;
L_1290659:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1290855; }
    goto L_1290666;
L_1290666:
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x10_ = XLDS(0x1f6db88ull, 4);
    x6_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_SUBSS(&x10_, x8_);
    x0_ = XLD((R(5)+0x10ull), 4);
    x11_ = XLD((R(5)), 4);
    x12_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x6_, x8_);
    x_MULSS(&x11_, x10_);
    x_MULSS(&x12_, x8_);
    x_ADDSS(&x11_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(5)+0x20ull), 4));
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x6_, x1_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12906c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    x0_ = x6_;
    XSTS((R(4)+0x50ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x12906d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLD((R(5)+0x40ull), 16);
    x3_ = XLD((R(5)+0x30ull), 16);
    x6_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x1_ = x2_;
    x_MULSS(&x6_, XLD((R(5)+0x260ull), 4));
    x9_ = XLD((R(5)+0x60ull), 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = XLD((R(5)+0x30ull), 16);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x9_, x10_);
    x1_ = XLD((R(5)+0xffffffffffffffacull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x11_, x3_);
    x8_ = XLD((R(5)+0x50ull), 4);
    x_SUBSS(&x12_, x2_);
    x_MULSS(&x8_, x10_);
    x_MULSS(&x10_, XLD((R(5)+0xffffffffffffffd0ull), 4));
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x6_, x10_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1290763ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    x0_ = x6_;
    XSTS((R(4)+0x60ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x1290774ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLD((R(5)+0x80ull), 16);
    x3_ = XLD((R(5)+0x70ull), 16);
    XSTS((R(4)+0x64ull), x0_, 4);
    x1_ = x2_;
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x70ull), 16);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x58ull), 16);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x48ull), 16);
    x_SUBSS(&x8_, x3_);
    memcpy(&x0_, &x11_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    x_SUBSS(&x9_, x2_);
    memcpy(&x0_, &x12_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x1_, &x8_, 4);
    XST((R(5)+0xd0ull), x0_, 16);
    x_SHUFPS(&x1_, x1_, 225);
    memcpy(&x1_, &x9_, 4);
    x_SHUFPS(&x1_, x1_, 225);
    XSTS((R(4)+0x48ull), x0_, 16);
    R(8) = (R(5)+0x90ull);
    XST((R(5)+0xe0ull), x1_, 16);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(4)+0x58ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x129080aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128dcb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1290898; }
    goto L_129081a;
L_129081a:
    x9_ = XLDS((R(4)+0x40ull), 4);
    R(3) = (R(13)+0x20ull);
    x12_ = XLD((R(5)+0x268ull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x129082eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1290495;
L_1290833:
    ST32((R(12)), 0x3ull);
    XST((R(12)+0x4ull), x6_, 4);
    goto L_12908ae;
L_1290844:
    ST32((R(12)), 0x1ull);
    XST((R(12)+0x4ull), x6_, 4);
    goto L_12908ae;
L_1290855:
    ST32((R(12)), 0x1ull);
    XST((R(12)+0x4ull), x8_, 4);
    goto L_12908ae;
L_1290866:
    x0_ = XLD((R(5)+0x268ull), 4);
    ST32((R(12)), 0x4ull);
    XST((R(12)+0x4ull), x0_, 4);
    goto L_12908ae;
L_129087f:
    x0_ = XLD((R(5)+0x260ull), 4);
    ST32((R(12)), 0x3ull);
    XST((R(12)+0x4ull), x0_, 4);
    goto L_12908ae;
L_1290898:
    x15_ = XLDS((R(4)+0x44ull), 4);
    goto L_129089f;
L_129089f:
    ST32((R(12)), 0x2ull);
    XST((R(12)+0x4ull), x15_, 4);
    goto L_12908ae;
L_12908ae:
    R(11) = (R(4)+0x318ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1290910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1290910:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(3) = R(1);
    R(1) = R(0);
    R(2) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x1290929ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD(0x20cf6d0ull, 4);
    R(2) = R(0);
    R(0) = 0x1ef4758ull;
    ST64((R(2)), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(2)+0x10ull), R(0));
    ST64((R(2)+0x18ull), R(0));
    XST((R(2)+0xcull), x0_, 4);
    ST32((R(2)+0x8ull), 0x4ull);
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    x0_ = XLD((R(3)+0x10ull), 8);
    XST((R(2)+0x10ull), x0_, 8);
    x1_ = XLD((R(3)+0x18ull), 8);
    XST((R(2)+0x18ull), x1_, 8);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1290980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1290980:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(8)), 4);
    x_SUBSS(&x3_, XLD((R(2)), 4));
    x5_ = XLD((R(2)+0xcull), 4);
    x2_ = XLD((R(2)+0x8ull), 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    x0_ = x2_;
    x_SUBSS(&x1_, XLD((R(2)+0x4ull), 4));
    x4_ = XLD((R(1)+0x14ull), 4);
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLD((R(1)+0x18ull), 4);
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLD((R(1)+0x1cull), 4);
    XSTS((R(4)+0x10ull), x8_, 16);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x0_, x1_);
    x8_ = x5_;
    XSTS((R(4)), x9_, 16);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x2_, x3_);
    x3_ = XLD((R(1)+0x10ull), 4);
    x_ADDSS(&x8_, x0_);
    x_SUBSS(&x6_, x3_);
    x_MULSS(&x5_, x1_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x9_ = x6_;
    x_SUBSS(&x5_, x2_);
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x9_, x0_);
    x0_ = XLDS(0x1f6d864ull, 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1290a5c; }
    goto L_1290a17;
L_1290a17:
    x0_ = x8_;
    x2_ = x6_;
    x_SUBSS(&x0_, x3_);
    x1_ = x5_;
    x_SUBSS(&x1_, x4_);
    x_MULSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_DIVSS(&x2_, x9_);
    x_MINSS(&x2_, XLDS(0x1f6db88ull, 4));
    x_MAXSS(&x0_, x2_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x4_, x7_);
    goto L_1290a5c;
L_1290a5c:
    x0_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x3_, x8_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_SUBSS(&x4_, x5_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x9_ = XLDS((R(4)), 16);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x3_, x4_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1290aa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1290aa0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(2) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(3) = R(9);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(7) = R(8);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    R(14) = R(1);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    R(0) = LD64((R(1)));
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x40ull), x15_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1290b01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1290f15; }
    goto L_1290b09;
L_1290b09:
    x5_ = XLD((R(3)+0x8ull), 4);
    x_XORPS(&x12_, x12_);
    x6_ = XLD((R(3)+0xcull), 4);
    x0_ = x5_;
    x1_ = XLD((R(14)+0x10ull), 4);
    x9_ = x5_;
    x2_ = XLD((R(14)+0x14ull), 4);
    x7_ = x1_;
    x13_ = XLD((R(14)+0x18ull), 4);
    x4_ = XLD((R(7)+0x4ull), 4);
    x15_ = x13_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x9_, x1_);
    x1_ = XLD((R(14)+0x1cull), 4);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x7_, x6_);
    x_ADDSS(&x9_, x2_);
    x_MULSS(&x15_, x6_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x13_, x5_);
    x0_ = x1_;
    XSTS((R(4)+0x110ull), x4_, 4);
    x_ADDSS(&x9_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x7_, XLD((R(3)), 4));
    x5_ = XLD((R(7)), 4);
    x_SUBSS(&x15_, x0_);
    x_MULSS(&x1_, x6_);
    x6_ = XLD((R(14)+0xcull), 4);
    x14_ = x9_;
    x3_ = x7_;
    XSTS((R(4)+0x30ull), x7_, 4);
    x_ADDSS(&x13_, x1_);
    XSTS((R(4)+0x34ull), x9_, 4);
    x_ADDSS(&x15_, XLD((R(3)), 4));
    x_SUBSS(&x3_, x5_);
    XSTS((R(4)+0x20ull), x5_, 4);
    x_SUBSS(&x14_, x4_);
    x_ADDSS(&x13_, XLD((R(3)+0x4ull), 4));
    x11_ = x15_;
    XSTS((R(4)+0x38ull), x15_, 4);
    x_SUBSS(&x11_, x7_);
    XSTS((R(4)+0x120ull), x3_, 4);
    x10_ = x14_;
    x0_ = x3_;
    x8_ = x13_;
    XSTS((R(4)+0x3cull), x13_, 4);
    x_SUBSS(&x8_, x9_);
    x_MULSS(&x10_, x11_);
    x_MULSS(&x0_, x8_);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x10_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x0_);
    x1_ = x10_;
    x0_ = x6_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1290db2; }
    goto L_1290c38;
L_1290c38:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1290c49; }
    goto L_1290c40;
L_1290c40:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_1290c60;
L_1290c49:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x1290c51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x20ull), 4);
    x4_ = XLDS((R(4)+0x110ull), 4);
    goto L_1290c60;
L_1290c60:
    rt_ucomi(&F, x12_.f[0], (x10_).f[0]);
    x_DIVSS(&x6_, x0_);
    x_MULSS(&x8_, x6_);
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x6_, x11_);
    if (CC_BE(&F)) { goto L_1290c98; }
    goto L_1290c7b;
L_1290c7b:
    x2_ = x15_;
    x_SUBSS(&x7_, x8_);
    x3_ = x13_;
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x3_, x6_);
    x_SUBSS(&x9_, x6_);
    goto L_1290cba;
L_1290c98:
    x2_ = x8_;
    x3_ = x6_;
    x_ADDSS(&x2_, x7_);
    x7_ = x8_;
    x_ADDSS(&x3_, x9_);
    x9_ = x6_;
    x_ADDSS(&x7_, x15_);
    x_ADDSS(&x9_, x13_);
    goto L_1290cba;
L_1290cba:
    x10_ = XLD((R(7)+0x8ull), 4);
    x_SUBSS(&x9_, x3_);
    x11_ = XLD((R(7)+0xcull), 4);
    x_SUBSS(&x7_, x2_);
    x_SUBSS(&x10_, x5_);
    x_SUBSS(&x11_, x4_);
    XSTS((R(4)+0x28ull), x9_, 4);
    x_MULSS(&x7_, XLDS(0x1f6e1d0ull, 4));
    x6_ = x11_;
    x0_ = x10_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x6_, x7_);
    XSTS((R(4)+0x2cull), x7_, 4);
    x_ADDSS(&x6_, x0_);
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d8ccull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1290da9; }
    goto L_1290d17;
L_1290d17:
    x1_ = x5_;
    x_SUBSS(&x4_, x3_);
    x_SUBSS(&x1_, x2_);
    x8_ = x4_;
    x0_ = x1_;
    x_MULSS(&x8_, x7_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x8_, x0_);
    rt_ucomi(&F, x8_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1290da0; }
    goto L_1290d3e;
L_1290d3e:
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0x10ull), 4));
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1290da0; }
    goto L_1290d4c;
L_1290d4c:
    x_MULSS(&x1_, x11_);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS(0x1f6e148ull, 4));
    x_MULSS(&x4_, x10_);
    x_SUBSS(&x1_, x4_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1290da0; }
    goto L_1290d6a;
L_1290d6a:
    x0_ = x6_;
    x_MULSS(&x0_, XLDS(0x1f6db90ull, 4));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1290da0; }
    goto L_1290d7a;
L_1290d7a:
    R(1) = (R(4)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x1290d84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x28ull), 8);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_DIVSS(&x8_, x6_);
    XST((R(6)), x0_, 8);
    XST((R(6)+0x8ull), x8_, 4);
    goto L_1290f17;
L_1290da0:
    x4_ = XLDS((R(4)+0x110ull), 4);
    goto L_1290da9;
L_1290da9:
    x3_ = XLDS((R(4)+0x120ull), 4);
    goto L_1290db2;
L_1290db2:
    x10_ = XLD((R(7)+0x8ull), 4);
    x11_ = XLD((R(7)+0xcull), 4);
    x_SUBSS(&x10_, x5_);
    x_SUBSS(&x11_, x4_);
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x9_ = x11_;
    x_MULSS(&x9_, x11_);
    x_ADDSS(&x9_, x0_);
    x0_ = XLDS(0x1f6d894ull, 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1290f15; }
    goto L_1290df1;
L_1290df1:
    x_SUBSS(&x15_, x5_);
    x_MULSS(&x14_, x14_);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(0x8ull);
    x_SUBSS(&x13_, x4_);
    x_MULSS(&x3_, x3_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    x_MULSS(&x15_, x15_);
    x_MULSS(&x13_, x13_);
    x_ADDSS(&x14_, x3_);
    x_ADDSS(&x13_, x15_);
    x15_ = XLD((R(14)+0xcull), 4);
    x_MULSS(&x15_, x15_);
    rt_ucomi(&F, x14_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(0) = (uint32_t)R(0); }
    x0_ = XLD((R(4)+R(0)+0x30ull), 4);
    x1_ = XLD((R(4)+R(0)+0x34ull), 4);
    goto L_1290e50;
L_1290e50:
    x7_ = x5_;
    x8_ = x4_;
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x8_, x1_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x6_ = x8_;
    x_MULSS(&x6_, x11_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x6_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x2_ = x6_;
    x0_ = x12_;
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x15_);
    x_MAXSS(&x0_, x1_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x2_, x0_);
    rt_ucomi(&F, x12_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1290ef3; }
    goto L_1290eac;
L_1290eac:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1290ebd; }
    goto L_1290eb4;
L_1290eb4:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_1290ed4;
L_1290ebd:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x1290ec5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x20ull), 4);
    x4_ = XLDS((R(4)+0x110ull), 4);
    goto L_1290ed4;
L_1290ed4:
    x_ADDSS(&x0_, x6_);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1290ef3; }
    goto L_1290ee5;
L_1290ee5:
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(7)+0x10ull), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1290f62; }
    goto L_1290ef3;
L_1290ef3:
    rt_ucomi(&F, x14_.f[0], (x13_).f[0]);
    R(0) = R(5);
    if (CC_BE(&F)) {
    R(0) = R(15);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x0_ = XLD((R(4)+R(0)+0x30ull), 4);
    x1_ = XLD((R(4)+R(0)+0x34ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1290f0full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1290e50; }
    goto L_1290f15;
L_1290f15:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1290f17;
L_1290f17:
    x14_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x38ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x40ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1290f62:
    x_DIVSS(&x0_, x9_);
    R(1) = R(6);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x11_, x0_);
    XST((R(6)+0x8ull), x0_, 4);
    x_ADDSS(&x10_, x7_);
    x_ADDSS(&x11_, x8_);
    x0_ = x10_;
    x_UNPCKLPS(&x0_, x11_);
    XST((R(6)), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x1290f94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1290f96ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1290f17;
}

void F_1290fa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1290fa0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(8)+0xcull), 4);
    x5_ = XLD((R(8)+0x8ull), 4);
    x3_ = XLD((R(1)+0x14ull), 4);
    x0_ = x5_;
    x1_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x5_, x1_);
    x4_ = x1_;
    x1_ = XLD((R(1)+0x18ull), 4);
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLD((R(8)), 4);
    XSTS((R(4)+0x10ull), x8_, 16);
    x8_ = x6_;
    x_MULSS(&x4_, x2_);
    XSTS((R(4)), x9_, 16);
    x9_ = x7_;
    x_MULSS(&x3_, x2_);
    x_SUBSS(&x4_, x0_);
    x_ADDSS(&x5_, x3_);
    x3_ = XLD((R(1)+0x1cull), 4);
    x_ADDSS(&x9_, x4_);
    x4_ = x1_;
    x_MULSS(&x4_, x2_);
    x_ADDSS(&x8_, x5_);
    x5_ = XLD((R(8)+0x8ull), 4);
    x0_ = x5_;
    x_MULSS(&x5_, x1_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, x2_);
    x1_ = x8_;
    x_SUBSS(&x4_, x0_);
    x2_ = x9_;
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x6_, x5_);
    x_MAXSS(&x9_, x7_);
    x_MINSS(&x2_, x7_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_MINSS(&x1_, x6_);
    x_MAXSS(&x8_, x6_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_SUBSS(&x2_, XLD((R(1)+0xcull), 4));
    x_SUBSS(&x1_, XLD((R(1)+0xcull), 4));
    XST((R(2)), x2_, 4);
    XST((R(2)+0x4ull), x1_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    x0_ = x1_;
    x_ADDSS(&x1_, x9_);
    x9_ = XLDS((R(4)), 16);
    x_ADDSS(&x0_, x8_);
    x8_ = XLDS((R(4)+0x10ull), 16);
    XST((R(2)+0x8ull), x1_, 4);
    XST((R(2)+0xcull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_12910b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_12910b0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x1cull), 4);
    R(7) = R(2);
    x_SUBSS(&x0_, XLD((R(1)+0x14ull), 4));
    x1_ = XLD((R(1)+0x18ull), 4);
    R(3) = R(1);
    x_SUBSS(&x1_, XLD((R(1)+0x10ull), 4));
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_MULSS(&x0_, x0_);
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = x2_;
    x_MULSS(&x1_, x1_);
    XSTS((R(4)+0x20ull), x9_, 16);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_129110d; }
    goto L_1291102;
L_1291102:
    x_XORPS(&x9_, x9_);
    x_SQRTSS(&x9_, x1_);
    goto L_1291119;
L_129110d:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1291115ull); c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    goto L_1291119;
L_1291119:
    x1_ = XLD((R(3)+0xcull), 4);
    x2_ = XLDS(0x1f6da9cull, 4);
    x3_ = x1_;
    x_MULSS(&x3_, XLDS(0x1f6dda0ull, 4));
    x4_ = x1_;
    x_MULSS(&x4_, x9_);
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x4_, x4_);
    x_MULSS(&x9_, x9_);
    x6_ = x3_;
    x_MULSS(&x6_, x8_);
    x_ADDSS(&x3_, x4_);
    x7_ = x4_;
    x_MULSS(&x7_, x8_);
    x8_ = x6_;
    x_ADDSS(&x8_, x7_);
    XST((R(7)), x8_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x1cull), 4));
    x1_ = XLD((R(3)+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(3)+0x18ull), 4));
    XST((R(7)+0x10ull), x3_, 4);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    XST((R(7)+0x8ull), x0_, 4);
    x3_ = x0_;
    x0_ = x9_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, XLDS(0x1f6da20ull, 4));
    XST((R(7)+0x4ull), x1_, 4);
    x1_ = XLD((R(3)+0xcull), 4);
    x4_ = XLD((R(7)+0x4ull), 4);
    x5_ = x1_;
    R(3) = LDS64((R(4)+0x70ull));
    x_MULSS(&x5_, x2_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x1_, x9_);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x_MULSS(&x4_, x8_);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_MULSS(&x5_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_MULSS(&x1_, x7_);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x_DIVSS(&x1_, XLDS(0x1f6dee8ull, 4));
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x5_, x4_);
    XST((R(7)+0xcull), x5_, 4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1291220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1291220:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(8)*8));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(8));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), 0x20ull);
    R(3) = R(2);
    R(7) = R(1);
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = 0x1dab61aull;
    STS64((R(4)+0x28ull), R(0));
    R(9) = (uint32_t)((R(6)+0x2aull));
    R(8) = (uint32_t)((R(6)+0x10ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1291272ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x18ull)));
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = R(0);
    ST64((R(7)+0x10ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1291289ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x50ull));
    ST16((R(7)+0x2cull), (uint64_t)(uint16_t)R(6));
    ST64((R(7)+0x1cull), R(6));
    ST64((R(7)+0x24ull), R(6));
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_12912b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12912b0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(7) = R(1);
    R(1) = R(0);
    R(2) = (uint32_t)(0x30ull);
    R(4) -= 8; STS64(R(4), 0x12912cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD(0x20cf6d0ull, 4);
    R(3) = R(0);
    R(0) = 0x1ef6908ull;
    ST64((R(3)), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(3)+0xcull), x0_, 4);
    ST64((R(3)+0x10ull), R(0));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST16((R(3)+0x2cull), (uint64_t)(uint16_t)R(0));
    ST32((R(3)+0x8ull), 0x3ull);
    R(1) = (uint32_t)(LD32((R(7)+0xcull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(2) = LD64((R(7)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x1291311ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_1291220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(7)+0x1cull), 8);
    XST((R(3)+0x1cull), x0_, 8);
    x1_ = XLD((R(7)+0x24ull), 8);
    XST((R(3)+0x24ull), x1_, 8);
    R(0) = (uint32_t)(LD8((R(7)+0x2cull)));
    ST8((R(3)+0x2cull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x2dull)));
    ST8((R(3)+0x2dull), (uint64_t)(uint8_t)R(0));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1291350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1291350:
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1291360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1291360:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST32((R(2)+0x8ull), 0x1ull);
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x10ull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)), x6_, 16);
    x0_ = XLD((R(0)+R(9)*8), 8);
    XST((R(2)+0x10ull), x0_, 8);
    R(0) = LD64((R(1)+0x10ull));
    x0_ = XLD((R(0)+R(9)*8+0x8ull), 8);
    XST((R(2)+0x18ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12913b0; }
    goto L_129139c;
L_129139c:
    R(0) = LD64((R(1)+0x10ull));
    x0_ = XLD((R(0)+R(9)*8+0xfffffffffffffff8ull), 8);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_12913be;
L_12913b0:
    x0_ = XLD((R(1)+0x1cull), 8);
    XST((R(2)+0x20ull), x0_, 8);
    R(0) = (uint32_t)(LD8((R(1)+0x2cull)));
    goto L_12913be;
L_12913be:
    ST8((R(2)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12913e0; }
    goto L_12913cc;
L_12913cc:
    R(0) = LD64((R(1)+0x10ull));
    x0_ = XLD((R(0)+R(9)*8+0x10ull), 8);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(2)+0x28ull), x0_, 8);
    goto L_12913ee;
L_12913e0:
    x0_ = XLD((R(1)+0x24ull), 8);
    XST((R(2)+0x28ull), x0_, 8);
    R(0) = (uint32_t)(LD8((R(1)+0x2dull)));
    goto L_12913ee;
L_12913ee:
    ST8((R(2)+0x31ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD8((R(2)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x5_ = XLD((R(2)+0x18ull), 4);
    x6_ = XLD((R(2)+0x1cull), 4);
    x_SUBSS(&x5_, XLD((R(2)+0x10ull), 4));
    x_SUBSS(&x6_, XLD((R(2)+0x14ull), 4));
    if (CC_E(&F)) { goto L_129144c; }
    goto L_129140b;
L_129140b:
    x4_ = XLD((R(2)+0x20ull), 4);
    x3_ = x5_;
    x2_ = XLD((R(2)+0x24ull), 4);
    x1_ = x6_;
    x_SUBSS(&x4_, XLD((R(2)+0x10ull), 4));
    x_SUBSS(&x2_, XLD((R(2)+0x14ull), 4));
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x3_, x4_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6e138ull, 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    ST8((R(2)+0x30ull), (uint64_t)(uint8_t)R(0));
    goto L_129144c;
L_129144c:
    { uint64_t a_ = LD8((R(2)+0x31ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129147f; }
    goto L_1291452;
L_1291452:
    x1_ = XLD((R(2)+0x28ull), 4);
    x0_ = XLD((R(2)+0x2cull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x1cull), 4));
    x_SUBSS(&x1_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6e138ull, 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    ST8((R(2)+0x31ull), (uint64_t)(uint8_t)R(0));
    goto L_129147f;
L_129147f:
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1291490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1291490:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0xcull), 4);
    R(0) = 0x1ef4758ull;
    x_SUBSS(&x0_, XLD(0x20cf6d0ull, 4));
    STS64((R(4)+0x20ull), R(0));
    R(5) = R(8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    R(14) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), 0x4ull);
    XSTS((R(4)+0x2cull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1291525; }
    goto L_12914e0;
L_12914e0:
    R(7) = LD64((R(1)+0x10ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    goto L_12914f0;
L_12914f0:
    x0_ = XLD((R(7)), 8);
    R(1) = (R(4)+0x20ull);
    XSTS((R(4)+0x30ull), x0_, 8);
    R(8) = R(5);
    x1_ = XLD((R(7)+0x8ull), 8);
    R(2) = R(14);
    XSTS((R(4)+0x38ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x1291515ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1290980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1291542; }
    goto L_1291519;
L_1291519:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1291523ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12914f0; }
    goto L_1291525;
L_1291525:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1291527;
L_1291527:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1291542:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1291544ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1291527;
}

void F_1291550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1291550:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xa0ull)));
    R(11) = R(1);
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x38ull), 0x1ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(3) = R(9);
    STS16((R(4)+0x60ull), 0x0ull);
    R(9) = LD64((R(11)+0x10ull));
    R(10) = (uint32_t)((R(0)+0x1ull));
    R(1) = 0x1ef47d8ull;
    STS32((R(4)+0x20ull), 0x0ull);
    STS64((R(4)+0x30ull), R(1));
    x0_ = XLD((R(9)+R(0)*8), 4);
    x1_ = XLD((R(9)+R(0)*8+0x4ull), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(11)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(4)+0x40ull), x0_, 4);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(0) = (uint32_t)R(0); }
    XSTS((R(4)+0x44ull), x1_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(9)+R(1)*8), 4);
    x1_ = XLD((R(9)+R(1)*8+0x4ull), 4);
    R(9) = R(3);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(11)+0xcull), 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    XSTS((R(4)+0x4cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x12915efull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1291b00(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1291600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_1291600:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x10ull));
    R(0) = 0x1ef4758ull;
    STS64((R(4)+0x30ull), R(0));
    R(11) = (uint32_t)((R(9)+0x1ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(3) = R(8);
    STS32((R(4)+0x38ull), 0x4ull);
    R(7) = R(2);
    x0_ = XLD((R(10)+R(0)*8), 8);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(4)+0x40ull), x0_, 8);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LDS8((R(4)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x0_ = XLD((R(10)+R(0)*8), 8);
    XSTS((R(4)+0x48ull), x0_, 8);
    if (CC_E(&F)) { goto L_1291665; }
    goto L_129165d;
L_129165d:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1291663ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_1291668;
L_1291665:
    x_XORPS(&x0_, x0_);
    goto L_1291668;
L_1291668:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x3cull), x0_, 4);
    R(8) = R(3);
    STS8((R(4)+0x20ull), 0x1ull);
    R(2) = R(7);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1291686ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_1290fa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_12916a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4];
L_12916a0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(0));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_12916b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_12916b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(3) = R(1);
    R(1) = R(0);
    R(2) = (uint32_t)(0x18ull);
    R(4) -= 8; STS64(R(4), 0x12916c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = 0x1ef4798ull;
    ST64((R(0)), R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x8ull), R(1));
    ST64((R(0)+0x10ull), R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(1));
    x0_ = XLD((R(3)+0x10ull), 8);
    XST((R(0)+0x10ull), x0_, 8);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_1291700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1291700:
    x1_ = XLD((R(1)+0x10ull), 4);
    x5_ = XLD((R(2)+0x8ull), 4);
    x4_ = x1_;
    x3_ = XLD((R(1)+0x14ull), 4);
    x0_ = x5_;
    x_MULSS(&x4_, XLD((R(2)+0xcull), 4));
    x2_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x5_, x1_);
    x1_ = XLD((R(8)), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(2)+0xcull), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x4_, XLD((R(2)), 4));
    x_ADDSS(&x5_, XLD((R(2)+0x4ull), 4));
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x2_, x5_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1291770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1291770:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(1)+0x10ull), 4);
    R(7) = R(8);
    x3_ = XLD((R(1)+0x14ull), 4);
    x4_ = x1_;
    x5_ = XLD((R(9)+0x8ull), 4);
    R(3) = R(2);
    x_MULSS(&x4_, XLD((R(9)+0xcull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(9)+0xcull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_SUBSS(&x4_, x0_);
    x0_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)+0xcull), 4);
    x_ADDSS(&x4_, XLD((R(9)), 4));
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x5_, x1_);
    x1_ = XLD((R(8)), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_SUBSS(&x7_, x1_);
    x10_ = x0_;
    x_ADDSS(&x5_, x3_);
    x9_ = x1_;
    x_XORPS(&x12_, x12_);
    x1_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x9_, x4_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x5_, XLD((R(9)+0x4ull), 4));
    x6_ = x7_;
    x11_ = x9_;
    x_MULSS(&x6_, x7_);
    x_MULSS(&x11_, x7_);
    x2_ = x9_;
    x_SUBSS(&x10_, x5_);
    x_MULSS(&x2_, x9_);
    x0_ = x10_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x11_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x6_, x0_);
    x3_ = x11_;
    x0_ = x10_;
    x_MULSS(&x3_, x11_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x3_, x2_);
    rt_ucomi(&F, x12_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_12918f7; }
    goto L_129187e;
L_129187e:
    x0_ = XLDS(0x1f6d894ull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_12918f7; }
    goto L_129188b;
L_129188b:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_129189c; }
    goto L_1291893;
L_1291893:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x3_);
    goto L_12918a4;
L_129189c:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x12918a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_12918a4;
L_12918a4:
    x_ADDSS(&x0_, x11_);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_12918f7; }
    goto L_12918b6;
L_12918b6:
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(7)+0x10ull), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_12918f7; }
    goto L_12918c3;
L_12918c3:
    x_DIVSS(&x0_, x6_);
    R(1) = R(3);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    XST((R(3)+0x8ull), x0_, 4);
    x_ADDSS(&x9_, x7_);
    x_ADDSS(&x10_, x8_);
    x0_ = x9_;
    x_UNPCKLPS(&x0_, x10_);
    XST((R(3)), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x12918f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12918f9;
L_12918f7:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12918f9;
L_12918f9:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1291930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1291930:
    x4_ = XLD((R(8)+0x8ull), 4);
    x1_ = XLD((R(1)+0x10ull), 4);
    x0_ = x4_;
    x3_ = XLD((R(1)+0x14ull), 4);
    x5_ = x1_;
    x_MULSS(&x5_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x4_, x1_);
    x_SUBSS(&x5_, x0_);
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x5_, XLD((R(8)), 4));
    x_ADDSS(&x4_, XLD((R(8)+0x4ull), 4));
    x0_ = x5_;
    x_SUBSS(&x0_, XLD((R(1)+0xcull), 4));
    x2_ = x4_;
    x_SUBSS(&x2_, XLD((R(1)+0xcull), 4));
    XST((R(2)), x0_, 4);
    XST((R(2)+0x4ull), x2_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    x0_ = x1_;
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x0_, x4_);
    XST((R(2)+0x8ull), x1_, 4);
    XST((R(2)+0xcull), x0_, 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_12919b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_12919b0:
    x0_ = XLD((R(1)+0xcull), 4);
    x4_ = x0_;
    x_MULSS(&x4_, XLDS(0x1f6dda0ull, 4));
    x_MULSS(&x4_, x0_);
    XST((R(2)+0x10ull), x4_, 4);
    x_MULSS(&x4_, x2_);
    XST((R(2)), x4_, 4);
    x0_ = XLD((R(1)+0x10ull), 8);
    XST((R(2)+0x4ull), x0_, 8);
    x2_ = XLD((R(1)+0xcull), 4);
    x3_ = XLD((R(1)+0x14ull), 4);
    x1_ = x2_;
    x0_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x1_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x3_, x4_);
    XST((R(2)+0xcull), x3_, 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1291a20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1291a20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(3) = R(1);
    R(1) = R(0);
    R(2) = (uint32_t)(0x38ull);
    R(4) -= 8; STS64(R(4), 0x1291a39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD(0x20cf6d0ull, 4);
    R(2) = R(0);
    R(0) = 0x1ef47d8ull;
    ST64((R(2)), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(2)+0x30ull), (uint64_t)(uint16_t)R(0));
    ST64((R(2)+0x20ull), R(0));
    ST64((R(2)+0x28ull), R(0));
    XST((R(2)+0xcull), x0_, 4);
    ST32((R(2)+0x8ull), 0x1ull);
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+0x10ull), 8);
    XST((R(2)+0x10ull), x0_, 8);
    x1_ = XLD((R(3)+0x18ull), 8);
    XST((R(2)+0x18ull), x1_, 8);
    x0_ = XLD((R(3)+0x20ull), 8);
    XST((R(2)+0x20ull), x0_, 8);
    x1_ = XLD((R(3)+0x28ull), 8);
    XST((R(2)+0x28ull), x1_, 8);
    R(0) = (uint32_t)(LD8((R(3)+0x30ull)));
    ST8((R(2)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x31ull)));
    ST8((R(2)+0x31ull), (uint64_t)(uint8_t)R(0));
    R(0) = R(2);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1291ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_1291ac0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x10ull), 16);
    R(0) = 0x1ef4758ull;
    STS32((R(4)+0x28ull), 0x4ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLD((R(1)+0xcull), 4);
    R(1) = (R(4)+0x20ull);
    XSTS((R(4)+0x2cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1291af6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; F_1290980(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_1291b00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x14_ = c->x[14], x15_ = c->x[15];
L_1291b00:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)+0xcull), 4);
    R(3) = R(9);
    x3_ = XLD(0x20cf6d0ull, 4);
    R(6) = R(8);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    R(7) = R(2);
    if (CC_BE(&F)) { goto L_1291b6b; }
    goto L_1291b2d;
L_1291b2d:
    x0_ = XLD((R(1)+0x10ull), 16);
    STS32((R(4)+0x38ull), 0x4ull);
    R(0) = 0x1ef4758ull;
    x_SUBSS(&x2_, x3_);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(4)+0x30ull);
    STS32((R(4)+0x20ull), 0x0ull);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x3cull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1291b66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_1290aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1291e20;
L_1291b6b:
    x1_ = XLD((R(9)+0x8ull), 4);
    x3_ = XLD((R(8)), 4);
    x0_ = x1_;
    x_SUBSS(&x3_, XLD((R(9)), 4));
    x2_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(9)+0x4ull), 4));
    XSTS((R(4)+0xd0ull), x6_, 16);
    x6_ = XLD((R(1)+0x18ull), 4);
    XSTS((R(4)+0xc0ull), x7_, 16);
    x7_ = XLD((R(9)+0xcull), 4);
    XSTS((R(4)+0xb0ull), x8_, 16);
    x8_ = x7_;
    x_MULSS(&x0_, x2_);
    XSTS((R(4)+0xa0ull), x9_, 16);
    x9_ = XLD((R(1)+0x1cull), 4);
    XSTS((R(4)+0x90ull), x10_, 16);
    x10_ = XLD((R(9)+0xcull), 4);
    XSTS((R(4)+0x80ull), x11_, 16);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x7_, x2_);
    x2_ = XLD((R(8)+0xcull), 4);
    x_SUBSS(&x2_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x8_, x3_);
    x_SUBSS(&x7_, x1_);
    x1_ = XLD((R(9)+0x8ull), 4);
    x3_ = XLD((R(8)+0x8ull), 4);
    x11_ = x1_;
    x_SUBSS(&x3_, XLD((R(9)), 4));
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x11_, x2_);
    x0_ = x10_;
    XSTS((R(4)+0x70ull), x12_, 16);
    x_MULSS(&x10_, x2_);
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x60ull), x14_, 16);
    x14_ = XLD((R(1)+0x10ull), 4);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x6_, x14_);
    XSTS((R(4)+0x50ull), x15_, 16);
    x15_ = XLD((R(1)+0x14ull), 4);
    R(1) = (R(4)+0xf0ull);
    x_SUBSS(&x10_, x1_);
    x_SUBSS(&x9_, x15_);
    x_SUBSS(&x11_, x8_);
    x0_ = x6_;
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    XSTS((R(4)+0xf4ull), x0_, 4);
    x_SUBSS(&x10_, x7_);
    XSTS((R(4)+0xf0ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x1291c90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(4)+0xf0ull), 4);
    x0_ = x14_;
    x5_ = XLDS((R(4)+0xf4ull), 4);
    x_SUBSS(&x0_, x8_);
    x1_ = x15_;
    x12_ = x4_;
    x_SUBSS(&x1_, x7_);
    x2_ = x4_;
    x_MULSS(&x2_, x11_);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x12_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x12_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_1291cea; }
    goto L_1291ce4;
L_1291ce4:
    if (CC_E(&F)) { goto L_1291dd8; }
    goto L_1291cea;
L_1291cea:
    x1_ = x12_;
    x_DIVSS(&x1_, x2_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1291dd8; }
    goto L_1291cfb;
L_1291cfb:
    rt_ucomi(&F, x1_.f[0], (XLD((R(6)+0x10ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1291dd8; }
    goto L_1291d05;
L_1291d05:
    x2_ = x6_;
    x_MULSS(&x11_, x1_);
    x0_ = x9_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x8_, x11_);
    x_MULSS(&x10_, x1_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x7_, x10_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_1291d38; }
    goto L_1291d32;
L_1291d32:
    if (CC_E(&F)) { goto L_1291dd8; }
    goto L_1291d38;
L_1291d38:
    x_SUBSS(&x8_, x14_);
    x_SUBSS(&x7_, x15_);
    x_MULSS(&x6_, x8_);
    x_MULSS(&x9_, x7_);
    x_ADDSS(&x6_, x9_);
    x_DIVSS(&x6_, x2_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1291dd8; }
    goto L_1291d5a;
L_1291d5a:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_1291dd8; }
    goto L_1291d63;
L_1291d63:
    rt_ucomi(&F, x12_.f[0], (x3_).f[0]);
    XST((R(7)+0x8ull), x1_, 4);
    x3_ = XLD((R(3)+0x8ull), 4);
    x0_ = x3_;
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x5_);
    if (CC_BE(&F)) { goto L_1291db2; }
    goto L_1291d7e;
L_1291d7e:
    x1_ = XLD((R(3)+0xcull), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x2_ = x1_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    x0_ = x2_;
    x_UNPCKLPS(&x0_, x3_);
    XST((R(7)), x0_, 8);
    goto L_1291dda;
L_1291db2:
    x2_ = XLD((R(3)+0xcull), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x1_ = x2_;
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x3_, x2_);
    x_SUBSS(&x1_, x0_);
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x3_);
    XST((R(7)), x0_, 8);
    goto L_1291dda;
L_1291dd8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1291dda;
L_1291dda:
    x14_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    x15_ = XLDS((R(4)+0x50ull), 16);
    goto L_1291e20;
L_1291e20:
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1291e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1291e40:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LDS8((R(4)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = 0x1ef4758ull;
    x0_ = XLD((R(1)+0x10ull), 16);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x30ull), R(0));
    R(7) = R(8);
    STS32((R(4)+0x38ull), 0x4ull);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(6) = R(2);
    if (CC_E(&F)) { goto L_1291e87; }
    goto L_1291e7f;
L_1291e7f:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1291e85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    goto L_1291e8a;
L_1291e87:
    x_XORPS(&x0_, x0_);
    goto L_1291e8a;
L_1291e8a:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x3cull), x0_, 4);
    R(8) = R(7);
    STS8((R(4)+0x20ull), 0x1ull);
    R(2) = R(6);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1291ea8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1290fa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_1291ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x1_ = c->x[1], x2_ = c->x[2];
L_1291ec0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(1)+0x10ull), 4);
    x1_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x2_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x1cull), 4));
    ST64((R(2)+0xcull), R(0));
    x_MULSS(&x2_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, XLDS(0x1f6da9cull, 4));
    XST((R(2)+0x4ull), x2_, 4);
    XST((R(2)+0x8ull), x1_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1291f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_1291f00:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(3) = R(1);
    R(1) = R(0);
    R(2) = (uint32_t)(0xa0ull);
    R(4) -= 8; STS64(R(4), 0x1291f19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x0_ = XLD(0x20cf6d0ull, 4);
    R(1) = R(0);
    R(0) = 0x1ef4718ull;
    R(2) = R(3);
    ST64((R(1)), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x98ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x10ull), R(0));
    XST((R(1)+0xcull), x0_, 4);
    ST32((R(1)+0x8ull), 0x2ull);
    R(4) -= 8; STS64(R(4), 0x1291f4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; F_1272b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = R(1);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_1291f60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1291f60:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST32((R(1)+0x98ull), 0x2ull);
    R(7) = R(1);
    x0_ = XLD((R(2)), 8);
    XST((R(1)+0x18ull), x0_, 8);
    x1_ = XLD((R(8)), 8);
    XST((R(1)+0x20ull), x1_, 8);
    x1_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(8)+0x4ull), 4));
    x2_ = XLD((R(2)), 4);
    x_ADDSS(&x2_, XLD((R(8)), 4));
    x_MULSS(&x1_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x2_, XLDS(0x1f6da9cull, 4));
    XST((R(1)+0x14ull), x1_, 4);
    XST((R(1)+0x10ull), x2_, 4);
    x0_ = XLD((R(8)), 4);
    x_SUBSS(&x0_, XLD((R(2)), 4));
    x1_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x1_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x0_, XLDS(0x1f6e1d0ull, 4));
    XST((R(1)+0x58ull), x1_, 4);
    XST((R(1)+0x5cull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1291fe7ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_123ec30(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLD((R(7)+0x58ull), 4);
    x1_ = XLD((R(7)+0x5cull), 4);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    R(3) = LDS64((R(4)+0x30ull));
    XST((R(7)+0x60ull), x2_, 4);
    XST((R(7)+0x64ull), x1_, 4);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1292020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1292020:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(10) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_XORPS(&x10_, x10_);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0x10ull), x13_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(4)), x14_, 16);
    ST64((R(1)), R(6));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12920c1; }
    goto L_129206e;
L_129206e:
    R(1) = (R(3)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(2)+0x14ull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(9) = (R(1)*4);
    goto L_1292090;
L_1292090:
    x_ADDSS(&x6_, XLD((R(0)+0xffffffffffffffecull), 4));
    x_ADDSS(&x7_, XLD((R(0)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x6_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x7_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x6_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x7_, XLD((R(0)), 4));
    x_ADDSS(&x6_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x7_, XLD((R(0)+0x8ull), 4));
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x12920bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1292090; }
    goto L_12920c1;
L_12920c1:
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12920db; }
    goto L_12920c6;
L_12920c6:
    x_ADDSS(&x6_, XLD((R(2)+R(9)*8), 4));
    x_ADDSS(&x7_, XLD((R(2)+R(9)*8+0x4ull), 4));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x12920d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_12920c6; }
    goto L_12920db;
L_12920db:
    x12_ = XLDS(0x1f6db88ull, 4);
    R(11) = R(6);
    x13_ = XLDS(0x1f6da9cull, 4);
    x1_ = x12_;
    x14_ = XLDS(0x1f6da40ull, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    XSTS((R(4)+0x60ull), x8_, 16);
    XSTS((R(4)+0x50ull), x9_, 16);
    XSTS((R(4)+0x30ull), x11_, 16);
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x7_, x1_);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12923bd; }
    goto L_129212c;
L_129212c:
    STS64((R(4)+0xa0ull), R(5));
    R(1) = (R(2)+0x14ull);
    R(5) = (R(3)+0xfffffffffffffffcull);
    x11_ = x10_;
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    R(8) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    R(6) = (uint32_t)((R(5)*4));
    R(11) = (R(5)*4);
    goto L_1292160;
L_1292160:
    x8_ = XLD((R(1)+0xffffffffffffffecull), 4);
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    x9_ = XLD((R(1)+0xfffffffffffffff0ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_129217c; }
    goto L_1292174;
L_1292174:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(9) = (R(2)+R(0)*8);
    goto L_129217f;
L_129217c:
    R(9) = R(2);
    goto L_129217f;
L_129217f:
    x3_ = XLD((R(9)), 4);
    x2_ = x8_;
    x5_ = XLD((R(9)+0x4ull), 4);
    x1_ = x9_;
    x_ADDSS(&x8_, x6_);
    x0_ = x3_;
    x_ADDSS(&x9_, x7_);
    x4_ = x5_;
    x_SUBSS(&x4_, x7_);
    x_SUBSS(&x0_, x6_);
    x_SUBSS(&x2_, x6_);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x9_, x5_);
    x_SUBSS(&x1_, x7_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x4_, x14_);
    x_MULSS(&x8_, x4_);
    x_MULSS(&x9_, x4_);
    x_ADDSS(&x8_, XLD((R(10)), 4));
    x_ADDSS(&x11_, x9_);
    x9_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    XST((R(10)), x8_, 4);
    x8_ = XLD((R(1)+0xfffffffffffffff4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_129220a; }
    goto L_1292201;
L_1292201:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (R(2)+R(0)*8);
    goto L_129220d;
L_129220a:
    R(9) = R(2);
    goto L_129220d;
L_129220d:
    x3_ = XLD((R(9)), 4);
    R(0) = (uint32_t)((R(8)+0x1ull));
    x5_ = XLD((R(9)+0x4ull), 4);
    x2_ = x8_;
    x_ADDSS(&x8_, x6_);
    x1_ = x9_;
    x_ADDSS(&x9_, x7_);
    x0_ = x3_;
    x_SUBSS(&x0_, x6_);
    x4_ = x5_;
    x_SUBSS(&x4_, x7_);
    x_SUBSS(&x2_, x6_);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x9_, x5_);
    x_SUBSS(&x1_, x7_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x4_, x14_);
    x_MULSS(&x8_, x4_);
    x_MULSS(&x9_, x4_);
    x_ADDSS(&x8_, XLD((R(10)), 4));
    x_ADDSS(&x11_, x9_);
    x9_ = XLD((R(1)), 4);
    XST((R(10)), x8_, 4);
    x8_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1292299; }
    goto L_1292291;
L_1292291:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(9) = (R(2)+R(0)*8);
    goto L_129229c;
L_1292299:
    R(9) = R(2);
    goto L_129229c;
L_129229c:
    x3_ = XLD((R(9)), 4);
    R(0) = (uint32_t)((R(8)+0x2ull));
    x5_ = XLD((R(9)+0x4ull), 4);
    x2_ = x8_;
    x_ADDSS(&x8_, x6_);
    x1_ = x9_;
    x_ADDSS(&x9_, x7_);
    x0_ = x3_;
    x_SUBSS(&x0_, x6_);
    x4_ = x5_;
    x_SUBSS(&x4_, x7_);
    x_SUBSS(&x2_, x6_);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x9_, x5_);
    x_SUBSS(&x1_, x7_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x4_, x14_);
    x_MULSS(&x8_, x4_);
    x_MULSS(&x9_, x4_);
    x_ADDSS(&x8_, XLD((R(10)), 4));
    x_ADDSS(&x11_, x9_);
    x9_ = XLD((R(1)+0x8ull), 4);
    XST((R(10)), x8_, 4);
    x8_ = XLD((R(1)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1292329; }
    goto L_1292321;
L_1292321:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(9) = (R(2)+R(0)*8);
    goto L_129232c;
L_1292329:
    R(9) = R(2);
    goto L_129232c;
L_129232c:
    x3_ = XLD((R(9)), 4);
    x2_ = x8_;
    x5_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x8_, x6_);
    x1_ = x9_;
    x_SUBSS(&x2_, x6_);
    x_ADDSS(&x9_, x7_);
    x0_ = x3_;
    x4_ = x5_;
    x_SUBSS(&x0_, x6_);
    x_SUBSS(&x4_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x_ADDSS(&x8_, x3_);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SUBSS(&x1_, x7_);
    x_ADDSS(&x9_, x5_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x4_, x14_);
    x_MULSS(&x8_, x4_);
    x_MULSS(&x9_, x4_);
    x_ADDSS(&x8_, XLD((R(10)), 4));
    x_ADDSS(&x11_, x9_);
    XST((R(10)), x8_, 4);
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x12923a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1292160; }
    goto L_12923af;
L_12923af:
    R(5) = LDS64((R(4)+0xa0ull));
    XST((R(10)+0x4ull), x11_, 4);
    goto L_12923bd;
L_12923bd:
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1292471; }
    goto L_12923c6;
L_12923c6:
    x11_ = XLD((R(10)+0x4ull), 4);
    R(1) = (uint32_t)((R(6)+0x1ull));
    goto L_12923cf;
L_12923cf:
    x8_ = XLD((R(2)+R(11)*8), 4);
    x9_ = XLD((R(2)+R(11)*8+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12923e9; }
    goto L_12923e0;
L_12923e0:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (R(2)+R(0)*8);
    goto L_12923ec;
L_12923e9:
    R(8) = R(2);
    goto L_12923ec;
L_12923ec:
    x3_ = XLD((R(8)), 4);
    x2_ = x8_;
    x5_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x8_, x6_);
    x1_ = x9_;
    x_SUBSS(&x2_, x6_);
    x_ADDSS(&x9_, x7_);
    x0_ = x3_;
    x4_ = x5_;
    x_SUBSS(&x0_, x6_);
    x_SUBSS(&x4_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ADDSS(&x8_, x3_);
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    x_SUBSS(&x1_, x7_);
    x_ADDSS(&x9_, x5_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x4_, x14_);
    x_MULSS(&x8_, x4_);
    x_MULSS(&x9_, x4_);
    x_ADDSS(&x8_, XLD((R(10)), 4));
    x_ADDSS(&x11_, x9_);
    XST((R(10)), x8_, 4);
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1292465ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_12923cf; }
    goto L_129246b;
L_129246b:
    XST((R(10)+0x4ull), x11_, 4);
    goto L_1292471;
L_1292471:
    x_ANDPS(&x10_, XLDS(0x1f6ffe0ull, 16));
    R(11) = (R(4)+0x90ull);
    x11_ = XLDS((R(4)+0x30ull), 16);
    R(0) = R(10);
    x9_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x60ull), 16);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLDS((R(4)), 16);
    x_DIVSS(&x12_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x0_ = x12_;
    x_MULSS(&x12_, XLD((R(10)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(10)), 4));
    XST((R(10)+0x4ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    XST((R(10)), x0_, 4);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_12924e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_12924e0:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = R(2);
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1292577; }
    goto L_12924ff;
L_12924ff:
    ST32((R(1)+0x98ull), 0x4ull);
    ST32((R(1)+0x18ull), 0xbf800000ull);
    ST32((R(1)+0x1cull), 0xbf800000ull);
    ST32((R(1)+0x20ull), 0x3f800000ull);
    ST32((R(1)+0x24ull), 0xbf800000ull);
    ST32((R(1)+0x28ull), 0x3f800000ull);
    ST32((R(1)+0x2cull), 0x3f800000ull);
    ST32((R(1)+0x30ull), 0xbf800000ull);
    ST32((R(1)+0x34ull), 0x3f800000ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(6)+0x58ull), (uint64_t)(uint32_t)R(1));
    ST32((R(6)+0x68ull), (uint64_t)(uint32_t)R(1));
    ST32((R(6)+0x74ull), (uint64_t)(uint32_t)R(1));
    ST64((R(6)+0x10ull), R(1));
    ST32((R(6)+0x5cull), 0xbf800000ull);
    ST64((R(6)+0x60ull), 0x3f800000ull);
    ST32((R(6)+0x6cull), 0x3f800000ull);
    ST32((R(6)+0x70ull), 0xbf800000ull);
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
L_1292577:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x138ull), R(3));
    R(3) = (uint32_t)(0x8ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1293003; }
    goto L_129259e;
L_129259e:
    x4_ = XLDS(0x1f6d8c0ull, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_12925b0;
L_12925b0:
    x2_ = XLD((R(9)+R(2)*8), 4);
    R(0) = R(11);
    x3_ = XLD((R(9)+R(2)*8+0x4ull), 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12925fb; }
    goto L_12925c5;
L_12925c5:
    goto L_12925d0;
L_12925d0:
    x1_ = x2_;
    x0_ = x3_;
    x_SUBSS(&x0_, XLD((R(4)+R(0)*8+0x24ull), 4));
    x_SUBSS(&x1_, XLD((R(4)+R(0)*8+0x20ull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_129260d; }
    goto L_12925f3;
L_12925f3:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x12925f9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_12925d0; }
    goto L_12925fb;
L_12925fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    XST((R(4)+R(1)*8+0x20ull), x2_, 4);
    XST((R(4)+R(1)*8+0x24ull), x3_, 4);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    goto L_129260d;
L_129260d:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1292613ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_12925b0; }
    goto L_1292615;
L_1292615:
    STS32((R(5)+0x48ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1293003; }
    goto L_1292623;
L_1292623:
    x1_ = XLDS((R(4)+0x20ull), 4);
    R(2) = (uint32_t)(0x1ull);
    STS64((R(4)+0x110ull), R(7));
    STS64((R(4)+0x108ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x100ull), R(13));
    STS64((R(4)+0xf8ull), R(14));
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    STS64((R(4)+0xf0ull), R(15));
    XSTS((R(4)+0xe0ull), x6_, 16);
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(13), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12927ec; }
    goto L_1292671;
L_1292671:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_129279e; }
    goto L_129267e;
L_129267e:
    R(0) = (R(4)+0x2cull);
    R(7) = (uint32_t)(0x10ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(12) = (R(13)+0xfffffffffffffffdull);
    R(0) = (R(4)+0x2cull);
    R(14) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(4)+0x2cull);
    R(8) = (uint32_t)(0x3ull);
    R(15) = (uint32_t)(0x20ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_12926c0;
L_12926c0:
    R(0) = (R(4)+0x24ull);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x2_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12926e4; }
    goto L_12926d2;
L_12926d2:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_12926f0; }
    goto L_12926d7;
L_12926d7:
    if (CC_NE(&F)) { goto L_12926f0; }
    goto L_12926d9;
L_12926d9:
    x0_ = XLD((R(4)+R(1)+0x24ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_12926f0; }
    goto L_12926e4;
L_12926e4:
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(2));
    R(11) = R(9);
    R(1) = R(3);
    x1_ = x2_;
    goto L_12926f0;
L_12926f0:
    x2_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_129270d; }
    goto L_12926fa;
L_12926fa:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_129271f; }
    goto L_12926ff;
L_12926ff:
    if (CC_NE(&F)) { goto L_129271f; }
    goto L_1292701;
L_1292701:
    x0_ = XLD((R(4)+R(1)+0x24ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x8ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_129271f; }
    goto L_129270d;
L_129270d:
    R(1) = (uint32_t)((R(10)+0xffffffffffffffffull));
    x1_ = x2_;
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(11) = (R(8)+0xffffffffffffffffull);
    R(1) = (R(7)+R(0));
    goto L_129271f;
L_129271f:
    x2_ = XLD((R(0)+0xcull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_129273c; }
    goto L_1292729;
L_1292729:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_129274a; }
    goto L_129272e;
L_129272e:
    if (CC_NE(&F)) { goto L_129274a; }
    goto L_1292730;
L_1292730:
    x0_ = XLD((R(4)+R(1)+0x24ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x10ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_129274a; }
    goto L_129273c;
L_129273c:
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(10));
    R(1) = (R(14)+R(0));
    R(11) = R(8);
    x1_ = x2_;
    goto L_129274a;
L_129274a:
    x2_ = XLD((R(0)+0x14ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1292767; }
    goto L_1292754;
L_1292754:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_1292779; }
    goto L_1292759;
L_1292759:
    if (CC_NE(&F)) { goto L_1292779; }
    goto L_129275b;
L_129275b:
    x0_ = XLD((R(4)+R(1)+0x24ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x18ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1292779; }
    goto L_1292767;
L_1292767:
    R(1) = (uint32_t)((R(10)+0x1ull));
    x1_ = x2_;
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(11) = (R(8)+0x1ull);
    R(1) = (R(15)+R(0));
    goto L_1292779;
L_1292779:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x129278full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_12926c0; }
    goto L_1292795;
L_1292795:
    R(12) = (uint32_t)(LDS32((R(5)+0x40ull)));
    { uint64_t a_ = R(9), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12927e9; }
    goto L_129279e;
L_129279e:
    R(1) = R(13);
    R(11) = (R(11)*8);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(9)*8);
    goto L_12927b4;
L_12927b4:
    x2_ = XLD((R(4)+R(0)+0x20ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12927d4; }
    goto L_12927bf;
L_12927bf:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_12927dd; }
    goto L_12927c4;
L_12927c4:
    if (CC_NE(&F)) { goto L_12927dd; }
    goto L_12927c6;
L_12927c6:
    x0_ = XLD((R(4)+R(11)+0x24ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(4)+R(0)+0x24ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_12927dd; }
    goto L_12927d4;
L_12927d4:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(11) = R(0);
    x1_ = x2_;
    goto L_12927dd;
L_12927dd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x12927e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_12927b4; }
    goto L_12927e9;
L_12927e9:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_12927ec;
L_12927ec:
    R(6) = (uint32_t)(LDS32((R(5)+0x48ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(11));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(15) = R(11);
    x_XORPS(&x6_, x6_);
    goto L_1292800;
L_1292800:
    R(1) = (uint32_t)(0x1ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    ST32((R(5)+R(15)*4+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = R(11);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(13), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1292b10; }
    goto L_129281f;
L_129281f:
    R(10) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1292a71; }
    goto L_129282b;
L_129282b:
    R(14) = (R(13)+0xfffffffffffffffdull);
    goto L_1292830;
L_1292830:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = R(1);
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12928b6; }
    goto L_129283b;
L_129283b:
    x5_ = XLD((R(4)+R(1)*8+0x20ull), 4);
    x3_ = XLD((R(4)+R(1)*8+0x24ull), 4);
    x_SUBSS(&x5_, XLD((R(4)+R(10)*8+0x20ull), 4));
    x_SUBSS(&x3_, XLD((R(4)+R(10)*8+0x24ull), 4));
    x4_ = XLD((R(4)+R(2)*8+0x20ull), 4);
    x2_ = XLD((R(4)+R(2)*8+0x24ull), 4);
    x_SUBSS(&x4_, XLD((R(4)+R(10)*8+0x20ull), 4));
    x_SUBSS(&x2_, XLD((R(4)+R(10)*8+0x24ull), 4));
    x1_ = x3_;
    x0_ = x5_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) {
    R(0) = R(2);
    }
    if (CC_BE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(7) = (uint32_t)R(7); }
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_12928b6; }
    goto L_1292891;
L_1292891:
    if (CC_NE(&F)) { goto L_12928b6; }
    goto L_1292893;
L_1292893:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x2_, x4_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_12928b6; }
    goto L_12928b0;
L_12928b0:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = R(1);
    goto L_12928b6;
L_12928b6:
    R(9) = (uint32_t)((R(8)+0x1ull));
    R(2) = (R(1)+0x1ull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1292940; }
    goto L_12928c3;
L_12928c3:
    x5_ = XLD((R(4)+R(1)*8+0x28ull), 4);
    x3_ = XLD((R(4)+R(1)*8+0x2cull), 4);
    x_SUBSS(&x5_, XLD((R(4)+R(10)*8+0x20ull), 4));
    x_SUBSS(&x3_, XLD((R(4)+R(10)*8+0x24ull), 4));
    x4_ = XLD((R(4)+R(0)*8+0x20ull), 4);
    x2_ = XLD((R(4)+R(0)*8+0x24ull), 4);
    x_SUBSS(&x4_, XLD((R(4)+R(10)*8+0x20ull), 4));
    x_SUBSS(&x2_, XLD((R(4)+R(10)*8+0x24ull), 4));
    x1_ = x3_;
    x0_ = x5_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) {
    R(2) = R(0);
    }
    if (CC_BE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(9) = (uint32_t)R(9); }
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_1292940; }
    goto L_1292919;
L_1292919:
    if (CC_NE(&F)) { goto L_1292940; }
    goto L_129291b;
L_129291b:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x2_, x4_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1292940; }
    goto L_1292938;
L_1292938:
    R(9) = (uint32_t)((R(8)+0x1ull));
    R(2) = (R(1)+0x1ull);
    goto L_1292940;
L_1292940:
    R(11) = (uint32_t)((R(8)+0x2ull));
    R(0) = (R(1)+0x2ull);
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12929ca; }
    goto L_129294d;
L_129294d:
    x5_ = XLD((R(4)+R(1)*8+0x30ull), 4);
    x3_ = XLD((R(4)+R(1)*8+0x34ull), 4);
    x_SUBSS(&x5_, XLD((R(4)+R(10)*8+0x20ull), 4));
    x_SUBSS(&x3_, XLD((R(4)+R(10)*8+0x24ull), 4));
    x4_ = XLD((R(4)+R(2)*8+0x20ull), 4);
    x2_ = XLD((R(4)+R(2)*8+0x24ull), 4);
    x_SUBSS(&x4_, XLD((R(4)+R(10)*8+0x20ull), 4));
    x_SUBSS(&x2_, XLD((R(4)+R(10)*8+0x24ull), 4));
    x1_ = x3_;
    x0_ = x5_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) {
    R(0) = R(2);
    }
    if (CC_BE(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(11) = (uint32_t)R(11); }
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_12929ca; }
    goto L_12929a3;
L_12929a3:
    if (CC_NE(&F)) { goto L_12929ca; }
    goto L_12929a5;
L_12929a5:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x2_, x4_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_12929ca; }
    goto L_12929c2;
L_12929c2:
    R(11) = (uint32_t)((R(8)+0x2ull));
    R(0) = (R(1)+0x2ull);
    goto L_12929ca;
L_12929ca:
    R(9) = (uint32_t)((R(8)+0x3ull));
    R(2) = (R(1)+0x3ull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1292a54; }
    goto L_12929d7;
L_12929d7:
    x5_ = XLD((R(4)+R(1)*8+0x38ull), 4);
    x3_ = XLD((R(4)+R(1)*8+0x3cull), 4);
    x_SUBSS(&x5_, XLD((R(4)+R(10)*8+0x20ull), 4));
    x_SUBSS(&x3_, XLD((R(4)+R(10)*8+0x24ull), 4));
    x4_ = XLD((R(4)+R(0)*8+0x20ull), 4);
    x2_ = XLD((R(4)+R(0)*8+0x24ull), 4);
    x_SUBSS(&x4_, XLD((R(4)+R(10)*8+0x20ull), 4));
    x_SUBSS(&x2_, XLD((R(4)+R(10)*8+0x24ull), 4));
    x1_ = x3_;
    x0_ = x5_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) {
    R(2) = R(0);
    }
    if (CC_BE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(9) = (uint32_t)R(9); }
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_1292a54; }
    goto L_1292a2d;
L_1292a2d:
    if (CC_NE(&F)) { goto L_1292a54; }
    goto L_1292a2f;
L_1292a2f:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x2_, x4_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1292a54; }
    goto L_1292a4c;
L_1292a4c:
    R(9) = (uint32_t)((R(8)+0x3ull));
    R(2) = (R(1)+0x3ull);
    goto L_1292a54;
L_1292a54:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1292a5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1292830; }
    goto L_1292a65;
L_1292a65:
    R(7) = (uint32_t)(LDS32((R(5)+0x40ull)));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1292b10; }
    goto L_1292a71;
L_1292a71:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1292afb; }
    goto L_1292a7a;
L_1292a7a:
    x5_ = XLD((R(4)+R(1)*8+0x20ull), 4);
    R(0) = R(1);
    x3_ = XLD((R(4)+R(1)*8+0x24ull), 4);
    x4_ = XLD((R(4)+R(2)*8+0x20ull), 4);
    x2_ = XLD((R(4)+R(2)*8+0x24ull), 4);
    x_SUBSS(&x5_, XLD((R(4)+R(10)*8+0x20ull), 4));
    x_SUBSS(&x3_, XLD((R(4)+R(10)*8+0x24ull), 4));
    x_SUBSS(&x4_, XLD((R(4)+R(10)*8+0x20ull), 4));
    x_SUBSS(&x2_, XLD((R(4)+R(10)*8+0x24ull), 4));
    x0_ = x5_;
    x1_ = x3_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) {
    R(0) = R(2);
    }
    R(2) = R(0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_P(&F)) { goto L_1292b01; }
    goto L_1292adc;
L_1292adc:
    if (CC_NE(&F)) { goto L_1292b01; }
    goto L_1292ade;
L_1292ade:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x2_, x4_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1292b01; }
    goto L_1292afb;
L_1292afb:
    R(2) = R(1);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1292b01;
L_1292b01:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1292b0aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1292a71; }
    goto L_1292b10;
L_1292b10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(7));
    R(11) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1292b21ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1292800; }
    goto L_1292b27;
L_1292b27:
    R(6) = LDS64((R(5)+0x30ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(6)+0x98ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1292b5d; }
    goto L_1292b38;
L_1292b38:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (R(6)+0x18ull);
    goto L_1292b40;
L_1292b40:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(1)*4+0xffffffffffffff80ull)));
    R(8) = (R(8)+0x8ull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(4)+R(0)*8+0x20ull), 8);
    XST((R(8)+0xfffffffffffffff8ull), x0_, 8);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1292b5bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1292b40; }
    goto L_1292b5d;
L_1292b5d:
    R(12) = (R(6)+0x18ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1292b6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1265f40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x98ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1292c34; }
    goto L_1292b7f;
L_1292b7f:
    ST32((R(6)+0x98ull), 0x4ull);
    ST32((R(12)), 0xbf800000ull);
    ST32((R(12)+0x4ull), 0xbf800000ull);
    ST32((R(6)+0x20ull), 0x3f800000ull);
    ST32((R(6)+0x24ull), 0xbf800000ull);
    ST32((R(6)+0x28ull), 0x3f800000ull);
    ST32((R(6)+0x2cull), 0x3f800000ull);
    ST32((R(6)+0x30ull), 0xbf800000ull);
    ST32((R(6)+0x34ull), 0x3f800000ull);
    ST32((R(6)+0x58ull), (uint64_t)(uint32_t)R(3));
    ST32((R(6)+0x5cull), 0xbf800000ull);
    ST64((R(6)+0x60ull), 0x3f800000ull);
    ST32((R(6)+0x68ull), (uint64_t)(uint32_t)R(3));
    ST32((R(6)+0x6cull), 0x3f800000ull);
    ST32((R(6)+0x70ull), 0xbf800000ull);
    ST32((R(6)+0x74ull), (uint64_t)(uint32_t)R(3));
    ST64((R(6)+0x10ull), 0x0ull);
    goto L_1292bf2;
L_1292bf2:
    R(15) = LDS64((R(4)+0xf0ull));
    R(14) = LDS64((R(4)+0xf8ull));
    R(13) = LDS64((R(4)+0x100ull));
    R(12) = LDS64((R(4)+0x108ull));
    R(7) = LDS64((R(4)+0x110ull));
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(3) = LDS64((R(4)+0x138ull));
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
L_1292c34:
    XSTS((R(4)+0xd0ull), x7_, 16);
    R(15) = R(14);
    XSTS((R(4)+0xc0ull), x8_, 16);
    R(0) = R(3);
    x8_ = XLDS(0x1f6d894ull, 4);
    R(13) = 0xffffffffffffffc4ull;
    XSTS((R(4)+0xb0ull), x9_, 16);
    x9_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0xa0ull), x10_, 16);
    x10_ = XLDS(0x1f6e1d0ull, 4);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1292f1e; }
    goto L_1292c89;
L_1292c89:
    R(0) = 0xffffffffffffffccull;
    R(12) = (R(14)+0xfffffffffffffffcull);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(12) = r_;
    } }
    STS64((R(5)+0x48ull), R(0));
    R(7) = (uint32_t)((R(13)+0x3eull));
    R(15) = LDS64((R(5)+0x48ull));
    R(3) = (R(6)+0x5cull);
    R(0) = 0xffffffffffffffd4ull;
    { uint64_t a_ = R(13), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x60ull), R(0));
    R(0) = 0xffffffffffffffdcull;
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    STS64((R(4)+0x68ull), R(0));
    R(1) = (uint32_t)((R(12)*4));
    R(0) = (R(12)*4);
    STS64((R(4)+0x78ull), R(1));
    STS64((R(4)+0x70ull), R(0));
    goto L_1292cf0;
L_1292cf0:
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(3)+R(13));
    if (CC_L(&F)) { goto L_1292d01; }
    goto L_1292cfc;
L_1292cfc:
    R(0) = (uint32_t)(0x18ull);
    goto L_1292d01;
L_1292d01:
    x6_ = XLD((R(0)+R(6)), 4);
    x_SUBSS(&x6_, XLD((R(3)+0xffffffffffffffbcull), 4));
    x7_ = XLD((R(0)+R(6)+0x4ull), 4);
    x_SUBSS(&x7_, XLD((R(3)+0xffffffffffffffc0ull), 4));
    x_MULSS(&x6_, x10_);
    x0_ = x7_;
    XST((R(3)+0xfffffffffffffffcull), x7_, 4);
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    XST((R(3)), x6_, 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1292d47; }
    goto L_1292d3e;
L_1292d3e:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1292d4f;
L_1292d47:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1292d4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1292d4f;
L_1292d4f:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1292d6e; }
    goto L_1292d55;
L_1292d55:
    x1_ = x9_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x6_, x1_);
    XST((R(3)+0xfffffffffffffffcull), x7_, 4);
    XST((R(3)), x6_, 4);
    goto L_1292d6e;
L_1292d6e:
    R(0) = (R(15)+R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1292d7c; }
    goto L_1292d77;
L_1292d77:
    R(0) = (uint32_t)(0x18ull);
    goto L_1292d7c;
L_1292d7c:
    x6_ = XLD((R(0)+R(6)), 4);
    x_SUBSS(&x6_, XLD((R(3)+0xffffffffffffffc4ull), 4));
    x7_ = XLD((R(0)+R(6)+0x4ull), 4);
    x_SUBSS(&x7_, XLD((R(3)+0xffffffffffffffc8ull), 4));
    x_MULSS(&x6_, x10_);
    x0_ = x7_;
    XST((R(3)+0x4ull), x7_, 4);
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    XST((R(3)+0x8ull), x6_, 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1292dc3; }
    goto L_1292dba;
L_1292dba:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1292dcb;
L_1292dc3:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1292dcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1292dcb;
L_1292dcb:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1292deb; }
    goto L_1292dd1;
L_1292dd1:
    x1_ = x9_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x6_, x1_);
    XST((R(3)+0x4ull), x7_, 4);
    XST((R(3)+0x8ull), x6_, 4);
    goto L_1292deb;
L_1292deb:
    R(0) = (uint32_t)((R(7)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1292dfd; }
    goto L_1292df3;
L_1292df3:
    R(0) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1292e02;
L_1292dfd:
    R(0) = (uint32_t)(0x18ull);
    goto L_1292e02;
L_1292e02:
    x6_ = XLD((R(0)+R(6)), 4);
    x_SUBSS(&x6_, XLD((R(3)+0xffffffffffffffccull), 4));
    x7_ = XLD((R(0)+R(6)+0x4ull), 4);
    x_SUBSS(&x7_, XLD((R(3)+0xffffffffffffffd0ull), 4));
    x_MULSS(&x6_, x10_);
    x0_ = x7_;
    XST((R(3)+0xcull), x7_, 4);
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    XST((R(3)+0x10ull), x6_, 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1292e49; }
    goto L_1292e40;
L_1292e40:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1292e51;
L_1292e49:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1292e51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1292e51;
L_1292e51:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1292e71; }
    goto L_1292e57;
L_1292e57:
    x1_ = x9_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x6_, x1_);
    XST((R(3)+0xcull), x7_, 4);
    XST((R(3)+0x10ull), x6_, 4);
    goto L_1292e71;
L_1292e71:
    R(0) = (uint32_t)((R(7)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1292e83; }
    goto L_1292e79;
L_1292e79:
    R(0) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1292e88;
L_1292e83:
    R(0) = (uint32_t)(0x18ull);
    goto L_1292e88;
L_1292e88:
    x6_ = XLD((R(0)+R(6)), 4);
    x_SUBSS(&x6_, XLD((R(3)+0xffffffffffffffd4ull), 4));
    x7_ = XLD((R(0)+R(6)+0x4ull), 4);
    x_SUBSS(&x7_, XLD((R(3)+0xffffffffffffffd8ull), 4));
    x_MULSS(&x6_, x10_);
    x0_ = x7_;
    XST((R(3)+0x14ull), x7_, 4);
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    XST((R(3)+0x18ull), x6_, 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1292ecf; }
    goto L_1292ec6;
L_1292ec6:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1292ed7;
L_1292ecf:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1292ed7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1292ed7;
L_1292ed7:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1292ef7; }
    goto L_1292edd;
L_1292edd:
    x1_ = x9_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x6_, x1_);
    XST((R(3)+0x14ull), x7_, 4);
    XST((R(3)+0x18ull), x6_, 4);
    goto L_1292ef7;
L_1292ef7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1292f02ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1292cf0; }
    goto L_1292f08;
L_1292f08:
    R(0) = LDS64((R(4)+0x70ull));
    R(13) = (R(12)+0xffffffffffffffc4ull);
    R(3) = LDS64((R(4)+0x78ull));
    R(12) = (R(6)+0x18ull);
    R(15) = R(14);
    goto L_1292f1e;
L_1292f1e:
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1292fc3; }
    goto L_1292f27;
L_1292f27:
    R(7) = (uint32_t)((R(3)+0x1ull));
    { uint64_t a_ = R(13), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(3) = (R(6)+0x5cull);
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(3) = (R(3)+R(0)*8);
    goto L_1292f38;
L_1292f38:
    R(0) = (R(3)+R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1292f46; }
    goto L_1292f41;
L_1292f41:
    R(0) = (uint32_t)(0x18ull);
    goto L_1292f46;
L_1292f46:
    x6_ = XLD((R(0)+R(6)), 4);
    x_SUBSS(&x6_, XLD((R(3)+0xffffffffffffffbcull), 4));
    x7_ = XLD((R(0)+R(6)+0x4ull), 4);
    x_SUBSS(&x7_, XLD((R(3)+0xffffffffffffffc0ull), 4));
    x_MULSS(&x6_, x10_);
    x0_ = x7_;
    XST((R(3)+0xfffffffffffffffcull), x7_, 4);
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    XST((R(3)), x6_, 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1292f8c; }
    goto L_1292f83;
L_1292f83:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1292f94;
L_1292f8c:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1292f94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1292f94;
L_1292f94:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1292fb3; }
    goto L_1292f9a;
L_1292f9a:
    x1_ = x9_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x6_, x1_);
    XST((R(3)+0xfffffffffffffffcull), x7_, 4);
    XST((R(3)), x6_, 4);
    goto L_1292fb3;
L_1292fb3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1292fbdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1292f38; }
    goto L_1292fc3;
L_1292fc3:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(5)+0x48ull);
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0x1292fd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1292020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x0_ = XLD((R(0)), 8);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    XST((R(6)+0x10ull), x0_, 8);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1292ffeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1292bf2;
L_1293003:
    R(3) = LDS64((R(4)+0x138ull));
    ST32((R(6)+0x98ull), 0x4ull);
    ST32((R(6)+0x18ull), 0xbf800000ull);
    ST32((R(6)+0x1cull), 0xbf800000ull);
    ST32((R(6)+0x20ull), 0x3f800000ull);
    ST32((R(6)+0x24ull), 0xbf800000ull);
    ST32((R(6)+0x28ull), 0x3f800000ull);
    ST32((R(6)+0x2cull), 0x3f800000ull);
    ST32((R(6)+0x30ull), 0xbf800000ull);
    ST32((R(6)+0x34ull), 0x3f800000ull);
    ST32((R(6)+0x58ull), (uint64_t)(uint32_t)R(11));
    ST32((R(6)+0x5cull), 0xbf800000ull);
    ST64((R(6)+0x60ull), 0x3f800000ull);
    ST32((R(6)+0x68ull), (uint64_t)(uint32_t)R(11));
    ST32((R(6)+0x6cull), 0x3f800000ull);
    ST32((R(6)+0x70ull), 0xbf800000ull);
    ST32((R(6)+0x74ull), (uint64_t)(uint32_t)R(11));
    ST64((R(6)+0x10ull), R(11));
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1293090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1293090:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(8)), 4);
    R(10) = R(1);
    x2_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x3_, XLD((R(2)), 4));
    x_SUBSS(&x2_, XLD((R(2)+0x4ull), 4));
    x4_ = XLD((R(2)+0xcull), 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    x0_ = x4_;
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x98ull)));
    x5_ = x1_;
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x5_, x0_);
    XSTS((R(4)+0x40ull), x7_, 16);
    XSTS((R(4)), x11_, 16);
    x11_ = XLD(0x20cf6d0ull, 4);
    x_SUBSS(&x4_, x1_);
    rt_ucomi(&F, x11_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_129316a; }
    goto L_12930fd;
L_12930fd:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_129313e; }
    goto L_1293102;
L_1293102:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(10)+0x5cull);
    x_XORPS(&x2_, x2_);
    goto L_1293110;
L_1293110:
    x1_ = x5_;
    x0_ = x4_;
    x_SUBSS(&x1_, XLD((R(0)+0xffffffffffffffbcull), 4));
    x_SUBSS(&x0_, XLD((R(0)+0xffffffffffffffc0ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1293154; }
    goto L_1293132;
L_1293132:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x129313cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1293110; }
    goto L_129313e;
L_129313e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
L_1293154:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
L_129316a:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1293172ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_129313e; }
    goto L_1293174;
L_1293174:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (R(10)+0x5cull);
    x_XORPS(&x7_, x7_);
    goto L_1293180;
L_1293180:
    x1_ = x5_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SUBSS(&x1_, XLD((R(0)+0xffffffffffffffbcull), 4));
    x0_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_SUBSS(&x0_, XLD((R(0)+0xffffffffffffffc0ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_12931b6; }
    goto L_12931a8;
L_12931a8:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x12931b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1293180; }
    goto L_12931b4;
L_12931b4:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x12931b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_129313e;
L_12931b6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(10)+0x98ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x3_ = XLD((R(10)+R(11)*8+0x18ull), 4);
    x2_ = XLD((R(10)+R(11)*8+0x1cull), 4);
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    XSTS((R(4)+0x30ull), x8_, 16);
    XSTS((R(4)+0x20ull), x9_, 16);
    XSTS((R(4)+0x10ull), x10_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x8_ = XLD((R(10)+R(0)*8+0x18ull), 4);
    x9_ = XLD((R(10)+R(0)*8+0x1cull), 4);
    x_SUBSS(&x8_, x3_);
    x_SUBSS(&x9_, x2_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x10_ = x9_;
    x_MULSS(&x10_, x9_);
    x_ADDSS(&x10_, x0_);
    x0_ = XLDS(0x1f6d864ull, 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1293262; }
    goto L_1293221;
L_1293221:
    x0_ = x5_;
    x1_ = x4_;
    x_SUBSS(&x1_, x2_);
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x0_);
    x_DIVSS(&x1_, x10_);
    x_MINSS(&x1_, XLDS(0x1f6db88ull, 4));
    x_MAXSS(&x7_, x1_);
    x_MULSS(&x8_, x7_);
    x_MULSS(&x9_, x7_);
    x_ADDSS(&x3_, x8_);
    x_ADDSS(&x2_, x9_);
    goto L_1293262;
L_1293262:
    x10_ = XLDS((R(4)+0x10ull), 16);
    x_SUBSS(&x6_, x11_);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x_SUBSS(&x2_, x4_);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_SUBSS(&x3_, x5_);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)), 16);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x2_, x3_);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_12932b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_12932b0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(9)+0x8ull), 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLD((R(8)), 4);
    R(13) = R(9);
    x_SUBSS(&x3_, XLD((R(9)), 4));
    x2_ = XLD((R(8)+0x4ull), 4);
    R(6) = R(2);
    x_SUBSS(&x2_, XLD((R(9)+0x4ull), 4));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(5) = R(1);
    x6_ = XLD((R(8)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLD((R(9)+0xcull), 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x0_ = x8_;
    x9_ = XLD((R(9)+0xcull), 4);
    x_MULSS(&x0_, x3_);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = x1_;
    x_MULSS(&x1_, x3_);
    x3_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x3_, XLD((R(9)), 4));
    x_MULSS(&x8_, x2_);
    x_MULSS(&x11_, x2_);
    x2_ = XLD((R(8)+0xcull), 4);
    x_SUBSS(&x8_, x1_);
    x_SUBSS(&x2_, XLD((R(9)+0x4ull), 4));
    x1_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x11_, x0_);
    x0_ = x9_;
    x10_ = x1_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x10_, x2_);
    x_MULSS(&x9_, x2_);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x1_, x3_);
    x0_ = XLD(0x20cf6d0ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0xcull), 4)).f[0]);
    x_SUBSS(&x9_, x1_);
    x_SUBSS(&x10_, x11_);
    x_SUBSS(&x9_, x8_);
    if (CC_B(&F)) { goto L_1293498; }
    goto L_1293398;
L_1293398:
    R(2) = (uint32_t)(LD32((R(5)+0x98ull)));
    R(1) = (uint32_t)((R(3)+0xffffffffffffffffull));
    x_XORPS(&x7_, x7_);
    x_XORPS(&x5_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12933f9; }
    goto L_12933ab;
L_12933ab:
    R(0) = (R(5)+0x5cull);
    goto L_12933b0;
L_12933b0:
    x0_ = XLD((R(0)+0xffffffffffffffbcull), 4);
    x3_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x0_, x11_);
    x2_ = XLD((R(0)), 4);
    x4_ = x3_;
    x1_ = XLD((R(0)+0xffffffffffffffc0ull), 4);
    x_MULSS(&x3_, x10_);
    x_SUBSS(&x1_, x8_);
    x_MULSS(&x4_, x0_);
    x0_ = x2_;
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x4_, x0_);
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_1293400; }
    goto L_12933f2;
L_12933f2:
    if (CC_NE(&F)) { goto L_1293400; }
    goto L_12933f4;
L_12933f4:
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1293434; }
    goto L_12933f9;
L_12933f9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1293601;
L_1293400:
    rt_ucomi(&F, x7_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_129341c; }
    goto L_1293405;
L_1293405:
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_129341c; }
    goto L_1293411;
L_1293411:
    x5_ = x4_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_DIVSS(&x5_, x3_);
    goto L_1293434;
L_129341c:
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1293434; }
    goto L_1293421;
L_1293421:
    x0_ = x3_;
    x_MULSS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1293434; }
    goto L_129342d;
L_129342d:
    x6_ = x4_;
    x_DIVSS(&x6_, x3_);
    goto L_1293434;
L_1293434:
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1293437ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_12933f9; }
    goto L_1293439;
L_1293439:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1293441ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_12933b0; }
    goto L_1293447;
L_1293447:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1293449ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_12933f9; }
    goto L_129344b;
L_129344b:
    XST((R(6)+0x8ull), x5_, 4);
    x5_ = XLD((R(9)+0x8ull), 4);
    x0_ = x5_;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(5)+R(0)*8+0x58ull), 4);
    x4_ = XLD((R(5)+R(0)*8+0x5cull), 4);
    x3_ = x1_;
    x_MULSS(&x3_, XLD((R(9)+0xcull), 4));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x4_, XLD((R(9)+0xcull), 4));
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x5_, x4_);
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x5_);
    XST((R(6)), x0_, 8);
    goto L_1293601;
L_1293498:
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    x0_ = XLD((R(8)), 16);
    R(1) = (uint32_t)(LD32((R(1)+0x98ull)));
    x7_ = XLDS((R(4)+0x30ull), 8);
    STS64((R(4)+0x118ull), R(12));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS64((R(4)+0x120ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0xe0ull), R(15));
    R(15) = (uint32_t)(0x4ull);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = 0x1ef4758ull;
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(15));
    XSTS((R(4)+0x38ull), x6_, 4);
    STS64((R(4)+0x58ull), R(0));
    XSTS((R(4)+0x40ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12935da; }
    goto L_12934f8;
L_12934f8:
    STS64((R(4)+0x110ull), R(7));
    x_XORPS(&x8_, x8_);
    R(7) = (R(5)+0x5cull);
    goto L_1293510;
L_1293510:
    x0_ = XLD((R(7)+0xffffffffffffffbcull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    x1_ = XLD((R(7)+0xffffffffffffffc0ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(4)+0x68ull), x0_, 4);
    R(0) = (uint32_t)(0x3ull);
    XSTS((R(4)+0x6cull), x1_, 4);
    if (CC_NE(&F)) {
    R(0) = R(15);
    }
    x0_ = XLD((R(5)+R(0)*8), 4);
    x1_ = XLD((R(5)+R(0)*8+0x4ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(5)+0xcull), 4);
    x_SUBSS(&x0_, XLD(0x20cf6d0ull, 4));
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(7)+0xfffffffffffffffcull), 4));
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_12935bc; }
    goto L_129357b;
L_129357b:
    R(9) = R(13);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(8) = (R(4)+0x40ull);
    R(2) = R(6);
    R(1) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x1293594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1290aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12935bc; }
    goto L_1293598;
L_1293598:
    x0_ = XLD((R(6)+0x8ull), 4);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_12935bc; }
    goto L_12935a5;
L_12935a5:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    x7_ = XLD((R(6)), 8);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    x6_ = XLDS((R(4)+0x38ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    goto L_12935bc;
L_12935bc:
    R(1) = (uint32_t)(LD32((R(5)+0x98ull)));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x12935ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1293510; }
    goto L_12935d2;
L_12935d2:
    R(7) = LDS64((R(4)+0x110ull));
    goto L_12935da;
L_12935da:
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(12) = LDS64((R(4)+0x118ull));
    R(15) = LDS64((R(4)+0xe0ull));
    R(14) = LDS64((R(4)+0x120ull));
    XST((R(6)), x7_, 8);
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_1293601;
L_1293601:
    R(11) = (R(4)+0xe8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1293630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1293630:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(1)+0x18ull), 4);
    R(9) = R(1);
    x3_ = XLD((R(1)+0x1cull), 4);
    R(3) = R(2);
    x5_ = XLD((R(8)+0x8ull), 4);
    x2_ = XLD((R(8)+0xcull), 4);
    x0_ = x5_;
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x98ull)));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = x1_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x5_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x7_, x1_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_MULSS(&x0_, x3_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)), 4);
    x_MULSS(&x3_, x2_);
    x_SUBSS(&x6_, x0_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x6_, x11_);
    x_ADDSS(&x7_, x12_);
    XSTS((R(4)+0xa0ull), x6_, 4);
    x8_ = x6_;
    XSTS((R(4)+0xa4ull), x7_, 4);
    x9_ = x7_;
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12938c5; }
    goto L_12936d4;
L_12936d4:
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x2_;
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1293854; }
    goto L_12936ec;
L_12936ec:
    R(0) = (R(1)+0xfffffffffffffffbull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (R(9)+0x2cull);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(2) = (R(0)*4+0x1ull);
    goto L_1293710;
L_1293710:
    x3_ = XLD((R(8)+0xfffffffffffffff4ull), 4);
    x1_ = XLD((R(8)+0xfffffffffffffff8ull), 4);
    x2_ = x3_;
    x4_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    x0_ = x1_;
    x_MULSS(&x2_, x10_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(8)), 4);
    x_ADDSS(&x2_, x11_);
    x0_ = x1_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x10_);
    x_MINSS(&x6_, x2_);
    x_MAXSS(&x8_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x3_, x12_);
    x_MULSS(&x4_, x5_);
    x_SUBSS(&x2_, x0_);
    x_MINSS(&x7_, x3_);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(8)+0x8ull), 4);
    x_MAXSS(&x9_, x3_);
    x0_ = x1_;
    x3_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x2_, x11_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x4_, x12_);
    x_MULSS(&x1_, x10_);
    x_MINSS(&x6_, x2_);
    x_MAXSS(&x8_, x2_);
    x2_ = x3_;
    x_MULSS(&x2_, x10_);
    x_MINSS(&x7_, x4_);
    x_MAXSS(&x9_, x4_);
    x_MULSS(&x3_, x5_);
    x4_ = XLD((R(8)+0xcull), 4);
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(8)+0x10ull), 4);
    x0_ = x1_;
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x11_);
    x_ADDSS(&x3_, x12_);
    x_MINSS(&x6_, x2_);
    x_MAXSS(&x8_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, x10_);
    x_MINSS(&x7_, x3_);
    x_MULSS(&x4_, x5_);
    x_MAXSS(&x9_, x3_);
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x2_, x11_);
    x_ADDSS(&x4_, x12_);
    x_MINSS(&x6_, x2_);
    x_MAXSS(&x8_, x2_);
    x_MINSS(&x7_, x4_);
    x_MAXSS(&x9_, x4_);
    XSTS((R(4)+0xa0ull), x6_, 4);
    XSTS((R(4)+0xa4ull), x7_, 4);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1293849ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1293710; }
    goto L_129384f;
L_129384f:
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12938bf; }
    goto L_1293854;
L_1293854:
    R(0) = (R(9)+0x18ull);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(0)+R(2)*8);
    goto L_129385f;
L_129385f:
    x0_ = x5_;
    x4_ = x10_;
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x3_ = x5_;
    x_MULSS(&x4_, XLD((R(0)), 4));
    x_MULSS(&x3_, XLD((R(0)), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x4_, x11_);
    x_ADDSS(&x3_, x0_);
    x_MINSS(&x6_, x4_);
    x_ADDSS(&x3_, x12_);
    x_MAXSS(&x8_, x4_);
    XSTS((R(4)+0xa0ull), x6_, 4);
    x_MINSS(&x7_, x3_);
    x_MAXSS(&x9_, x3_);
    XSTS((R(4)+0xa4ull), x7_, 4);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x12938bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_129385f; }
    goto L_12938bf;
L_12938bf:
    x10_ = XLDS((R(4)+0x40ull), 16);
    goto L_12938c5;
L_12938c5:
    { uint64_t a_ = LDS8((R(4)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x12_ = XLDS((R(4)+0x20ull), 16);
    x11_ = XLDS((R(4)+0x30ull), 16);
    if (CC_E(&F)) { goto L_1293908; }
    goto L_12938db;
L_12938db:
    R(0) = LD64((R(9)));
    R(1) = R(9);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x12938e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x7_, x0_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x9_, x0_);
    XSTS((R(4)+0xa0ull), x6_, 4);
    XSTS((R(4)+0xa4ull), x7_, 4);
    goto L_1293908;
L_1293908:
    x0_ = XLDS((R(4)+0xa0ull), 8);
    x6_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    XST((R(3)+0x8ull), x8_, 4);
    x8_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0xcull), x9_, 4);
    x9_ = XLDS((R(4)+0x50ull), 16);
    XST((R(3)), x0_, 8);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1293950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1293950:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    XST((R(0)+0x18ull), x2_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x98ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(8) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XSTS((R(4)+0x30ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XSTS((R(4)+0x20ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XSTS((R(4)+0x10ull), x14_, 16);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)), x15_, 16);
    x_XORPS(&x6_, x6_);
    R(9) = R(10);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1293a11; }
    goto L_12939c3;
L_12939c3:
    R(0) = (R(1)+0x24ull);
    R(1) = (R(10)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(2) = (R(1)*4);
    goto L_12939e0;
L_12939e0:
    x_ADDSS(&x7_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x6_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x7_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x6_, XLD((R(0)), 4));
    x_ADDSS(&x7_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x6_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x7_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x6_, XLD((R(0)+0x10ull), 4));
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1293a0full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12939e0; }
    goto L_1293a11;
L_1293a11:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1293a37; }
    goto L_1293a16;
L_1293a16:
    R(0) = (R(8)+0x18ull);
    R(1) = R(9);
    R(0) = (R(0)+R(2)*8);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1293a24;
L_1293a24:
    x_ADDSS(&x7_, XLD((R(0)), 4));
    x_ADDSS(&x6_, XLD((R(0)+0x4ull), 4));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1293a35ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1293a24; }
    goto L_1293a37;
L_1293a37:
    x2_ = XLDS(0x1f6db88ull, 4);
    R(3) = R(7);
    x14_ = XLDS(0x1f6da9cull, 4);
    x1_ = x2_;
    x15_ = XLDS(0x1f6da40ull, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x0_ = t_; }
    XSTS((R(4)+0x70ull), x8_, 16);
    XSTS((R(4)+0x60ull), x9_, 16);
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x6_, x1_);
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1293eb6; }
    goto L_1293a81;
L_1293a81:
    R(11) = (R(10)+0xfffffffffffffffcull);
    R(2) = (uint32_t)(0x2ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(1) = (R(8)+0x24ull);
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    R(7) = (uint32_t)((R(11)*4));
    R(3) = (R(11)*4);
    goto L_1293ab0;
L_1293ab0:
    x8_ = XLD((R(1)+0xfffffffffffffff4ull), 4);
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x9_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    x_SUBSS(&x8_, x7_);
    x_SUBSS(&x9_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1293aef; }
    goto L_1293ace;
L_1293ace:
    x0_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    R(0) = (R(5)+0x67ull);
    x1_ = XLD((R(1)), 4);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    XST((R(5)+0x67ull), x0_, 4);
    XST((R(5)+0x6bull), x1_, 4);
    goto L_1293b11;
L_1293aef:
    x0_ = XLD((R(8)+0x18ull), 4);
    R(0) = (R(5)+0x6full);
    x1_ = XLD((R(8)+0x1cull), 4);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    XST((R(5)+0x6full), x0_, 4);
    XST((R(5)+0x73ull), x1_, 4);
    goto L_1293b11;
L_1293b11:
    x4_ = XLD((R(0)), 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, x9_);
    x5_ = x3_;
    x_MULSS(&x5_, x8_);
    x1_ = x4_;
    x_ADDSS(&x1_, x8_);
    x_SUBSS(&x5_, x0_);
    x0_ = x3_;
    x_ADDSS(&x0_, x9_);
    x2_ = x5_;
    x_MULSS(&x5_, XLDS(0x1f6d9c8ull, 4));
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x12_, x2_);
    x_MULSS(&x2_, x15_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    x2_ = x3_;
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x9_, x9_);
    x0_ = x4_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x2_, x9_);
    x9_ = XLD((R(1)), 4);
    x_MULSS(&x3_, x3_);
    x_SUBSS(&x9_, x6_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x0_, x8_);
    x8_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x_ADDSS(&x2_, x3_);
    x_SUBSS(&x8_, x7_);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x13_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1293be7; }
    goto L_1293bc5;
L_1293bc5:
    x0_ = XLD((R(1)+0x4ull), 4);
    R(0) = (R(5)+0x67ull);
    x1_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    XST((R(5)+0x67ull), x0_, 4);
    XST((R(5)+0x6bull), x1_, 4);
    goto L_1293c09;
L_1293be7:
    x0_ = XLD((R(8)+0x18ull), 4);
    R(0) = (R(5)+0x6full);
    x1_ = XLD((R(8)+0x1cull), 4);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    XST((R(5)+0x6full), x0_, 4);
    XST((R(5)+0x73ull), x1_, 4);
    goto L_1293c09;
L_1293c09:
    x4_ = XLD((R(0)), 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, x9_);
    R(0) = (uint32_t)((R(2)+0x1ull));
    x5_ = x3_;
    x1_ = x4_;
    x_MULSS(&x5_, x8_);
    x_ADDSS(&x1_, x8_);
    x_SUBSS(&x5_, x0_);
    x0_ = x3_;
    x_ADDSS(&x0_, x9_);
    x2_ = x5_;
    x_MULSS(&x5_, XLDS(0x1f6d9c8ull, 4));
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x12_, x2_);
    x_MULSS(&x2_, x15_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    x2_ = x3_;
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x9_, x9_);
    x0_ = x4_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x2_, x9_);
    x9_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x3_, x3_);
    x_SUBSS(&x9_, x6_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x0_, x8_);
    x8_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x2_, x3_);
    x_SUBSS(&x8_, x7_);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x13_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1293ce3; }
    goto L_1293cc1;
L_1293cc1:
    x0_ = XLD((R(1)+0xcull), 4);
    R(0) = (R(5)+0x67ull);
    x1_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    XST((R(5)+0x67ull), x0_, 4);
    XST((R(5)+0x6bull), x1_, 4);
    goto L_1293d05;
L_1293ce3:
    x0_ = XLD((R(8)+0x18ull), 4);
    R(0) = (R(5)+0x6full);
    x1_ = XLD((R(8)+0x1cull), 4);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    XST((R(5)+0x6full), x0_, 4);
    XST((R(5)+0x73ull), x1_, 4);
    goto L_1293d05;
L_1293d05:
    x4_ = XLD((R(0)), 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, x9_);
    R(0) = (uint32_t)((R(2)+0x2ull));
    x5_ = x3_;
    x1_ = x4_;
    x_MULSS(&x5_, x8_);
    x_ADDSS(&x1_, x8_);
    x_SUBSS(&x5_, x0_);
    x0_ = x3_;
    x_ADDSS(&x0_, x9_);
    x2_ = x5_;
    x_MULSS(&x5_, XLDS(0x1f6d9c8ull, 4));
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x12_, x2_);
    x_MULSS(&x2_, x15_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    x2_ = x3_;
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x9_, x9_);
    x0_ = x4_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x2_, x9_);
    x9_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x3_, x3_);
    x_SUBSS(&x9_, x6_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x0_, x8_);
    x8_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x2_, x3_);
    x_SUBSS(&x8_, x7_);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x13_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1293ddf; }
    goto L_1293dbd;
L_1293dbd:
    x0_ = XLD((R(1)+0x14ull), 4);
    R(0) = (R(5)+0x67ull);
    x1_ = XLD((R(1)+0x18ull), 4);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    XST((R(5)+0x67ull), x0_, 4);
    XST((R(5)+0x6bull), x1_, 4);
    goto L_1293e01;
L_1293ddf:
    x0_ = XLD((R(8)+0x18ull), 4);
    R(0) = (R(5)+0x6full);
    x1_ = XLD((R(8)+0x1cull), 4);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    XST((R(5)+0x6full), x0_, 4);
    XST((R(5)+0x73ull), x1_, 4);
    goto L_1293e01;
L_1293e01:
    x4_ = XLD((R(0)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x3_ = XLD((R(0)+0x4ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, x9_);
    x5_ = x3_;
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x5_, x8_);
    x1_ = x4_;
    x_ADDSS(&x1_, x8_);
    x_SUBSS(&x5_, x0_);
    x0_ = x3_;
    x_ADDSS(&x0_, x9_);
    x2_ = x5_;
    x_MULSS(&x5_, XLDS(0x1f6d9c8ull, 4));
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x12_, x2_);
    x_MULSS(&x2_, x15_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    x2_ = x3_;
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x9_, x9_);
    x0_ = x4_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x2_, x9_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x0_, x8_);
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x13_, x2_);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1293ea6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1293ab0; }
    goto L_1293eac;
L_1293eac:
    { uint64_t a_ = R(3), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1293ebf; }
    goto L_1293eb1;
L_1293eb1:
    goto L_1293fd5;
L_1293eb6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1293fdd; }
    goto L_1293ebf;
L_1293ebf:
    R(0) = (R(8)+0x24ull);
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (R(0)+R(3)*8);
    R(2) = (uint32_t)((R(7)+0x1ull));
    goto L_1293ecd;
L_1293ecd:
    x8_ = XLD((R(0)+0xfffffffffffffff4ull), 4);
    x9_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x_SUBSS(&x8_, x7_);
    x_SUBSS(&x9_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1293f09; }
    goto L_1293ee8;
L_1293ee8:
    x0_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    R(1) = (R(5)+0x67ull);
    x1_ = XLD((R(0)), 4);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    XST((R(5)+0x67ull), x0_, 4);
    XST((R(5)+0x6bull), x1_, 4);
    goto L_1293f2b;
L_1293f09:
    x0_ = XLD((R(8)+0x18ull), 4);
    R(1) = (R(5)+0x6full);
    x1_ = XLD((R(8)+0x1cull), 4);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    XST((R(5)+0x6full), x0_, 4);
    XST((R(5)+0x73ull), x1_, 4);
    goto L_1293f2b;
L_1293f2b:
    x4_ = XLD((R(1)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x3_ = XLD((R(1)+0x4ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, x9_);
    x5_ = x3_;
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x5_, x8_);
    x1_ = x4_;
    x_ADDSS(&x1_, x8_);
    x_SUBSS(&x5_, x0_);
    x0_ = x3_;
    x_ADDSS(&x0_, x9_);
    x2_ = x5_;
    x_MULSS(&x5_, XLDS(0x1f6d9c8ull, 4));
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x12_, x2_);
    x_MULSS(&x2_, x15_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    x2_ = x3_;
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x9_, x9_);
    x0_ = x4_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x2_, x9_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x0_, x8_);
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x13_, x2_);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1293fcfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1293ecd; }
    goto L_1293fd5;
L_1293fd5:
    x2_ = XLDS(0x1f6db88ull, 4);
    goto L_1293fdd;
L_1293fdd:
    x_ANDPS(&x12_, XLDS(0x1f6ffe0ull, 16));
    R(11) = (R(4)+0xa0ull);
    x_MULSS(&x13_, XLD((R(5)+0x77ull), 4));
    x0_ = x12_;
    R(3) = LD64((R(11)+0x38ull));
    x_MULSS(&x0_, XLD((R(5)+0x77ull), 4));
    x9_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x15_ = XLDS((R(4)), 16);
    x_DIVSS(&x2_, x12_);
    XST((R(6)+0x10ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x6_, x11_);
    XST((R(6)), x0_, 4);
    x_MULSS(&x11_, x11_);
    x_ADDSS(&x7_, x10_);
    x_MULSS(&x10_, x10_);
    XST((R(6)+0x8ull), x6_, 4);
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x11_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(6)+0x4ull), x7_, 4);
    x_MULSS(&x7_, x7_);
    x_ADDSS(&x6_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_SUBSS(&x6_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x6_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    XST((R(6)+0xcull), x6_, 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12940a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_12940a0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12940e8; }
    goto L_12940b4;
L_12940b4:
    STS64((R(4)+0x40ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_12940c0;
L_12940c0:
    R(2) = LD64((R(3)));
    R(8) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(1) = LD64(0x21cbb60ull);
    R(2) = LD64((R(6)+R(2)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x12940d8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(6) = (R(6)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x12940e1ull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_12940c0; }
    goto L_12940e3;
L_12940e3:
    R(6) = LDS64((R(4)+0x40ull));
    goto L_12940e8;
L_12940e8:
    R(8) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(2) = LD64((R(3)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x12940fbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1294110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14];
L_1294110:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1294125; }
    goto L_129411d;
L_129411d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; return;
L_1294125:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x280ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_129416b; }
    goto L_1294130;
L_1294130:
    R(9) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(1) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x20ull);
    R(8) = (uint32_t)(0x10ull);
    STS64((R(4)+0x28ull), R(1));
    R(2) = R(0);
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1294165ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; return;
L_129416b:
    STS64((R(4)+0x58ull), R(5));
    STS64((R(4)+0x60ull), R(14));
    R(14) = 0x4b0000ull;
    R(5) = (uint32_t)(LD8((R(0)+R(14)+0x1caca10ull)));
    R(0) = LD64((R(1)+R(5)*8+0x18ull));
    R(2) = (R(1)+R(5)*8);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12941aa; }
    goto L_1294193;
L_1294193:
    R(1) = LD64((R(0)));
    R(5) = LDS64((R(4)+0x58ull));
    R(14) = LDS64((R(4)+0x60ull));
    ST64((R(2)+0x18ull), R(1));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; return;
L_12941aa:
    R(1) = (uint32_t)(LD32((R(1)+0xcull)));
    STS64((R(4)+0x50ull), R(3));
    { uint64_t a_ = LD32((R(7)+0x8ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_129420c; }
    goto L_12941b7;
L_12941b7:
    R(2) = (uint32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = LD64((R(7)));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(4) -= 8; STS64(R(4), 0x12941cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_1294550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = R(0);
    ST64((R(7)), R(0));
    R(4) -= 8; STS64(R(4), 0x12941e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(8) = (uint32_t)(0x800ull);
    { uint64_t a_ = R(1), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x12941f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(8) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(2) = R(3);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x129420cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_129420c;
L_129420c:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    R(1) = 0x1dab61aull;
    R(9) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(2) = (uint32_t)(0x4000ull);
    STS32((R(4)+0x30ull), 0x20ull);
    R(8) = (uint32_t)(0x10ull);
    STS64((R(4)+0x28ull), R(1));
    R(1) = LD64(0x21cbb60ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS32((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x129424eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(5)*4+0x1a47990ull)));
    ST64((R(3)+0x8ull), R(0));
    R(0) = (uint32_t)(0x4000ull);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    ST32((R(3)), (uint64_t)(uint32_t)R(14));
    rt_div_ip = 0x1294263ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; rt_idiv32(c, (uint64_t)(uint32_t)R(14)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; 
    R(11) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1294299; }
    goto L_129426f;
L_129426f:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1294280;
L_1294280:
    R(1) = LD64((R(3)+0x8ull));
    R(2) = (R(14)+R(8));
    R(0) = (R(2)+R(1));
    ST64((R(8)+R(1)), R(0));
    R(8) = (R(2));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x1294297ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_1294280; }
    goto L_1294299;
L_1294299:
    R(0) = LD64((R(3)+0x8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(11) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(11) = (uint32_t)(r_);
    }
    R(14) = LDS64((R(4)+0x60ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    ST64((R(1)+R(0)), 0x0ull);
    R(0) = LD64((R(3)+0x8ull));
    R(1) = LD64((R(0)));
    ST64((R(7)+R(5)*8+0x18ull), R(1));
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    R(0) = LD64((R(3)+0x8ull));
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_12942e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12942e0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(1)+0x20ull), 4);
    x4_ = XLD((R(1)+0x1cull), 4);
    x2_ = XLD((R(1)+0x18ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x14ull), 4));
    x5_ = x2_;
    x_MULSS(&x5_, XLD((R(1)+0x14ull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(1)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)+0xcull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x3_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = XLD((R(1)), 4);
    XSTS((R(4)+0x10ull), x14_, 16);
    x12_ = x13_;
    x14_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x2_, x6_);
    XSTS((R(4)), x15_, 16);
    x_SUBSS(&x8_, x0_);
    x15_ = XLD((R(1)+0x8ull), 4);
    x0_ = x7_;
    x_MULSS(&x0_, x3_);
    x1_ = x15_;
    x_MULSS(&x7_, x4_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x12_, x8_);
    x0_ = x14_;
    x_SUBSS(&x7_, x2_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x12_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x12_, x1_);
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_12943a9; }
    goto L_12943a7;
L_12943a7:
    if (CC_E(&F)) { goto L_12943ba; }
    goto L_12943a9;
L_12943a9:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x12_);
    x12_ = x0_;
    goto L_12943ba;
L_12943ba:
    x10_ = XLD((R(8)+0x4ull), 4);
    R(11) = (R(4)+0xa8ull);
    x9_ = XLD((R(8)+0x8ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x14ull), 4));
    x8_ = x3_;
    R(0) = R(2);
    x11_ = XLD((R(8)), 4);
    x1_ = x9_;
    x2_ = XLD((R(1)+0x18ull), 4);
    x7_ = XLD((R(1)+0xcull), 4);
    x5_ = x2_;
    x_MULSS(&x5_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x8_, x6_);
    x6_ = x4_;
    x_MULSS(&x6_, x11_);
    x_SUBSS(&x8_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x7_, x4_);
    x_SUBSS(&x5_, x0_);
    x0_ = x10_;
    x_SUBSS(&x7_, x2_);
    x2_ = x11_;
    x_MULSS(&x2_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_MULSS(&x0_, x5_);
    x5_ = x3_;
    x_MULSS(&x1_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x3_, x11_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x5_, x10_);
    x1_ = XLD((R(1)+0x18ull), 4);
    x4_ = x1_;
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x4_, x9_);
    x_MULSS(&x2_, x12_);
    x_SUBSS(&x6_, x1_);
    x_SUBSS(&x4_, x3_);
    x0_ = x14_;
    x1_ = x15_;
    XST((R(2)), x2_, 4);
    x2_ = x13_;
    x_MULSS(&x2_, x5_);
    x_MULSS(&x0_, x4_);
    x4_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x1_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, x11_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(1)+0x10ull), 4);
    x3_ = x1_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x2_, x12_);
    x_SUBSS(&x3_, x0_);
    XST((R(2)+0x4ull), x2_, 4);
    x2_ = XLD((R(1)+0xcull), 4);
    x0_ = x2_;
    x_MULSS(&x2_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_MULSS(&x13_, x3_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x2_, x1_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x15_, x2_);
    x_MULSS(&x14_, x4_);
    x_ADDSS(&x13_, x14_);
    x_ADDSS(&x13_, x15_);
    x_MULSS(&x13_, x12_);
    XST((R(2)+0x8ull), x13_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x15_ = XLDS((R(4)), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1294550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1294550:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x30ull), 0x20ull);
    R(0) = 0x1dab61aull;
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x10ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1294588ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1294590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1294590:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x19210ull)));
    R(3) = R(1);
    { uint64_t a_ = R(7), b_ = 0x1901ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(6));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x19000ull)));
    R(0) = (uint32_t)((R(1)+R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_129460c; }
    goto L_12945ce;
L_12945ce:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x20ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(6);
    STS32((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)((R(9)+0xfull));
    R(4) -= 8; STS64(R(4), 0x1294603ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(7)), R(0));
    ST8((R(7)+0xcull), 0x1ull);
    goto L_129461d;
L_129460c:
    R(0) = (R(3)+R(1));
    ST8((R(7)+0xcull), 0x0ull);
    ST64((R(7)), R(0));
    { uint64_t a_ = LD32((R(3)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x19000ull), r_);
    }
    goto L_129461d;
L_129461d:
    { uint64_t a_ = LD32((R(3)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x19004ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x19008ull)));
    R(2) = (uint32_t)(LD32((R(3)+0x19004ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LDS64((R(4)+0x58ull));
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = LD32((R(3)+0x19210ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x19210ull), r_);
    }
    ST32((R(3)+0x19008ull), (uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(7)));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1294660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1294660:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x19210ull)));
    R(3) = R(1);
    { uint64_t a_ = R(7), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(7)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1294699; }
    goto L_1294685;
L_1294685:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1294697ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12946a3;
L_1294699:
    R(0) = (uint32_t)(LD32((R(1)+R(7)*8+0x8ull)));
    { uint64_t a_ = LD32((R(1)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(1)+0x19000ull), r_);
    }
    goto L_12946a3;
L_12946a3:
    R(0) = (uint32_t)(LD32((R(3)+R(7)*8+0x8ull)));
    { uint64_t a_ = LD32((R(3)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x19210ull), r_);
    }
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_12946c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_12946c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(1);
    R(7) = R(2);
    R(1) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x12946dfull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cd45d4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x12946e7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_81da20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(7));
    R(8) = R(6);
    R(2) = R(3);
    R(1) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x12946fdull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1ccb90c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1294710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1294710:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)+0x24ull), 4);
    x4_ = x1_;
    x_SUBSS(&x4_, XLD((R(1)+0x3cull), 4));
    x3_ = XLD((R(1)+0x30ull), 4);
    x5_ = x1_;
    x_SUBSS(&x3_, XLD((R(1)+0x28ull), 4));
    x0_ = XLDS(0x1f6db88ull, 4);
    R(3) = R(1);
    x_SUBSS(&x0_, XLD((R(1)+0x3cull), 4));
    XSTS((R(4)+0x20ull), x6_, 16);
    x_DIVSS(&x4_, x0_);
    x0_ = XLD((R(1)+0x2cull), 4);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    XST((R(1)+0x24ull), x2_, 4);
    x1_ = XLD((R(1)+0x38ull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0x34ull), 4));
    x_ADDSS(&x3_, XLD((R(1)+0x28ull), 4));
    XST((R(1)+0x3cull), x5_, 4);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x1_, XLD((R(1)+0x34ull), 4));
    XST((R(1)+0x34ull), x1_, 4);
    x0_ = XLD((R(1)+0x24ull), 8);
    x6_ = XLD((R(1)+0x34ull), 4);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x3_, 4);
    XST((R(1)+0x38ull), x6_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    x_UNPCKLPD(&x0_, x0_);
    XST((R(1)+0x24ull), x0_, 16);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12947b0ull); c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1ce27d0(c); r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x14ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12947bdull); c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1ce22d0(c); r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x20ull), 16);
    XST((R(3)+0x18ull), x0_, 4);
    x5_ = XLD((R(3)+0x14ull), 4);
    x2_ = XLD((R(3)+0x1cull), 4);
    x1_ = x5_;
    x3_ = XLD((R(3)+0x20ull), 4);
    x4_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(3)+0x30ull), 4);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x4_, x1_);
    x1_ = XLD((R(3)+0x2cull), 4);
    x_ADDSS(&x5_, x3_);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x0_, x5_);
    XST((R(3)+0xcull), x1_, 4);
    XST((R(3)+0x10ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1294820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1294820:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1294829; }
    goto L_1294826;
L_1294826:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_1294829:
    if (CC_NE(&F)) { goto L_1294835; }
    goto L_129482b;
L_129482b:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_L(&F));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_1294835:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1294840(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1294840:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(2) = LD64((R(1)+0x58ull));
    R(0) = (uint32_t)(LD32((R(2)+0x192a0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1294aed; }
    goto L_1294860;
L_1294860:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1294aed; }
    goto L_129486a;
L_129486a:
    STS64((R(4)+0x50ull), R(6));
    STS64((R(4)+0x58ull), R(7));
    STS64((R(4)+0x60ull), R(12));
    STS64((R(4)+0x30ull), R(13));
    STS64((R(4)+0x28ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_129491b; }
    goto L_129488b;
L_129488b:
    R(0) = LD64((R(2)+0x193b8ull));
    R(1) = LD64((R(2)+0x193c8ull));
    R(2) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    R(0) = (uint32_t)(LD32((R(3)+0xb8ull)));
    ST32((R(2)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x58ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xb8ull)));
    R(2) = LD64((R(0)+0x193b8ull));
    { uint64_t a_ = LD64((R(0)+0x193c8ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(0)+0x193c8ull), r_);
    }
    R(1) = LD64((R(0)+0x193c8ull));
    R(1) = LD64((R(2)+R(1)*8));
    ST64((R(2)+R(8)*8), R(1));
    R(1) = LD64((R(3)+0x58ull));
    R(0) = (uint32_t)(LD32((R(1)+0x193a8ull)));
    R(7) = (R(1)+0x19398ull);
    ST32((R(3)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(6) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1294904; }
    goto L_12948fc;
L_12948fc:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1294904ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_1294904;
L_1294904:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(6));
    R(1) = (R(1)+R(6)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129491b; }
    goto L_1294918;
L_1294918:
    ST64((R(1)), R(3));
    goto L_129491b;
L_129491b:
    R(1) = R(3);
    ST32((R(3)), (uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1294925ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1294d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12949fd; }
    goto L_1294931;
L_1294931:
    R(0) = (uint32_t)(LD32((R(3)+0x38ull)));
    R(1) = R(3);
    ST64((R(3)+0x40ull), R(12));
    x0_ = XLD((R(3)+0x2cull), 8);
    XST((R(3)+0x24ull), x0_, 8);
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(12));
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1294951ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1295270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(0) = LD64((R(3)+0x58ull));
    R(1) = LD64((R(0)+0x193a8ull));
    R(0) = LD64((R(0)+0x19398ull));
    R(2) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    R(0) = (uint32_t)(LD32((R(3)+0xb8ull)));
    ST32((R(2)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x58ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xb8ull)));
    R(2) = LD64((R(0)+0x19398ull));
    { uint64_t a_ = LD64((R(0)+0x193a8ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(0)+0x193a8ull), r_);
    }
    R(1) = LD64((R(0)+0x193a8ull));
    R(1) = LD64((R(2)+R(1)*8));
    ST64((R(2)+R(8)*8), R(1));
    R(1) = LD64((R(3)+0x58ull));
    R(0) = (uint32_t)(LD32((R(1)+0x193c8ull)));
    R(7) = (R(1)+0x193b8ull);
    ST32((R(3)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(6) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12949ce; }
    goto L_12949c6;
L_12949c6:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12949ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_12949ce;
L_12949ce:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(6));
    R(1) = (R(1)+R(6)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12949e5; }
    goto L_12949e2;
L_12949e2:
    ST64((R(1)), R(3));
    goto L_12949e5;
L_12949e5:
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12949fd; }
    goto L_12949ea;
L_12949ea:
    R(0) = (uint32_t)(0xfffdull);
    ST64((R(3)+0x40ull), R(12));
    { uint64_t a_ = LD16((R(3)+0x4ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x4ull), r_);
    }
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(12));
    goto L_1294a02;
L_12949fd:
    { uint64_t a_ = LD16((R(3)+0x4ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x4ull), r_);
    }
    goto L_1294a02;
L_1294a02:
    x_XORPS(&x0_, x0_);
    XST((R(3)+0xb4ull), x0_, 4);
    ST64((R(3)+0x4cull), R(12));
    R(7) = LD64((R(3)+0x88ull));
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1294a3e; }
    goto L_1294a21;
L_1294a21:
    R(1) = LD64((R(3)+0x58ull));
    R(2) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(1), b_ = 0x192a8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(7) = LD64((R(7)+0x18ull));
    R(4) -= 8; STS64(R(4), 0x1294a39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1295540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1294a3cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1294a21; }
    goto L_1294a3e;
L_1294a3e:
    R(14) = LD64((R(3)+0x70ull));
    R(13) = LD64((R(3)+0x58ull));
    ST64((R(3)+0x88ull), R(12));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1294ad4; }
    goto L_1294a56;
L_1294a56:
    STS64((R(4)+0x20ull), R(15));
    goto L_1294a60;
L_1294a60:
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1294ac6; }
    goto L_1294a69;
L_1294a69:
    R(6) = R(12);
    goto L_1294a70;
L_1294a70:
    R(0) = LD64((R(14)+0x38ull));
    R(3) = LD64((R(13)+0x19308ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(15) = (uint32_t)(LD32((R(0)+R(6)+0x1cull)));
    R(0) = LD64((R(13)+0x19310ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1294a9e; }
    goto L_1294a92;
L_1294a92:
    R(1) = (R(13)+0x192f8ull);
    R(4) -= 8; STS64(R(4), 0x1294a9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_1294a9e;
L_1294a9e:
    R(1) = LD64((R(13)+0x192f8ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(13)+0x19308ull), R(3));
    R(1) = (R(1)+R(3)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1294abc; }
    goto L_1294ab9;
L_1294ab9:
    ST32((R(1)), (uint64_t)(uint32_t)R(15));
    goto L_1294abc;
L_1294abc:
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1294ac4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1294a70; }
    goto L_1294ac6;
L_1294ac6:
    R(14) = LD64((R(14)+0x18ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1294acdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1294a60; }
    goto L_1294acf;
L_1294acf:
    R(15) = LDS64((R(4)+0x20ull));
    goto L_1294ad4;
L_1294ad4:
    R(13) = LDS64((R(4)+0x30ull));
    R(12) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(14) = LDS64((R(4)+0x28ull));
    goto L_1294aed;
L_1294aed:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1294b00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1294b00:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LD64((R(1)+0x58ull));
    R(14) = R(2);
    R(6) = R(1);
    R(0) = (uint32_t)(LD32((R(5)+0x192a0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1294b2a; }
    goto L_1294b1f;
L_1294b1f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_1294b2a:
    STS64((R(4)+0x40ull), R(3));
    R(2) = (uint32_t)(0x68ull);
    STS64((R(4)+0x48ull), R(7));
    R(1) = R(5);
    STS64((R(4)+0x50ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1294b46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(7) = R(0);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x0_, x0_);
    R(2) = R(5);
    ST32((R(0)+0x54ull), 0xffff0001ull);
    ST16((R(0)+0x58ull), (uint64_t)(uint16_t)R(15));
    ST64((R(0)+0x60ull), R(15));
    ST64((R(0)+0x20ull), R(15));
    ST64((R(0)+0x18ull), R(15));
    ST64((R(0)+0x38ull), R(15));
    ST32((R(0)+0x40ull), (uint64_t)(uint32_t)R(15));
    ST64((R(0)+0x28ull), R(15));
    ST64((R(0)+0x10ull), R(15));
    ST64((R(0)+0x44ull), 0xffffffffffffffffull);
    ST64((R(0)+0x4cull), 0xffffffffffffffffull);
    XST((R(0)), x0_, 16);
    R(0) = LD64((R(14)+0x8ull));
    ST64((R(7)+0x60ull), R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(7)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x14ull)));
    ST32((R(7)+0x34ull), (uint64_t)(uint32_t)R(0));
    ST64((R(7)+0x20ull), R(6));
    ST64((R(7)+0x18ull), R(15));
    R(0) = (uint32_t)(LD32((R(14)+0x1eull)));
    ST32((R(7)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(14)+0x22ull)));
    ST16((R(7)+0x58ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x1cull)));
    ST8((R(7)+0x5aull), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(14)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1294bccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64((R(7)+0x28ull), R(0));
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1294bd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(5);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0x1294be9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(3);
    ST64((R(7)+0x38ull), R(0));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1294c1f; }
    goto L_1294bfa;
L_1294bfa:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_1294c00;
L_1294c00:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(1)+0x20ull);
    ST64((R(0)+R(1)+0xfffffffffffffff0ull), R(15));
    R(0) = LD64((R(7)+0x38ull));
    ST32((R(0)+R(1)+0xfffffffffffffffcull), 0xffffffffull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1294c1dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1294c00; }
    goto L_1294c1f;
L_1294c1f:
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(15));
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(LD32((R(14)+0x18ull)));
    R(15) = LDS64((R(4)+0x50ull));
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(7)), x0_, 16);
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(6)+0x4ull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1294c57; }
    goto L_1294c40;
L_1294c40:
    R(2) = LD64((R(6)+0x58ull));
    R(8) = (R(6)+0xcull);
    { uint64_t a_ = R(2), b_ = 0x192a8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1294c57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1295c20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_1294c57;
L_1294c57:
    R(0) = LD64((R(6)+0x70ull));
    ST64((R(7)+0x18ull), R(0));
    { uint64_t a_ = LD32((R(6)+0x78ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0x78ull), r_);
    }
    ST64((R(6)+0x70ull), R(7));
    ST64((R(7)+0x20ull), R(6));
    R(0) = LD64((R(6)+0x58ull));
    { uint64_t a_ = LD32((R(0)+0x192a0ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+0x192a0ull), r_);
    }
    R(0) = R(7);
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1294c90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1294c90:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1294d7f; }
    goto L_1294c99;
L_1294c99:
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x58ull));
    R(7) = R(2);
    R(6) = R(1);
    R(8) = (uint32_t)(LD32((R(0)+0x192a0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1294d75; }
    goto L_1294cc1;
L_1294cc1:
    { uint64_t a_ = LD64((R(1)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = (R(1)+0x70ull);
    STS64((R(4)+0x30ull), R(3));
    if (CC_E(&F)) { goto L_1294ced; }
    goto L_1294cd1;
L_1294cd1:
    R(0) = LD64((R(2)));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1294ce6; }
    goto L_1294cd9;
L_1294cd9:
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = (R(0)+0x18ull);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1294ce2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_1294cd1; }
    goto L_1294ce4;
L_1294ce4:
    goto L_1294ced;
L_1294ce6:
    R(0) = LD64((R(7)+0x18ull));
    ST64((R(2)), R(0));
    goto L_1294ced;
L_1294ced:
    R(3) = LD64((R(1)+0x88ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1294d29; }
    goto L_1294cf9;
L_1294cf9:
    goto L_1294d00;
L_1294d00:
    R(2) = LD64((R(3)+0x8ull));
    R(3) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(7), b_ = LD64((R(2)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1294d14; }
    goto L_1294d0e;
L_1294d0e:
    { uint64_t a_ = R(7), b_ = LD64((R(2)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1294d24; }
    goto L_1294d14;
L_1294d14:
    R(1) = LD64((R(6)+0x58ull));
    { uint64_t a_ = R(1), b_ = 0x192a8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1294d24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1295540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1294d24;
L_1294d24:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1294d27ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_1294d00; }
    goto L_1294d29;
L_1294d29:
    { uint64_t a_ = LD8((R(6)+0x4ull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(3) = LD64((R(6)+0x58ull));
    if (CC_E(&F)) { goto L_1294d42; }
    goto L_1294d33;
L_1294d33:
    R(2) = (R(3)+0x192a8ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1294d42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1295da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1294d42;
L_1294d42:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(3);
    R(1) = R(7);
    ST64((R(7)+0x20ull), R(0));
    ST64((R(7)+0x18ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1294d57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1295b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD8(0x215ca78ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+R(0)*8+0x18ull));
    ST64((R(7)), R(0));
    ST64((R(3)+R(1)*8+0x18ull), R(7));
    { uint64_t a_ = LD32((R(6)+0x78ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(6)+0x78ull), r_);
    }
    R(3) = LDS64((R(4)+0x30ull));
    goto L_1294d75;
L_1294d75:
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_1294d7f;
L_1294d7f:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1294d80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1294d80:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    ST64((R(1)+0x90ull), R(6));
    ST64((R(1)+0xa0ull), R(6));
    ST64((R(1)+0x1cull), R(6));
    { uint64_t a_ = LD32((R(1))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_129509a; }
    goto L_1294dac;
L_1294dac:
    ST64((R(0)+0x8ull), R(7));
    R(7) = LD64((R(1)+0x70ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD(0x21d0150ull, 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD(0x21d0154ull, 4);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1294e69; }
    goto L_1294dde;
L_1294dde:
    goto L_1294de0;
L_1294de0:
    x2_ = XLD((R(7)+0x14ull), 4);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_1294dec; }
    goto L_1294dea;
L_1294dea:
    if (CC_E(&F)) { goto L_1294e5c; }
    goto L_1294dec;
L_1294dec:
    { uint64_t a_ = LD8((R(7)+0x5aull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1294e5c; }
    goto L_1294df2;
L_1294df2:
    R(1) = LD64((R(7)+0x28ull));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x1294e01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x2_ = XLDS((R(4)+0x20ull), 4);
    x1_ = XLDS((R(4)+0x24ull), 4);
    x0_ = x2_;
    x_ADDSS(&x0_, XLD((R(3)+0x90ull), 4));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    x_MULSS(&x1_, x2_);
    XST((R(3)+0x90ull), x0_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0xa0ull), 4));
    XST((R(3)+0xa0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(7)), x0_, 16);
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(0));
    goto L_1294e5c;
L_1294e5c:
    R(7) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1294e63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1294de0; }
    goto L_1294e69;
L_1294e69:
    x1_ = XLD((R(3)+0x90ull), 4);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    R(7) = LDS64((R(4)+0x80ull));
    x2_ = XLDS(0x1f6db88ull, 4);
    x0_ = x2_;
    if (CC_BE(&F)) { goto L_1294e98; }
    goto L_1294e89;
L_1294e89:
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    goto L_1294ea2;
L_1294e98:
    ST32((R(3)+0x90ull), 0x3f800000ull);
    goto L_1294ea2;
L_1294ea2:
    XST((R(3)+0x94ull), x0_, 4);
    R(1) = LD64((R(3)+0xc0ull));
    { uint64_t a_ = LD8((R(1)+0x49ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1294ee5; }
    goto L_1294eb7;
L_1294eb7:
    x1_ = XLD((R(3)+0x90ull), 4);
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1294ed8; }
    goto L_1294ecc;
L_1294ecc:
    x0_ = XLDS(0x1f6e088ull, 4);
    x_MINSS(&x0_, x1_);
    goto L_1294ed8;
L_1294ed8:
    XST((R(3)+0x90ull), x0_, 4);
    XST((R(1)+0x38ull), x0_, 4);
    goto L_1294ee5;
L_1294ee5:
    { uint64_t a_ = LD8((R(3)+0x4ull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1294fac; }
    goto L_1294eef;
L_1294eef:
    x3_ = XLD((R(3)+0xa0ull), 4);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1294f76; }
    goto L_1294efc;
L_1294efc:
    x4_ = XLD((R(3)+0x90ull), 4);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS(0x1f6d894ull, 4);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x3_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    XST((R(3)+0xa0ull), x3_, 4);
    if (CC_BE(&F)) { goto L_1294f3f; }
    goto L_1294f35;
L_1294f35:
    ST32((R(3)+0xa0ull), 0x34000000ull);
    goto L_1294f3f;
L_1294f3f:
    x0_ = XLD((R(1)+0x38ull), 4);
    XST((R(3)+0x90ull), x0_, 4);
    x1_ = x0_;
    x_DIVSS(&x1_, x4_);
    { uint64_t a_ = LD8((R(1)+0x6dull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1294f64; }
    goto L_1294f59;
L_1294f59:
    R(0) = (uint32_t)(LD32((R(1)+0x78ull)));
    ST32((R(3)+0xa0ull), (uint64_t)(uint32_t)R(0));
    goto L_1294f97;
L_1294f64:
    x_MULSS(&x1_, XLD((R(3)+0xa0ull), 4));
    XST((R(3)+0xa0ull), x1_, 4);
    goto L_1294f97;
L_1294f76:
    { uint64_t a_ = LD8((R(1)+0x6dull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1294f83; }
    goto L_1294f7c;
L_1294f7c:
    x0_ = XLD((R(1)+0x78ull), 4);
    goto L_1294f86;
L_1294f83:
    x0_ = x2_;
    goto L_1294f86;
L_1294f86:
    XST((R(3)+0xa0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(3)+0x90ull), (uint64_t)(uint32_t)R(0));
    goto L_1294f97;
L_1294f97:
    x1_ = x2_;
    x_DIVSS(&x1_, XLD((R(3)+0x90ull), 4));
    x_DIVSS(&x2_, XLD((R(3)+0xa0ull), 4));
    goto L_1294fc9;
L_1294fac:
    x0_ = XLD((R(1)+0x38ull), 4);
    x1_ = x2_;
    XST((R(3)+0x90ull), x0_, 4);
    x2_ = x6_;
    x_DIVSS(&x1_, x0_);
    ST32((R(3)+0xa0ull), (uint64_t)(uint32_t)R(6));
    goto L_1294fc9;
L_1294fc9:
    XST((R(3)+0xa4ull), x2_, 4);
    XST((R(3)+0x94ull), x1_, 4);
    { uint64_t a_ = LD8((R(1)+0x6cull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1294fea; }
    goto L_1294fdf;
L_1294fdf:
    x7_ = XLD((R(1)+0x70ull), 4);
    x8_ = XLD((R(1)+0x74ull), 4);
    goto L_1294fea;
L_1294fea:
    x6_ = XLD((R(3)+0x30ull), 4);
    x1_ = x7_;
    x4_ = XLD((R(3)+0x2cull), 4);
    x2_ = x8_;
    XST((R(3)+0x1cull), x7_, 4);
    x0_ = x2_;
    XST((R(3)+0x20ull), x8_, 4);
    x7_ = x7_;
    x_MULSS(&x7_, XLD((R(3)+0x18ull), 4));
    x5_ = XLD((R(3)+0x14ull), 4);
    x_MULSS(&x2_, XLD((R(3)+0x18ull), 4));
    x8_ = XLDS((R(4)+0x40ull), 16);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x5_, x1_);
    x_SUBSS(&x7_, x0_);
    x0_ = XLD((R(3)+0x48ull), 4);
    x1_ = x0_;
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x7_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x10ull), 4));
    XST((R(3)+0x24ull), x7_, 4);
    XST((R(3)+0x2cull), x7_, 4);
    x_SUBSS(&x7_, x4_);
    XST((R(3)+0x28ull), x5_, 4);
    XST((R(3)+0x30ull), x5_, 4);
    x_SUBSS(&x5_, x6_);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x7_, XLD((R(3)+0x44ull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0x40ull), 4));
    XST((R(3)+0x44ull), x7_, 4);
    x7_ = XLDS((R(4)+0x50ull), 16);
    XST((R(3)+0x40ull), x1_, 4);
    R(3) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_129509a:
    x0_ = XLD((R(1)+0xcull), 8);
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    R(3) = LDS64((R(4)+0x88ull));
    x_UNPCKLPD(&x0_, x0_);
    XST((R(1)+0x24ull), x0_, 16);
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_12950c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_12950c0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x58ull));
    R(6) = R(2);
    XSTS((R(4)+0x20ull), x6_, 16);
    R(3) = R(1);
    x6_ = x2_;
    R(8) = (uint32_t)(LD32((R(0)+0x192a0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12951a3; }
    goto L_12950f0;
L_12950f0:
    x0_ = x2_;
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x12950fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x14ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x129510aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x18ull), x0_, 4);
    R(7) = (R(3)+0xcull);
    x1_ = XLD((R(6)), 8);
    R(6) = LD64((R(3)+0x58ull));
    XST((R(7)), x1_, 8);
    x1_ = XLD((R(3)+0x1cull), 4);
    x3_ = XLD((R(3)+0x20ull), 4);
    x4_ = x1_;
    x5_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x4_, XLD((R(7)+0xcull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(7)+0xcull), 4));
    x_MULSS(&x5_, x1_);
    x_SUBSS(&x4_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x4_, XLD((R(7)), 4));
    x_ADDSS(&x5_, XLD((R(7)+0x4ull), 4));
    XST((R(3)+0x2cull), x4_, 4);
    XST((R(3)+0x38ull), x6_, 4);
    XST((R(3)+0x24ull), x4_, 4);
    XST((R(3)+0x34ull), x6_, 4);
    XST((R(3)+0x30ull), x5_, 4);
    XST((R(3)+0x28ull), x5_, 4);
    R(3) = LD64((R(3)+0x70ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129519e; }
    goto L_129517e;
L_129517e:
    goto L_1295180;
L_1295180:
    R(9) = R(7);
    R(2) = (R(6)+0x192a8ull);
    R(8) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1295195ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1295ea0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x129519cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1295180; }
    goto L_129519e;
L_129519e:
    R(7) = LDS64((R(4)+0x40ull));
    goto L_12951a3;
L_12951a3:
    R(3) = LDS64((R(4)+0x48ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_12951c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x7_ = c->x[7];
L_12951c0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x34ull), 4);
    R(7) = R(2);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x12951dfull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[7] = x7_; F_1ce27d0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x7_ = x0_;
    x0_ = XLD((R(3)+0x34ull), 4);
    XSTS((R(4)+0x28ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x12951f2ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[7] = x7_; F_1ce22d0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(3)+0x1cull), 4);
    R(9) = (R(3)+0xcull);
    x4_ = XLD((R(3)+0x20ull), 4);
    R(8) = (R(4)+0x20ull);
    R(2) = LD64((R(3)+0x58ull));
    x1_ = x4_;
    x_MULSS(&x1_, x7_);
    x3_ = x2_;
    { uint64_t a_ = R(2), b_ = 0x192a8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(7);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_SUBSS(&x3_, x1_);
    XSTS((R(4)+0x2cull), x0_, 4);
    x1_ = XLD((R(3)+0x24ull), 4);
    x0_ = XLD((R(3)+0x28ull), 4);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x4_, x2_);
    XSTS((R(4)+0x20ull), x1_, 4);
    x_SUBSS(&x0_, x4_);
    XSTS((R(4)+0x24ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x129525aull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[7] = x7_; F_1295ea0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(3) = LDS64((R(4)+0x50ull));
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[7] = x7_; return;
}

void F_1295270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x7_ = c->x[7];
L_1295270:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x34ull), 4);
    R(7) = R(1);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1295291ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[7] = x7_; F_1ce27d0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x7_ = x0_;
    x0_ = XLD((R(7)+0x34ull), 4);
    XSTS((R(4)+0x28ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x12952a4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[7] = x7_; F_1ce22d0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(7)+0x1cull), 4);
    x4_ = XLD((R(7)+0x20ull), 4);
    x3_ = x2_;
    R(3) = LD64((R(7)+0x70ull));
    x1_ = x4_;
    R(6) = LD64((R(7)+0x58ull));
    x_MULSS(&x3_, x0_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x4_, x0_);
    XSTS((R(4)+0x2cull), x0_, 4);
    x_SUBSS(&x3_, x1_);
    x1_ = XLD((R(7)+0x24ull), 4);
    x0_ = XLD((R(7)+0x28ull), 4);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x4_, x2_);
    XSTS((R(4)+0x20ull), x1_, 4);
    x_SUBSS(&x0_, x4_);
    XSTS((R(4)+0x24ull), x0_, 4);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295321; }
    goto L_12952fd;
L_12952fd:
    goto L_1295300;
L_1295300:
    R(9) = (R(7)+0xcull);
    R(1) = R(3);
    R(8) = (R(4)+0x20ull);
    R(2) = (R(6)+0x192a8ull);
    R(4) -= 8; STS64(R(4), 0x1295318ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[7] = x7_; F_1295ea0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(3) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[7] = x7_; rt_loop_tick(c, 0x129531full); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x7_ = c->x[7];  } goto L_1295300; }
    goto L_1295321;
L_1295321:
    R(3) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[7] = x7_; return;
}

void F_1295340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1295340:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)), 0xffffffffull);
    R(0) = 0x1dab61aull;
    ST32((R(1)+0x14ull), 0x10ull);
    R(3) = R(1);
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(6));
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x280ull);
    STS32((R(4)+0x30ull), 0x20ull);
    R(9) = (uint32_t)((R(6)+0x2aull));
    STS64((R(4)+0x28ull), R(0));
    R(8) = (uint32_t)((R(6)+0x10ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1295395ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x14ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x8ull), R(0));
    R(8) = (R(1)+R(1)*4);
    R(1) = R(0);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x12953afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12953e3; }
    goto L_12953ba;
L_12953ba:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_12953c0;
L_12953c0:
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (R(1)+0x28ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)+R(0)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(1)+R(0)+0xfffffffffffffffcull), 0xffffffffull);
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x12953e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_12953c0; }
    goto L_12953e3;
L_12953e3:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x14ull)));
    R(9) = (uint32_t)(0x4ull);
    R(2) = (uint32_t)(0x80ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(0)+R(1)*8+0xfffffffffffffff0ull), 0xffffffffull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x14ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(0)+R(1)*8+0xfffffffffffffffcull), 0xffffffffull);
    R(1) = (R(3)+0x50ull);
    ST64((R(3)+0x18ull), R(6));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(6));
    ST64((R(3)+0x30ull), R(6));
    ST32((R(3)+0x38ull), 0x2aull);
    ST64((R(3)+0x40ull), R(6));
    ST64((R(3)+0x48ull), 0x1ull);
    ST64((R(1)), R(6));
    ST32((R(1)+0x8ull), 0x2aull);
    ST64((R(1)+0x10ull), R(6));
    ST64((R(1)+0x18ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1295456ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_129547e; }
    goto L_1295466;
L_1295466:
    R(9) = (uint32_t)(0x4ull);
    R(1) = (R(3)+0x30ull);
    R(2) = (uint32_t)(0x100ull);
    R(8) = (uint32_t)((R(9)+0x4ull));
    R(4) -= 8; STS64(R(4), 0x129547eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_129547e;
L_129547e:
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(6));
    R(1) = (R(3)+0x98ull);
    ST64((R(1)), R(6));
    R(7) = (R(3)+0xb8ull);
    ST32((R(1)+0x8ull), 0x2aull);
    ST64((R(1)+0x10ull), R(6));
    ST64((R(1)+0x18ull), 0x1ull);
    ST64((R(7)), R(6));
    ST32((R(7)+0x8ull), 0x2aull);
    ST64((R(7)+0x10ull), R(6));
    ST64((R(7)+0x18ull), 0x1ull);
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x800ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_12954de; }
    goto L_12954cb;
L_12954cb:
    R(9) = (uint32_t)(0x8ull);
    R(2) = (uint32_t)(0x400ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12954deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_12954de;
L_12954de:
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x800ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1295504; }
    goto L_12954ee;
L_12954ee:
    R(9) = (uint32_t)(0x8ull);
    R(2) = (uint32_t)(0x400ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1295504ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1295504;
L_1295504:
    R(0) = 0x20f3510ull;
    ST64((R(3)+0x78ull), R(6));
    ST64((R(3)+0x80ull), R(0));
    R(0) = 0x20f3518ull;
    ST64((R(3)+0x88ull), R(0));
    R(0) = R(3);
    ST64((R(3)+0x90ull), R(6));
    R(3) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1295540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7];
L_1295540:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x60ull));
    R(7) = R(1);
    R(1) = LD64((R(1)+0x88ull));
    R(3) = R(2);
    R(6) = LD64((R(0)+0x20ull));
    R(0) = LD64((R(2)+0x68ull));
    R(5) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295585; }
    goto L_1295576;
L_1295576:
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295585; }
    goto L_129557f;
L_129557f:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1295585ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1295585;
L_1295585:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295596; }
    goto L_129558e;
L_129558e:
    R(0) = LD64((R(3)+0x18ull));
    ST64((R(1)+0x18ull), R(0));
    goto L_1295596;
L_1295596:
    R(1) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12955a7; }
    goto L_129559f;
L_129559f:
    R(0) = LD64((R(3)+0x10ull));
    ST64((R(1)+0x10ull), R(0));
    goto L_12955a7;
L_12955a7:
    { uint64_t a_ = R(3), b_ = LD64((R(7)+0x78ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12955b5; }
    goto L_12955ad;
L_12955ad:
    R(0) = LD64((R(3)+0x18ull));
    ST64((R(7)+0x78ull), R(0));
    goto L_12955b5;
L_12955b5:
    { uint64_t a_ = LD8((R(3)+0x8ull)), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12955fc; }
    goto L_12955bb;
L_12955bb:
    R(0) = LD64((R(7)+0xb8ull));
    R(1) = LD64((R(7)+0xc8ull));
    R(2) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    R(0) = (uint32_t)(LD32((R(3)+0x124ull)));
    ST32((R(2)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x124ull)));
    R(0) = LD64((R(7)+0xb8ull));
    { uint64_t a_ = LD64((R(7)+0xc8ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(7)+0xc8ull), r_);
    }
    R(2) = (R(0)+R(1)*8);
    R(1) = LD64((R(7)+0xc8ull));
    goto L_129563b;
L_12955fc:
    R(0) = LD64((R(7)+0x98ull));
    R(1) = LD64((R(7)+0xa8ull));
    R(2) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    R(0) = (uint32_t)(LD32((R(3)+0x124ull)));
    ST32((R(2)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x124ull)));
    R(0) = LD64((R(7)+0x98ull));
    { uint64_t a_ = LD64((R(7)+0xa8ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(7)+0xa8ull), r_);
    }
    R(2) = (R(0)+R(1)*8);
    R(1) = LD64((R(7)+0xa8ull));
    goto L_129563b;
L_129563b:
    R(1) = LD64((R(0)+R(1)*8));
    ST64((R(2)), R(1));
    R(1) = LD64((R(3)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295653; }
    goto L_129564b;
L_129564b:
    R(0) = LD64((R(3)+0x38ull));
    ST64((R(1)+0x18ull), R(0));
    goto L_1295653;
L_1295653:
    R(1) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295664; }
    goto L_129565c;
L_129565c:
    R(0) = LD64((R(3)+0x30ull));
    ST64((R(1)+0x10ull), R(0));
    goto L_1295664;
L_1295664:
    R(0) = (R(3)+0x20ull);
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x88ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_129567c; }
    goto L_1295671;
L_1295671:
    R(0) = LD64((R(3)+0x38ull));
    ST64((R(6)+0x88ull), R(0));
    goto L_129567c;
L_129567c:
    R(1) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129568d; }
    goto L_1295685;
L_1295685:
    R(0) = LD64((R(3)+0x58ull));
    ST64((R(1)+0x18ull), R(0));
    goto L_129568d;
L_129568d:
    R(1) = LD64((R(3)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129569e; }
    goto L_1295696;
L_1295696:
    R(0) = LD64((R(3)+0x50ull));
    ST64((R(1)+0x10ull), R(0));
    goto L_129569e;
L_129569e:
    R(0) = (R(3)+0x40ull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x88ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12956b6; }
    goto L_12956ab;
L_12956ab:
    R(0) = LD64((R(3)+0x58ull));
    ST64((R(5)+0x88ull), R(0));
    goto L_12956b6;
L_12956b6:
    R(2) = LD64((R(7)+0x90ull));
    R(1) = R(3);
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; TAIL F_129d2e0(c); return;
}

void F_12956e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_12956e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12958d4; }
    goto L_12956e9;
L_12956e9:
    R(0) = R(4);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(3));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(0)+0xffffffffffffffd8ull), R(5));
    R(6) = R(2);
    ST64((R(0)+0xffffffffffffffd0ull), R(12));
    R(15) = R(1);
    ST64((R(0)+0xffffffffffffffc8ull), R(13));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    goto L_1295720;
L_1295720:
    R(3) = LD64((R(6)));
    { uint64_t a_ = LD8((R(3)+0x8ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(9) = LD64((R(3)+0x68ull));
    R(12) = LD64((R(3)+0x60ull));
    R(2) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(10) = (uint32_t)(LD32((R(3)+0x74ull)));
    R(13) = LD64((R(9)+0x20ull));
    R(5) = LD64((R(12)+0x20ull));
    STS64((R(4)+0x20ull), R(9));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(10));
    if (CC_E(&F)) { goto L_12957c9; }
    goto L_1295755;
L_1295755:
    { uint64_t a_ = LD32((R(13))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1295766; }
    goto L_129575c;
L_129575c:
    { uint64_t a_ = LD32((R(5))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129588b; }
    goto L_1295766;
L_1295766:
    R(1) = LD64((R(13)+0x80ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295791; }
    goto L_1295772;
L_1295772:
    { uint64_t a_ = LD64((R(1))), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1295788; }
    goto L_1295777;
L_1295777:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x89ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129588b; }
    goto L_1295788;
L_1295788:
    R(1) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x129578full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1295772; }
    goto L_1295791;
L_1295791:
    R(1) = LD64((R(15)+0x80ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12957c5; }
    goto L_129579d;
L_129579d:
    R(0) = LD64((R(1)));
    R(8) = R(9);
    R(2) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12957a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129588b; }
    goto L_12957b1;
L_12957b1:
    R(9) = LDS64((R(4)+0x20ull));
    R(2) = (uint32_t)(LDS32((R(4)+0x90ull)));
    R(10) = (uint32_t)(LDS32((R(4)+0x98ull)));
    goto L_12957c5;
L_12957c5:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0xfffffff7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x8ull), r_);
    }
    goto L_12957c9;
L_12957c9:
    R(0) = (uint32_t)(LD8((R(5)+0x4ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12957dd; }
    goto L_12957d3;
L_12957d3:
    { uint64_t a_ = LD32((R(5))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12957dd; }
    goto L_12957d9;
L_12957d9:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12957df;
L_12957dd:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12957df;
L_12957df:
    R(0) = (uint32_t)(LD8((R(13)+0x4ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12957f5; }
    goto L_12957ea;
L_12957ea:
    { uint64_t a_ = LD32((R(13))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12957f5; }
    goto L_12957f1;
L_12957f1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12957f7;
L_12957f5:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12957f7;
L_12957f7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1295803; }
    goto L_12957fb;
L_12957fb:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129589f; }
    goto L_1295803;
L_1295803:
    R(8) = LD64((R(15)+0x8ull));
    R(0) = LD64((R(12)+0x38ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)+0x1cull)));
    R(0) = LD64((R(9)+0x38ull));
    R(2) = (R(1)+R(1)*4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    x2_ = XLD((R(8)+R(2)*8), 4);
    x3_ = XLD((R(8)+R(2)*8+0x4ull), 4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)+0x1cull)));
    R(0) = (R(1)+R(1)*4);
    x0_ = XLD((R(8)+R(0)*8), 4);
    x_SUBSS(&x0_, XLD((R(8)+R(2)*8+0x8ull), 4));
    x1_ = XLD((R(8)+R(0)*8+0x4ull), 4);
    x_SUBSS(&x1_, XLD((R(8)+R(2)*8+0xcull), 4));
    x_SUBSS(&x2_, XLD((R(8)+R(0)*8+0x8ull), 4));
    x_SUBSS(&x3_, XLD((R(8)+R(0)*8+0xcull), 4));
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_129588b; }
    goto L_129586b;
L_129586b:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_129588b; }
    goto L_1295870;
L_1295870:
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_129588b; }
    goto L_1295875;
L_1295875:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_129588b; }
    goto L_129587a;
L_129587a:
    R(2) = LD64((R(15)+0x88ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1295889ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_129d4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_129589f;
L_129588b:
    R(2) = R(3);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1295896ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1295540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_129589f;
L_129589f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x12958a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1295720; }
    goto L_12958ae;
L_12958ae:
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(13) = LDS64((R(4)+0x40ull));
    R(12) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    goto L_12958d4;
L_12958d4:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_12958e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_12958e0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = LD64((R(2)+0x68ull));
    STS64((R(4)+0x50ull), R(5));
    R(5) = R(1);
    STS64((R(4)+0x58ull), R(7));
    R(7) = R(2);
    STS64((R(4)+0x60ull), R(12));
    R(12) = LD64((R(2)+0x60ull));
    R(3) = LD64((R(13)+0x20ull));
    { uint64_t a_ = LD8((R(12)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = LD64((R(12)+0x20ull));
    if (CC_NE(&F)) { goto L_129593b; }
    goto L_1295917;
L_1295917:
    { uint64_t a_ = LD8((R(13)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_129593b; }
    goto L_129591e;
L_129591e:
    R(0) = (uint32_t)(LD8((R(6)+0x4ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1295934; }
    goto L_1295929;
L_1295929:
    R(0) = (uint32_t)(LD8((R(3)+0x4ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129593b; }
    goto L_1295934;
L_1295934:
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = 0x80ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(2)+0x8ull), r_);
    }
    goto L_129593b;
L_129593b:
    { uint64_t a_ = LD8((R(2)+0x8ull)), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(15));
    if (CC_E(&F)) { goto L_129598c; }
    goto L_129594b;
L_129594b:
    R(0) = (uint32_t)(LD32((R(1)+0xc8ull)));
    ST32((R(2)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(15) = LD64((R(1)+0xc8ull));
    R(0) = LD64((R(1)+0xd0ull));
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_129597c; }
    goto L_1295970;
L_1295970:
    { uint64_t a_ = R(1), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x129597cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_129597c;
L_129597c:
    R(1) = LD64((R(5)+0xb8ull));
    ST64((R(5)+0xc8ull), R(15));
    goto L_12959cb;
L_129598c:
    R(0) = (uint32_t)(LD32((R(1)+0xa8ull)));
    ST32((R(2)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(15) = LD64((R(1)+0xa8ull));
    R(0) = LD64((R(1)+0xb0ull));
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12959bd; }
    goto L_12959b1;
L_12959b1:
    { uint64_t a_ = R(1), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x12959bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12959bd;
L_12959bd:
    R(1) = LD64((R(5)+0x98ull));
    ST64((R(5)+0xa8ull), R(15));
    goto L_12959cb;
L_12959cb:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(1) = (R(1)+R(15)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12959db; }
    goto L_12959d8;
L_12959d8:
    ST64((R(1)), R(7));
    goto L_12959db;
L_12959db:
    R(15) = LDS64((R(4)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = LDS64((R(4)+0x28ull));
    ST64((R(7)+0x10ull), R(2));
    R(0) = LD64((R(5)+0x78ull));
    ST64((R(7)+0x18ull), R(0));
    R(0) = LD64((R(5)+0x78ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295a00; }
    goto L_12959fc;
L_12959fc:
    ST64((R(0)+0x10ull), R(7));
    goto L_1295a00;
L_1295a00:
    ST64((R(5)+0x78ull), R(7));
    R(1) = (R(7)+0x20ull);
    R(5) = LDS64((R(4)+0x50ull));
    ST64((R(7)+0x28ull), R(7));
    ST64((R(1)), R(3));
    R(0) = LD64((R(6)+0x88ull));
    ST64((R(7)+0x38ull), R(0));
    R(0) = LD64((R(6)+0x88ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295a2f; }
    goto L_1295a2b;
L_1295a2b:
    ST64((R(0)+0x10ull), R(1));
    goto L_1295a2f;
L_1295a2f:
    ST64((R(6)+0x88ull), R(1));
    R(1) = (R(7)+0x40ull);
    ST64((R(7)+0x48ull), R(7));
    ST64((R(1)), R(6));
    R(0) = LD64((R(3)+0x88ull));
    ST64((R(7)+0x58ull), R(0));
    R(0) = LD64((R(3)+0x88ull));
    R(7) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295a61; }
    goto L_1295a5d;
L_1295a5d:
    ST64((R(0)+0x10ull), R(1));
    goto L_1295a61;
L_1295a61:
    ST64((R(3)+0x88ull), R(1));
    R(0) = (uint32_t)(LD8((R(12)+0x5aull)));
    R(12) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1295a81; }
    goto L_1295a77;
L_1295a77:
    { uint64_t a_ = LD8((R(13)+0x5aull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295a8f; }
    goto L_1295a7d;
L_1295a7d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295a85; }
    goto L_1295a81;
L_1295a81:
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295a8f; }
    goto L_1295a85;
L_1295a85:
    { uint64_t a_ = LD8((R(13)+0x5aull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295b06; }
    goto L_1295a8b;
L_1295a8b:
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1295b06; }
    goto L_1295a8f;
L_1295a8f:
    R(1) = (uint32_t)(LD16((R(6)+0x4ull)));
    R(8) = (uint32_t)(0xfffdull);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1295ac8; }
    goto L_1295aa4;
L_1295aa4:
    ST32((R(6)+0xb4ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295ab4; }
    goto L_1295aae;
L_1295aae:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_1295ac4;
L_1295ab4:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST64((R(6)+0x40ull), R(2));
    ST64((R(6)+0x48ull), R(2));
    ST64((R(6)+0x50ull), R(2));
    goto L_1295ac4;
L_1295ac4:
    ST16((R(6)+0x4ull), (uint64_t)(uint16_t)R(1));
    goto L_1295ac8;
L_1295ac8:
    R(1) = (uint32_t)(LD16((R(3)+0x4ull)));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1295b06; }
    goto L_1295ad7;
L_1295ad7:
    ST32((R(3)+0xb4ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295af2; }
    goto L_1295ae1;
L_1295ae1:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(3)+0x4ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1295af2:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST64((R(3)+0x40ull), R(2));
    ST16((R(3)+0x4ull), (uint64_t)(uint16_t)R(1));
    ST64((R(3)+0x48ull), R(2));
    ST64((R(3)+0x50ull), R(2));
    goto L_1295b06;
L_1295b06:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1295b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1295b10:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(6) = R(2);
    R(1) = LD64((R(1)+0x28ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1295b34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(2) = LD64((R(7)+0x38ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295b75; }
    goto L_1295b3f;
L_1295b3f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x280ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1295b58; }
    goto L_1295b46;
L_1295b46:
    R(8) = (uint32_t)(LD32((R(6)+0x10ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1295b56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1295b75;
L_1295b58:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = 0x215ca10ull;
    R(0) = (uint32_t)(LD8((R(0)+R(1))));
    R(1) = (R(6)+R(0)*8);
    R(0) = LD64((R(6)+R(0)*8+0x18ull));
    ST64((R(2)), R(0));
    ST64((R(1)+0x18ull), R(2));
    goto L_1295b75;
L_1295b75:
    R(3) = LD64((R(7)+0x28ull));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0x38ull), R(5));
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295be6; }
    goto L_1295b86;
L_1295b86:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1295bd3; }
    goto L_1295b8b;
L_1295b8b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1295bc0; }
    goto L_1295b90;
L_1295b90:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1295bad; }
    goto L_1295b95;
L_1295b95:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1295c07; }
    goto L_1295b9a;
L_1295b9a:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1295ba4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = (uint32_t)(LD8(0x215ca30ull));
    goto L_1295bf7;
L_1295bad:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1295bb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = (uint32_t)(LD8(0x215ca40ull));
    goto L_1295bf7;
L_1295bc0:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1295bcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = (uint32_t)(LD8(0x215cab0ull));
    goto L_1295bf7;
L_1295bd3:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1295bddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = (uint32_t)(LD8(0x215ca48ull));
    goto L_1295bf7;
L_1295be6:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1295bf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = (uint32_t)(LD8(0x215ca28ull));
    goto L_1295bf7;
L_1295bf7:
    R(1) = R(0);
    R(0) = LD64((R(6)+R(0)*8+0x18ull));
    ST64((R(3)), R(0));
    ST64((R(6)+R(1)*8+0x18ull), R(3));
    goto L_1295c07;
L_1295c07:
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x50ull));
    ST64((R(7)+0x28ull), R(5));
    R(5) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1295c20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_1295c20:
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(1);
    R(14) = R(8);
    R(1) = LD64((R(1)+0x28ull));
    R(13) = R(2);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1295c42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1295d86; }
    goto L_1295c4f;
L_1295c4f:
    STS64((R(4)+0x70ull), R(6));
    STS64((R(4)+0x78ull), R(7));
    STS64((R(4)+0x88ull), R(12));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(15));
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLDS(0x1f6d9d0ull, 4);
    goto L_1295c80;
L_1295c80:
    R(1) = LD64((R(5)+0x28ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(7) = LD64((R(5)+0x38ull));
    R(8) = R(14);
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS8((R(4)+0x20ull), 0x1ull);
    R(2) = R(7);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1295c9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1295ca7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_128e610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = XLD((R(7)), 4);
    x0_ = XLD((R(7)+0x4ull), 4);
    x_SUBSS(&x1_, x6_);
    R(1) = LD64((R(13)+0x8ull));
    x_SUBSS(&x0_, x6_);
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(15)+R(15)*4);
    XST((R(1)+R(2)*8), x1_, 4);
    XST((R(1)+R(2)*8+0x4ull), x0_, 4);
    R(1) = R(13);
    x1_ = XLD((R(7)+0x8ull), 4);
    x0_ = XLD((R(7)+0xcull), 4);
    x_ADDSS(&x1_, x6_);
    R(0) = LD64((R(13)+0x8ull));
    x_ADDSS(&x0_, x6_);
    XST((R(0)+R(2)*8+0x8ull), x1_, 4);
    XST((R(0)+R(2)*8+0xcull), x0_, 4);
    R(0) = LD64((R(13)+0x8ull));
    ST64((R(0)+R(2)*8+0x10ull), R(7));
    R(0) = LD64((R(13)+0x8ull));
    ST32((R(0)+R(2)*8+0x24ull), 0x0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x1295d10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_128e780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(13)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(13)+0x28ull), r_);
    }
    R(14) = LD64((R(13)+0x60ull));
    R(0) = LD64((R(13)+0x68ull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1295d30; }
    goto L_1295d27;
L_1295d27:
    R(1) = (R(13)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1295d30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1295d30;
L_1295d30:
    R(1) = LD64((R(13)+0x50ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(13)+0x60ull), R(14));
    R(1) = (R(1)+R(14)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295d48; }
    goto L_1295d45;
L_1295d45:
    ST32((R(1)), (uint64_t)(uint32_t)R(15));
    goto L_1295d48;
L_1295d48:
    R(14) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(12), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(15));
    ST64((R(7)+0x10ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x1295d64ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1295c80; }
    goto L_1295d6a;
L_1295d6a:
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(15) = LDS64((R(4)+0x40ull));
    R(12) = LDS64((R(4)+0x88ull));
    R(7) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x70ull));
    goto L_1295d86;
L_1295d86:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_1295da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_1295da0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(2);
    R(6) = R(1);
    { uint64_t a_ = LD32((R(1)+0x40ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1295e8c; }
    goto L_1295dbc;
L_1295dbc:
    STS64((R(4)+0x40ull), R(5));
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x50ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1295dd0;
L_1295dd0:
    R(5) = LD64((R(6)+0x38ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(14)+0x1cull)));
    { uint64_t a_ = LD64((R(3)+0x60ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1295e1d; }
    goto L_1295de1;
L_1295de1:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1295df0;
L_1295df0:
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = LD32((R(8)+R(0))), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (R(8)+R(0));
    if (CC_E(&F)) { goto L_1295e06; }
    goto L_1295dfe;
L_1295dfe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1295e14;
L_1295e06:
    { uint64_t a_ = LD64((R(3)+0x60ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x60ull), r_);
    }
    R(1) = LD64((R(3)+0x60ull));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4)));
    ST32((R(9)), (uint64_t)(uint32_t)R(1));
    goto L_1295e14;
L_1295e14:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1295e1bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1295df0; }
    goto L_1295e1d;
L_1295e1d:
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1295e2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_128eb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = (R(7)+R(7)*4);
    R(2) = (R(1)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(1) = LD64((R(3)+0x8ull));
    ST32((R(2)+R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(2)+R(0)+0x24ull), 0xffffffffull);
    { uint64_t a_ = LD32((R(3)+0x10ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x10ull), r_);
    }
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+R(14)+0x1cull), 0xffffffffull);
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(6)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1295e67ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1295dd0; }
    goto L_1295e6d;
L_1295e6d:
    R(14) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    ST32((R(6)+0x40ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1295e8c:
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1295ea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1295ea0:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x40ull)));
    R(5) = R(9);
    R(15) = R(8);
    R(12) = R(2);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1295fc1; }
    goto L_1295ec4;
L_1295ec4:
    ST64((R(11)+0x18ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1295fb9; }
    goto L_1295ed2;
L_1295ed2:
    ST64((R(11)+0x10ull), R(3));
    ST64((R(11)+0xffffffffffffffd8ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1295ee0;
L_1295ee0:
    R(1) = LD64((R(7)+0x28ull));
    R(2) = (R(4)+0x30ull);
    R(3) = LD64((R(7)+0x38ull));
    R(8) = R(15);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS8((R(4)+0x20ull), 0x1ull);
    R(0) = LD64((R(1)));
    R(9) = (uint32_t)(LD32((R(3)+0x18ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1295f02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(1) = LD64((R(7)+0x28ull));
    R(2) = (R(4)+0x40ull);
    R(9) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(8) = R(5);
    STS8((R(4)+0x20ull), 0x1ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1295f1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    x1_ = XLDS((R(4)+0x30ull), 4);
    R(9) = (R(4)+0x80ull);
    x0_ = XLDS((R(4)+0x34ull), 4);
    R(8) = R(3);
    x_MINSS(&x0_, XLDS((R(4)+0x44ull), 4));
    x_MINSS(&x1_, XLDS((R(4)+0x40ull), 4));
    R(1) = R(12);
    XST((R(3)+0x4ull), x0_, 4);
    XST((R(3)), x1_, 4);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x_MAXSS(&x0_, XLDS((R(4)+0x4cull), 4));
    x2_ = XLDS((R(4)+0x38ull), 4);
    x_MAXSS(&x2_, XLDS((R(4)+0x48ull), 4));
    XST((R(3)+0xcull), x0_, 4);
    XST((R(3)+0x8ull), x2_, 4);
    x0_ = XLD((R(5)), 4);
    x1_ = XLD((R(5)+0x4ull), 4);
    x_SUBSS(&x0_, XLD((R(15)), 4));
    x_SUBSS(&x1_, XLD((R(15)+0x4ull), 4));
    R(2) = (uint32_t)(LD32((R(3)+0x1cull)));
    XSTS((R(4)+0x80ull), x0_, 4);
    XSTS((R(4)+0x84ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1295f9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_12898f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(7)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1295fa6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1295ee0; }
    goto L_1295fac;
L_1295fac:
    R(14) = LDS64((R(4)+0x50ull));
    R(3) = LDS64((R(4)+0x88ull));
    goto L_1295fb9;
L_1295fb9:
    R(6) = LDS64((R(4)+0x90ull));
    goto L_1295fc1;
L_1295fc1:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1295fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14], r15_ = c->r[15];
L_1295fd0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x20ull));
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12960c0; }
    goto L_1295fe6;
L_1295fe6:
    R(2) = LD64((R(2)+0x88ull));
    STS64((R(4)+0x28ull), R(14));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129601d; }
    goto L_1295ff7;
L_1295ff7:
    goto L_1296000;
L_1296000:
    R(0) = LD64((R(2)+0x8ull));
    { uint64_t a_ = LD64((R(0)+0x60ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1296010; }
    goto L_129600a;
L_129600a:
    { uint64_t a_ = LD64((R(0)+0x68ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1296014; }
    goto L_1296010;
L_1296010:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+0x8ull), r_);
    }
    goto L_1296014;
L_1296014:
    R(2) = LD64((R(2)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x129601bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1296000; }
    goto L_129601d;
L_129601d:
    R(0) = LD64((R(1)+0x20ull));
    R(14) = LD64((R(0)+0x58ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12960bb; }
    goto L_129602e;
L_129602e:
    STS64((R(4)+0x50ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(1)+0x40ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12960b6; }
    goto L_129603a;
L_129603a:
    STS64((R(4)+0x40ull), R(5));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x48ull), R(6));
    STS64((R(4)+0x20ull), R(15));
    goto L_1296050;
L_1296050:
    R(0) = LD64((R(3)+0x38ull));
    R(6) = LD64((R(14)+0x19308ull));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(15) = (uint32_t)(LD32((R(0)+R(5)+0x1cull)));
    R(0) = LD64((R(14)+0x19310ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_129607e; }
    goto L_1296072;
L_1296072:
    R(1) = (R(14)+0x192f8ull);
    R(4) -= 8; STS64(R(4), 0x129607eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_129607e;
L_129607e:
    R(1) = LD64((R(14)+0x192f8ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(14)+0x19308ull), R(6));
    R(1) = (R(1)+R(6)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129609c; }
    goto L_1296099;
L_1296099:
    ST32((R(1)), (uint64_t)(uint32_t)R(15));
    goto L_129609c;
L_129609c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x12960a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1296050; }
    goto L_12960a7;
L_12960a7:
    R(15) = LDS64((R(4)+0x20ull));
    R(6) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    goto L_12960b6;
L_12960b6:
    R(7) = LDS64((R(4)+0x50ull));
    goto L_12960bb;
L_12960bb:
    R(14) = LDS64((R(4)+0x28ull));
    goto L_12960c0;
L_12960c0:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_12960d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14], r15_ = c->r[15];
L_12960d0:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)+0x20ull));
    R(15) = R(1);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12962b8; }
    goto L_12960e8;
L_12960e8:
    STS64((R(4)+0x50ull), R(7));
    R(7) = LD64((R(6)+0x58ull));
    R(6) = LD64((R(6)+0x88ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12962b3; }
    goto L_1296101;
L_1296101:
    STS64((R(4)+0x40ull), R(3));
    STS64((R(4)+0x48ull), R(5));
    STS64((R(4)+0x20ull), R(14));
    goto L_1296110;
L_1296110:
    R(3) = LD64((R(6)+0x8ull));
    R(6) = LD64((R(6)+0x18ull));
    R(0) = LD64((R(3)+0x60ull));
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129612b; }
    goto L_1296121;
L_1296121:
    { uint64_t a_ = R(15), b_ = LD64((R(3)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_129629b; }
    goto L_129612b;
L_129612b:
    R(5) = LD64((R(0)+0x20ull));
    R(0) = LD64((R(3)+0x68ull));
    R(1) = LD64((R(7)+0x19330ull));
    R(14) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1296155; }
    goto L_1296143;
L_1296143:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1296155; }
    goto L_129614c;
L_129614c:
    R(0) = LD64((R(1)));
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1296155ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1296155;
L_1296155:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1296166; }
    goto L_129615e;
L_129615e:
    R(0) = LD64((R(3)+0x18ull));
    ST64((R(1)+0x18ull), R(0));
    goto L_1296166;
L_1296166:
    R(1) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1296177; }
    goto L_129616f;
L_129616f:
    R(0) = LD64((R(3)+0x10ull));
    ST64((R(1)+0x10ull), R(0));
    goto L_1296177;
L_1296177:
    { uint64_t a_ = R(3), b_ = LD64((R(7)+0x19320ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_129618b; }
    goto L_1296180;
L_1296180:
    R(0) = LD64((R(3)+0x18ull));
    ST64((R(7)+0x19320ull), R(0));
    goto L_129618b;
L_129618b:
    { uint64_t a_ = LD8((R(3)+0x8ull)), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12961d2; }
    goto L_1296191;
L_1296191:
    R(0) = LD64((R(7)+0x19360ull));
    R(1) = LD64((R(7)+0x19370ull));
    R(2) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    R(0) = (uint32_t)(LD32((R(3)+0x124ull)));
    ST32((R(2)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x124ull)));
    R(0) = LD64((R(7)+0x19360ull));
    { uint64_t a_ = LD64((R(7)+0x19370ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(7)+0x19370ull), r_);
    }
    R(2) = (R(0)+R(1)*8);
    R(1) = LD64((R(7)+0x19370ull));
    goto L_1296211;
L_12961d2:
    R(0) = LD64((R(7)+0x19340ull));
    R(1) = LD64((R(7)+0x19350ull));
    R(2) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    R(0) = (uint32_t)(LD32((R(3)+0x124ull)));
    ST32((R(2)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x124ull)));
    R(0) = LD64((R(7)+0x19340ull));
    { uint64_t a_ = LD64((R(7)+0x19350ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(7)+0x19350ull), r_);
    }
    R(2) = (R(0)+R(1)*8);
    R(1) = LD64((R(7)+0x19350ull));
    goto L_1296211;
L_1296211:
    R(1) = LD64((R(0)+R(1)*8));
    ST64((R(2)), R(1));
    R(1) = LD64((R(3)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1296229; }
    goto L_1296221;
L_1296221:
    R(0) = LD64((R(3)+0x38ull));
    ST64((R(1)+0x18ull), R(0));
    goto L_1296229;
L_1296229:
    R(1) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129623a; }
    goto L_1296232;
L_1296232:
    R(0) = LD64((R(3)+0x30ull));
    ST64((R(1)+0x10ull), R(0));
    goto L_129623a;
L_129623a:
    R(0) = (R(3)+0x20ull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x88ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1296252; }
    goto L_1296247;
L_1296247:
    R(0) = LD64((R(3)+0x38ull));
    ST64((R(5)+0x88ull), R(0));
    goto L_1296252;
L_1296252:
    R(1) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1296263; }
    goto L_129625b;
L_129625b:
    R(0) = LD64((R(3)+0x58ull));
    ST64((R(1)+0x18ull), R(0));
    goto L_1296263;
L_1296263:
    R(1) = LD64((R(3)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1296274; }
    goto L_129626c;
L_129626c:
    R(0) = LD64((R(3)+0x50ull));
    ST64((R(1)+0x10ull), R(0));
    goto L_1296274;
L_1296274:
    R(0) = (R(3)+0x40ull);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x88ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_129628c; }
    goto L_1296281;
L_1296281:
    R(0) = LD64((R(3)+0x58ull));
    ST64((R(14)+0x88ull), R(0));
    goto L_129628c;
L_129628c:
    R(2) = LD64((R(7)+0x19338ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x129629bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; F_129d2e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_129629b;
L_129629b:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x129629eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1296110; }
    goto L_12962a4;
L_12962a4:
    R(14) = LDS64((R(4)+0x20ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x40ull));
    goto L_12962b3;
L_12962b3:
    R(7) = LDS64((R(4)+0x50ull));
    goto L_12962b8;
L_12962b8:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_12962c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_12962c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(1);
    ST32((R(1)+0x4cull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x54ull), (uint64_t)(uint32_t)R(9));
    ST64((R(1)+0x40ull), R(0));
    R(2) = (uint32_t)((R(2)*8));
    ST32((R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = LDS64((R(4)+0x58ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(6)+0x8ull), R(0));
    R(0) = LDS64((R(4)+0x60ull));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(3));
    R(1) = LDS64((R(4)+0x50ull));
    ST64((R(6)+0x10ull), R(0));
    ST64((R(6)), R(1));
    R(4) -= 8; STS64(R(4), 0x1296311ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(6)));
    R(2) = (uint32_t)((R(3)*8));
    ST64((R(6)+0x18ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1296324ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(6)));
    R(2) = (uint32_t)((R(7)*8));
    ST64((R(6)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1296337ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(6)));
    ST64((R(6)+0x28ull), R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4cull)));
    R(2) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0x129634cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(6)));
    ST64((R(6)+0x38ull), R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4cull)));
    R(2) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0x1296361ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x30ull));
    ST64((R(6)+0x30ull), R(0));
    R(0) = R(6);
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_1296380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1296380:
    R(0) = R(4);
    ST8((R(0)+0x20ull), (uint64_t)(uint8_t)R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff28ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(6));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = R(8);
    ST64((R(0)+0x10ull), R(12));
    R(3) = R(1);
    ST64((R(0)+0x18ull), R(13));
    R(13) = R(2);
    ST64((R(0)+0xffffffffffffffe0ull), R(14));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLD((R(2)), 4);
    { uint64_t a_ = LD32((R(1)+0x40ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1296538; }
    goto L_12963e6;
L_12963e6:
    x10_ = XLDS(0x1f6db88ull, 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1296400;
L_1296400:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = LD64((R(2)+R(0)));
    { uint64_t a_ = LD32((R(1))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x6_ = XLD((R(1)+0x38ull), 4);
    x0_ = XLD((R(1)+0x2cull), 8);
    x8_ = XLD((R(1)+0x2cull), 4);
    x9_ = XLD((R(1)+0x30ull), 4);
    x4_ = XLD((R(1)+0x40ull), 4);
    x5_ = XLD((R(1)+0x44ull), 4);
    x7_ = XLD((R(1)+0x48ull), 4);
    XST((R(1)+0x34ull), x6_, 4);
    XST((R(1)+0x24ull), x0_, 8);
    if (CC_NE(&F)) { goto L_12964db; }
    goto L_1296440;
L_1296440:
    x1_ = XLD((R(1)+0x94ull), 4);
    x3_ = XLD((R(1)+0xb0ull), 4);
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(1)+0x50ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(11)), 4));
    x_MULSS(&x0_, XLD((R(1)+0x4cull), 4));
    x_MULSS(&x3_, XLD((R(11)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_ADDSS(&x3_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0xa8ull), 4));
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x1_, x10_);
    x_MULSS(&x3_, x11_);
    x_ADDSS(&x4_, x2_);
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(1)+0xa4ull), 4));
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x2_, XLD((R(1)+0x54ull), 4));
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0xacull), 4));
    x_ADDSS(&x5_, x3_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x1_, x10_);
    x_MULSS(&x5_, x0_);
    x0_ = x10_;
    x7_ = x2_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x7_, x0_);
    goto L_12964db;
L_12964db:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(8)+R(0)), x8_, 4);
    XST((R(8)+R(0)+0x4ull), x9_, 4);
    R(0) = LD64((R(3)+0x30ull));
    XST((R(8)+R(0)+0x8ull), x6_, 4);
    R(0) = LD64((R(3)+0x38ull));
    x_MULSS(&x4_, XLD((R(1)+0x98ull), 4));
    x_MULSS(&x5_, XLD((R(1)+0x9cull), 4));
    XST((R(8)+R(0)), x4_, 4);
    XST((R(8)+R(0)+0x4ull), x5_, 4);
    R(0) = LD64((R(3)+0x38ull));
    XST((R(8)+R(0)+0x8ull), x7_, 4);
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(3)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1296532ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1296400; }
    goto L_1296538;
L_1296538:
    R(2) = LD64((R(3)+0x30ull));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = LD64((R(3)+0x10ull));
    x0_ = XLD((R(13)), 16);
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(0) = LD64((R(3)+0x20ull));
    x1_ = XLD((R(13)+0x10ull), 8);
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x48ull)));
    ST32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    STS64((R(4)+0x48ull), R(2));
    STS64((R(4)+0x50ull), R(1));
    ST64((R(5)+0xfffffffffffffff0ull), R(2));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    ST64((R(5)+0xfffffffffffffff8ull), R(1));
    R(1) = (R(4)+0x60ull);
    ST64((R(5)), R(0));
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 8);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd8ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x129659cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_129ddf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x12965a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_129e310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(13)+0x14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12965b7; }
    goto L_12965ad;
L_12965ad:
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x12965b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_129ea50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_12965b7;
L_12965b7:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(3)+0x44ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12965de; }
    goto L_12965be;
L_12965be:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_12965c0;
L_12965c0:
    R(0) = LD64((R(3)+0x28ull));
    R(2) = (R(4)+0x30ull);
    R(1) = LD64((R(6)+R(0)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x12965d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(6) = (R(6)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12965dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12965c0; }
    goto L_12965de;
L_12965de:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(13)+0xcull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1296636; }
    goto L_12965e9;
L_12965e9:
    goto L_12965f0;
L_12965f0:
    { uint64_t a_ = LD32((R(3)+0x44ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_129661e; }
    goto L_12965f6;
L_12965f6:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1296600;
L_1296600:
    R(0) = LD64((R(3)+0x28ull));
    R(2) = (R(4)+0x30ull);
    R(1) = LD64((R(6)+R(0)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1296613ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(6) = (R(6)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x129661cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1296600; }
    goto L_129661e;
L_129661e:
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1296628ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_129f010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(13)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1296634ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12965f0; }
    goto L_1296636;
L_1296636:
    R(2) = (uint32_t)(LD32((R(5)+0xffffffffffffffb0ull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12966b3; }
    goto L_1296640;
L_1296640:
    R(9) = R(7);
    goto L_1296643;
L_1296643:
    R(10) = LD64((R(5)+0xffffffffffffffa0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(5)+0xffffffffffffffa8ull));
    { uint64_t a_ = LD32((R(9)+R(10)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(10)+0xacull)));
    R(1) = LD64((R(0)+R(1)*8));
    if (CC_LE(&F)) { goto L_12966a4; }
    goto L_1296665;
L_1296665:
    { uint64_t a_ = R(1), b_ = 0x8cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(10)+0x14ull);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1296680;
L_1296680:
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    R(2) = (R(2)+0x24ull);
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x14ull);
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffdcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+R(10)+0xa8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x129669full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1296680; }
    goto L_12966a1;
L_12966a1:
    R(2) = (uint32_t)(LD32((R(5)+0xffffffffffffffb0ull)));
    goto L_12966a4;
L_12966a4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12966b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1296643; }
    goto L_12966b3;
L_12966b3:
    { uint64_t a_ = LD32((R(3)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_LE(&F)) { goto L_1296854; }
    goto L_12966c0;
L_12966c0:
    XSTS((R(4)+0x140ull), x12_, 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x130ull), x13_, 16);
    x13_ = XLD(0x20cf6e0ull, 4);
    XSTS((R(4)+0x120ull), x14_, 16);
    x14_ = XLD(0x21b7234ull, 4);
    XSTS((R(4)+0x110ull), x15_, 16);
    x15_ = XLD(0x20cf6dcull, 4);
    goto L_1296702;
L_1296702:
    R(0) = LD64((R(3)+0x38ull));
    R(6) = LD64((R(3)+0x30ull));
    x7_ = XLD((R(7)+R(0)), 4);
    x8_ = XLD((R(7)+R(0)+0x4ull), 4);
    x0_ = x7_;
    x9_ = XLD((R(7)+R(6)), 4);
    x1_ = x8_;
    x10_ = XLD((R(7)+R(6)+0x4ull), 4);
    x12_ = XLD((R(7)+R(6)+0x8ull), 4);
    x6_ = XLD((R(7)+R(0)+0x8ull), 4);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (XLD(0x21b7224ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1296780; }
    goto L_1296756;
L_1296756:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1296767; }
    goto L_129675e;
L_129675e:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_129676f;
L_1296767:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x129676full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_129676f;
L_129676f:
    x1_ = x13_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x8_, x1_);
    goto L_1296780;
L_1296780:
    x1_ = x6_;
    x_MULSS(&x1_, x11_);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_12967a8; }
    goto L_1296795;
L_1296795:
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x0_ = x15_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x6_, x0_);
    goto L_12967a8;
L_12967a8:
    R(0) = LD64((R(3)+0x18ull));
    x0_ = x8_;
    x1_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(1) = LD64((R(15)+R(0)));
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x_MULSS(&x0_, XLD((R(1)+0x9cull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x98ull), 4));
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x10_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x0_, x12_);
    XST((R(7)+R(6)), x9_, 4);
    XST((R(7)+R(6)+0x4ull), x10_, 4);
    R(0) = LD64((R(3)+0x30ull));
    XST((R(7)+R(0)+0x8ull), x0_, 4);
    R(0) = LD64((R(3)+0x38ull));
    XST((R(7)+R(0)), x7_, 4);
    XST((R(7)+R(0)+0x4ull), x8_, 4);
    R(0) = LD64((R(3)+0x38ull));
    XST((R(7)+R(0)+0x8ull), x6_, 4);
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(3)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1296828ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1296702; }
    goto L_129682e;
L_129682e:
    x15_ = XLDS((R(4)+0x110ull), 16);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x14_ = XLDS((R(4)+0x120ull), 16);
    x13_ = XLDS((R(4)+0x130ull), 16);
    x12_ = XLDS((R(4)+0x140ull), 16);
    goto L_1296854;
L_1296854:
    x10_ = XLDS((R(4)+0x160ull), 16);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = LD32((R(13)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x9_ = XLDS((R(4)+0x170ull), 16);
    x8_ = XLDS((R(4)+0x180ull), 16);
    x7_ = XLDS((R(4)+0x190ull), 16);
    if (CC_LE(&F)) { goto L_12968ee; }
    goto L_1296884;
L_1296884:
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x129688eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_12a0010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = LD32((R(3)+0x44ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12968d2; }
    goto L_129689c;
L_129689c:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_12968a0;
L_12968a0:
    R(1) = LD64((R(3)+0x28ull));
    R(1) = LD64((R(14)+R(1)));
    R(2) = LD64((R(1)));
    R(0) = LD64((R(2)+0x40ull));
    R(2) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x12968b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12968c4; }
    goto L_12968bb;
L_12968bb:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12968c4; }
    goto L_12968bf;
L_12968bf:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12968c7;
L_12968c4:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12968c7;
L_12968c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12968d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12968a0; }
    goto L_12968d2;
L_12968d2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12968e0; }
    goto L_12968d7;
L_12968d7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1296a9a; }
    goto L_12968e0;
L_12968e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(13)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12968e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1296884; }
    goto L_12968e9;
L_12968e9:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12968ec;
L_12968ec:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_12968ee;
L_12968ee:
    { uint64_t a_ = LD32((R(3)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(13) = LDS64((R(4)+0x1f0ull));
    if (CC_LE(&F)) { goto L_12969d4; }
    goto L_1296902;
L_1296902:
    R(15) = R(7);
    R(14) = R(7);
    goto L_1296910;
L_1296910:
    R(0) = LD64((R(3)+0x18ull));
    R(7) = LD64((R(14)+R(0)));
    { uint64_t a_ = LD32((R(7))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12969bf; }
    goto L_1296921;
L_1296921:
    R(0) = LD64((R(3)+0x30ull));
    x0_ = XLD((R(15)+R(0)), 8);
    XST((R(7)+0x2cull), x0_, 8);
    R(0) = LD64((R(3)+0x30ull));
    R(1) = (uint32_t)(LD32((R(15)+R(0)+0x8ull)));
    ST32((R(7)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0x38ull));
    x6_ = XLD((R(7)+0x38ull), 4);
    x0_ = XLD((R(15)+R(0)), 8);
    XST((R(7)+0x40ull), x0_, 8);
    x0_ = x6_;
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (uint32_t)(LD32((R(15)+R(0)+0x8ull)));
    ST32((R(7)+0x48ull), (uint64_t)(uint32_t)R(1));
    R(4) -= 8; STS64(R(4), 0x1296964ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(7)+0x14ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1296971ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(7)+0x18ull), x0_, 4);
    x5_ = XLD((R(7)+0x14ull), 4);
    x2_ = XLD((R(7)+0x1cull), 4);
    x1_ = x5_;
    x3_ = XLD((R(7)+0x20ull), 4);
    x4_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(7)+0x30ull), 4);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x4_, x1_);
    x1_ = XLD((R(7)+0x2cull), 4);
    x_ADDSS(&x5_, x3_);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x0_, x5_);
    XST((R(7)+0xcull), x1_, 4);
    XST((R(7)+0x10ull), x0_, 4);
    goto L_12969bf;
L_12969bf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12969ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1296910; }
    goto L_12969d2;
L_12969d2:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_12969d4;
L_12969d4:
    R(2) = LD64((R(5)+0xffffffffffffffa0ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12969e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1297280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0xf8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = XLDS((R(4)+0x1a0ull), 16);
    R(15) = LDS64((R(4)+0x1b0ull));
    R(14) = LDS64((R(4)+0x1b8ull));
    R(6) = LDS64((R(4)+0x1e0ull));
    if (CC_E(&F)) { goto L_1296b17; }
    goto L_1296a0d;
L_1296a0d:
    { uint64_t a_ = LD32((R(3)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x4_ = XLD(0x20cf6c0ull, 4);
    x3_ = XLD(0x20cf6c4ull, 4);
    x2_ = XLDS(0x1f6e0e4ull, 4);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x3_, x3_);
    if (CC_LE(&F)) { goto L_1296ab8; }
    goto L_1296a3a;
L_1296a3a:
    R(2) = R(7);
    goto L_1296a40;
L_1296a40:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = LD64((R(2)+R(0)));
    { uint64_t a_ = LD32((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1296aab; }
    goto L_1296a4d;
L_1296a4d:
    { uint64_t a_ = LD8((R(1)+0x4ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1296aa2; }
    goto L_1296a53;
L_1296a53:
    x0_ = XLD((R(1)+0x48ull), 4);
    x_MULSS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1296aa2; }
    goto L_1296a61;
L_1296a61:
    x1_ = XLD((R(1)+0x44ull), 4);
    x0_ = XLD((R(1)+0x40ull), 4);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1296aa2; }
    goto L_1296a7c;
L_1296a7c:
    x0_ = x11_;
    x_ADDSS(&x0_, XLD((R(1)+0xb4ull), 4));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    XST((R(1)+0xb4ull), x0_, 4);
    if (CC_A(&F)) { goto L_1296aab; }
    goto L_1296a95;
L_1296a95:
    x2_ = x0_;
    goto L_1296aab;
L_1296a9a:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1296a9dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12968ec;
L_1296aa2:
    ST32((R(1)+0xb4ull), (uint64_t)(uint32_t)R(7));
    x_XORPS(&x2_, x2_);
    goto L_1296aab;
L_1296aab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1296ab6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1296a40; }
    goto L_1296ab8;
L_1296ab8:
    rt_ucomi(&F, x2_.f[0], (XLD(0x20cf6d4ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1296b17; }
    goto L_1296ac1;
L_1296ac1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1296b17; }
    goto L_1296ac6;
L_1296ac6:
    { uint64_t a_ = LD32((R(3)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_LE(&F)) { goto L_1296b17; }
    goto L_1296ace;
L_1296ace:
    R(8) = R(7);
    R(9) = (uint32_t)(0xfffdull);
    goto L_1296ae0;
L_1296ae0:
    R(0) = LD64((R(3)+0x18ull));
    R(8) = (R(8)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LD64((R(8)+R(0)+0xfffffffffffffff8ull));
    { uint64_t a_ = LD16((R(1)+0x4ull)), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)+0x4ull), r_);
    }
    ST32((R(1)+0xb4ull), (uint64_t)(uint32_t)R(7));
    ST64((R(1)+0x40ull), 0x0ull);
    ST64((R(1)+0x48ull), 0x0ull);
    ST64((R(1)+0x50ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1296b15ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1296ae0; }
    goto L_1296b17;
L_1296b17:
    R(7) = LD64((R(5)+0xffffffffffffff90ull));
    x11_ = XLDS((R(4)+0x150ull), 16);
    R(12) = LDS64((R(4)+0x1e8ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x19210ull)));
    { uint64_t a_ = R(3), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(3)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1296b5c; }
    goto L_1296b44;
L_1296b44:
    R(2) = LD64((R(5)+0xffffffffffffffa0ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1296b5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1296b66;
L_1296b5c:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19000ull), r_);
    }
    goto L_1296b66;
L_1296b66:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x19210ull), r_);
    }
    R(7) = LD64((R(5)+0xffffffffffffff90ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x19210ull)));
    { uint64_t a_ = R(3), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(3)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1296baa; }
    goto L_1296b92;
L_1296b92:
    R(2) = LD64((R(5)+0xffffffffffffff98ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1296ba8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1296bb4;
L_1296baa:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19000ull), r_);
    }
    goto L_1296bb4;
L_1296bb4:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x19210ull), r_);
    }
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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

void F_1296bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1296bd0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd58ull);
    { uint64_t a_ = R(4), b_ = 0x390ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(6));
    R(3) = R(2);
    ST64((R(0)+0x10ull), R(12));
    R(7) = R(1);
    ST64((R(0)+0x18ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST64((R(0)+0x20ull), R(15));
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(1)+0x40ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1296c72; }
    goto L_1296c0c;
L_1296c0c:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1296c20;
L_1296c20:
    R(0) = LD64((R(7)+0x18ull));
    R(8) = (R(8)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = (R(9)+0xcull);
    R(2) = LD64((R(8)+R(0)+0xfffffffffffffff8ull));
    R(0) = LD64((R(7)+0x30ull));
    x0_ = XLD((R(2)+0x2cull), 8);
    XST((R(9)+R(0)+0xfffffffffffffff4ull), x0_, 8);
    R(1) = LD64((R(7)+0x30ull));
    R(0) = (uint32_t)(LD32((R(2)+0x38ull)));
    ST32((R(9)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x38ull));
    x0_ = XLD((R(2)+0x40ull), 8);
    XST((R(9)+R(0)+0xfffffffffffffff4ull), x0_, 8);
    R(1) = LD64((R(7)+0x38ull));
    R(0) = (uint32_t)(LD32((R(2)+0x48ull)));
    ST32((R(9)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(7)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1296c70ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1296c20; }
    goto L_1296c72;
L_1296c72:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(5)+0xffffffffffffff80ull);
    x0_ = XLD((R(3)), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    x1_ = XLD((R(3)+0x10ull), 8);
    R(0) = LD64((R(7)+0x20ull));
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x48ull)));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)));
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(0) = LD64((R(7)+0x30ull));
    ST64((R(5)+0xffffffffffffffb0ull), R(0));
    R(0) = LD64((R(7)+0x38ull));
    ST64((R(5)+0xffffffffffffffb8ull), R(0));
    XST((R(5)+0xffffffffffffff88ull), x0_, 16);
    XST((R(5)+0xffffffffffffff98ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x1296cbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_129ddf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(3)+0x10ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1296cea; }
    goto L_1296cc6;
L_1296cc6:
    goto L_1296cd0;
L_1296cd0:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1296cdfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_12a0780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1296cea; }
    goto L_1296ce3;
L_1296ce3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1296ce8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1296cd0; }
    goto L_1296cea;
L_1296cea:
    R(0) = LD64((R(7)+0x18ull));
    R(9) = (R(12)+R(12)*2);
    R(2) = LD64((R(7)+0x30ull));
    R(1) = LD64((R(0)+R(12)*8));
    x0_ = XLD((R(2)+R(9)*4), 8);
    XST((R(1)+0x24ull), x0_, 8);
    R(0) = LD64((R(7)+0x18ull));
    R(2) = LD64((R(7)+0x30ull));
    R(1) = LD64((R(0)+R(12)*8));
    R(0) = (uint32_t)(LD32((R(2)+R(9)*4+0x8ull)));
    R(9) = (R(15)+R(15)*2);
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x18ull));
    R(2) = LD64((R(7)+0x30ull));
    R(1) = LD64((R(0)+R(15)*8));
    x0_ = XLD((R(2)+R(9)*4), 8);
    XST((R(1)+0x24ull), x0_, 8);
    R(0) = LD64((R(7)+0x18ull));
    R(2) = LD64((R(7)+0x30ull));
    R(1) = LD64((R(0)+R(15)*8));
    R(0) = (uint32_t)(LD32((R(2)+R(9)*4+0x8ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x1296d51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_129e310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(12) = LDS64((R(4)+0x3b8ull));
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1296d72; }
    goto L_1296d62;
L_1296d62:
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x1296d6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_129f010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1296d70ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1296d62; }
    goto L_1296d72;
L_1296d72:
    { uint64_t a_ = LD8(0x20f34d0ull), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1296f2a; }
    goto L_1296d7f;
L_1296d7f:
    R(1) = (uint32_t)(LD32(0x20f3508ull));
    { uint64_t a_ = LD32((R(7)+0x40ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1296f2a; }
    goto L_1296d8e;
L_1296d8e:
    R(0) = LD64((R(7)+0x10ull));
    R(6) = R(14);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x40ull)));
    x0_ = XLD((R(3)), 4);
    ST64((R(5)+0x48ull), R(0));
    R(0) = 0x1ef7e20ull;
    ST64((R(5)+0x30ull), R(0));
    XST((R(5)+0x1e0ull), x0_, 4);
    ST64((R(5)+0x38ull), R(14));
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(14));
    ST32((R(5)+0x50ull), (uint64_t)(uint32_t)R(1));
    ST64((R(5)+0x1d8ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12971b1; }
    goto L_1296dcf;
L_1296dcf:
    R(15) = LD64(0x21cc048ull);
    R(0) = LD64((R(15)+0x20ull));
    R(10) = (uint32_t)(LD32((R(0)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1296de9; }
    goto L_1296de3;
L_1296de3:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_1296e0f;
L_1296de9:
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x1296df0ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(1) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x10ull);
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_1296e0f;
L_1296e0f:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(11) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x1296e1aull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(9)+0xffffffffffffffffull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = R(14);
    rt_div_ip = 0x1296e2cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div64(c, R(10)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1296e71; }
    goto L_1296e37;
L_1296e37:
    R(6) = (R(0)+0xffffffffffffffffull);
    R(8) = R(14);
    R(2) = (R(5)+0x60ull);
    goto L_1296e42;
L_1296e42:
    ST64((R(2)+0xfffffffffffffff8ull), R(8));
    R(2) = (R(2)+0x18ull);
    R(1) = R(11);
    R(0) = R(10);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(1);
    }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    ST64((R(2)+0xffffffffffffffe8ull), R(0));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(2)+0xfffffffffffffff0ull), R(3));
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1296e6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1296e42; }
    goto L_1296e6d;
L_1296e6d:
    R(6) = LD64((R(5)+0x38ull));
    goto L_1296e71;
L_1296e71:
    ST32((R(5)+0x54ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1296e9a; }
    goto L_1296e79;
L_1296e79:
    R(1) = LD64((R(15)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x1296e8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LD64(0x21cc048ull);
    ST64((R(5)+0x38ull), R(14));
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(14));
    goto L_1296e9a;
L_1296e9a:
    R(1) = LD64((R(15)+0x20ull));
    R(0) = 0x12afd30ull;
    STS64((R(4)+0x50ull), R(14));
    R(8) = (R(5)+0x30ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(14));
    R(2) = (R(4)+0x50ull);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x40ull), 0x1ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x70ull), x0_, 16);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x58ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1296ef5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x60ull), R(0));
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0x38ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12971b1; }
    goto L_1296f0c;
L_1296f0c:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(0);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x1296f25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_12971b1;
L_1296f2a:
    XSTS((R(4)+0x350ull), x9_, 16);
    x9_ = XLD((R(3)), 4);
    { uint64_t a_ = LD32((R(7)+0x40ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12971a8; }
    goto L_1296f42;
L_1296f42:
    XSTS((R(4)+0x380ull), x6_, 16);
    R(15) = R(14);
    XSTS((R(4)+0x370ull), x7_, 16);
    R(6) = R(14);
    XSTS((R(4)+0x360ull), x8_, 16);
    XSTS((R(4)+0x340ull), x10_, 16);
    XSTS((R(4)+0x330ull), x11_, 16);
    XSTS((R(4)+0x320ull), x12_, 16);
    XSTS((R(4)+0x310ull), x13_, 16);
    x13_ = XLD(0x20cf6e0ull, 4);
    XSTS((R(4)+0x300ull), x14_, 16);
    x14_ = XLD(0x21b7234ull, 4);
    XSTS((R(4)+0x2f0ull), x15_, 16);
    x15_ = XLD(0x20cf6dcull, 4);
    goto L_1296fb2;
L_1296fb2:
    R(0) = LD64((R(7)+0x38ull));
    R(3) = LD64((R(7)+0x30ull));
    x7_ = XLD((R(6)+R(0)), 4);
    x8_ = XLD((R(6)+R(0)+0x4ull), 4);
    x0_ = x7_;
    x11_ = XLD((R(6)+R(3)), 4);
    x1_ = x8_;
    x12_ = XLD((R(6)+R(3)+0x4ull), 4);
    x10_ = XLD((R(6)+R(3)+0x8ull), 4);
    x6_ = XLD((R(6)+R(0)+0x8ull), 4);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (XLD(0x21b7224ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1297033; }
    goto L_1297006;
L_1297006:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1297017; }
    goto L_129700e;
L_129700e:
    x_XORPS(&x2_, x2_);
    x_SQRTSS(&x2_, x1_);
    goto L_1297022;
L_1297017:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x129701full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x0_;
    goto L_1297022;
L_1297022:
    x0_ = x13_;
    x_DIVSS(&x0_, x2_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    goto L_1297033;
L_1297033:
    x1_ = x6_;
    x_MULSS(&x1_, x9_);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_129705b; }
    goto L_1297048;
L_1297048:
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x0_ = x15_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x6_, x0_);
    goto L_129705b;
L_129705b:
    x0_ = x8_;
    x1_ = x7_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x12_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x10_, x0_);
    XST((R(6)+R(3)), x11_, 4);
    XST((R(6)+R(3)+0x4ull), x12_, 4);
    R(0) = LD64((R(7)+0x30ull));
    x0_ = x10_;
    XST((R(6)+R(0)+0x8ull), x10_, 4);
    R(0) = LD64((R(7)+0x38ull));
    XST((R(6)+R(0)), x7_, 4);
    XST((R(6)+R(0)+0x4ull), x8_, 4);
    R(0) = LD64((R(7)+0x38ull));
    XST((R(6)+R(0)+0x8ull), x6_, 4);
    R(0) = LD64((R(7)+0x18ull));
    R(3) = LD64((R(15)+R(0)));
    XST((R(3)+0x2cull), x11_, 4);
    XST((R(3)+0x30ull), x12_, 4);
    XST((R(3)+0x38ull), x10_, 4);
    XST((R(3)+0x40ull), x7_, 4);
    XST((R(3)+0x44ull), x8_, 4);
    XST((R(3)+0x48ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x12970e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x14ull), x0_, 4);
    x0_ = x10_;
    R(4) -= 8; STS64(R(4), 0x12970f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x18ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    x5_ = XLD((R(3)+0x14ull), 4);
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x2_ = XLD((R(3)+0x1cull), 4);
    x1_ = x5_;
    x3_ = XLD((R(3)+0x20ull), 4);
    x4_ = x2_;
    x_MULSS(&x1_, x3_);
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(3)+0x30ull), 4);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x4_, x1_);
    x1_ = XLD((R(3)+0x2cull), 4);
    x_ADDSS(&x5_, x3_);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x0_, x5_);
    XST((R(3)+0xcull), x1_, 4);
    XST((R(3)+0x10ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(7)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1297153ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1296fb2; }
    goto L_1297159;
L_1297159:
    x15_ = XLDS((R(4)+0x2f0ull), 16);
    x14_ = XLDS((R(4)+0x300ull), 16);
    x13_ = XLDS((R(4)+0x310ull), 16);
    x12_ = XLDS((R(4)+0x320ull), 16);
    x11_ = XLDS((R(4)+0x330ull), 16);
    x10_ = XLDS((R(4)+0x340ull), 16);
    x8_ = XLDS((R(4)+0x360ull), 16);
    x7_ = XLDS((R(4)+0x370ull), 16);
    x6_ = XLDS((R(4)+0x380ull), 16);
    goto L_12971a8;
L_12971a8:
    x9_ = XLDS((R(4)+0x350ull), 16);
    goto L_12971b1;
L_12971b1:
    R(2) = LD64((R(5)+0x10ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12971bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1297280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LD64((R(5)));
    R(15) = LDS64((R(4)+0x3c8ull));
    R(14) = LDS64((R(4)+0x3c0ull));
    R(6) = LDS64((R(4)+0x3b0ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x19210ull)));
    { uint64_t a_ = R(3), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(3)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297209; }
    goto L_12971f1;
L_12971f1:
    R(2) = LD64((R(5)+0x10ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1297207ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1297213;
L_1297209:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19000ull), r_);
    }
    goto L_1297213;
L_1297213:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x19210ull), r_);
    }
    R(7) = LD64((R(5)));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x19210ull)));
    { uint64_t a_ = R(3), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(3)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297257; }
    goto L_129723f;
L_129723f:
    R(2) = LD64((R(5)+0x8ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1297255ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1297261;
L_1297257:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19000ull), r_);
    }
    goto L_1297261;
L_1297261:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x19210ull), r_);
    }
    { uint64_t a_ = R(4), b_ = 0x390ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1297280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1297280:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = R(1);
    if (CC_E(&F)) { goto L_1297386; }
    goto L_1297294;
L_1297294:
    STS64((R(4)+0x58ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(1)+0x48ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1297381; }
    goto L_12972a4;
L_12972a4:
    STS64((R(4)+0x50ull), R(3));
    R(3) = (R(2)+0xa8ull);
    STS64((R(4)+0x60ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_12972c0;
L_12972c0:
    R(0) = LD64((R(7)+0x20ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = LD64((R(6)+R(0)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(9) = R(0);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_129731f; }
    goto L_12972da;
L_12972da:
    R(8) = (R(0)+0xfffffffffffffffdull);
    R(2) = (R(3)+0xffffffffffffff8cull);
    goto L_12972e2;
L_12972e2:
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffdcull)));
    R(2) = (R(2)+0x90ull);
    ST32((R(4)+R(1)*4+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff70ull)));
    ST32((R(4)+R(1)*4+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff94ull)));
    ST32((R(4)+R(1)*4+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff98ull)));
    ST32((R(4)+R(1)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffb8ull)));
    ST32((R(4)+R(1)*4+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffbcull)));
    ST32((R(4)+R(1)*4+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x129731dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_12972e2; }
    goto L_129731f;
L_129731f:
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_129734f; }
    goto L_1297324;
L_1297324:
    R(8) = (R(1)*8+0xffffffffffffffdbull);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(8) = (R(3)+R(8)*4);
    goto L_1297333;
L_1297333:
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    R(8) = (R(8)+0x24ull);
    ST32((R(4)+R(1)*4+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffdcull)));
    ST32((R(4)+R(1)*4+0x28ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x129734dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1297333; }
    goto L_129734f;
L_129734f:
    R(1) = LD64((R(7)+0x8ull));
    R(8) = (R(4)+0x20ull);
    R(2) = R(10);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x1297361ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(7)+0x48ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x1297371ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_12972c0; }
    goto L_1297377;
L_1297377:
    R(6) = LDS64((R(4)+0x60ull));
    R(3) = LDS64((R(4)+0x50ull));
    goto L_1297381;
L_1297381:
    R(5) = LDS64((R(4)+0x58ull));
    goto L_1297386;
L_1297386:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1297390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_1297390:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x192a0ull)));
    R(7) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1297593; }
    goto L_12973ad;
L_12973ad:
    STS64((R(4)+0x40ull), R(5));
    STS64((R(4)+0x48ull), R(6));
    R(6) = LD64((R(2)+0x80ull));
    STS64((R(4)+0x20ull), R(15));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297405; }
    goto L_12973c8;
L_12973c8:
    goto L_12973d0;
L_12973d0:
    R(1) = LD64((R(3)+0x193e8ull));
    R(5) = (R(6));
    R(6) = LD64((R(6)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12973ed; }
    goto L_12973e3;
L_12973e3:
    R(0) = LD64((R(1)));
    R(2) = LD64((R(5)+0x8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x12973edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_12973ed;
L_12973ed:
    R(2) = LD64((R(5)+0x8ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12973f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_12975a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(7)+0x80ull), R(6));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1297403ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_12973d0; }
    goto L_1297405;
L_1297405:
    R(6) = LD64((R(7)+0x88ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0x80ull), R(15));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297439; }
    goto L_129741b;
L_129741b:
    goto L_1297420;
L_1297420:
    R(2) = LD64((R(6)+0x8ull));
    R(1) = (R(3)+0x192a8ull);
    R(6) = LD64((R(6)+0x18ull));
    R(4) -= 8; STS64(R(4), 0x1297434ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1295540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1297437ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1297420; }
    goto L_1297439;
L_1297439:
    R(6) = LD64((R(7)+0x70ull));
    ST64((R(7)+0x88ull), R(15));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12974ad; }
    goto L_1297449;
L_1297449:
    STS64((R(4)+0x50ull), R(14));
    goto L_1297450;
L_1297450:
    R(1) = LD64((R(3)+0x193e8ull));
    R(14) = R(6);
    R(6) = LD64((R(6)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129746c; }
    goto L_1297463;
L_1297463:
    R(0) = LD64((R(1)));
    R(2) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x129746cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_129746c;
L_129746c:
    R(2) = (R(3)+0x192a8ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x129747bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1295da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1297486ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1295b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD8(0x215ca78ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+R(0)*8+0x18ull));
    ST64((R(14)), R(0));
    ST64((R(3)+R(1)*8+0x18ull), R(14));
    { uint64_t a_ = LD32((R(7)+0x78ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x78ull), r_);
    }
    ST64((R(7)+0x70ull), R(6));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x12974a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1297450; }
    goto L_12974a8;
L_12974a8:
    R(14) = LDS64((R(4)+0x50ull));
    goto L_12974ad;
L_12974ad:
    R(1) = LD64((R(7)+0x60ull));
    R(6) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    ST64((R(7)+0x70ull), R(15));
    ST32((R(7)+0x78ull), (uint64_t)(uint32_t)R(15));
    R(15) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12974d5; }
    goto L_12974cd;
L_12974cd:
    R(0) = LD64((R(7)+0x68ull));
    ST64((R(1)+0x68ull), R(0));
    goto L_12974d5;
L_12974d5:
    R(1) = LD64((R(7)+0x68ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12974e6; }
    goto L_12974de;
L_12974de:
    R(0) = LD64((R(7)+0x60ull));
    ST64((R(1)+0x60ull), R(0));
    goto L_12974e6;
L_12974e6:
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x19380ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12974fa; }
    goto L_12974ef;
L_12974ef:
    R(0) = LD64((R(7)+0x68ull));
    ST64((R(3)+0x19380ull), R(0));
    goto L_12974fa;
L_12974fa:
    { uint64_t a_ = LD32((R(7))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xb8ull)));
    R(8) = (R(2)*8);
    if (CC_E(&F)) { goto L_129753e; }
    goto L_129750e;
L_129750e:
    R(0) = LD64((R(3)+0x19398ull));
    R(1) = LD64((R(3)+0x193a8ull));
    R(1) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    ST32((R(1)+0xb8ull), (uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(3)+0x19398ull));
    { uint64_t a_ = LD64((R(3)+0x193a8ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x193a8ull), r_);
    }
    R(1) = LD64((R(3)+0x193a8ull));
    goto L_129756c;
L_129753e:
    R(0) = LD64((R(3)+0x193b8ull));
    R(1) = LD64((R(3)+0x193c8ull));
    R(1) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    ST32((R(1)+0xb8ull), (uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(3)+0x193b8ull));
    { uint64_t a_ = LD64((R(3)+0x193c8ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(3)+0x193c8ull), r_);
    }
    R(1) = LD64((R(3)+0x193c8ull));
    goto L_129756c;
L_129756c:
    R(1) = LD64((R(0)+R(1)*8));
    R(2) = (R(8)+R(0));
    R(0) = (uint32_t)(LD8(0x215cad8ull));
    ST64((R(2)), R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x19390ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x19390ull), r_);
    }
    R(0) = LD64((R(3)+R(0)*8+0x18ull));
    ST64((R(7)), R(0));
    ST64((R(3)+R(1)*8+0x18ull), R(7));
    goto L_1297593;
L_1297593:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_12975a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_12975a0:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x192a0ull)));
    R(3) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12977a5; }
    goto L_12975c0;
L_12975c0:
    R(1) = LD64((R(2)+0x10ull));
    STS64((R(4)+0x30ull), R(5));
    R(5) = (uint32_t)(LD8((R(2)+0x89ull)));
    STS64((R(4)+0x38ull), R(6));
    STS64((R(4)+0x40ull), R(14));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12975e7; }
    goto L_12975df;
L_12975df:
    R(0) = LD64((R(2)+0x18ull));
    ST64((R(1)+0x18ull), R(0));
    goto L_12975e7;
L_12975e7:
    R(1) = LD64((R(2)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12975f8; }
    goto L_12975f0;
L_12975f0:
    R(0) = LD64((R(2)+0x10ull));
    ST64((R(1)+0x10ull), R(0));
    goto L_12975f8;
L_12975f8:
    { uint64_t a_ = R(3), b_ = LD64((R(7)+0x19388ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_129760c; }
    goto L_1297601;
L_1297601:
    R(0) = LD64((R(2)+0x18ull));
    ST64((R(7)+0x19388ull), R(0));
    goto L_129760c;
L_129760c:
    R(6) = LD64((R(2)+0x60ull));
    R(8) = (uint32_t)(0xfffdull);
    R(14) = LD64((R(2)+0x68ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LD16((R(6)+0x4ull)));
    ST32((R(6)+0xb4ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297630; }
    goto L_129762a;
L_129762a:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_1297640;
L_1297630:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST64((R(6)+0x40ull), R(2));
    ST64((R(6)+0x48ull), R(2));
    ST64((R(6)+0x50ull), R(2));
    goto L_1297640;
L_1297640:
    ST16((R(6)+0x4ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(14)+0x4ull)));
    ST32((R(14)+0xb4ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(14))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129765b; }
    goto L_1297655;
L_1297655:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_129766b;
L_129765b:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST64((R(14)+0x40ull), R(2));
    ST64((R(14)+0x48ull), R(2));
    ST64((R(14)+0x50ull), R(2));
    goto L_129766b;
L_129766b:
    ST16((R(14)+0x4ull), (uint64_t)(uint16_t)R(1));
    R(1) = LD64((R(3)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297681; }
    goto L_1297679;
L_1297679:
    R(0) = LD64((R(3)+0x38ull));
    ST64((R(1)+0x18ull), R(0));
    goto L_1297681;
L_1297681:
    R(1) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297692; }
    goto L_129768a;
L_129768a:
    R(0) = LD64((R(3)+0x30ull));
    ST64((R(1)+0x10ull), R(0));
    goto L_1297692;
L_1297692:
    R(0) = (R(3)+0x20ull);
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x80ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12976aa; }
    goto L_129769f;
L_129769f:
    R(0) = LD64((R(3)+0x38ull));
    ST64((R(6)+0x80ull), R(0));
    goto L_12976aa;
L_12976aa:
    R(1) = LD64((R(3)+0x50ull));
    ST64((R(3)+0x30ull), R(2));
    ST64((R(3)+0x38ull), R(2));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12976c3; }
    goto L_12976bb;
L_12976bb:
    R(0) = LD64((R(3)+0x58ull));
    ST64((R(1)+0x18ull), R(0));
    goto L_12976c3;
L_12976c3:
    R(1) = LD64((R(3)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12976d4; }
    goto L_12976cc;
L_12976cc:
    R(0) = LD64((R(3)+0x50ull));
    ST64((R(1)+0x10ull), R(0));
    goto L_12976d4;
L_12976d4:
    R(0) = (R(3)+0x40ull);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x80ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12976ec; }
    goto L_12976e1;
L_12976e1:
    R(0) = LD64((R(3)+0x58ull));
    ST64((R(14)+0x80ull), R(0));
    goto L_12976ec;
L_12976ec:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    ST64((R(3)+0x50ull), R(2));
    ST64((R(3)+0x58ull), R(2));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x12976fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1297769; }
    goto L_1297707;
L_1297707:
    R(2) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0xde77b0ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x129771cull: goto L_129771c;
    case 0x1297725ull: goto L_1297725;
    case 0x129772eull: goto L_129772e;
    case 0x1297737ull: goto L_1297737;
    case 0x1297740ull: goto L_1297740;
    case 0x1297749ull: goto L_1297749;
    case 0x1297752ull: goto L_1297752;
    case 0x1297769ull: goto L_1297769;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_129771c:
    R(0) = (uint32_t)(LD8(0x215cb10ull));
    goto L_1297759;
L_1297725:
    R(0) = (uint32_t)(LD8(0x215cb08ull));
    goto L_1297759;
L_129772e:
    R(0) = (uint32_t)(LD8(0x215cb60ull));
    goto L_1297759;
L_1297737:
    R(0) = (uint32_t)(LD8(0x215cb38ull));
    goto L_1297759;
L_1297740:
    R(0) = (uint32_t)(LD8(0x215cb40ull));
    goto L_1297759;
L_1297749:
    R(0) = (uint32_t)(LD8(0x215cb30ull));
    goto L_1297759;
L_1297752:
    R(0) = (uint32_t)(LD8(0x215cb20ull));
    goto L_1297759;
L_1297759:
    R(1) = R(0);
    R(0) = LD64((R(7)+R(0)*8+0x18ull));
    ST64((R(3)), R(0));
    ST64((R(7)+R(1)*8+0x18ull), R(3));
    goto L_1297769;
L_1297769:
    { uint64_t a_ = LD32((R(7)+0x19394ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x19394ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(5) = LDS64((R(4)+0x30ull));
    if (CC_NE(&F)) { goto L_129779b; }
    goto L_1297779;
L_1297779:
    R(1) = LD64((R(14)+0x88ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129779b; }
    goto L_1297785;
L_1297785:
    { uint64_t a_ = LD64((R(1))), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1297792; }
    goto L_129778a;
L_129778a:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+0x8ull), r_);
    }
    goto L_1297792;
L_1297792:
    R(1) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0x1297799ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_1297785; }
    goto L_129779b;
L_129779b:
    R(6) = LDS64((R(4)+0x38ull));
    R(14) = LDS64((R(4)+0x40ull));
    goto L_12977a5;
L_12977a5:
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_12977e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12977e0:
    STS64((R(4)+0x20ull), R(3));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(1)+0x19370ull)));
    R(6) = (R(1)+0x88ull);
    R(0) = LD64((R(1)+0x19330ull));
    R(5) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(1)+0x19350ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LD32((R(1)+0x19394ull)));
    R(2) = (uint32_t)(LD32((R(1)+0x19390ull)));
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1297841ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12962c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(5)+0x19380ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129785f; }
    goto L_129784d;
L_129784d:
    R(1) = (uint32_t)(0xfefeull);
    goto L_1297852;
L_1297852:
    { uint64_t a_ = LD16((R(0)+0x4ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x4ull), r_);
    }
    R(0) = LD64((R(0)+0x68ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x129785dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1297852; }
    goto L_129785f;
L_129785f:
    R(0) = LD64((R(5)+0x19320ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129787d; }
    goto L_129786b;
L_129786b:
    goto L_1297870;
L_1297870:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+0x8ull), r_);
    }
    R(0) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x129787bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1297870; }
    goto L_129787d;
L_129787d:
    R(0) = LD64((R(5)+0x19388ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12978a0; }
    goto L_1297889;
L_1297889:
    goto L_1297890;
L_1297890:
    ST8((R(0)+0x88ull), 0x0ull);
    R(0) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x129789eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1297890; }
    goto L_12978a0;
L_12978a0:
    R(2) = (uint32_t)(LD32((R(5)+0x19390ull)));
    R(1) = R(6);
    R(2) = (uint32_t)((R(2)*8));
    R(4) -= 8; STS64(R(4), 0x12978b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x68ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(0);
    R(15) = LDS64((R(4)+0x60ull));
    R(13) = LDS64((R(4)+0x58ull));
    STS32((R(4)+0xe0ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD64((R(5)+0x193a8ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1297b9d; }
    goto L_12978df;
L_12978df:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(4)+0xf0ull), R(1));
    goto L_12978f0;
L_12978f0:
    R(0) = LD64((R(5)+0x19398ull));
    R(1) = LD64((R(1)+R(0)));
    R(0) = (uint32_t)(LD16((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1297b63; }
    goto L_1297907;
L_1297907:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x22ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x22ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1297b63; }
    goto L_1297911;
L_1297911:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST64((R(7)), R(1));
    R(8) = (uint32_t)(0x1ull);
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD16((R(1)+0x4ull)), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)+0x4ull), r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(12));
    goto L_1297940;
L_1297940:
    R(10) = LD64((R(7)+R(8)*8+0xfffffffffffffff8ull));
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST64((R(13)+R(0)*8), R(10));
    { uint64_t a_ = LD32((R(10))), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297a43; }
    goto L_129795f;
L_129795f:
    { uint64_t a_ = LD16((R(10)+0x4ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(10)+0x4ull), r_);
    }
    R(2) = LD64((R(10)+0x88ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12979dd; }
    goto L_1297971;
L_1297971:
    R(1) = LD64((R(2)+0x8ull));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12979cc; }
    goto L_129797c;
L_129797c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12979cc; }
    goto L_1297983;
L_1297983:
    R(0) = LD64((R(1)+0x60ull));
    { uint64_t a_ = LD8((R(0)+0x5aull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12979cc; }
    goto L_129798d;
L_129798d:
    R(9) = LD64((R(1)+0x68ull));
    { uint64_t a_ = LD8((R(9)+0x5aull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12979cc; }
    goto L_1297997;
L_1297997:
    R(0) = LD64((R(0)+0x20ull));
    { uint64_t a_ = LD32((R(0))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12979a9; }
    goto L_12979a0;
L_12979a0:
    R(0) = LD64((R(9)+0x20ull));
    { uint64_t a_ = LD32((R(0))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12979cc; }
    goto L_12979a9;
L_12979a9:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    ST64((R(15)+R(0)*8), R(1));
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x8ull), r_);
    }
    R(0) = LD64((R(2)));
    { uint64_t a_ = LD8((R(0)+0x4ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12979cc; }
    goto L_12979c0;
L_12979c0:
    ST64((R(7)+R(8)*8), R(0));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD16((R(0)+0x4ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x4ull), r_);
    }
    goto L_12979cc;
L_12979cc:
    R(2) = LD64((R(2)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12979d3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1297971; }
    goto L_12979d5;
L_12979d5:
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(11));
    goto L_12979dd;
L_12979dd:
    R(0) = LD64((R(10)+0x80ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297a43; }
    goto L_12979e9;
L_12979e9:
    goto L_12979f0;
L_12979f0:
    R(9) = LD64((R(0)+0x8ull));
    { uint64_t a_ = LD8((R(9)+0x88ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297a33; }
    goto L_12979fe;
L_12979fe:
    R(2) = LD64((R(0)));
    R(1) = (uint32_t)(LD8((R(2)+0x4ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297a33; }
    goto L_1297a0d;
L_1297a0d:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST64((R(14)+R(1)*8), R(9));
    R(1) = LD64((R(0)+0x8ull));
    ST8((R(1)+0x88ull), 0x1ull);
    { uint64_t a_ = LD8((R(2)+0x4ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1297a33; }
    goto L_1297a27;
L_1297a27:
    ST64((R(7)+R(8)*8), R(2));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD16((R(2)+0x4ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x4ull), r_);
    }
    goto L_1297a33;
L_1297a33:
    R(0) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1297a3aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12979f0; }
    goto L_1297a3c;
L_1297a3c:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(3));
    goto L_1297a43;
L_1297a43:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1297a46ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1297940; }
    goto L_1297a4c;
L_1297a4c:
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1297a8b; }
    goto L_1297a58;
L_1297a58:
    R(9) = R(15);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1297a60;
L_1297a60:
    R(8) = LD64((R(9)));
    R(9) = (R(9)+0x8ull);
    R(0) = LD64((R(8)+0x68ull));
    R(1) = LD64((R(0)+0x20ull));
    R(0) = LD64((R(8)+0x60ull));
    R(2) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(1) = LD64((R(0)+0x20ull));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0x78ull), (uint64_t)(uint32_t)R(0));
    ST32((R(8)+0x7cull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1297a89ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1297a60; }
    goto L_1297a8b;
L_1297a8b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1297ae4; }
    goto L_1297a8f;
L_1297a8f:
    R(10) = R(14);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1297aa0;
L_1297aa0:
    R(9) = LD64((R(10)));
    R(10) = (R(10)+0x8ull);
    R(2) = LD64((R(9)+0x60ull));
    R(8) = LD64((R(9)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(9)+0x70ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x74ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLD((R(2)+0x98ull), 8);
    XST((R(9)+0x78ull), x0_, 8);
    x1_ = XLD((R(8)+0x98ull), 8);
    XST((R(9)+0x80ull), x1_, 8);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1297ae2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1297aa0; }
    goto L_1297ae4;
L_1297ae4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1297b04; }
    goto L_1297ae8;
L_1297ae8:
    R(1) = R(13);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1297af0;
L_1297af0:
    R(0) = LD64((R(1)));
    R(1) = (R(1)+0x8ull);
    ST32((R(0)+0x8ull), 0xffffffffull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1297b02ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1297af0; }
    goto L_1297b04;
L_1297b04:
    R(9) = (uint32_t)(LD8((R(5)+0x193e0ull)));
    R(8) = (R(5)+0x193d8ull);
    R(2) = LDS64((R(4)+0xe8ull));
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1297b25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1296380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1297b63; }
    goto L_1297b29;
L_1297b29:
    R(1) = R(13);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(15) = (uint32_t)(0xfffeull);
    goto L_1297b40;
L_1297b40:
    R(0) = LD64((R(1)));
    ST32((R(0)+0x8ull), 0xffffffffull);
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1297b54; }
    goto L_1297b4f;
L_1297b4f:
    { uint64_t a_ = LD16((R(0)+0x4ull)), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x4ull), r_);
    }
    goto L_1297b54;
L_1297b54:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1297b5cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1297b40; }
    goto L_1297b5e;
L_1297b5e:
    R(15) = LDS64((R(4)+0x60ull));
    goto L_1297b63;
L_1297b63:
    R(0) = (uint32_t)(LDS32((R(4)+0xe0ull)));
    R(1) = LDS64((R(4)+0xf0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS32((R(4)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    STS64((R(4)+0xf0ull), R(1));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x193a8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1297b90ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12978f0; }
    goto L_1297b96;
L_1297b96:
    R(6) = (R(5)+0x88ull);
    goto L_1297b9d;
L_1297b9d:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x19210ull)));
    { uint64_t a_ = R(3), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(6)+R(3)*8+0xcull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297bcc; }
    goto L_1297bb5;
L_1297bb5:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1297bcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1297bd6;
L_1297bcc:
    R(0) = (uint32_t)(LD32((R(6)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(6)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(6)+0x19000ull), r_);
    }
    goto L_1297bd6;
L_1297bd6:
    R(0) = (uint32_t)(LD32((R(6)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(6)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(6)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(6)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(6)+0x19210ull), r_);
    }
    { uint64_t a_ = LD64((R(5)+0x193a8ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1297c29; }
    goto L_1297bef;
L_1297bef:
    R(3) = R(12);
    goto L_1297c00;
L_1297c00:
    R(0) = LD64((R(5)+0x19398ull));
    R(1) = LD64((R(3)+R(0)));
    { uint64_t a_ = LD8((R(1)+0x4ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297c16; }
    goto L_1297c11;
L_1297c11:
    R(4) -= 8; STS64(R(4), 0x1297c16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1295270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1297c16;
L_1297c16:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x193a8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1297c27ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1297c00; }
    goto L_1297c29;
L_1297c29:
    R(1) = (R(5)+0x192a8ull);
    R(2) = R(1);
    R(4) -= 8; STS64(R(4), 0x1297c38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1299440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x40ull));
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x19210ull)));
    { uint64_t a_ = R(7), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD8((R(3)+R(7)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297c6e; }
    goto L_1297c55;
L_1297c55:
    R(2) = LDS64((R(4)+0x70ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1297c6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1297c78;
L_1297c6e:
    R(0) = (uint32_t)(LD32((R(3)+R(7)*8+0x8ull)));
    { uint64_t a_ = LD32((R(3)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x19000ull), r_);
    }
    goto L_1297c78;
L_1297c78:
    R(0) = (uint32_t)(LD32((R(3)+R(7)*8+0x8ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x19210ull)));
    { uint64_t a_ = LD32((R(3)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x19004ull), r_);
    }
    R(7) = (R(1)+0x18ffull);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST32((R(3)+0x19210ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(3)+R(7)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297cbc; }
    goto L_1297ca3;
L_1297ca3:
    R(2) = LDS64((R(4)+0x78ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1297cbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1297cc6;
L_1297cbc:
    R(0) = (uint32_t)(LD32((R(3)+R(7)*8+0x8ull)));
    { uint64_t a_ = LD32((R(3)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x19000ull), r_);
    }
    goto L_1297cc6;
L_1297cc6:
    R(0) = (uint32_t)(LD32((R(3)+R(7)*8+0x8ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x19210ull)));
    { uint64_t a_ = LD32((R(3)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x19004ull), r_);
    }
    R(7) = (R(1)+0x18ffull);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST32((R(3)+0x19210ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(3)+R(7)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297d08; }
    goto L_1297cf1;
L_1297cf1:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x1297d06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1297d12;
L_1297d08:
    R(0) = (uint32_t)(LD32((R(3)+R(7)*8+0x8ull)));
    { uint64_t a_ = LD32((R(3)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x19000ull), r_);
    }
    goto L_1297d12;
L_1297d12:
    R(0) = (uint32_t)(LD32((R(3)+R(7)*8+0x8ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x19210ull)));
    { uint64_t a_ = LD32((R(3)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x19004ull), r_);
    }
    R(7) = (R(1)+0x18ffull);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST32((R(3)+0x19210ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(3)+R(7)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297d54; }
    goto L_1297d3d;
L_1297d3d:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x1297d52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1297d5e;
L_1297d54:
    R(0) = (uint32_t)(LD32((R(3)+R(7)*8+0x8ull)));
    { uint64_t a_ = LD32((R(3)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x19000ull), r_);
    }
    goto L_1297d5e;
L_1297d5e:
    R(0) = (uint32_t)(LD32((R(3)+R(7)*8+0x8ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x19210ull)));
    { uint64_t a_ = LD32((R(3)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x19004ull), r_);
    }
    R(7) = (R(1)+0x18ffull);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST32((R(3)+0x19210ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(3)+R(7)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297da0; }
    goto L_1297d89;
L_1297d89:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x1297d9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1297daa;
L_1297da0:
    R(0) = (uint32_t)(LD32((R(3)+R(7)*8+0x8ull)));
    { uint64_t a_ = LD32((R(3)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x19000ull), r_);
    }
    goto L_1297daa;
L_1297daa:
    R(0) = (uint32_t)(LD32((R(3)+R(7)*8+0x8ull)));
    { uint64_t a_ = LD32((R(3)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x19210ull), r_);
    }
    R(3) = LDS64((R(4)+0xf8ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1297de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1297de0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffed8ull);
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0xffffffffffffffe0ull), R(6));
    R(2) = (uint32_t)(0x200ull);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = R(1);
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    { uint64_t a_ = R(1), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x70ull), R(0));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(13)+0x19330ull));
    STS64((R(4)+0x38ull), R(0));
    STS32((R(4)+0x7cull), 0x40ull);
    ST64((R(5)+0xffffffffffffff80ull), 0x20ull);
    STS64((R(4)+0x30ull), R(1));
    STS64((R(4)+0x40ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1297e7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x30ull));
    R(2) = (uint32_t)(0x100ull);
    STS64((R(4)+0x48ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1297e8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x30ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x50ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1297e9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x30ull));
    STS64((R(4)+0x58ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x7cull)));
    R(2) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0x1297eb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x30ull));
    STS64((R(4)+0x68ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x7cull)));
    R(2) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0x1297ed1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(0xfffeull);
    ST32((R(5)+0x140ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = LD8((R(13)+0x193ffull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297f6b; }
    goto L_1297eee;
L_1297eee:
    R(0) = LD64((R(13)+0x19380ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1297f18; }
    goto L_1297efa;
L_1297efa:
    goto L_1297f00;
L_1297f00:
    { uint64_t a_ = LD16((R(0)+0x4ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x4ull), r_);
    }
    ST32((R(0)+0x3cull), (uint64_t)(uint32_t)R(10));
    ST32((R(0)+0x8ull), 0xffffffffull);
    R(0) = LD64((R(0)+0x68ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1297f16ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1297f00; }
    goto L_1297f18;
L_1297f18:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = LD64((R(13)+0x19370ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1297f6b; }
    goto L_1297f24;
L_1297f24:
    R(8) = R(10);
    goto L_1297f30;
L_1297f30:
    R(0) = LD64((R(13)+0x19360ull));
    R(8) = (R(8)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LD64((R(8)+R(0)+0xfffffffffffffff8ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = 0xffffffdeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x8ull), r_);
    }
    ST64((R(1)+0x78ull), 0xffffffffffffffffull);
    ST32((R(1)+0x110ull), (uint64_t)(uint32_t)R(10));
    ST32((R(1)+0x114ull), 0x3f800000ull);
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x19370ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1297f69ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1297f30; }
    goto L_1297f6b;
L_1297f6b:
    x9_ = XLDS(0x1f6db88ull, 4);
    x13_ = XLDS(0x1f6db7cull, 4);
    XSTS((R(4)+0x180ull), x11_, 16);
    XSTS((R(4)+0x170ull), x12_, 16);
    goto L_1297f90;
L_1297f90:
    { uint64_t a_ = LD64((R(13)+0x19370ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = R(10);
    ST64((R(5)+0x148ull), R(10));
    x10_ = x9_;
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_BE(&F)) { goto L_1298adc; }
    goto L_1297faf;
L_1297faf:
    R(12) = R(10);
    goto L_1297fc0;
L_1297fc0:
    R(0) = LD64((R(13)+0x19360ull));
    R(6) = LD64((R(12)+R(0)));
    R(1) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(6)+0x78ull), 0xffffffffffffffffull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129824f; }
    goto L_1297fe3;
L_1297fe3:
    { uint64_t a_ = LD32((R(6)+0x110ull)), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_129824f; }
    goto L_1297ff0;
L_1297ff0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1298002; }
    goto L_1297ff5;
L_1297ff5:
    x0_ = XLD((R(6)+0x114ull), 4);
    goto L_1298232;
L_1298002:
    R(9) = LD64((R(6)+0x60ull));
    R(14) = LD64((R(6)+0x68ull));
    { uint64_t a_ = LD8((R(9)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1298248; }
    goto L_1298015;
L_1298015:
    { uint64_t a_ = LD8((R(14)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1298248; }
    goto L_1298020;
L_1298020:
    R(3) = LD64((R(9)+0x20ull));
    R(7) = LD64((R(14)+0x20ull));
    R(2) = (uint32_t)(LD16((R(3)+0x4ull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129803f; }
    goto L_1298035;
L_1298035:
    { uint64_t a_ = LD32((R(3))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129803f; }
    goto L_129803a;
L_129803a:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1298042;
L_129803f:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1298042;
L_1298042:
    R(1) = (uint32_t)(LD16((R(7)+0x4ull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1298058; }
    goto L_129804f;
L_129804f:
    { uint64_t a_ = LD32((R(7))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1298058; }
    goto L_1298054;
L_1298054:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_129805a;
L_1298058:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_129805a;
L_129805a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1298067; }
    goto L_129805f;
L_129805f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1298248; }
    goto L_1298067;
L_1298067:
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_129807b; }
    goto L_129806f;
L_129806f:
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1298248; }
    goto L_129807b;
L_129807b:
    x6_ = XLD((R(3)+0x3cull), 4);
    x0_ = XLD((R(7)+0x3cull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_12980fa; }
    goto L_129808a;
L_129808a:
    x4_ = XLD((R(3)+0x24ull), 4);
    x5_ = x0_;
    x_SUBSS(&x5_, XLD((R(3)+0x3cull), 4));
    x2_ = XLD((R(3)+0x2cull), 4);
    x6_ = x0_;
    x0_ = x9_;
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x0_, XLD((R(3)+0x3cull), 4));
    x_DIVSS(&x5_, x0_);
    x0_ = XLD((R(3)+0x30ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x28ull), 4));
    x1_ = x5_;
    x3_ = x5_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x4_, x1_);
    XST((R(3)+0x24ull), x4_, 4);
    x1_ = XLD((R(3)+0x38ull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0x34ull), 4));
    x_ADDSS(&x3_, XLD((R(3)+0x28ull), 4));
    XST((R(3)+0x3cull), x6_, 4);
    x_MULSS(&x1_, x5_);
    XST((R(3)+0x28ull), x3_, 4);
    x_ADDSS(&x1_, XLD((R(3)+0x34ull), 4));
    XST((R(3)+0x34ull), x1_, 4);
    goto L_1298169;
L_12980fa:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1298169; }
    goto L_12980ff;
L_12980ff:
    x4_ = XLD((R(7)+0x24ull), 4);
    x5_ = x6_;
    x2_ = XLD((R(7)+0x2cull), 4);
    x_SUBSS(&x5_, x0_);
    x0_ = x9_;
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x0_, XLD((R(7)+0x3cull), 4));
    x_DIVSS(&x5_, x0_);
    x0_ = XLD((R(7)+0x30ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+0x28ull), 4));
    x1_ = x5_;
    x3_ = x5_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x4_, x1_);
    XST((R(7)+0x24ull), x4_, 4);
    x1_ = XLD((R(7)+0x38ull), 4);
    x_SUBSS(&x1_, XLD((R(7)+0x34ull), 4));
    x_ADDSS(&x3_, XLD((R(7)+0x28ull), 4));
    XST((R(7)+0x3cull), x6_, 4);
    x_MULSS(&x1_, x5_);
    XST((R(7)+0x28ull), x3_, 4);
    x_ADDSS(&x1_, XLD((R(7)+0x34ull), 4));
    XST((R(7)+0x34ull), x1_, 4);
    goto L_1298169;
L_1298169:
    R(8) = (uint32_t)(LD32((R(6)+0x70ull)));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(11) = (uint32_t)(LD32((R(6)+0x74ull)));
    ST64((R(5)+0xffffffffffffffe0ull), R(10));
    ST64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    ST64((R(5)), R(10));
    ST64((R(5)+0x8ull), 0x0ull);
    R(2) = LD64((R(9)+0x28ull));
    R(4) -= 8; STS64(R(4), 0x1298196ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_128d450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(14)+0x28ull));
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(4) -= 8; STS64(R(4), 0x12981a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_128d450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)+0x1cull), 16);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (R(5)+0xffffffffffffff98ull);
    XST((R(5)+0x10ull), x0_, 16);
    x1_ = XLD((R(3)+0x2cull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(3)+0x3cull)));
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x1cull), 16);
    XST((R(5)+0x34ull), x0_, 16);
    x1_ = XLD((R(7)+0x2cull), 16);
    x0_ = XLD((R(6)+0xc0ull), 4);
    XST((R(5)+0x44ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(7)+0x3cull)));
    x1_ = XLD((R(6)+0xc4ull), 4);
    XST((R(5)+0xcull), x1_, 4);
    XST((R(5)+0xffffffffffffffecull), x0_, 4);
    ST32((R(5)+0x54ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0x58ull), 0x3f800000ull);
    R(4) -= 8; STS64(R(4), 0x1298200ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1290100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(5)+0xffffffffffffff98ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = x9_;
    if (CC_NE(&F)) { goto L_129821c; }
    goto L_129820a;
L_129820a:
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff9cull), 4));
    x_ADDSS(&x0_, x6_);
    x_MINSS(&x0_, x9_);
    goto L_129821c;
L_129821c:
    { uint64_t a_ = LD32((R(6)+0x8ull)), b_ = 0x20ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0x8ull), r_);
    }
    R(14) = LD64((R(5)+0x148ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(6)+0x114ull), x0_, 4);
    goto L_1298232;
L_1298232:
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_129824f; }
    goto L_1298238;
L_1298238:
    R(14) = R(6);
    ST64((R(5)+0x148ull), R(6));
    x10_ = x0_;
    goto L_129824f;
L_1298248:
    R(14) = LD64((R(5)+0x148ull));
    goto L_129824f;
L_129824f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x19370ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1298260ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1297fc0; }
    goto L_1298266;
L_1298266:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1298adc; }
    goto L_129826f;
L_129826f:
    rt_ucomi(&F, x10_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_1298adc; }
    goto L_1298279;
L_1298279:
    R(0) = LD64((R(14)+0x60ull));
    x5_ = x10_;
    x0_ = x9_;
    R(3) = LD64((R(0)+0x20ull));
    R(0) = LD64((R(14)+0x68ull));
    x_SUBSS(&x0_, XLD((R(3)+0x3cull), 4));
    x_SUBSS(&x5_, XLD((R(3)+0x3cull), 4));
    R(7) = LD64((R(0)+0x20ull));
    x1_ = XLD((R(3)+0x2cull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0x24ull), 4));
    x7_ = XLD((R(3)+0x1cull), 16);
    R(6) = (uint32_t)(LD32((R(3)+0x3cull)));
    x8_ = XLD((R(3)+0x2cull), 16);
    R(15) = (uint32_t)(LD32((R(7)+0x3cull)));
    x11_ = XLD((R(7)+0x1cull), 16);
    x12_ = XLD((R(7)+0x2cull), 16);
    x_DIVSS(&x5_, x0_);
    x0_ = XLD((R(3)+0x30ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x28ull), 4));
    x2_ = x5_;
    x4_ = x5_;
    x_MULSS(&x2_, x1_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x2_, XLD((R(3)+0x24ull), 4));
    XST((R(3)+0x24ull), x2_, 4);
    x1_ = XLD((R(3)+0x38ull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0x34ull), 4));
    x_ADDSS(&x4_, XLD((R(3)+0x28ull), 4));
    XST((R(3)+0x3cull), x10_, 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, XLD((R(3)+0x34ull), 4));
    XST((R(3)+0x34ull), x1_, 4);
    x0_ = XLD((R(3)+0x24ull), 8);
    x6_ = XLD((R(3)+0x34ull), 4);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x4_, 4);
    XST((R(3)+0x38ull), x6_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    x_UNPCKLPD(&x0_, x0_);
    XST((R(3)+0x24ull), x0_, 16);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1298333ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x14ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1298340ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x18ull), x0_, 4);
    x5_ = XLD((R(3)+0x14ull), 4);
    x3_ = XLD((R(3)+0x20ull), 4);
    x1_ = x5_;
    x2_ = XLD((R(3)+0x1cull), 4);
    x_MULSS(&x1_, x3_);
    x4_ = x2_;
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = XLD((R(3)+0x30ull), 4);
    x_SUBSS(&x4_, x1_);
    x1_ = XLD((R(3)+0x2cull), 4);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x1_, x4_);
    x_ADDSS(&x5_, x3_);
    XST((R(3)+0xcull), x1_, 4);
    x_SUBSS(&x0_, x5_);
    x5_ = x10_;
    XST((R(3)+0x10ull), x0_, 4);
    x0_ = x9_;
    x_SUBSS(&x0_, XLD((R(7)+0x3cull), 4));
    x_SUBSS(&x5_, XLD((R(7)+0x3cull), 4));
    x3_ = XLD((R(7)+0x24ull), 4);
    x2_ = XLD((R(7)+0x2cull), 4);
    x_SUBSS(&x2_, x3_);
    x_DIVSS(&x5_, x0_);
    x0_ = XLD((R(7)+0x30ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+0x28ull), 4));
    x1_ = x5_;
    x4_ = x5_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(7)+0x24ull), x3_, 4);
    x_ADDSS(&x4_, XLD((R(7)+0x28ull), 4));
    x1_ = XLD((R(7)+0x38ull), 4);
    x_SUBSS(&x1_, XLD((R(7)+0x34ull), 4));
    XST((R(7)+0x3cull), x10_, 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, XLD((R(7)+0x34ull), 4));
    XST((R(7)+0x34ull), x1_, 4);
    x0_ = XLD((R(7)+0x24ull), 8);
    x6_ = XLD((R(7)+0x34ull), 4);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x4_, 4);
    XST((R(7)+0x38ull), x6_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    x_UNPCKLPD(&x0_, x0_);
    XST((R(7)+0x24ull), x0_, 16);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1298421ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(7)+0x14ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x129842eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(7)+0x18ull), x0_, 4);
    R(1) = R(14);
    x5_ = XLD((R(7)+0x14ull), 4);
    x2_ = XLD((R(7)+0x1cull), 4);
    x1_ = x5_;
    x3_ = XLD((R(7)+0x20ull), 4);
    x4_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(7)+0x30ull), 4);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x4_, x1_);
    x1_ = XLD((R(7)+0x2cull), 4);
    x_ADDSS(&x5_, x3_);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x0_, x5_);
    XST((R(7)+0xcull), x1_, 4);
    XST((R(7)+0x10ull), x0_, 4);
    R(2) = LD64((R(13)+0x19330ull));
    R(4) -= 8; STS64(R(4), 0x129848bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_129d4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(14)+0x8ull)), b_ = 0xffffffdfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0x8ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(14)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(14)+0x110ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0x110ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12989d9; }
    goto L_12984a8;
L_12984a8:
    R(1) = (uint32_t)(LD16((R(3)+0x4ull)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0xb4ull), (uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)(0xfffdull);
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12984c7; }
    goto L_12984bd;
L_12984bd:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(3)+0x4ull), (uint64_t)(uint16_t)R(1));
    goto L_12984da;
L_12984c7:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST64((R(3)+0x48ull), R(6));
    ST16((R(3)+0x4ull), (uint64_t)(uint16_t)R(1));
    ST64((R(3)+0x40ull), R(6));
    ST64((R(3)+0x50ull), R(6));
    goto L_12984da;
L_12984da:
    R(1) = (uint32_t)(LD16((R(7)+0x4ull)));
    ST32((R(7)+0xb4ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(7))), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12984f2; }
    goto L_12984e8;
L_12984e8:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(7)+0x4ull), (uint64_t)(uint16_t)R(1));
    goto L_1298505;
L_12984f2:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST64((R(7)+0x48ull), R(6));
    ST16((R(7)+0x4ull), (uint64_t)(uint16_t)R(1));
    ST64((R(7)+0x40ull), R(6));
    ST64((R(7)+0x50ull), R(6));
    goto L_1298505;
L_1298505:
    STS64((R(4)+0x70ull), R(6));
    R(12) = R(6);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(6));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(6));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x70ull)));
    R(0) = LDS64((R(4)+0x48ull));
    ST64((R(5)+0xffffffffffffffb8ull), R(3));
    ST64((R(5)+0xffffffffffffffc0ull), R(7));
    ST64((R(0)+R(1)*8), R(3));
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x70ull)));
    R(0) = LDS64((R(4)+0x48ull));
    ST64((R(0)+R(1)*8), R(7));
    { uint64_t a_ = LDS32((R(4)+0x70ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    STS32((R(4)+0x70ull), r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x78ull)));
    R(0) = LDS64((R(4)+0x50ull));
    ST64((R(0)+R(1)*8), R(14));
    { uint64_t a_ = LDS32((R(4)+0x78ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    STS32((R(4)+0x78ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = LD16((R(3)+0x4ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x4ull), r_);
    }
    { uint64_t a_ = LD16((R(7)+0x4ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x4ull), r_);
    }
    { uint64_t a_ = LD32((R(14)+0x8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0x8ull), r_);
    }
    ST32((R(5)+0x148ull), (uint64_t)(uint32_t)R(0));
    goto L_1298580;
L_1298580:
    R(15) = LD64((R(5)+R(12)*8+0xffffffffffffffb8ull));
    { uint64_t a_ = LD32((R(15))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_129880c; }
    goto L_129858f;
L_129858f:
    R(6) = LD64((R(15)+0x88ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129880c; }
    goto L_129859f;
L_129859f:
    goto L_12985a0;
L_12985a0:
    R(0) = (uint32_t)(LDS32((R(4)+0x7cull)));
    { uint64_t a_ = LDS32((R(4)+0x70ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129880c; }
    goto L_12985ae;
L_12985ae:
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    { uint64_t a_ = LDS32((R(4)+0x78ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_129880c; }
    goto L_12985bb;
L_12985bb:
    R(7) = LD64((R(6)+0x8ull));
    { uint64_t a_ = LD8((R(7)+0x8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12987ff; }
    goto L_12985c9;
L_12985c9:
    R(3) = LD64((R(6)));
    { uint64_t a_ = LD32((R(3))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12985ec; }
    goto L_12985d1;
L_12985d1:
    R(0) = (uint32_t)(LD8((R(15)+0x4ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12985ec; }
    goto L_12985dd;
L_12985dd:
    R(0) = (uint32_t)(LD8((R(3)+0x4ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12987ff; }
    goto L_12985ec;
L_12985ec:
    R(0) = LD64((R(7)+0x60ull));
    { uint64_t a_ = LD8((R(0)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12987ff; }
    goto L_12985fa;
L_12985fa:
    R(0) = LD64((R(7)+0x68ull));
    { uint64_t a_ = LD8((R(0)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12987ff; }
    goto L_1298608;
L_1298608:
    { uint64_t a_ = LD8((R(3)+0x4ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x7_ = XLD((R(3)+0x1cull), 16);
    R(14) = (uint32_t)(LD32((R(3)+0x3cull)));
    x8_ = XLD((R(3)+0x2cull), 16);
    if (CC_NE(&F)) { goto L_129870d; }
    goto L_129861f;
L_129861f:
    x3_ = XLD((R(3)+0x24ull), 4);
    x5_ = x10_;
    x_SUBSS(&x5_, XLD((R(3)+0x3cull), 4));
    x2_ = XLD((R(3)+0x2cull), 4);
    x0_ = x9_;
    x_SUBSS(&x0_, XLD((R(3)+0x3cull), 4));
    x_SUBSS(&x2_, x3_);
    x_DIVSS(&x5_, x0_);
    x0_ = XLD((R(3)+0x30ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x28ull), 4));
    x1_ = x5_;
    x4_ = x5_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(3)+0x24ull), x3_, 4);
    x1_ = XLD((R(3)+0x38ull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0x34ull), 4));
    x_ADDSS(&x4_, XLD((R(3)+0x28ull), 4));
    XST((R(3)+0x3cull), x10_, 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, XLD((R(3)+0x34ull), 4));
    XST((R(3)+0x34ull), x1_, 4);
    x0_ = XLD((R(3)+0x24ull), 8);
    x6_ = XLD((R(3)+0x34ull), 4);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x4_, 4);
    XST((R(3)+0x38ull), x6_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    x_UNPCKLPD(&x0_, x0_);
    XST((R(3)+0x24ull), x0_, 16);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12986b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x14ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12986bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x18ull), x0_, 4);
    x5_ = XLD((R(3)+0x14ull), 4);
    x2_ = XLD((R(3)+0x1cull), 4);
    x1_ = x5_;
    x3_ = XLD((R(3)+0x20ull), 4);
    x4_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(3)+0x30ull), 4);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x4_, x1_);
    x1_ = XLD((R(3)+0x2cull), 4);
    x_ADDSS(&x5_, x3_);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x0_, x5_);
    XST((R(3)+0xcull), x1_, 4);
    XST((R(3)+0x10ull), x0_, 4);
    goto L_129870d;
L_129870d:
    R(2) = LD64((R(13)+0x19330ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x129871cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_129d4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_129879f; }
    goto L_1298728;
L_1298728:
    XST((R(3)+0x1cull), x7_, 16);
    XST((R(3)+0x2cull), x8_, 16);
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(14));
    x6_ = XLD((R(3)+0x38ull), 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1298742ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x14ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x129874full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x18ull), x0_, 4);
    x5_ = XLD((R(3)+0x14ull), 4);
    x2_ = XLD((R(3)+0x1cull), 4);
    x1_ = x5_;
    x3_ = XLD((R(3)+0x20ull), 4);
    x4_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(3)+0x30ull), 4);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x4_, x1_);
    x1_ = XLD((R(3)+0x2cull), 4);
    x_ADDSS(&x5_, x3_);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x0_, x5_);
    XST((R(3)+0xcull), x1_, 4);
    XST((R(3)+0x10ull), x0_, 4);
    goto L_12987ff;
L_129879f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x12987a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1298728; }
    goto L_12987a7;
L_12987a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x78ull)));
    R(0) = LDS64((R(4)+0x50ull));
    ST64((R(0)+R(1)*8), R(7));
    { uint64_t a_ = LDS32((R(4)+0x78ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    STS32((R(4)+0x78ull), r_);
    }
    R(0) = (uint32_t)(LD16((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12987ff; }
    goto L_12987c7;
L_12987c7:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = LD32((R(3))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(3)+0x4ull), (uint64_t)(uint16_t)R(0));
    if (CC_E(&F)) { goto L_12987e6; }
    goto L_12987d4;
L_12987d4:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(3)+0xb4ull), 0x0ull);
    ST16((R(3)+0x4ull), (uint64_t)(uint16_t)R(0));
    goto L_12987e6;
L_12987e6:
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x70ull)));
    R(0) = LDS64((R(4)+0x48ull));
    ST64((R(0)+R(1)*8), R(3));
    { uint64_t a_ = LDS32((R(4)+0x70ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    STS32((R(4)+0x70ull), r_);
    }
    goto L_12987ff;
L_12987ff:
    R(6) = LD64((R(6)+0x18ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1298806ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_12985a0; }
    goto L_129880c;
L_129880c:
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1298813ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1298580; }
    goto L_1298819;
L_1298819:
    R(3) = LD64((R(5)+0x138ull));
    x1_ = x9_;
    x_SUBSS(&x1_, x10_);
    ST32((R(5)+0xffffffffffffffa8ull), 0x3f800000ull);
    x0_ = x9_;
    ST32((R(5)+0xffffffffffffffb0ull), 0x14ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(5)+0xffffffffffffffb4ull), 0x0ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, XLD((R(3)), 4));
    x_DIVSS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x0_, 4);
    { uint64_t a_ = LDS32((R(4)+0x78ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12988a6; }
    goto L_1298862;
L_1298862:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1298870;
L_1298870:
    R(0) = LDS64((R(4)+0x50ull));
    R(9) = (R(9)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = LD64((R(0)+R(9)+0xfffffffffffffff8ull));
    R(0) = LD64((R(8)+0x68ull));
    R(1) = LD64((R(0)+0x20ull));
    R(0) = LD64((R(8)+0x60ull));
    R(2) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(1) = LD64((R(0)+0x20ull));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0x78ull), (uint64_t)(uint32_t)R(0));
    ST32((R(8)+0x7cull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(4)+0x78ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x12988a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1298870; }
    goto L_12988a6;
L_12988a6:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LDS32((R(4)+0x74ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1298901; }
    goto L_12988af;
L_12988af:
    R(10) = R(6);
    goto L_12988b2;
L_12988b2:
    R(0) = LDS64((R(4)+0x58ull));
    R(10) = (R(10)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(9) = LD64((R(0)+R(10)+0xfffffffffffffff8ull));
    R(2) = LD64((R(9)+0x60ull));
    R(8) = LD64((R(9)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(9)+0x70ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x74ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLD((R(2)+0x98ull), 8);
    XST((R(9)+0x78ull), x0_, 8);
    x1_ = XLD((R(8)+0x98ull), 8);
    XST((R(9)+0x80ull), x1_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LDS32((R(4)+0x74ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x12988ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_12988b2; }
    goto L_1298901;
L_1298901:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LDS32((R(4)+0x70ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_129892f; }
    goto L_129890a;
L_129890a:
    R(2) = R(6);
    goto L_1298910;
L_1298910:
    R(0) = LDS64((R(4)+0x48ull));
    R(2) = (R(2)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = LD64((R(2)+R(0)+0xfffffffffffffff8ull));
    ST32((R(1)+0x8ull), 0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(4)+0x70ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x129892dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1298910; }
    goto L_129892f;
L_129892f:
    R(9) = (uint32_t)(LD32((R(5)+0x148ull)));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1298948ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1296bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(5)+0x140ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0x140ull), r_);
    }
    { uint64_t a_ = LDS32((R(4)+0x70ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12989b4; }
    goto L_1298954;
L_1298954:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint32_t)(0xfffeull);
    goto L_1298960;
L_1298960:
    R(0) = LDS64((R(4)+0x48ull));
    R(3) = LD64((R(7)+R(0)));
    { uint64_t a_ = LD16((R(3)+0x4ull)), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x4ull), r_);
    }
    { uint64_t a_ = LD32((R(3))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12989a1; }
    goto L_1298973;
L_1298973:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x129897bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1295270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(3)+0x88ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12989a1; }
    goto L_1298987;
L_1298987:
    goto L_1298990;
L_1298990:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0xffffffdeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+0x8ull), r_);
    }
    R(1) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x129899full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1298990; }
    goto L_12989a1;
L_12989a1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(4)+0x70ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x12989abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1298960; }
    goto L_12989ad;
L_12989ad:
    R(13) = LD64((R(5)+0x130ull));
    goto L_12989b4;
L_12989b4:
    R(1) = (R(13)+0x192a8ull);
    R(2) = R(1);
    R(4) -= 8; STS64(R(4), 0x12989c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1299440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(13)+0x193feull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1298ad8; }
    goto L_12989d1;
L_12989d1:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x12989d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1297f90;
L_12989d9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffbull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(1));
    XST((R(3)+0x1cull), x7_, 16);
    XST((R(3)+0x2cull), x8_, 16);
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(6));
    XST((R(7)+0x1cull), x11_, 16);
    XST((R(7)+0x2cull), x12_, 16);
    ST32((R(7)+0x3cull), (uint64_t)(uint32_t)R(15));
    x6_ = XLD((R(3)+0x38ull), 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1298a07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x14ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1298a14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x18ull), x0_, 4);
    x2_ = x0_;
    x1_ = XLD((R(3)+0x1cull), 4);
    x5_ = XLD((R(3)+0x14ull), 4);
    x4_ = x1_;
    x3_ = XLD((R(3)+0x20ull), 4);
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x5_, x1_);
    x1_ = XLD((R(3)+0x2cull), 4);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x2_);
    x_ADDSS(&x5_, x3_);
    x_SUBSS(&x4_, x0_);
    x0_ = XLD((R(3)+0x30ull), 4);
    x_SUBSS(&x0_, x5_);
    x_SUBSS(&x1_, x4_);
    XST((R(3)+0x10ull), x0_, 4);
    XST((R(3)+0xcull), x1_, 4);
    x6_ = XLD((R(7)+0x38ull), 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1298a72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(7)+0x14ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1298a7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(7)+0x18ull), x0_, 4);
    x2_ = x0_;
    x1_ = XLD((R(7)+0x1cull), 4);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = XLD((R(7)+0x14ull), 4);
    x4_ = x1_;
    x3_ = XLD((R(7)+0x20ull), 4);
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x5_, x1_);
    x1_ = XLD((R(7)+0x2cull), 4);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x2_);
    x_ADDSS(&x5_, x3_);
    x_SUBSS(&x4_, x0_);
    x0_ = XLD((R(7)+0x30ull), 4);
    x_SUBSS(&x0_, x5_);
    x_SUBSS(&x1_, x4_);
    XST((R(7)+0x10ull), x0_, 4);
    XST((R(7)+0xcull), x1_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1298ad3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1297f90;
L_1298ad8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1298ade;
L_1298adc:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1298ade;
L_1298ade:
    ST8((R(13)+0x193ffull), (uint64_t)(uint8_t)R(0));
    R(7) = LDS64((R(4)+0x30ull));
    x13_ = XLDS((R(4)+0x160ull), 16);
    x12_ = XLDS((R(4)+0x170ull), 16);
    x11_ = XLDS((R(4)+0x180ull), 16);
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x19210ull)));
    x10_ = XLDS((R(4)+0x190ull), 16);
    { uint64_t a_ = R(3), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x9_ = XLDS((R(4)+0x1a0ull), 16);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS((R(4)+0x1b0ull), 16);
    x7_ = XLDS((R(4)+0x1c0ull), 16);
    x6_ = XLDS((R(4)+0x1d0ull), 16);
    { uint64_t a_ = LD8((R(7)+R(3)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(15) = LDS64((R(4)+0x1e8ull));
    R(14) = LDS64((R(4)+0x1f0ull));
    R(13) = LDS64((R(4)+0x1f8ull));
    R(12) = LDS64((R(4)+0x200ull));
    R(6) = LDS64((R(4)+0x208ull));
    if (CC_E(&F)) { goto L_1298b89; }
    goto L_1298b70;
L_1298b70:
    R(2) = LDS64((R(4)+0x60ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1298b87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1298b93;
L_1298b89:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19000ull), r_);
    }
    goto L_1298b93;
L_1298b93:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x19210ull), r_);
    }
    R(7) = LDS64((R(4)+0x30ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x19210ull)));
    { uint64_t a_ = R(3), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(3)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1298bd9; }
    goto L_1298bc0;
L_1298bc0:
    R(2) = LDS64((R(4)+0x68ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1298bd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1298be3;
L_1298bd9:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19000ull), r_);
    }
    goto L_1298be3;
L_1298be3:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x19210ull), r_);
    }
    R(7) = LDS64((R(4)+0x30ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x19210ull)));
    { uint64_t a_ = R(3), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(3)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1298c29; }
    goto L_1298c10;
L_1298c10:
    R(2) = LDS64((R(4)+0x58ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1298c27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1298c33;
L_1298c29:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19000ull), r_);
    }
    goto L_1298c33;
L_1298c33:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x19210ull), r_);
    }
    R(7) = LDS64((R(4)+0x30ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x19210ull)));
    { uint64_t a_ = R(3), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(3)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1298c79; }
    goto L_1298c60;
L_1298c60:
    R(2) = LDS64((R(4)+0x50ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1298c77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1298c83;
L_1298c79:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19000ull), r_);
    }
    goto L_1298c83;
L_1298c83:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x19210ull), r_);
    }
    R(7) = LDS64((R(4)+0x30ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x19210ull)));
    { uint64_t a_ = R(3), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(3)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1298cc9; }
    goto L_1298cb0;
L_1298cb0:
    R(2) = LDS64((R(4)+0x48ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1298cc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1298cd3;
L_1298cc9:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19000ull), r_);
    }
    goto L_1298cd3;
L_1298cd3:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x19210ull), r_);
    }
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}
