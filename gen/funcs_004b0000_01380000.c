#define LIFTED 1
#include "rt.h"
void F_10003b0(CPU* __restrict);
void F_136f590(CPU* __restrict);
void F_137b070(CPU* __restrict);
void F_137b420(CPU* __restrict);
void F_137b500(CPU* __restrict);
void F_137bfa0(CPU* __restrict);
void F_137c020(CPU* __restrict);
void F_137c150(CPU* __restrict);
void F_137d4b0(CPU* __restrict);
void F_137d540(CPU* __restrict);
void F_137d680(CPU* __restrict);
void F_137dc50(CPU* __restrict);
void F_137e100(CPU* __restrict);
void F_137ece0(CPU* __restrict);
void F_137ee50(CPU* __restrict);
void F_137fda0(CPU* __restrict);
void F_13802a0(CPU* __restrict);
void F_13810e0(CPU* __restrict);
void F_1381300(CPU* __restrict);
void F_1381470(CPU* __restrict);
void F_1381710(CPU* __restrict);
void F_1381dc0(CPU* __restrict);
void F_13824d0(CPU* __restrict);
void F_1382600(CPU* __restrict);
void F_1382c40(CPU* __restrict);
void F_1382f60(CPU* __restrict);
void F_1384f80(CPU* __restrict);
void F_1385080(CPU* __restrict);
void F_1385b10(CPU* __restrict);
void F_13867b0(CPU* __restrict);
void F_1387240(CPU* __restrict);
void F_1387470(CPU* __restrict);
void F_13875c0(CPU* __restrict);
void F_1387910(CPU* __restrict);
void F_1387b10(CPU* __restrict);
void F_1393c30(CPU* __restrict);
void F_1393f50(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cd91d4(CPU* __restrict);
void F_1cd93c0(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_4f5cb0(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_645420(CPU* __restrict);
void F_69f100(CPU* __restrict);

void F_13802a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_13802a0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffef8ull);
    { uint64_t a_ = R(4), b_ = 0x1e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x4ull), 8);
    R(13) = R(8);
    x1_ = XLD((R(2)+0xcull), 4);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(15) = R(1);
    x6_ = XLD((R(2)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x12_ = XLD((R(2)+0x14ull), 4);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x15_ = XLDS(0x1f6db88ull, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x128ull)));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 4);
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    ST32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x58ull), x12_, 4);
    if (CC_P(&F)) { goto L_1380333; }
    goto L_138032d;
L_138032d:
    if (CC_NE(&F)) { goto L_1380333; }
    goto L_138032f;
L_138032f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1380335;
L_1380333:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1380335;
L_1380335:
    x7_ = XLDS(0x1f6de98ull, 4);
    x0_ = x6_;
    x9_ = XLDS(0x1f6ffe0ull, 4);
    x_SUBSS(&x0_, x1_);
    XSTS((R(4)+0x64ull), x7_, 4);
    x_XORPS(&x14_, x14_);
    ST8((R(5)+0x110ull), (uint64_t)(uint8_t)R(3));
    x_ANDPS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1380373; }
    goto L_1380366;
L_1380366:
    x_XORPS(&x8_, x8_);
    XSTS((R(4)+0x68ull), x8_, 4);
    goto L_1380396;
L_1380373:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x138037bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137bfa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x68ull), x0_, 4);
    x8_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x138038dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137bfa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    XSTS((R(4)+0x64ull), x7_, 4);
    goto L_1380396;
L_1380396:
    R(9) = (R(5)+0x128ull);
    R(1) = R(6);
    R(8) = (R(4)+0x40ull);
    R(2) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x13803afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    x1_ = x7_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x13803bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137c020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6daa4ull, 4);
    x2_ = x0_;
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    x8_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)+0x60ull), x2_, 4);
    if (CC_B(&F)) { goto L_13803e6; }
    goto L_13803de;
L_13803de:
    x7_ = x0_;
    x_MULSS(&x7_, x8_);
    goto L_13803e6;
L_13803e6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13803f1; }
    goto L_13803ea;
L_13803ea:
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    goto L_13803f1;
L_13803f1:
    x0_ = XLDS(0x1f6d91cull, 4);
    x1_ = x7_;
    x_ANDPS(&x1_, x9_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1381097; }
    goto L_1380409;
L_1380409:
    STS64((R(4)+0x220ull), R(7));
    x0_ = x2_;
    STS64((R(4)+0x1d8ull), R(12));
    STS64((R(4)+0x1d0ull), R(14));
    x_DIVSS(&x0_, x1_);
    XSTS((R(4)+0x180ull), x10_, 16);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    XSTS((R(4)+0x170ull), x11_, 16);
    XSTS((R(4)+0x150ull), x13_, 16);
    if (CC_B(&F)) { goto L_1380451; }
    goto L_1380449;
L_1380449:
    x_ADDSS(&x0_, XLDS(0x1f6db84ull, 4));
    goto L_1380451;
L_1380451:
    x2_ = XLD((R(15)+0x40ull), 4);
    x1_ = x12_;
    x_MULSS(&x1_, XLDS(0x1f6dbb8ull, 4));
    R(12) = (uint32_t)(0x1ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x13_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x2_, x8_);
    ST64((R(5)+0xffffffffffffffe8ull), R(3));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(12));
    ST64((R(5)+0xfffffffffffffff8ull), R(14));
    ST64((R(5)), R(12));
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffffc8ull), x2_, 4);
    x_ADDSS(&x1_, x2_);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x128ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x1_, XLDS(0x1f6dca8ull, 4));
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = x12_;
    x12_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x1_, x2_);
    x_SUBSS(&x1_, XLDS(0x1f6dca8ull, 4));
    XSTS((R(4)+0x48ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x13804d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x13804e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = x0_;
    x_MULSS(&x7_, x8_);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x13804f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x13804ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x0_;
    x1_ = x10_;
    x7_ = x10_;
    x_MULSS(&x1_, x14_);
    x5_ = x10_;
    x_MULSS(&x7_, x14_);
    x_MULSS(&x5_, x6_);
    x0_ = x6_;
    x_MULSS(&x0_, x14_);
    x2_ = x6_;
    x_ADDSS(&x5_, x7_);
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x7_, x1_);
    x8_ = x6_;
    x_MULSS(&x8_, x10_);
    x4_ = x11_;
    x_MULSS(&x10_, x10_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x7_, x14_);
    x3_ = x11_;
    x_SUBSS(&x10_, x0_);
    x0_ = x9_;
    x_SUBSS(&x5_, x14_);
    x_ADDSS(&x8_, x2_);
    x_SUBSS(&x7_, x6_);
    x_SUBSS(&x10_, x2_);
    x_MULSS(&x3_, x5_);
    x_SUBSS(&x8_, x14_);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x10_, x14_);
    x1_ = x7_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x4_, x8_);
    x2_ = x10_;
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x4_, x1_);
    x6_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    x1_ = x11_;
    x_MULSS(&x1_, x7_);
    x0_ = x9_;
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x11_, x10_);
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x8_, x14_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x5_, x14_);
    x_SUBSS(&x11_, x8_);
    x_MULSS(&x9_, x7_);
    x_ADDSS(&x1_, x8_);
    x7_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    XSTS((R(4)+0x70ull), x4_, 4);
    XSTS((R(4)+0x74ull), x3_, 4);
    x_SUBSS(&x11_, x5_);
    x_SUBSS(&x1_, x5_);
    x_SUBSS(&x11_, x9_);
    XSTS((R(4)+0x78ull), x1_, 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    XSTS((R(4)+0x7cull), x11_, 4);
    { uint64_t a_ = LD32((R(5)+0x128ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_13807cb; }
    goto L_1380640;
L_1380640:
    x15_ = XLDS((R(4)+0x30ull), 4);
    x14_ = XLDS((R(4)+0x48ull), 4);
    R(6) = (uint32_t)(LD32((R(5)+0x128ull)));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    goto L_1380658;
L_1380658:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_138066c; }
    goto L_138065c;
L_138065c:
    x12_ = XLDS((R(4)+0x50ull), 4);
    x13_ = XLDS((R(4)+0x54ull), 4);
    goto L_138067b;
L_138066c:
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_138067b; }
    goto L_1380673;
L_1380673:
    x12_ = x0_;
    x13_ = x1_;
    goto L_138067b;
L_138067b:
    x_SUBSS(&x12_, x7_);
    x_SUBSS(&x13_, x6_);
    x1_ = x12_;
    x0_ = x13_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_13806ac; }
    goto L_13806a3;
L_13806a3:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_13806b4;
L_13806ac:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x13806b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_13806b4;
L_13806b4:
    x_DIVSS(&x12_, x0_);
    R(0) = R(12);
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_DIVSS(&x13_, x0_);
    x8_ = x12_;
    x10_ = x12_;
    x_MULSS(&x8_, x15_);
    x9_ = x13_;
    x_MULSS(&x9_, x15_);
    x11_ = x13_;
    x_MULSS(&x10_, x14_);
    x_ADDSS(&x8_, x7_);
    x_MULSS(&x11_, x14_);
    x_ADDSS(&x9_, x6_);
    x_ADDSS(&x10_, x7_);
    x_ADDSS(&x11_, x6_);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1380715; }
    goto L_1380704;
L_1380704:
    R(1) = (R(5)+0xffffffffffffffe8ull);
    R(4) -= 8; STS64(R(4), 0x138070dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_69f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = LD64((R(5)));
    R(3) = LD64((R(5)+0xffffffffffffffe8ull));
    goto L_1380715;
L_1380715:
    R(0) = (R(14)+0xffffffffffffffffull);
    ST64((R(5)+0xfffffffffffffff8ull), R(14));
    R(0) = (R(3)+R(0)*8);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1380731; }
    goto L_1380726;
L_1380726:
    XST((R(0)), x8_, 4);
    XST((R(0)+0x4ull), x9_, 4);
    goto L_1380731;
L_1380731:
    R(0) = R(12);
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
    if (CC_BE(&F)) { goto L_1380750; }
    goto L_138073f;
L_138073f:
    R(1) = (R(5)+0xffffffffffffffe8ull);
    R(4) -= 8; STS64(R(4), 0x1380748ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_69f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = LD64((R(5)));
    R(3) = LD64((R(5)+0xffffffffffffffe8ull));
    goto L_1380750;
L_1380750:
    R(0) = (R(14)+0xffffffffffffffffull);
    ST64((R(5)+0xfffffffffffffff8ull), R(14));
    R(0) = (R(3)+R(0)*8);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_138076c; }
    goto L_1380761;
L_1380761:
    XST((R(0)), x10_, 4);
    XST((R(0)+0x4ull), x11_, 4);
    goto L_138076c;
L_138076c:
    R(8) = (R(4)+0x34ull);
    XSTS((R(4)+0x34ull), x12_, 4);
    R(2) = (R(4)+0x70ull);
    XSTS((R(4)+0x38ull), x13_, 4);
    R(1) = (R(5)+0xffffffffffffffd8ull);
    R(4) -= 8; STS64(R(4), 0x138078dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_645420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x40ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    x1_ = XLDS((R(4)+0x44ull), 4);
    x12_ = x7_;
    x13_ = x6_;
    x_ADDSS(&x12_, XLD((R(5)+0xffffffffffffffd8ull), 4));
    x_ADDSS(&x13_, XLD((R(5)+0xffffffffffffffdcull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x13807b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1380658; }
    goto L_13807b7;
L_13807b7:
    x15_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x14_, x14_);
    R(6) = LD64((R(5)+0x118ull));
    goto L_13807cb;
L_13807cb:
    x2_ = XLD((R(15)+0x40ull), 4);
    x1_ = x15_;
    x_MULSS(&x2_, XLDS(0x1f6da9cull, 4));
    x13_ = XLDS((R(4)+0x58ull), 4);
    x11_ = XLDS(0x1f6d8f0ull, 4);
    x0_ = x2_;
    x_ADDSS(&x0_, x13_);
    x_DIVSS(&x1_, x0_);
    x0_ = x15_;
    XSTS((R(4)+0x5cull), x1_, 4);
    x1_ = x13_;
    x_SUBSS(&x1_, x2_);
    x_DIVSS(&x0_, x1_);
    x1_ = XLD((R(13)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (x11_).f[0]);
    XSTS((R(4)+0x48ull), x0_, 4);
    if (CC_BE(&F)) { goto L_138082d; }
    goto L_1380821;
L_1380821:
    x0_ = XLD((R(13)), 4);
    x_DIVSS(&x0_, x1_);
    goto L_1380830;
L_138082d:
    x_XORPS(&x0_, x0_);
    goto L_1380830;
L_1380830:
    rt_ucomi(&F, x15_.f[0], (x0_).f[0]);
    R(0) = (R(5)+0x118ull);
    STS32((R(4)+0x30ull), 0x3f800000ull);
    R(1) = (R(4)+0x30ull);
    XST((R(5)+0x118ull), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x8_ = XLD((R(0)), 4);
    rt_ucomi(&F, x8_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_1380863; }
    goto L_138085f;
L_138085f:
    x_XORPS(&x8_, x8_);
    goto L_1380863;
L_1380863:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = 0x21cf2b0ull;
    x2_ = x8_;
    R(2) = (R(4)+0x70ull);
    if (CC_NE(&F)) {
    R(0) = R(3);
    }
    R(1) = R(15);
    x9_ = XLD((R(0)), 4);
    x10_ = XLD((R(0)+0x4ull), 4);
    R(4) -= 8; STS64(R(4), 0x138088dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137ece0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1380b89; }
    goto L_1380899;
L_1380899:
    x12_ = XLDS(0x1f6dfd4ull, 4);
    R(7) = (R(15)+0x118ull);
    goto L_13808b7;
L_13808b0:
    x13_ = XLDS((R(4)+0x58ull), 4);
    goto L_13808b7;
L_13808b7:
    { uint64_t a_ = LD8((R(15)+0xf8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1380974; }
    goto L_13808c5;
L_13808c5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1380974; }
    goto L_13808ce;
L_13808ce:
    x0_ = XLD((R(3)), 4);
    x_SUBSS(&x9_, x7_);
    x1_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    x_SUBSS(&x10_, x6_);
    R(2) = (R(5)+0xffffffffffffffd8ull);
    R(1) = (R(4)+0x34ull);
    XST((R(5)+0xffffffffffffffd8ull), x9_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    XST((R(5)+0xffffffffffffffdcull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x138090full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10003b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(13)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (x11_).f[0]);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x0_, XLD((R(13)), 4));
    XST((R(13)), x0_, 4);
    if (CC_BE(&F)) { goto L_1380932; }
    goto L_138092c;
L_138092c:
    x_DIVSS(&x0_, x1_);
    goto L_1380936;
L_1380932:
    x0_ = x14_;
    goto L_1380936;
L_1380936:
    rt_ucomi(&F, x15_.f[0], (x0_).f[0]);
    R(0) = (R(5)+0x118ull);
    STS32((R(4)+0x30ull), 0x3f800000ull);
    R(1) = (R(4)+0x30ull);
    XST((R(5)+0x118ull), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x8_ = XLD((R(0)), 4);
    rt_ucomi(&F, x8_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_1380969; }
    goto L_1380965;
L_1380965:
    x8_ = x14_;
    goto L_1380969;
L_1380969:
    x9_ = XLD((R(3)), 4);
    x10_ = XLD((R(3)+0x4ull), 4);
    goto L_1380974;
L_1380974:
    x2_ = x8_;
    R(2) = (R(5)+0x18ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1380984ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137ece0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x40ull)));
    x3_ = x1_;
    x_SUBSS(&x3_, x7_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 4);
    x1_ = x15_;
    x11_ = XLD((R(0)+0x4ull), 4);
    R(2) = R(1);
    x0_ = XLD((R(0)+0x8ull), 4);
    x13_ = XLD((R(0)), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x5_ = x3_;
    x0_ = XLD((R(0)+0xcull), 4);
    x_MULSS(&x5_, XLDS((R(4)+0x5cull), 4));
    ST32((R(5)+0xffffffffffffff88ull), 0x0ull);
    x_MULSS(&x3_, XLDS((R(4)+0x48ull), 4));
    ST64((R(5)+0xffffffffffffff98ull), 0x0ull);
    XST((R(5)+0x118ull), x0_, 4);
    x0_ = XLD((R(3)+0x4ull), 4);
    x4_ = x0_;
    XST((R(5)+0xffffffffffffff84ull), x0_, 4);
    x_SUBSS(&x4_, x6_);
    x_SHUFPS(&x5_, x5_, 225);
    x0_ = x14_;
    XST((R(5)+0xffffffffffffffc0ull), x11_, 4);
    x_MAXSS(&x0_, x13_);
    ST64((R(5)+0xffffffffffffffa4ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffbcull), 0x0ull);
    x2_ = x4_;
    x_MULSS(&x4_, XLDS((R(4)+0x48ull), 4));
    x_MINSS(&x1_, x0_);
    x_MULSS(&x2_, XLDS((R(4)+0x5cull), 4));
    x0_ = x14_;
    x_MAXSS(&x0_, x11_);
    x11_ = XLDS(0x1f6da9cull, 4);
    memcpy(&x5_, &x2_, 4);
    x_MULSS(&x1_, x12_);
    x_SHUFPS(&x5_, x5_, 198);
    memcpy(&x5_, &x3_, 4);
    x_ADDSS(&x1_, XLDS(0x1f6da9cull, 4));
    x_SHUFPS(&x5_, x5_, 39);
    memcpy(&x5_, &x4_, 4);
    x_SHUFPS(&x5_, x5_, 57);
    XST((R(5)+0xffffffffffffffacull), x5_, 16);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x15_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffff8cull), (uint64_t)(uint8_t)R(0));
    x0_ = x14_;
    x_MAXSS(&x0_, XLDS((R(4)+0x30ull), 4));
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x15_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffff8dull), (uint64_t)(uint8_t)R(0));
    x0_ = x14_;
    x_MAXSS(&x0_, XLD((R(5)+0x118ull), 4));
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x15_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffff8eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, x11_);
    x11_ = XLD(0x21cf2b4ull, 4);
    XST((R(5)+0xffffffffffffff94ull), x11_, 4);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b0ull, 4);
    ST8((R(5)+0xffffffffffffff8full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xffffffffffffff90ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1380b4c; }
    goto L_1380af8;
L_1380af8:
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff88ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff8cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff98ull)));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x11_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff9cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffa4ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffa8ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x5_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_1380b5e;
L_1380b4c:
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1380b58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1380b5e;
L_1380b5e:
    x11_ = XLDS(0x1f6d8f0ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1380b74ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_13808b0; }
    goto L_1380b7a;
L_1380b7a:
    x12_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x15_ = XLDS((R(4)+0x30ull), 4);
    goto L_1380bb4;
L_1380b89:
    x0_ = XLD((R(5)+0x118ull), 4);
    XST((R(5)+0x118ull), x0_, 4);
    x15_ = XLD((R(5)+0x118ull), 4);
    x12_ = XLD((R(5)+0x118ull), 4);
    x13_ = XLD((R(5)+0x118ull), 4);
    goto L_1380bb4;
L_1380bb4:
    R(0) = (uint32_t)(LD32((R(5)+0x128ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1380c00; }
    goto L_1380bc0;
L_1380bc0:
    R(14) = (uint32_t)(LD32((R(5)+0xffffffffffffffc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1380bd0;
L_1380bd0:
    R(2) = (uint32_t)((R(14)+0xffffffffffffffffull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = (uint32_t)((R(14)+0x1ull));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1380be3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((R(14)+0x2ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((R(14)+0x1ull));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1380bf6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1380bfeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1380bd0; }
    goto L_1380c00;
L_1380c00:
    x8_ = XLDS((R(4)+0x50ull), 4);
    x10_ = XLDS((R(4)+0x54ull), 4);
    x_SUBSS(&x8_, x7_);
    R(14) = LDS64((R(4)+0x1d0ull));
    x_SUBSS(&x10_, x6_);
    R(12) = LDS64((R(4)+0x1d8ull));
    R(7) = LDS64((R(4)+0x220ull));
    x1_ = x8_;
    x0_ = x10_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1380c57; }
    goto L_1380c4e;
L_1380c4e:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1380c5f;
L_1380c57:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1380c5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1380c5f;
L_1380c5f:
    x9_ = XLDS((R(4)+0x40ull), 4);
    x5_ = XLDS(0x1f70010ull, 4);
    x_SUBSS(&x9_, x7_);
    x7_ = XLDS((R(4)+0x44ull), 4);
    x_DIVSS(&x10_, x0_);
    x_DIVSS(&x8_, x0_);
    x_SUBSS(&x7_, x6_);
    x1_ = x9_;
    x_MULSS(&x1_, x9_);
    x11_ = x10_;
    x_XORPS(&x11_, x5_);
    x3_ = x8_;
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1380cb8; }
    goto L_1380caf;
L_1380caf:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1380ccc;
L_1380cb8:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1380cc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS(0x1f70010ull, 4);
    x3_ = x8_;
    goto L_1380ccc;
L_1380ccc:
    R(0) = (uint32_t)(LD8((R(5)+0x110ull)));
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x9_, x0_);
    x2_ = x7_;
    x_XORPS(&x2_, x5_);
    x4_ = x9_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1380cfb; }
    goto L_1380cea;
L_1380cea:
    x3_ = x8_;
    x_XORPS(&x11_, x5_);
    x_XORPS(&x3_, x5_);
    x_XORPS(&x2_, x5_);
    x_XORPS(&x4_, x5_);
    goto L_1380cfb;
L_1380cfb:
    x0_ = XLDS((R(4)+0x54ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLDS((R(4)+0x50ull), 4);
    XST((R(6)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XST((R(6)+0x3cull), x0_, 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    XST((R(6)+0x40ull), x0_, 4);
    x0_ = XLDS((R(4)+0x70ull), 16);
    ST64((R(6)+0x44ull), R(1));
    XST((R(6)+0x60ull), x11_, 4);
    x11_ = XLDS((R(4)+0x54ull), 4);
    XST((R(6)+0x64ull), x3_, 4);
    x3_ = XLD((R(5)+0x118ull), 4);
    XST((R(6)+0x34ull), x6_, 4);
    ST64((R(6)+0x4cull), R(1));
    ST64((R(6)+0x54ull), R(1));
    ST8((R(6)+0x5cull), 0x1ull);
    XST((R(6)+0x68ull), x0_, 16);
    ST64((R(6)+0x88ull), R(1));
    x0_ = XLDS((R(4)+0x40ull), 4);
    XST((R(6)+0x80ull), x0_, 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    XST((R(6)+0x84ull), x0_, 4);
    XST((R(6)+0x78ull), x6_, 4);
    XST((R(6)+0x7cull), x11_, 4);
    XST((R(6)+0xa4ull), x2_, 4);
    XST((R(6)+0xa8ull), x4_, 4);
    ST64((R(6)+0x90ull), R(1));
    ST64((R(6)+0x98ull), R(1));
    ST8((R(6)+0xa0ull), 0x1ull);
    XST((R(6)+0xacull), x13_, 4);
    x13_ = XLDS((R(4)+0x150ull), 16);
    XST((R(6)+0xb0ull), x12_, 4);
    XST((R(6)+0xb4ull), x15_, 4);
    XST((R(6)+0xb8ull), x3_, 4);
    { uint64_t a_ = LD8((R(15)+0x2a0ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_138107c; }
    goto L_1380de8;
L_1380de8:
    x1_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x7_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1380e0d; }
    goto L_1380e0a;
L_1380e0a:
    x_XORPS(&x0_, x5_);
    goto L_1380e0d;
L_1380e0d:
    x2_ = XLDS((R(4)+0x64ull), 4);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x_ADDSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x3_ = XLDS((R(4)+0x68ull), 4);
    R(1) = R(15);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x2_, 4);
    x2_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1380e3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137d680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x40ull), 4);
    x4_ = x8_;
    x_ADDSS(&x4_, x6_);
    x3_ = x10_;
    x_ADDSS(&x3_, x11_);
    x0_ = x14_;
    x_MINSS(&x0_, XLD((R(15)+0x2acull), 4));
    x_SUBSS(&x6_, x8_);
    x_SUBSS(&x11_, x10_);
    x1_ = x4_;
    x_MINSS(&x1_, XLD((R(15)+0x2a4ull), 4));
    XSTS((R(4)+0x3cull), x0_, 4);
    x2_ = x3_;
    x_MINSS(&x2_, XLD((R(15)+0x2a8ull), 4));
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    x0_ = x14_;
    x_UNPCKLPS(&x1_, x2_);
    x2_ = x11_;
    XST((R(15)+0x2a4ull), x1_, 8);
    ST32((R(15)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x0_, XLD((R(15)+0x2b8ull), 4));
    x_MAXSS(&x4_, XLD((R(15)+0x2b0ull), 4));
    x_MAXSS(&x3_, XLD((R(15)+0x2b4ull), 4));
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = x14_;
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x3_);
    x4_ = x9_;
    XST((R(15)+0x2b0ull), x1_, 8);
    x_ADDSS(&x4_, x5_);
    ST32((R(15)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    x1_ = x6_;
    x_MINSS(&x1_, XLD((R(15)+0x2a4ull), 4));
    x_MINSS(&x0_, XLD((R(15)+0x2acull), 4));
    x_MINSS(&x2_, XLD((R(15)+0x2a8ull), 4));
    x3_ = x7_;
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = x14_;
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(15)+0x2a4ull), x1_, 8);
    ST32((R(15)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x0_, XLD((R(15)+0x2b8ull), 4));
    x_MAXSS(&x6_, XLD((R(15)+0x2b0ull), 4));
    x_MAXSS(&x11_, XLD((R(15)+0x2b4ull), 4));
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = x14_;
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    x1_ = x6_;
    x6_ = XLDS((R(4)+0x44ull), 4);
    x_UNPCKLPS(&x1_, x11_);
    x_ADDSS(&x3_, x6_);
    XST((R(15)+0x2b0ull), x1_, 8);
    x1_ = x4_;
    ST32((R(15)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    x_MINSS(&x1_, XLD((R(15)+0x2a4ull), 4));
    x_MINSS(&x0_, XLD((R(15)+0x2acull), 4));
    x2_ = x3_;
    x_MINSS(&x2_, XLD((R(15)+0x2a8ull), 4));
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = x14_;
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(15)+0x2a4ull), x1_, 8);
    ST32((R(15)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x4_, XLD((R(15)+0x2b0ull), 4));
    x_MAXSS(&x3_, XLD((R(15)+0x2b4ull), 4));
    x_MAXSS(&x0_, XLD((R(15)+0x2b8ull), 4));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x3_);
    XSTS((R(4)+0x3cull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    x_SUBSS(&x5_, x9_);
    XST((R(15)+0x2b0ull), x1_, 8);
    x_SUBSS(&x6_, x7_);
    ST32((R(15)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    x0_ = x14_;
    x_MINSS(&x0_, XLD((R(15)+0x2acull), 4));
    x1_ = x5_;
    x_MINSS(&x1_, XLD((R(15)+0x2a4ull), 4));
    x2_ = x6_;
    x_MINSS(&x2_, XLD((R(15)+0x2a8ull), 4));
    XSTS((R(4)+0x3cull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(15)+0x2a4ull), x1_, 8);
    ST32((R(15)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x5_, XLD((R(15)+0x2b0ull), 4));
    x_MAXSS(&x6_, XLD((R(15)+0x2b4ull), 4));
    x_MAXSS(&x14_, XLD((R(15)+0x2b8ull), 4));
    x0_ = x5_;
    x_UNPCKLPS(&x0_, x6_);
    XSTS((R(4)+0x3cull), x14_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XST((R(15)+0x2b0ull), x0_, 8);
    ST32((R(15)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    goto L_138107c;
L_138107c:
    R(1) = (R(5)+0xffffffffffffffe8ull);
    R(4) -= 8; STS64(R(4), 0x1381085ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS((R(4)+0x170ull), 16);
    x10_ = XLDS((R(4)+0x180ull), 16);
    goto L_1381097;
L_1381097:
    R(11) = (R(4)+0x1e0ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff50ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_13810e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_13810e0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x4ull), 4);
    x5_ = x2_;
    x0_ = XLD((R(2)+0x8ull), 4);
    R(3) = R(1);
    x3_ = XLD((R(2)+0x4ull), 4);
    x4_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLDS(0x1f6dd90ull, 4);
    x_MULSS(&x1_, x8_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)+0xcull), 4);
    x_MULSS(&x0_, x8_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(2)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x2_;
    x2_ = XLD((R(2)+0xcull), 4);
    x_MULSS(&x2_, XLDS(0x1f6de88ull, 4));
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(2)+0x1cull), 4);
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = XLD((R(2)+0x20ull), 4);
    x_MULSS(&x6_, x8_);
    x_MULSS(&x7_, x8_);
    x_SUBSS(&x6_, x2_);
    x_MULSS(&x3_, x8_);
    x2_ = XLD((R(2)+0xcull), 4);
    x_MULSS(&x9_, x8_);
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x11_, x5_);
    x3_ = XLD((R(2)+0x10ull), 4);
    x_SUBSS(&x9_, x1_);
    x1_ = XLD((R(2)+0x10ull), 4);
    x_MULSS(&x1_, XLDS(0x1f6de88ull, 4));
    x_MULSS(&x10_, x8_);
    x_ADDSS(&x6_, x6_);
    x_SUBSS(&x7_, x1_);
    x_MULSS(&x2_, x8_);
    x1_ = XLD((R(2)+0x18ull), 4);
    x_SUBSS(&x10_, x0_);
    x0_ = XLD((R(2)+0x14ull), 4);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x13_, x1_);
    x_MULSS(&x3_, x8_);
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x6_, x5_);
    x_ADDSS(&x13_, x3_);
    x_ADDSS(&x12_, x2_);
    x_ADDSS(&x7_, x4_);
    x_SUBSS(&x13_, XLD((R(2)+0x8ull), 4));
    x_SUBSS(&x12_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x7_, x7_);
    x_MULSS(&x13_, x8_);
    x_MULSS(&x12_, x8_);
    x_MULSS(&x13_, x11_);
    x_MULSS(&x12_, x11_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x12_, x6_);
    x_ADDSS(&x13_, x7_);
    x_ADDSS(&x12_, x9_);
    x_ADDSS(&x13_, x10_);
    x0_ = x12_;
    XST((R(1)), x12_, 4);
    x_SUBSS(&x0_, XLD(0x21cf2b0ull, 4));
    x1_ = x13_;
    XST((R(1)+0x4ull), x13_, 4);
    x_SUBSS(&x1_, XLD(0x21cf2b4ull, 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS(0x1f6d870ull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_13812bc; }
    goto L_1381278;
L_1381278:
    x0_ = x13_;
    x1_ = x12_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_138129f; }
    goto L_1381296;
L_1381296:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_13812a7;
L_138129f:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x13812a7ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_13812a7;
L_13812a7:
    x_DIVSS(&x12_, x0_);
    x_DIVSS(&x13_, x0_);
    XST((R(3)), x12_, 4);
    XST((R(3)+0x4ull), x13_, 4);
    goto L_13812bc;
L_13812bc:
    R(11) = (R(4)+0xa0ull);
    R(0) = R(3);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1381300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_1381300:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x2cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = R(8);
    XSTS((R(4)+0x30ull), x6_, 16);
    R(7) = R(2);
    XSTS((R(4)+0x20ull), x7_, 16);
    R(3) = R(1);
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(9));
    if (CC_NE(&F)) { goto L_1381393; }
    goto L_1381331;
L_1381331:
    x6_ = XLD((R(2)+0x18ull), 4);
    x7_ = XLD((R(2)+0x1cull), 4);
    x_SUBSS(&x6_, XLD((R(2)+0x8ull), 4));
    x_SUBSS(&x7_, XLD((R(2)+0xcull), 4));
    x1_ = x6_;
    x0_ = x7_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1381368; }
    goto L_138135f;
L_138135f:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1381370;
L_1381368:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1381370ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_1381370;
L_1381370:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1381433; }
    goto L_138137d;
L_138137d:
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    XST((R(3)), x6_, 4);
    XST((R(3)+0x4ull), x7_, 4);
    goto L_138144e;
L_1381393:
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x6_ = XLD((R(2)+R(0)*8+0x8ull), 4);
    x7_ = XLD((R(2)+R(0)*8+0xcull), 4);
    x_SUBSS(&x6_, XLD((R(2)+0x20ull), 4));
    x_SUBSS(&x7_, XLD((R(2)+0x24ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_13813d6; }
    goto L_13813cd;
L_13813cd:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_13813de;
L_13813d6:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x13813deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_13813de;
L_13813de:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1381433; }
    goto L_13813e7;
L_13813e7:
    x1_ = XLD((R(7)+0x1cull), 4);
    x_SUBSS(&x1_, XLD((R(7)+0xcull), 4));
    x2_ = XLDS(0x1f70010ull, 4);
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    x0_ = XLD((R(7)+0x18ull), 4);
    x_XORPS(&x6_, x2_);
    x_SUBSS(&x0_, XLD((R(7)+0x8ull), 4));
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1381428; }
    goto L_1381422;
L_1381422:
    x_XORPS(&x7_, x2_);
    x_XORPS(&x6_, x2_);
    goto L_1381428;
L_1381428:
    XST((R(3)), x7_, 4);
    XST((R(3)+0x4ull), x6_, 4);
    goto L_138144e;
L_1381433:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_138143e; }
    goto L_1381438;
L_1381438:
    x2_ = XLD((R(7)), 4);
    goto L_1381443;
L_138143e:
    x2_ = XLD((R(7)+0x4ull), 4);
    goto L_1381443;
L_1381443:
    R(2) = R(5);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x138144eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_13810e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_138144e;
L_138144e:
    R(5) = LDS64((R(4)+0x58ull));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x60ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1381470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1381470:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x8ull), 4);
    R(12) = R(8);
    x_ADDSS(&x0_, XLD((R(2)+0x18ull), 4));
    x1_ = XLD((R(2)+0xcull), 4);
    R(15) = R(2);
    x_ADDSS(&x1_, XLD((R(2)+0x1cull), 4));
    XSTS((R(4)+0xd0ull), x8_, 16);
    R(13) = R(1);
    x8_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x0_, XLD((R(2)+0x20ull), 4));
    x_SUBSS(&x1_, XLD((R(2)+0x24ull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_13814e4; }
    goto L_13814db;
L_13814db:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_13814ec;
L_13814e4:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x13814ecull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cfdb4c(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_13814ec;
L_13814ec:
    x1_ = XLD((R(15)+0x28ull), 4);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1381513; }
    goto L_1381503;
L_1381503:
    R(2) = R(15);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x138150eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1393c30(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_13816f3;
L_1381513:
    STS64((R(4)+0x130ull), R(3));
    R(9) = (R(13)+0x14ull);
    STS64((R(4)+0x140ull), R(6));
    R(3) = (R(13)+0x1cull);
    STS64((R(4)+0x148ull), R(7));
    R(8) = (R(13)+0xcull);
    STS64((R(4)+0x100ull), R(14));
    R(2) = (R(13)+0x4ull);
    XSTS((R(4)+0xf0ull), x6_, 16);
    R(1) = (R(5)+0x38ull);
    XSTS((R(4)+0xe0ull), x7_, 16);
    x7_ = XLD((R(15)+0x4ull), 4);
    x_ADDSS(&x7_, XLD((R(15)), 4));
    x_MULSS(&x7_, x8_);
    XSTS((R(4)+0x28ull), x7_, 4);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1381577ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_137b500(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1381581ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_137b420(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLD((R(15)), 4);
    R(9) = (R(13)+0x14ull);
    x0_ = XLD((R(15)+0x8ull), 4);
    R(8) = (R(13)+0xcull);
    x1_ = XLD((R(15)+0xcull), 4);
    R(2) = (R(13)+0x4ull);
    x6_ = XLDS((R(5)+0x38ull), 8);
    R(1) = (R(5)+0x38ull);
    XSTS((R(4)+0x30ull), x2_, 4);
    x_ADDSS(&x2_, x7_);
    XSTS((R(4)+0x34ull), x7_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x3cull), x1_, 4);
    XSTS((R(4)+0x48ull), x6_, 8);
    x_MULSS(&x2_, x8_);
    XSTS((R(4)+0x28ull), x2_, 4);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x13815deull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_137b500(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLDS((R(5)+0x38ull), 8);
    R(2) = (R(4)+0x30ull);
    x1_ = XLD((R(15)+0x20ull), 4);
    R(8) = R(12);
    XSTS((R(4)+0x50ull), x1_, 4);
    R(1) = R(13);
    x1_ = XLD((R(15)+0x28ull), 4);
    XSTS((R(4)+0x40ull), x0_, 8);
    x0_ = XLD((R(15)+0x24ull), 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    XSTS((R(4)+0x58ull), x1_, 4);
    STS32((R(4)+0x5cull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1381625ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1381470(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x138162eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_137b420(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLD((R(15)+0x4ull), 4);
    R(9) = (R(13)+0x14ull);
    x0_ = XLD((R(15)+0x18ull), 4);
    R(8) = (R(13)+0xcull);
    x1_ = XLD((R(15)+0x1cull), 4);
    R(2) = (R(13)+0x4ull);
    XSTS((R(5)+0xffffffffffffff84ull), x2_, 4);
    R(1) = (R(5)+0x38ull);
    x_ADDSS(&x2_, x7_);
    XSTS((R(5)+0xffffffffffffff80ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff9cull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x6_, 8);
    x_MULSS(&x2_, x8_);
    XSTS((R(4)+0x28ull), x2_, 4);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1381682ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_137b500(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLDS((R(5)+0x38ull), 8);
    R(2) = (R(5)+0xffffffffffffff80ull);
    x1_ = XLD((R(15)+0x20ull), 4);
    R(8) = R(12);
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 4);
    R(1) = R(13);
    x1_ = XLD((R(15)+0x28ull), 4);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    x0_ = XLD((R(15)+0x24ull), 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x1_, 4);
    STS32((R(5)+0xffffffffffffffacull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x13816c3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1381470(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(14) = LDS64((R(4)+0x100ull));
    R(7) = LDS64((R(4)+0x148ull));
    R(6) = LDS64((R(4)+0x140ull));
    R(3) = LDS64((R(4)+0x130ull));
    goto L_13816f3;
L_13816f3:
    x8_ = XLDS((R(4)+0xd0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1381710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1381710:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa0ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(3) = (R(1)+0x1cull);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(9) = (R(1)+0x14ull);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(8) = (R(1)+0xcull);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x8_ = x2_;
    x9_ = XLDS(0x1f6da9cull, 4);
    R(12) = R(2);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    R(2) = (R(1)+0x4ull);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    R(15) = R(1);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    R(1) = (R(5)+0x90ull);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x14_ = x2_;
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x15_ = x3_;
    XSTS((R(4)+0x28ull), x2_, 4);
    x_ADDSS(&x8_, x15_);
    STS64((R(4)+0x20ull), R(3));
    x_MULSS(&x8_, x9_);
    R(4) -= 8; STS64(R(4), 0x13817bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x28ull), x8_, 4);
    R(9) = (R(15)+0x14ull);
    R(8) = (R(15)+0xcull);
    STS64((R(4)+0x20ull), R(3));
    R(2) = (R(15)+0x4ull);
    R(1) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x13817e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x28ull), x15_, 4);
    R(9) = (R(15)+0x14ull);
    R(8) = (R(15)+0xcull);
    STS64((R(4)+0x20ull), R(3));
    R(2) = (R(15)+0x4ull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1381803ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = (uint32_t)(LDS32((R(5)+0xb0ull)));
    x3_ = XLD(0x21cf2b0ull, 4);
    x4_ = XLD(0x21cf2b4ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1381cb4; }
    goto L_1381824;
L_1381824:
    x13_ = XLDS((R(5)+0x90ull), 4);
    x7_ = XLDS((R(4)+0x30ull), 4);
    x0_ = x13_;
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x_SUBSS(&x0_, x7_);
    x2_ = XLDS(0x1f6d91cull, 4);
    x12_ = XLDS((R(5)+0x94ull), 4);
    x6_ = XLDS((R(4)+0x34ull), 4);
    XSTS((R(5)+0xb0ull), x8_, 4);
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_138187f; }
    goto L_138186b;
L_138186b:
    x0_ = x12_;
    x_SUBSS(&x0_, x6_);
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1381cb4; }
    goto L_138187f;
L_138187f:
    x2_ = x14_;
    R(1) = (R(4)+0x40ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x1381890ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13810e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x8_;
    R(1) = (R(4)+0x50ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x13818a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13810e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x15_;
    R(1) = (R(4)+0x48ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x13818b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13810e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x3cull), 4);
    x1_ = x6_;
    x4_ = XLDS((R(4)+0x38ull), 4);
    x3_ = x2_;
    x_MULSS(&x3_, x2_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x10_ = x2_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x10_, x6_);
    x_ADDSS(&x3_, x0_);
    x5_ = x12_;
    x_MULSS(&x5_, x12_);
    x11_ = x13_;
    x0_ = x13_;
    x_SUBSS(&x11_, x4_);
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x4_, x7_);
    x_ADDSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x5_, x3_);
    x_SUBSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x5_, x9_);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x3_, x9_);
    x9_ = x12_;
    x_SUBSS(&x9_, x2_);
    x2_ = x10_;
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS(0x1f6d890ull, 4);
    x1_ = x2_;
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1381b43; }
    goto L_1381959;
L_1381959:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x2_);
    x_MULSS(&x10_, x5_);
    x_MULSS(&x11_, x3_);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x4_, x5_);
    x_SUBSS(&x10_, x9_);
    x_SUBSS(&x11_, x4_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x11_, x0_);
    x1_ = x10_;
    x_SUBSS(&x1_, x13_);
    x0_ = x11_;
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_13819bd; }
    goto L_13819b2;
L_13819b2:
    x_XORPS(&x9_, x9_);
    x_SQRTSS(&x9_, x1_);
    goto L_13819c9;
L_13819bd:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x13819c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    goto L_13819c9;
L_13819c9:
    rt_ucomi(&F, x9_.f[0], (XLDS((R(5)+0xb8ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1381b43; }
    goto L_13819d7;
L_13819d7:
    x2_ = XLDS((R(4)+0x48ull), 4);
    x_XORPS(&x4_, x4_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x1_ = XLDS((R(4)+0x4cull), 4);
    x3_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1381be3; }
    goto L_1381a07;
L_1381a07:
    x1_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1381be3; }
    goto L_1381a28;
L_1381a28:
    x0_ = x8_;
    R(9) = (R(15)+0x14ull);
    x_ADDSS(&x0_, x14_);
    R(8) = (R(15)+0xcull);
    R(2) = (R(15)+0x4ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    XSTS((R(4)+0x28ull), x0_, 4);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1381a59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x8_;
    R(9) = (R(15)+0x14ull);
    x_ADDSS(&x0_, x15_);
    R(8) = (R(15)+0xcull);
    R(2) = (R(15)+0x4ull);
    R(1) = (R(5)+0xffffffffffffffb8ull);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    XSTS((R(4)+0x28ull), x0_, 4);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1381a8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x_SUBSS(&x0_, x11_);
    x_SUBSS(&x1_, x10_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1381abb; }
    goto L_1381ab2;
L_1381ab2:
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x1_);
    goto L_1381ac6;
L_1381abb:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1381ac3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    goto L_1381ac6;
L_1381ac6:
    x2_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x_SUBSS(&x6_, x9_);
    x1_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x1_, x11_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1381afc; }
    goto L_1381af3;
L_1381af3:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_1381b04;
L_1381afc:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x1381b04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1381b04;
L_1381b04:
    x_SUBSS(&x0_, x9_);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d95cull, 4)).f[0]);
    if (CC_A(&F)) { goto L_1381be3; }
    goto L_1381b22;
L_1381b22:
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1381b2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(5)+0xffffffffffffff80ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x11_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x9_, 4);
    goto L_1381ccf;
L_1381b43:
    x_SUBSS(&x7_, x13_);
    x_SUBSS(&x6_, x12_);
    x1_ = x7_;
    x0_ = x6_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1381b70; }
    goto L_1381b67;
L_1381b67:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1381b78;
L_1381b70:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1381b78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1381b78;
L_1381b78:
    x1_ = XLDS((R(4)+0x40ull), 4);
    x2_ = XLDS(0x1f6db6cull, 4);
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1381be3; }
    goto L_1381ba5;
L_1381ba5:
    x1_ = XLDS((R(4)+0x48ull), 4);
    x0_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1381be3; }
    goto L_1381bc2;
L_1381bc2:
    x1_ = XLDS((R(4)+0x50ull), 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1381d70; }
    goto L_1381be3;
L_1381be3:
    x7_ = XLDS(0x1f6e07cull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x28ull), x7_, 4);
    x3_ = x8_;
    x2_ = x14_;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(2) = R(12);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1381c0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1381710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(5)+0xb0ull), 4);
    x_ADDSS(&x8_, x15_);
    x9_ = XLDS(0x1f6da9cull, 4);
    R(9) = (R(15)+0x14ull);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(8) = (R(15)+0xcull);
    R(2) = (R(15)+0x4ull);
    STS64((R(4)+0x20ull), R(3));
    R(1) = (R(5)+0x90ull);
    x_MULSS(&x8_, x9_);
    R(4) -= 8; STS64(R(4), 0x1381c4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x28ull), x8_, 4);
    R(9) = (R(15)+0x14ull);
    R(8) = (R(15)+0xcull);
    STS64((R(4)+0x20ull), R(3));
    R(2) = (R(15)+0x4ull);
    R(1) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x1381c6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x28ull), x15_, 4);
    R(9) = (R(15)+0x14ull);
    R(8) = (R(15)+0xcull);
    STS64((R(4)+0x20ull), R(3));
    R(2) = (R(15)+0x4ull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1381c8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD(0x21cf2b0ull, 4);
    x14_ = x6_;
    x4_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(5)+0xb8ull), x7_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1381caeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1381824; }
    goto L_1381cb4;
L_1381cb4:
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1381cbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x4_, 4);
    STS32((R(5)+0xffffffffffffff88ull), 0x0ull);
    goto L_1381ccf;
L_1381ccf:
    x2_ = XLDS((R(5)+0x90ull), 8);
    R(2) = (R(4)+0x60ull);
    x0_ = XLDS((R(4)+0x38ull), 8);
    R(8) = R(12);
    x1_ = XLDS((R(4)+0x30ull), 8);
    R(1) = R(15);
    XSTS((R(4)+0x68ull), x2_, 8);
    XSTS((R(4)+0x70ull), x0_, 8);
    XSTS((R(4)+0x78ull), x1_, 8);
    XSTS((R(4)+0x60ull), x14_, 4);
    XSTS((R(4)+0x64ull), x15_, 4);
    STS8((R(5)+0xffffffffffffff8cull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1381d17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1381470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1381d17;
L_1381d17:
    R(11) = (R(4)+0x160ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    R(7) = LD64((R(11)+0x48ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1381d70:
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1381d7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(5)+0x90ull), 8);
    R(2) = (R(4)+0x60ull);
    x0_ = XLDS((R(4)+0x30ull), 8);
    R(1) = R(12);
    XSTS((R(4)+0x68ull), x2_, 8);
    XSTS((R(4)+0x78ull), x0_, 8);
    XSTS((R(4)+0x60ull), x14_, 4);
    XSTS((R(4)+0x64ull), x15_, 4);
    STS32((R(5)+0xffffffffffffff8cull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1381db6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1393c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1381db6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1381d17;
}

void F_1381dc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1381dc0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0xa0ull), x14_, 16);
    R(13) = R(8);
    x14_ = XLD((R(1)+0x40ull), 4);
    R(6) = R(2);
    x_MULSS(&x14_, XLDS(0x1f6da9cull, 4));
    R(11) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1381e15; }
    goto L_1381df6;
L_1381df6:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(10) = (R(0)+R(0)*2);
    R(0) = LD64((R(1)+0x20ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = LD32((R(10)+R(0)+0xffffffffffffff40ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1381e15; }
    goto L_1381e10;
L_1381e10:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1381e18;
L_1381e15:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1381e18;
L_1381e18:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x130ull), R(14));
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1381e43; }
    goto L_1381e29;
L_1381e29:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(11)+0x20ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LD32((R(1)+R(0))), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1381e43; }
    goto L_1381e3e;
L_1381e3e:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1381e46;
L_1381e43:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1381e46;
L_1381e46:
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x10ull)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_13824a3; }
    goto L_1381e55;
L_1381e55:
    x_ADDSS(&x14_, XLDS(0x1f6dca8ull, 4));
    STS64((R(4)+0x178ull), R(3));
    STS64((R(4)+0x138ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x120ull), x6_, 16);
    XSTS((R(4)+0x110ull), x7_, 16);
    XSTS((R(4)+0x100ull), x8_, 16);
    XSTS((R(4)+0xf0ull), x9_, 16);
    XSTS((R(4)+0xe0ull), x10_, 16);
    XSTS((R(4)+0xd0ull), x11_, 16);
    XSTS((R(4)+0xc0ull), x12_, 16);
    XSTS((R(4)+0xb0ull), x13_, 16);
    x13_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x90ull), x15_, 16);
    XSTS((R(4)+0x20ull), x14_, 4);
    goto L_1381ed0;
L_1381ed0:
    R(3) = (R(7)+R(7)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(13))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1381efb; }
    goto L_1381ee1;
L_1381ee1:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1381efb; }
    goto L_1381ee6;
L_1381ee6:
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(4)+0x68ull);
    R(8) = R(6);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1381ef9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1381300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1381f0c;
L_1381efb:
    x2_ = XLD((R(3)), 4);
    R(1) = (R(4)+0x70ull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x1381f0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13810e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1381f0c;
L_1381f0c:
    x8_ = XLD((R(0)), 4);
    x9_ = XLD((R(0)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1381f39; }
    goto L_1381f1c;
L_1381f1c:
    R(0) = (uint32_t)((R(15)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1381f39; }
    goto L_1381f24;
L_1381f24:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x78ull);
    R(8) = R(6);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1381f37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1381300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1381f4e;
L_1381f39:
    x2_ = XLD((R(3)+0x4ull), 4);
    R(1) = (R(4)+0x80ull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x1381f4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13810e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1381f4e;
L_1381f4e:
    x3_ = XLD((R(0)), 4);
    x6_ = x9_;
    x4_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x6_, x13_);
    x10_ = x6_;
    x1_ = x8_;
    x_XORPS(&x10_, x13_);
    x_MULSS(&x1_, x4_);
    x11_ = x4_;
    x_MULSS(&x10_, x14_);
    x_XORPS(&x11_, x13_);
    x0_ = x3_;
    x_MULSS(&x0_, x6_);
    x7_ = x11_;
    x_XORPS(&x7_, x13_);
    x_MULSS(&x11_, x14_);
    x_XORPS(&x2_, x2_);
    x_MULSS(&x6_, x14_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x7_, x14_);
    x5_ = x3_;
    x12_ = x8_;
    x_XORPS(&x5_, x13_);
    x_XORPS(&x12_, x13_);
    x13_ = x8_;
    x_MULSS(&x5_, x14_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    x1_ = x3_;
    x_MULSS(&x13_, x14_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    x_MULSS(&x1_, x14_);
    ST8((R(3)+0x2full), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x12_, x14_);
    x_ADDSS(&x13_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x11_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x10_, XLD((R(3)+0x8ull), 4));
    XSTS((R(4)+0x28ull), x13_, 4);
    XSTS((R(4)+0x2cull), x11_, 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    XSTS((R(4)+0x188ull), x5_, 4);
    XSTS((R(4)+0x170ull), x10_, 4);
    x_ADDSS(&x12_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x6_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x7_, XLD((R(3)+0x18ull), 4));
    XSTS((R(4)+0x180ull), x12_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1382094; }
    goto L_1382035;
L_1382035:
    x0_ = x6_;
    XSTS((R(4)+0x28ull), x12_, 4);
    x1_ = x13_;
    XSTS((R(4)+0x170ull), x0_, 4);
    x2_ = x11_;
    XSTS((R(4)+0x180ull), x1_, 4);
    x6_ = x10_;
    XSTS((R(4)+0x2cull), x7_, 4);
    x10_ = x0_;
    x13_ = x12_;
    x0_ = XLDS((R(4)+0x24ull), 4);
    x12_ = x1_;
    x11_ = x7_;
    XSTS((R(4)+0x24ull), x5_, 4);
    x1_ = x5_;
    XSTS((R(4)+0x188ull), x0_, 4);
    x7_ = x2_;
    x5_ = x0_;
    x_XORPS(&x2_, x2_);
    goto L_1382094;
L_1382094:
    { uint64_t a_ = LD8((R(3)+0x2cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13823be; }
    goto L_138209e;
L_138209e:
    x_MULSS(&x8_, x3_);
    x_MULSS(&x9_, x4_);
    x_ADDSS(&x8_, x9_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_13820d7; }
    goto L_13820b3;
L_13820b3:
    x0_ = XLD((R(3)+0x10ull), 8);
    XST((R(3)+0x18ull), x0_, 8);
    XST((R(3)+0x8ull), x0_, 8);
    XST((R(3)+0x20ull), x0_, 8);
    ST32((R(3)+0x28ull), 0x0ull);
    ST8((R(3)+0x2eull), 0x1ull);
    goto L_13823be;
L_13820d7:
    x14_ = x5_;
    x_SUBSS(&x12_, x13_);
    x_SUBSS(&x14_, x1_);
    x5_ = x1_;
    x4_ = x11_;
    x_SUBSS(&x5_, x13_);
    x15_ = x7_;
    x_SUBSS(&x4_, x6_);
    x_SUBSS(&x15_, x11_);
    x11_ = x10_;
    x_SUBSS(&x11_, x6_);
    x0_ = x14_;
    XSTS((R(4)+0x38ull), x14_, 4);
    x3_ = x15_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x3_, x12_);
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x1_ = x3_;
    x_SUBSS(&x1_, x2_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_13823b7; }
    goto L_1382143;
L_1382143:
    x2_ = x15_;
    x0_ = x14_;
    x_MULSS(&x0_, x4_);
    x1_ = x12_;
    x_MULSS(&x2_, x5_);
    x_SUBSS(&x2_, x0_);
    x0_ = x11_;
    x_DIVSS(&x2_, x3_);
    x3_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x3_, x0_);
    x0_ = x13_;
    x_ADDSS(&x0_, x1_);
    x13_ = x3_;
    XSTS((R(4)+0x3cull), x3_, 4);
    x_SUBSS(&x13_, x6_);
    x10_ = x3_;
    x_SUBSS(&x10_, XLDS((R(4)+0x2cull), 4));
    x2_ = x0_;
    XSTS((R(4)+0x40ull), x0_, 4);
    x_SUBSS(&x2_, XLDS((R(4)+0x28ull), 4));
    x8_ = x0_;
    x_SUBSS(&x8_, XLDS((R(4)+0x24ull), 4));
    x1_ = x13_;
    x_MULSS(&x1_, x13_);
    x0_ = x2_;
    XSTS((R(4)+0x30ull), x2_, 4);
    x_MULSS(&x0_, x2_);
    XSTS((R(4)+0x34ull), x8_, 4);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_13821e2; }
    goto L_13821d7;
L_13821d7:
    x_XORPS(&x9_, x9_);
    x_SQRTSS(&x9_, x1_);
    goto L_13821ee;
L_13821e2:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x13821eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    goto L_13821ee;
L_13821ee:
    x1_ = x8_;
    x0_ = x10_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1382217; }
    goto L_138220c;
L_138220c:
    x_XORPS(&x8_, x8_);
    x_SQRTSS(&x8_, x0_);
    goto L_1382220;
L_1382217:
    R(4) -= 8; STS64(R(4), 0x138221cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    goto L_1382220;
L_1382220:
    x1_ = x14_;
    x0_ = x15_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1382249; }
    goto L_138223e;
L_138223e:
    x_XORPS(&x14_, x14_);
    x_SQRTSS(&x14_, x0_);
    goto L_1382252;
L_1382249:
    R(4) -= 8; STS64(R(4), 0x138224eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = x0_;
    goto L_1382252;
L_1382252:
    x1_ = x12_;
    x0_ = x11_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1382276; }
    goto L_1382270;
L_1382270:
    x_SQRTSS(&x0_, x0_);
    goto L_138227b;
L_1382276:
    R(4) -= 8; STS64(R(4), 0x138227bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_138227b;
L_138227b:
    x1_ = XLDS(0x1f6d91cull, 4);
    rt_ucomi(&F, x9_.f[0], (x1_).f[0]);
    x2_ = XLD(0x21cf2b4ull, 4);
    x3_ = XLD(0x21cf2b0ull, 4);
    if (CC_BE(&F)) { goto L_13822ab; }
    goto L_1382299;
L_1382299:
    x5_ = XLDS((R(4)+0x30ull), 4);
    x_DIVSS(&x5_, x9_);
    x_DIVSS(&x13_, x9_);
    goto L_13822b2;
L_13822ab:
    x13_ = x3_;
    x5_ = x2_;
    goto L_13822b2;
L_13822b2:
    rt_ucomi(&F, x8_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_13822ca; }
    goto L_13822b8;
L_13822b8:
    x4_ = XLDS((R(4)+0x34ull), 4);
    x_DIVSS(&x4_, x8_);
    x_DIVSS(&x10_, x8_);
    goto L_13822d1;
L_13822ca:
    x10_ = x3_;
    x4_ = x2_;
    goto L_13822d1;
L_13822d1:
    rt_ucomi(&F, x14_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_13822e9; }
    goto L_13822d7;
L_13822d7:
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_DIVSS(&x1_, x14_);
    x_DIVSS(&x15_, x14_);
    goto L_13822f0;
L_13822e9:
    x15_ = x3_;
    x1_ = x2_;
    goto L_13822f0;
L_13822f0:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1382305; }
    goto L_13822f9;
L_13822f9:
    x_DIVSS(&x11_, x0_);
    x_DIVSS(&x12_, x0_);
    goto L_138230d;
L_1382305:
    x11_ = x3_;
    x12_ = x2_;
    goto L_138230d;
L_138230d:
    x3_ = XLDS(0x1f6d91cull, 4);
    x_XORPS(&x2_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1382324; }
    goto L_138231d;
L_138231d:
    x_DIVSS(&x9_, x0_);
    goto L_1382328;
L_1382324:
    x_XORPS(&x9_, x9_);
    goto L_1382328;
L_1382328:
    x0_ = XLDS(0x1f70010ull, 4);
    x_MULSS(&x13_, x11_);
    x_MULSS(&x5_, x12_);
    x_ADDSS(&x13_, x5_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1382349; }
    goto L_1382345;
L_1382345:
    x_XORPS(&x9_, x0_);
    goto L_1382349;
L_1382349:
    rt_ucomi(&F, x14_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1382356; }
    goto L_138234f;
L_138234f:
    x_DIVSS(&x8_, x14_);
    goto L_138235a;
L_1382356:
    x_XORPS(&x8_, x8_);
    goto L_138235a;
L_138235a:
    x_MULSS(&x10_, x15_);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x10_, x4_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1382372; }
    goto L_138236e;
L_138236e:
    x_XORPS(&x8_, x0_);
    goto L_1382372;
L_1382372:
    rt_ucomi(&F, x9_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_13823b7; }
    goto L_1382378;
L_1382378:
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_13823b7; }
    goto L_1382386;
L_1382386:
    rt_ucomi(&F, x8_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_13823b7; }
    goto L_138238c;
L_138238c:
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    x14_ = XLDS((R(4)+0x20ull), 4);
    if (CC_B(&F)) { goto L_13823be; }
    goto L_1382399;
L_1382399:
    x0_ = XLDS((R(4)+0x3cull), 4);
    x3_ = XLDS((R(4)+0x40ull), 4);
    x1_ = x0_;
    x7_ = x0_;
    ST8((R(3)+0x2dull), 0x1ull);
    x0_ = x3_;
    x2_ = x3_;
    goto L_13823d9;
L_13823b7:
    x14_ = XLDS((R(4)+0x20ull), 4);
    goto L_13823be;
L_13823be:
    x0_ = XLDS((R(4)+0x188ull), 4);
    x1_ = XLDS((R(4)+0x170ull), 4);
    x2_ = XLDS((R(4)+0x180ull), 4);
    goto L_13823d9;
L_13823d9:
    x3_ = XLDS((R(4)+0x28ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    x11_ = XLDS((R(4)+0x24ull), 4);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    x13_ = XLDS(0x1f70010ull, 4);
    x_SHUFPS(&x6_, x6_, 225);
    x_SHUFPS(&x7_, x7_, 225);
    memcpy(&x6_, &x3_, 4);
    x3_ = XLDS((R(4)+0x2cull), 4);
    memcpy(&x7_, &x0_, 4);
    x_SHUFPS(&x6_, x6_, 198);
    x_SHUFPS(&x7_, x7_, 198);
    memcpy(&x6_, &x3_, 4);
    x_SHUFPS(&x6_, x6_, 39);
    memcpy(&x7_, &x1_, 4);
    x_SHUFPS(&x7_, x7_, 39);
    memcpy(&x6_, &x11_, 4);
    x_SHUFPS(&x6_, x6_, 57);
    memcpy(&x7_, &x2_, 4);
    x_SHUFPS(&x7_, x7_, 57);
    XST((R(3)+0x30ull), x6_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x138243eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1381ed0; }
    goto L_1382444;
L_1382444:
    x15_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    x10_ = XLDS((R(4)+0xe0ull), 16);
    x9_ = XLDS((R(4)+0xf0ull), 16);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x120ull), 16);
    R(7) = LDS64((R(4)+0x138ull));
    R(3) = LDS64((R(4)+0x178ull));
    goto L_13824a3;
L_13824a3:
    R(14) = LDS64((R(4)+0x130ull));
    x14_ = XLDS((R(4)+0xa0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_13824d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_13824d0:
    x0_ = XLD((R(2)+0x4ull), 4);
    R(9) = (R(2)+0xcull);
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)), 4)).f[0]);
    R(8) = (R(2)+0x14ull);
    R(11) = R(4);
    R(10) = R(2);
    R(0) = (R(11)+0x8ull);
    ST64((R(11)+0x8ull), R(1));
    R(1) = (R(9)+0x4ull);
    x1_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x8ull), x0_, 4);
    if (CC_A(&F)) {
    R(0) = R(9);
    }
    XSTS((R(4)+0xcull), x1_, 4);
    rt_ucomi(&F, x1_.f[0], (XLD((R(1)), 4)).f[0]);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(11)+0xcull);
    if (CC_A(&F)) {
    R(0) = R(1);
    }
    R(1) = (R(8)+0x4ull);
    rt_ucomi(&F, x2_.f[0], (XLD((R(8)), 4)).f[0]);
    x0_ = XLD((R(0)), 4);
    R(0) = (R(11)+0x8ull);
    XSTS((R(4)+0xcull), x0_, 4);
    if (CC_A(&F)) {
    R(0) = R(8);
    }
    XSTS((R(4)+0x8ull), x2_, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)), 4)).f[0]);
    x1_ = XLD((R(0)), 4);
    R(0) = (R(11)+0xcull);
    x0_ = XLD((R(10)+0x4ull), 4);
    if (CC_A(&F)) {
    R(0) = R(1);
    }
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    rt_ucomi(&F, x1_.f[0], (XLD((R(2)), 4)).f[0]);
    R(1) = (R(2)+0x4ull);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(11)+0x8ull);
    XSTS((R(4)+0x8ull), x1_, 4);
    x1_ = XLD((R(10)+0x8ull), 4);
    if (CC_A(&F)) {
    R(0) = R(2);
    }
    rt_ucomi(&F, x2_.f[0], (XLD((R(1)), 4)).f[0]);
    XSTS((R(4)+0xcull), x2_, 4);
    x4_ = XLD((R(0)), 4);
    R(0) = (R(11)+0xcull);
    x_SUBSS(&x0_, x4_);
    if (CC_A(&F)) {
    R(0) = R(1);
    }
    x3_ = XLD((R(0)), 4);
    XST((R(10)+0x4ull), x0_, 4);
    x_SUBSS(&x1_, x3_);
    x0_ = XLD((R(9)), 4);
    x_SUBSS(&x0_, x4_);
    XST((R(10)+0x8ull), x1_, 4);
    x1_ = XLD((R(9)+0x4ull), 4);
    XST((R(9)), x0_, 4);
    x_SUBSS(&x1_, x3_);
    x0_ = XLD((R(8)), 4);
    x_SUBSS(&x0_, x4_);
    XST((R(9)+0x4ull), x1_, 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    XST((R(8)), x0_, 4);
    x_SUBSS(&x1_, x3_);
    x0_ = XLD((R(2)), 4);
    x_SUBSS(&x0_, x4_);
    XST((R(8)+0x4ull), x1_, 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    XST((R(2)), x0_, 4);
    x_SUBSS(&x1_, x3_);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x3_);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(10)+0x2cull), x0_, 8);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1382600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1382600:
    R(11) = R(4);
    ST64((R(11)+0x20ull), R(3));
    XSTS((R(4)+0x18ull), x2_, 4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    R(3) = R(2);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(7) = R(1);
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x2_;
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x2cull)));
    ST8((R(1)+0x2cull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x2dull)));
    ST8((R(1)+0x2dull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x2eull)));
    ST8((R(1)+0x2eull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x2full)));
    ST8((R(1)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x34ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x38ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x3cull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x40ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x44ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x48ull)));
    ST32((R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4cull)));
    ST32((R(1)+0x4cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(2)+0x2cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1382b40; }
    goto L_13826c4;
L_13826c4:
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x_XORPS(&x0_, x0_);
    x9_ = XLD((R(2)+0x18ull), 4);
    x_SUBSS(&x9_, XLD((R(2)+0x20ull), 4));
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(2)+0x1cull), 4);
    x_SUBSS(&x10_, XLD((R(2)+0x24ull), 4));
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(2)+0xcull), 4);
    x_SUBSS(&x12_, XLD((R(2)+0x24ull), 4));
    XSTS((R(4)+0x70ull), x13_, 16);
    x13_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x13_, XLD((R(2)+0x20ull), 4));
    XSTS((R(4)+0x60ull), x14_, 16);
    x6_ = x12_;
    XSTS((R(4)+0x50ull), x15_, 16);
    x15_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x6_, x15_);
    x1_ = x6_;
    x14_ = x13_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x14_, x13_);
    x_ADDSS(&x1_, x14_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1382751; }
    goto L_1382748;
L_1382748:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1382759;
L_1382751:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1382759ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1382759;
L_1382759:
    x_DIVSS(&x6_, x0_);
    x8_ = x13_;
    x7_ = x10_;
    x_DIVSS(&x8_, x0_);
    x0_ = x9_;
    x_MULSS(&x7_, x12_);
    x_MULSS(&x0_, x13_);
    x1_ = x10_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x7_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_13827a5; }
    goto L_138279a;
L_138279a:
    x_XORPS(&x11_, x11_);
    x_SQRTSS(&x11_, x1_);
    goto L_13827b1;
L_13827a5:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x13827adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x0_;
    goto L_13827b1;
L_13827b1:
    x0_ = x12_;
    x_XORPS(&x1_, x1_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x14_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_13827cd; }
    goto L_13827c7;
L_13827c7:
    x_SQRTSS(&x0_, x0_);
    goto L_13827d2;
L_13827cd:
    R(4) -= 8; STS64(R(4), 0x13827d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_13827d2;
L_13827d2:
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(4)+0x100ull);
    x_MULSS(&x11_, x0_);
    R(1) = (R(4)+0x108ull);
    STS32((R(4)+0x108ull), 0xbf800000ull);
    x_DIVSS(&x7_, x11_);
    rt_ucomi(&F, x7_.f[0], (XLDS(0x1f6e1d0ull, 4)).f[0]);
    XSTS((R(4)+0x100ull), x7_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_138281f; }
    goto L_138281c;
L_138281c:
    x0_ = x1_;
    goto L_138281f;
L_138281f:
    R(4) -= 8; STS64(R(4), 0x1382824ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x8_, x10_);
    x_XORPS(&x14_, x14_);
    x_MULSS(&x6_, x9_);
    x7_ = x0_;
    x_ADDSS(&x8_, x6_);
    rt_ucomi(&F, x14_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1382844; }
    goto L_1382840;
L_1382840:
    x_XORPS(&x7_, x15_);
    goto L_1382844;
L_1382844:
    x_MULSS(&x7_, XLDS((R(4)+0x110ull), 4));
    x_XORPS(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1382855ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1382860ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS(0x1f6da9cull, 4);
    x10_ = x0_;
    x_MULSS(&x7_, x15_);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x138287aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1382886ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x0_;
    XSTS((R(4)+0x20ull), x13_, 4);
    x1_ = x10_;
    XSTS((R(4)+0x24ull), x12_, 4);
    x_MULSS(&x1_, x14_);
    R(8) = (R(4)+0x20ull);
    STS32((R(4)+0x28ull), 0x0ull);
    x7_ = x10_;
    x8_ = x10_;
    x_MULSS(&x8_, x6_);
    x4_ = x11_;
    x_MULSS(&x7_, x14_);
    x3_ = x11_;
    x_ADDSS(&x8_, x1_);
    x0_ = x6_;
    x_MULSS(&x0_, x14_);
    x2_ = x6_;
    x_MULSS(&x2_, x14_);
    x5_ = x6_;
    x_MULSS(&x5_, x10_);
    x_MULSS(&x10_, x10_);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x5_, x7_);
    x_MULSS(&x6_, x6_);
    x_SUBSS(&x10_, x0_);
    x_ADDSS(&x7_, x1_);
    x_SUBSS(&x8_, x14_);
    x_ADDSS(&x5_, x0_);
    x0_ = x9_;
    x_SUBSS(&x10_, x2_);
    x_ADDSS(&x7_, x14_);
    x_MULSS(&x4_, x8_);
    x_SUBSS(&x5_, x14_);
    x_SUBSS(&x10_, x14_);
    x_SUBSS(&x7_, x6_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x3_, x5_);
    x2_ = x10_;
    x_MULSS(&x2_, x14_);
    x1_ = x7_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x4_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x8_, x14_);
    x_SUBSS(&x4_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x11_, x10_);
    x0_ = x9_;
    x_MULSS(&x9_, x7_);
    x_SUBSS(&x11_, x8_);
    XSTS((R(4)+0x40ull), x4_, 4);
    x_MULSS(&x0_, x10_);
    XSTS((R(4)+0x44ull), x3_, 4);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x11_, x5_);
    x_ADDSS(&x1_, x8_);
    x_SUBSS(&x11_, x9_);
    x_SUBSS(&x1_, x5_);
    XSTS((R(4)+0x4cull), x11_, 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x13829cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_645420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x9_, XLD((R(3)+0x20ull), 4));
    x10_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x10_, XLD((R(3)+0x24ull), 4));
    x8_ = XLD((R(3)+0x28ull), 4);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x13_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS((R(4)+0x80ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    XST((R(3)+0x18ull), x9_, 4);
    XST((R(3)+0x1cull), x10_, 4);
    x6_ = XLD((R(3)+0x8ull), 4);
    x7_ = XLD((R(3)+0xcull), 4);
    x_ADDSS(&x6_, x9_);
    x_ADDSS(&x7_, x10_);
    x_MULSS(&x6_, x15_);
    x_MULSS(&x7_, x15_);
    x_SUBSS(&x6_, XLD((R(3)+0x20ull), 4));
    x_SUBSS(&x7_, XLD((R(3)+0x24ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1382a62; }
    goto L_1382a59;
L_1382a59:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1382a6a;
L_1382a62:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1382a6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1382a6a;
L_1382a6a:
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    x_MULSS(&x6_, x8_);
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x6_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x7_, XLD((R(3)+0x24ull), 4));
    XST((R(3)+0x10ull), x6_, 4);
    x6_ = x9_;
    XST((R(3)+0x14ull), x7_, 4);
    x7_ = x10_;
    XST((R(7)+0x8ull), x9_, 4);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    XST((R(7)+0xcull), x10_, 4);
    x_ADDSS(&x6_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x7_, XLD((R(7)+0x1cull), 4));
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x_MULSS(&x6_, x15_);
    x_MULSS(&x7_, x15_);
    x_SUBSS(&x6_, XLD((R(7)+0x20ull), 4));
    x15_ = XLDS((R(4)+0x50ull), 16);
    x_SUBSS(&x7_, XLD((R(7)+0x24ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1382afd; }
    goto L_1382af4;
L_1382af4:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1382b05;
L_1382afd:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1382b05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1382b05;
L_1382b05:
    x1_ = XLD((R(7)+0x28ull), 4);
    x8_ = XLDS((R(4)+0x110ull), 4);
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x6_, x0_);
    x0_ = x1_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, XLD((R(7)+0x24ull), 4));
    x_ADDSS(&x0_, XLD((R(7)+0x20ull), 4));
    XST((R(7)+0x14ull), x1_, 4);
    XST((R(7)+0x10ull), x0_, 4);
    goto L_1382bff;
L_1382b40:
    x6_ = XLD((R(2)+0x18ull), 4);
    x7_ = XLD((R(2)+0x1cull), 4);
    x_SUBSS(&x6_, XLD((R(2)+0x8ull), 4));
    x_SUBSS(&x7_, XLD((R(2)+0xcull), 4));
    x1_ = x6_;
    x0_ = x7_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1382b77; }
    goto L_1382b6e;
L_1382b6e:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1382b7f;
L_1382b77:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1382b7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1382b7f;
L_1382b7f:
    x2_ = XLDS(0x1f6da9cull, 4);
    x1_ = x0_;
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x7_, x1_);
    x_ADDSS(&x6_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x7_, XLD((R(3)+0xcull), 4));
    XST((R(7)+0x8ull), x6_, 4);
    x1_ = x6_;
    XST((R(7)+0xcull), x7_, 4);
    x0_ = x7_;
    x_ADDSS(&x0_, XLD((R(7)+0x1cull), 4));
    x_ADDSS(&x1_, XLD((R(7)+0x18ull), 4));
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    XST((R(7)+0x14ull), x0_, 4);
    XST((R(7)+0x10ull), x1_, 4);
    XST((R(3)+0x18ull), x6_, 4);
    XST((R(3)+0x1cull), x7_, 4);
    x0_ = XLD((R(3)+0xcull), 4);
    x_ADDSS(&x6_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x0_, x2_);
    XST((R(3)+0x10ull), x6_, 4);
    XST((R(3)+0x14ull), x0_, 4);
    goto L_1382bff;
L_1382bff:
    x1_ = XLD((R(3)+0x4ull), 4);
    R(11) = (R(4)+0xf0ull);
    x_SUBSS(&x1_, XLD((R(3)), 4));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(0) = R(7);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_MULSS(&x1_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_ADDSS(&x1_, XLD((R(3)), 4));
    XST((R(3)+0x4ull), x1_, 4);
    R(3) = LD64((R(11)+0x28ull));
    XST((R(7)), x1_, 4);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1382c40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1382c40:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(2)));
    R(13) = R(8);
    R(0) = LD64((R(2)+0x10ull));
    R(7) = R(2);
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    x11_ = XLD((R(8)), 4);
    R(9) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1382f48; }
    goto L_1382c85;
L_1382c85:
    ST64((R(11)+0x8ull), R(6));
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    R(12) = (R(1)+0x54ull);
    ST64((R(11)+0xffffffffffffffd0ull), R(14));
    ST64((R(11)+0xffffffffffffffc8ull), R(15));
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    x12_ = XLDS(0x1f6d8f0ull, 4);
    XST((R(11)+0xffffffffffffff48ull), x13_, 16);
    x13_ = XLDS(0x1f6db88ull, 4);
    XST((R(11)+0xffffffffffffff38ull), x14_, 16);
    x14_ = XLDS(0x1f6d91cull, 4);
    ST32((R(5)+0x68ull), 0x3f800000ull);
    STS32((R(4)+0x20ull), 0x3f800000ull);
    goto L_1382d00;
L_1382d00:
    x7_ = XLD((R(13)+0x4ull), 4);
    rt_ucomi(&F, x7_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_1382d16; }
    goto L_1382d0c;
L_1382d0c:
    x0_ = x11_;
    x_DIVSS(&x0_, x7_);
    goto L_1382d1a;
L_1382d16:
    x0_ = x10_;
    goto L_1382d1a;
L_1382d1a:
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    R(0) = (R(5)+0x58ull);
    R(1) = (R(5)+0x68ull);
    XST((R(5)+0x58ull), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x6_ = XLD((R(0)), 4);
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1382d3d; }
    goto L_1382d39;
L_1382d39:
    x6_ = x10_;
    goto L_1382d3d;
L_1382d3d:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1382d45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_137fda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    rt_ucomi(&F, x7_.f[0], (x12_).f[0]);
    x_ADDSS(&x11_, x0_);
    if (CC_BE(&F)) { goto L_1382d5a; }
    goto L_1382d50;
L_1382d50:
    x0_ = x11_;
    x_DIVSS(&x0_, x7_);
    goto L_1382d5e;
L_1382d5a:
    x0_ = x10_;
    goto L_1382d5e;
L_1382d5e:
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    R(0) = (R(5)+0x58ull);
    R(1) = (R(4)+0x20ull);
    XST((R(5)+0x58ull), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x8_ = XLD((R(0)), 4);
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1382d83; }
    goto L_1382d7f;
L_1382d7f:
    x8_ = x10_;
    goto L_1382d83;
L_1382d83:
    x1_ = x6_;
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1382d8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_137ee50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x9_ = x8_;
    x7_ = x0_;
    x_SUBSS(&x9_, x14_);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = 0xcccccccccccccccdull;
    goto L_1382db0;
L_1382db0:
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1382ec2; }
    goto L_1382dba;
L_1382dba:
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_1382dc7; }
    goto L_1382dc0;
L_1382dc0:
    if (CC_NE(&F)) { goto L_1382dc7; }
    goto L_1382dc2;
L_1382dc2:
    x2_ = x6_;
    goto L_1382dda;
L_1382dc7:
    x2_ = x7_;
    x0_ = x8_;
    x_SUBSS(&x2_, x6_);
    x_SUBSS(&x0_, x6_);
    x_DIVSS(&x2_, x0_);
    goto L_1382dda;
L_1382dda:
    R(2) = R(3);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1382de7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1382600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(3), b_ = LD64((R(7))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(14) = (R(0)+0x1ull);
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1382e1b; }
    goto L_1382e10;
L_1382e10:
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1382e1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1393f50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_1382e1b;
L_1382e1b:
    R(3) = (R(3)+R(3)*4);
    ST64((R(7)+0x10ull), R(14));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(8) = (R(6)+R(6)*4);
    { uint64_t a_ = R(3), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = R(3);
    R(1) = (R(3)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1382e3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1382ea7; }
    goto L_1382e43;
L_1382e43:
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (uint32_t)(LDS8((R(4)+0x5cull)));
    x1_ = XLDS((R(4)+0x54ull), 4);
    XST((R(3)), x0_, 16);
    ST8((R(3)+0x2cull), (uint64_t)(uint8_t)R(0));
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(0) = (uint32_t)(LDS8((R(4)+0x5dull)));
    XST((R(3)+0x10ull), x0_, 16);
    ST8((R(3)+0x2dull), (uint64_t)(uint8_t)R(0));
    x0_ = XLDS((R(4)+0x50ull), 4);
    R(0) = (uint32_t)(LDS8((R(4)+0x5eull)));
    XST((R(3)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XST((R(3)+0x28ull), x0_, 4);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0x30ull), x0_, 16);
    ST8((R(3)+0x2eull), (uint64_t)(uint8_t)R(0));
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(0) = (uint32_t)(LDS8((R(4)+0x5full)));
    XST((R(3)+0x40ull), x0_, 16);
    ST8((R(3)+0x2full), (uint64_t)(uint8_t)R(0));
    XST((R(3)+0x24ull), x1_, 4);
    goto L_1382ea7;
L_1382ea7:
    x1_ = x7_;
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1382eb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_137ee50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    x7_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1382ebcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1382db0; }
    goto L_1382ec2;
L_1382ec2:
    R(0) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(13) = LD64((R(5)+0x60ull));
    R(1) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1382edcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1382d00; }
    goto L_1382ee2;
L_1382ee2:
    x14_ = XLDS((R(4)+0x80ull), 16);
    x13_ = XLDS((R(4)+0x90ull), 16);
    x12_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xc0ull), 16);
    x9_ = XLDS((R(4)+0xd0ull), 16);
    x8_ = XLDS((R(4)+0xe0ull), 16);
    x7_ = XLDS((R(4)+0xf0ull), 16);
    x6_ = XLDS((R(4)+0x100ull), 16);
    R(15) = LDS64((R(4)+0x110ull));
    R(14) = LDS64((R(4)+0x118ull));
    R(12) = LDS64((R(4)+0x120ull));
    R(6) = LDS64((R(4)+0x150ull));
    goto L_1382f48;
L_1382f48:
    x11_ = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1382f60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1382f60:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffe28ull);
    { uint64_t a_ = R(4), b_ = 0x2b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x1a0ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(15) = R(2);
    R(13) = R(1);
    R(6) = LD64((R(0)+R(8)*8));
    ST64((R(5)+0x10ull), R(6));
    { uint64_t a_ = LD64((R(6)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1384f67; }
    goto L_1382f9e;
L_1382f9e:
    { uint64_t a_ = LD8((R(1)+0xf8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST64((R(11)+0x10ull), R(3));
    R(3) = LD64((R(5)+0x200ull));
    ST64((R(11)+0xffffffffffffffd0ull), R(12));
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    XST((R(11)+0xffffffffffffff48ull), x13_, 16);
    XST((R(11)+0xffffffffffffff38ull), x14_, 16);
    XST((R(11)+0xffffffffffffff28ull), x15_, 16);
    if (CC_E(&F)) { goto L_1382ffb; }
    goto L_1382ff0;
L_1382ff0:
    R(8) = R(3);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x1382ffbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1382c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1382ffb;
L_1382ffb:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = R(6);
    R(2) = R(15);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x138300cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1381dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x13_, x13_);
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6d8f0ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1383028; }
    goto L_138301e;
L_138301e:
    x0_ = XLD((R(3)), 4);
    x_DIVSS(&x0_, x1_);
    goto L_138302b;
L_1383028:
    x_XORPS(&x0_, x0_);
    goto L_138302b;
L_138302b:
    x11_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5)+0x1f0ull);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    R(1) = (R(5)+0x1e0ull);
    ST32((R(5)+0x1e0ull), 0x3f800000ull);
    XST((R(5)+0x1f0ull), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x2_ = XLD((R(0)), 4);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_1383069; }
    goto L_1383066;
L_1383066:
    x_XORPS(&x2_, x2_);
    goto L_1383069;
L_1383069:
    XSTS((R(4)+0x290ull), x6_, 16);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    R(1) = R(13);
    XSTS((R(4)+0x280ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1383085ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137ece0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    R(12) = (R(15)+0x2cull);
    x8_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x12_ = x8_;
    x9_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    x15_ = x9_;
    x14_ = XLD((R(13)+0x40ull), 4);
    x10_ = XLDS(0x1f6da9cull, 4);
    x0_ = XLD((R(12)), 4);
    x1_ = XLD((R(15)+0x30ull), 4);
    x_MULSS(&x14_, x10_);
    ST32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(7));
    XST((R(5)+0xffffffffffffff90ull), x2_, 4);
    XST((R(5)+0xffffffffffffff9cull), x2_, 4);
    x2_ = XLD((R(5)+0xfffffffffffffffcull), 4);
    XST((R(5)+0x1f0ull), x14_, 4);
    XST((R(5)+0x1e0ull), x8_, 4);
    XST((R(5)+0xffffffffffffff80ull), x9_, 4);
    XST((R(5)+0xffffffffffffff8cull), x2_, 4);
    XST((R(5)+0xffffffffffffff98ull), x2_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    XST((R(5)+0xffffffffffffffd8ull), x1_, 4);
    { uint64_t a_ = LD64((R(6)+0x10ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1384cdc; }
    goto L_138310c;
L_138310c:
    x12_ = XLDS(0x1f6dfd4ull, 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x2a0ull), R(14));
    R(14) = (R(13)+0x118ull);
    ST32((R(5)), 0x3f800000ull);
    ST64((R(5)+0xffffffffffffffd0ull), R(7));
    ST64((R(5)+0x8ull), R(7));
    goto L_1383140;
L_1383140:
    R(7) = LD64((R(6)));
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD8((R(7)+0x2cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1383420; }
    goto L_1383150;
L_1383150:
    x1_ = XLD((R(7)+0x28ull), 4);
    x4_ = x11_;
    x6_ = XLD((R(7)+0x30ull), 4);
    x0_ = x1_;
    x7_ = XLD((R(7)+0x34ull), 4);
    x_ADDSS(&x0_, x14_);
    x8_ = XLD((R(7)+0x38ull), 4);
    x_SUBSS(&x1_, x14_);
    x9_ = XLD((R(7)+0x3cull), 4);
    x5_ = x11_;
    x10_ = XLD((R(7)+0x40ull), 4);
    x_SUBSS(&x10_, XLD((R(7)+0x20ull), 4));
    x12_ = XLD((R(7)+0x48ull), 4);
    x11_ = XLD((R(7)+0x44ull), 4);
    x_SUBSS(&x12_, XLD((R(7)+0x20ull), 4));
    x_SUBSS(&x11_, XLD((R(7)+0x24ull), 4));
    x13_ = XLD((R(7)+0x4cull), 4);
    x2_ = x10_;
    x_SUBSS(&x13_, XLD((R(7)+0x24ull), 4));
    x_DIVSS(&x5_, x1_);
    XST((R(5)+0xffffffffffffff88ull), x7_, 4);
    x3_ = x12_;
    x_SUBSS(&x7_, XLD((R(7)+0x24ull), 4));
    x_DIVSS(&x4_, x0_);
    x0_ = x7_;
    XST((R(5)+0xffffffffffffff84ull), x6_, 4);
    x_SUBSS(&x6_, XLD((R(7)+0x20ull), 4));
    x_MULSS(&x7_, x5_);
    x_MULSS(&x2_, x4_);
    x14_ = x6_;
    x_MULSS(&x3_, x4_);
    x_MULSS(&x14_, x4_);
    x_MULSS(&x6_, x5_);
    x_SHUFPS(&x14_, x14_, 225);
    XST((R(5)+0xd0ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffbcull), x8_, 4);
    x2_ = x11_;
    x_SUBSS(&x8_, XLD((R(7)+0x20ull), 4));
    XST((R(5)+0xffffffffffffff94ull), x9_, 4);
    x3_ = x13_;
    x_SUBSS(&x9_, XLD((R(7)+0x24ull), 4));
    x_MULSS(&x0_, x4_);
    x15_ = x8_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x15_, x4_);
    memcpy(&x14_, &x0_, 4);
    x_SHUFPS(&x14_, x14_, 198);
    x1_ = x9_;
    memcpy(&x14_, &x6_, 4);
    x_MULSS(&x1_, x4_);
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SHUFPS(&x15_, x15_, 225);
    memcpy(&x15_, &x1_, 4);
    x_SHUFPS(&x6_, x6_, 225);
    x_SHUFPS(&x15_, x15_, 198);
    x_SHUFPS(&x14_, x14_, 39);
    memcpy(&x14_, &x7_, 4);
    x_MULSS(&x8_, x5_);
    x7_ = XLD((R(5)+0xd0ull), 16);
    memcpy(&x15_, &x8_, 4);
    x_MULSS(&x10_, x5_);
    x_SHUFPS(&x7_, x7_, 225);
    memcpy(&x7_, &x2_, 4);
    x_SHUFPS(&x15_, x15_, 39);
    x_SHUFPS(&x7_, x7_, 198);
    memcpy(&x7_, &x10_, 4);
    x_MULSS(&x3_, x4_);
    x_SHUFPS(&x7_, x7_, 39);
    x_MULSS(&x9_, x5_);
    memcpy(&x6_, &x3_, 4);
    x_MULSS(&x11_, x5_);
    x_MULSS(&x12_, x5_);
    memcpy(&x15_, &x9_, 4);
    memcpy(&x7_, &x11_, 4);
    x_SHUFPS(&x6_, x6_, 198);
    x_SHUFPS(&x7_, x7_, 57);
    x_MULSS(&x13_, x5_);
    memcpy(&x6_, &x12_, 4);
    x_SHUFPS(&x14_, x14_, 57);
    x_SHUFPS(&x15_, x15_, 57);
    x0_ = XLD((R(7)+0x14ull), 4);
    x1_ = XLD((R(7)+0x10ull), 4);
    x8_ = XLD((R(7)+0x44ull), 4);
    x_SHUFPS(&x6_, x6_, 39);
    x_SUBSS(&x0_, x8_);
    memcpy(&x6_, &x13_, 4);
    x_SHUFPS(&x6_, x6_, 57);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    x6_ = XLD((R(7)+0x40ull), 4);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1383322; }
    goto L_1383319;
L_1383319:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_138332a;
L_1383322:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x138332aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_138332a;
L_138332a:
    { uint64_t a_ = LD8((R(7)+0x2dull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13833e5; }
    goto L_1383334;
L_1383334:
    x5_ = XLD((R(5)+0x1f0ull), 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_13833e5; }
    goto L_1383345;
L_1383345:
    x1_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_ADDSS(&x0_, x5_);
    x3_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    x_SUBSS(&x1_, x6_);
    x2_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x3_, x6_);
    x4_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_SUBSS(&x2_, x8_);
    x7_ = XLDS(0x1f70300ull, 16);
    x_SUBSS(&x4_, x8_);
    ST32((R(5)+0x20ull), 0xc61c3f9aull);
    x6_ = x7_;
    ST32((R(5)+0x24ull), 0xc61c3f9aull);
    x14_ = XLD((R(5)+0x18ull), 16);
    ST32((R(5)+0x30ull), 0xc61c3f9aull);
    ST32((R(5)+0x34ull), 0xc61c3f9aull);
    x15_ = XLD((R(5)+0x28ull), 16);
    x_DIVSS(&x1_, x0_);
    x_DIVSS(&x3_, x0_);
    memcpy(&x14_, &x1_, 4);
    memcpy(&x15_, &x3_, 4);
    x_SHUFPS(&x14_, x14_, 225);
    x_DIVSS(&x2_, x0_);
    x_DIVSS(&x4_, x0_);
    x_SHUFPS(&x15_, x15_, 225);
    memcpy(&x14_, &x2_, 4);
    memcpy(&x15_, &x4_, 4);
    x_SHUFPS(&x14_, x14_, 225);
    x_SHUFPS(&x15_, x15_, 225);
    XST((R(5)+0x18ull), x14_, 16);
    XST((R(5)+0x28ull), x15_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x7_, 16);
    goto L_13833e5;
L_13833e5:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x13833edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137fda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x13_, x13_);
    x10_ = XLDS(0x1f6da9cull, 4);
    x12_ = XLDS(0x1f6dfd4ull, 4);
    x8_ = XLD((R(5)+0x1e0ull), 4);
    x9_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    goto L_1383520;
L_1383420:
    x0_ = XLD((R(13)+0x40ull), 4);
    x2_ = x11_;
    x_ADDSS(&x0_, XLDS(0x1f6dca8ull, 4));
    x7_ = XLD((R(7)+0x3cull), 4);
    x_SUBSS(&x7_, XLD((R(7)+0x44ull), 4));
    x4_ = XLD((R(7)+0x30ull), 4);
    x_SUBSS(&x4_, XLD((R(7)+0x48ull), 4));
    x5_ = XLD((R(7)+0x34ull), 4);
    x6_ = XLD((R(7)+0x38ull), 4);
    x_SUBSS(&x5_, XLD((R(7)+0x4cull), 4));
    x_SUBSS(&x6_, XLD((R(7)+0x40ull), 4));
    x_DIVSS(&x2_, x0_);
    x0_ = x4_;
    x3_ = x7_;
    x_MULSS(&x0_, x2_);
    x1_ = x5_;
    x_MULSS(&x1_, x2_);
    x14_ = x0_;
    x_MULSS(&x7_, x10_);
    x_SHUFPS(&x14_, x14_, 225);
    x0_ = x6_;
    memcpy(&x14_, &x1_, 4);
    x_MULSS(&x0_, x2_);
    x1_ = XLD((R(7)+0x1cull), 4);
    x_SUBSS(&x1_, XLD((R(7)+0xcull), 4));
    x15_ = x0_;
    x_SHUFPS(&x14_, x14_, 198);
    x0_ = XLD((R(7)+0x18ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+0x8ull), 4));
    x_SHUFPS(&x15_, x15_, 225);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x6_, x10_);
    memcpy(&x15_, &x3_, 4);
    x_MULSS(&x0_, x0_);
    x_SHUFPS(&x15_, x15_, 198);
    memcpy(&x15_, &x6_, 4);
    x_MULSS(&x1_, x1_);
    x_SHUFPS(&x15_, x15_, 39);
    memcpy(&x15_, &x7_, 4);
    x_MULSS(&x4_, x10_);
    x7_ = XLD(0x21cf268ull, 16);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x5_, x10_);
    memcpy(&x14_, &x4_, 4);
    x_SHUFPS(&x15_, x15_, 57);
    x_SHUFPS(&x14_, x14_, 39);
    x_XORPS(&x0_, x0_);
    memcpy(&x14_, &x5_, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x_SHUFPS(&x14_, x14_, 57);
    XST((R(5)+0xfffffffffffffff0ull), x7_, 16);
    if (CC_A(&F)) { goto L_1383518; }
    goto L_138350f;
L_138350f:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1383520;
L_1383518:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1383520ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1383520;
L_1383520:
    x_ADDSS(&x0_, XLD((R(3)), 4));
    x1_ = XLD((R(3)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6d8f0ull, 4)).f[0]);
    XST((R(3)), x0_, 4);
    if (CC_BE(&F)) { goto L_1383540; }
    goto L_1383536;
L_1383536:
    x0_ = XLD((R(3)), 4);
    x_DIVSS(&x0_, x1_);
    goto L_1383544;
L_1383540:
    x0_ = x13_;
    goto L_1383544;
L_1383544:
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    R(0) = (R(5)+0xffffffffffffff84ull);
    R(1) = (R(5));
    XST((R(5)+0xffffffffffffff84ull), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x2_ = XLD((R(0)), 4);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_1383567; }
    goto L_1383563;
L_1383563:
    x2_ = x13_;
    goto L_1383567;
L_1383567:
    R(2) = (R(5)+0xe8ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1383576ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137ece0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(7)+0x34ull), 4);
    x6_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    x_ADDSS(&x1_, x6_);
    R(2) = R(1);
    x0_ = XLD((R(0)), 4);
    x2_ = XLD(0x21cf2b4ull, 4);
    R(6) = (uint32_t)(LD32((R(13)+0x128ull)));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    XST((R(5)+0xffffffffffffffe4ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0xffffffffffffff9cull), x0_, 4);
    XST((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    XST((R(5)+0xffffffffffffffecull), x0_, 4);
    x0_ = XLD((R(7)+0x30ull), 4);
    x_ADDSS(&x0_, XLD((R(5)+0xffffffffffffffc4ull), 4));
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = x13_;
    x_MAXSS(&x1_, x8_);
    XSTS((R(4)+0x54ull), x2_, 4);
    STS32((R(4)+0x48ull), 0x0ull);
    STS64((R(4)+0x58ull), 0x0ull);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = x11_;
    STS64((R(4)+0x64ull), 0x0ull);
    x_MINSS(&x0_, x1_);
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    x1_ = x13_;
    STS32((R(4)+0x7cull), 0x0ull);
    x_MAXSS(&x1_, x9_);
    XSTS((R(4)+0x6cull), x14_, 16);
    x_MULSS(&x0_, x12_);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, x1_);
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(0));
    x1_ = x13_;
    x_MAXSS(&x1_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x_MULSS(&x0_, x12_);
    XST((R(5)+0xffffffffffffffb8ull), x1_, 4);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, x1_);
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(0));
    x1_ = x13_;
    x_MAXSS(&x1_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_MULSS(&x0_, x12_);
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, x1_);
    x1_ = XLD(0x21cf2b0ull, 4);
    STS8((R(4)+0x4eull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x50ull), x1_, 4);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    STS8((R(4)+0x4full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1383737; }
    goto L_13836db;
L_13836db:
    x0_ = XLDS((R(4)+0x40ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x14_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_138374c;
L_1383737:
    R(2) = (R(4)+0x40ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1383744ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138374c;
L_138374c:
    x0_ = XLD((R(7)+0x38ull), 4);
    x8_ = x13_;
    x1_ = XLD((R(7)+0x3cull), 4);
    x9_ = x13_;
    x14_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x_ADDSS(&x1_, x6_);
    x_MAXSS(&x8_, XLD((R(5)+0xffffffffffffffbcull), 4));
    x_MAXSS(&x9_, XLD((R(5)+0xffffffffffffff9cull), 4));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    x_ADDSS(&x0_, x14_);
    x6_ = x13_;
    x2_ = XLD(0x21cf2b4ull, 4);
    R(2) = R(1);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = x13_;
    XSTS((R(4)+0x54ull), x2_, 4);
    x_MAXSS(&x1_, XLD((R(5)+0xffffffffffffff98ull), 4));
    x_MAXSS(&x6_, XLD((R(5)+0xffffffffffffffc0ull), 4));
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = x11_;
    STS32((R(4)+0x48ull), 0x0ull);
    STS64((R(4)+0x58ull), 0x0ull);
    XST((R(5)+0xffffffffffffff88ull), x1_, 4);
    x_MINSS(&x0_, x6_);
    STS64((R(4)+0x64ull), 0x0ull);
    XSTS((R(4)+0x6cull), x15_, 16);
    STS32((R(4)+0x7cull), 0x0ull);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, x8_);
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, x9_);
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, x1_);
    x1_ = XLD(0x21cf2b0ull, 4);
    STS8((R(4)+0x4eull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x50ull), x1_, 4);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    STS8((R(4)+0x4full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13838c1; }
    goto L_1383865;
L_1383865:
    x0_ = XLDS((R(4)+0x40ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x15_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_13838d6;
L_13838c1:
    R(2) = (R(4)+0x40ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x13838ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_13838d6;
L_13838d6:
    x0_ = XLD((R(7)+0x40ull), 4);
    x1_ = XLD((R(7)+0x44ull), 4);
    x_ADDSS(&x0_, x14_);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(2) = R(1);
    x15_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x_ADDSS(&x1_, x15_);
    x2_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x54ull), x2_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = x11_;
    x_MINSS(&x0_, x6_);
    STS32((R(4)+0x48ull), 0x0ull);
    STS64((R(4)+0x58ull), 0x0ull);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    x_MULSS(&x0_, x12_);
    STS64((R(4)+0x64ull), 0x0ull);
    XSTS((R(4)+0x6cull), x7_, 16);
    STS32((R(4)+0x7cull), 0x0ull);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, x8_);
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, x9_);
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, XLD((R(5)+0xffffffffffffff88ull), 4));
    STS8((R(4)+0x4eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    STS8((R(4)+0x4full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1383a20; }
    goto L_13839c5;
L_13839c5:
    x0_ = XLDS((R(4)+0x40ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x7_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_1383a35;
L_1383a20:
    R(2) = (R(4)+0x40ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1383a2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1383a35;
L_1383a35:
    x0_ = XLD((R(7)+0x48ull), 4);
    x1_ = XLD((R(7)+0x4cull), 4);
    x_ADDSS(&x0_, x14_);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    x_ADDSS(&x1_, x15_);
    R(2) = R(1);
    x2_ = XLD(0x21cf2b0ull, 4);
    x3_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x50ull), x2_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = x11_;
    x_MINSS(&x0_, XLD((R(5)+0xffffffffffffff84ull), 4));
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    STS32((R(4)+0x48ull), 0x0ull);
    XSTS((R(4)+0x54ull), x3_, 4);
    x_MULSS(&x0_, x12_);
    STS64((R(4)+0x58ull), 0x0ull);
    STS64((R(4)+0x64ull), 0x0ull);
    XSTS((R(4)+0x6cull), x1_, 16);
    STS32((R(4)+0x7cull), 0x0ull);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, XLD((R(5)+0xffffffffffffffb4ull), 4));
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, XLD((R(5)+0xffffffffffffffb8ull), 4));
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, XLD((R(5)+0xffffffffffffff94ull), 4));
    STS8((R(4)+0x4eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    STS8((R(4)+0x4full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1383b7e; }
    goto L_1383b23;
L_1383b23:
    x0_ = XLDS((R(4)+0x40ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x3_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x1_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_1383b93;
L_1383b7e:
    R(2) = (R(4)+0x40ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1383b8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1383b93;
L_1383b93:
    R(8) = (uint32_t)((R(6)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)((R(6)+0x2ull));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1383ba5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((R(6)+0x3ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((R(6)+0x2ull));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1383bb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1383c93; }
    goto L_1383bc1;
L_1383bc1:
    { uint64_t a_ = LD8((R(7)+0x2cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1383bde; }
    goto L_1383bc7;
L_1383bc7:
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(5)+0xe0ull);
    R(8) = R(15);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1383bdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1381300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1383bf1;
L_1383bde:
    x2_ = x13_;
    R(1) = (R(5)+0xc8ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x1383bf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13810e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1383bf1;
L_1383bf1:
    x0_ = XLD((R(7)+0x1cull), 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDSS(&x0_, XLD((R(12)+0x4ull), 4));
    x1_ = XLD((R(7)+0x18ull), 4);
    x3_ = XLD((R(7)+0x8ull), 4);
    x2_ = XLD((R(7)+0xcull), 4);
    x_ADDSS(&x1_, XLD((R(12)), 4));
    x_ADDSS(&x3_, XLD((R(12)), 4));
    x_ADDSS(&x2_, XLD((R(12)+0x4ull), 4));
    x4_ = XLD((R(0)), 4);
    x5_ = XLD((R(0)+0x4ull), 4);
    XST((R(15)+0x40ull), x0_, 4);
    x0_ = XLD((R(5)+0x1e0ull), 4);
    XST((R(15)+0x3cull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    XST((R(15)+0x34ull), x3_, 4);
    XST((R(15)+0x38ull), x2_, 4);
    XST((R(15)+0x60ull), x4_, 4);
    XST((R(15)+0x64ull), x5_, 4);
    ST64((R(15)+0x44ull), R(3));
    ST64((R(15)+0x4cull), R(3));
    ST64((R(15)+0x54ull), R(3));
    ST8((R(15)+0x5cull), 0x1ull);
    XST((R(15)+0x68ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    XST((R(15)+0x70ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    XST((R(15)+0x74ull), x0_, 4);
    XST((R(15)+0x6cull), x1_, 4);
    goto L_1383d9a;
L_1383c93:
    R(0) = LD64((R(5)+0x10ull));
    R(0) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffd0ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1383d98; }
    goto L_1383ca8;
L_1383ca8:
    { uint64_t a_ = LD8((R(7)+0x2cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1383cc5; }
    goto L_1383cae;
L_1383cae:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0xb8ull);
    R(8) = R(15);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1383cc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1381300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1383cd8;
L_1383cc5:
    x2_ = x11_;
    R(1) = (R(5)+0xc0ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x1383cd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13810e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1383cd8;
L_1383cd8:
    x0_ = XLD((R(7)+0x1cull), 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDSS(&x0_, XLD((R(12)+0x4ull), 4));
    x3_ = XLD((R(7)+0x8ull), 4);
    x2_ = XLD((R(7)+0xcull), 4);
    x1_ = XLD((R(12)), 4);
    x_ADDSS(&x3_, XLD((R(12)), 4));
    x_ADDSS(&x2_, XLD((R(12)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(7)+0x18ull), 4));
    x4_ = XLD((R(0)), 4);
    x5_ = XLD((R(0)+0x4ull), 4);
    XST((R(15)+0x84ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    XST((R(15)+0x78ull), x3_, 4);
    XST((R(15)+0x7cull), x2_, 4);
    XST((R(15)+0x80ull), x1_, 4);
    XST((R(15)+0xa4ull), x4_, 4);
    XST((R(15)+0xa8ull), x5_, 4);
    ST64((R(15)+0x88ull), R(3));
    ST64((R(15)+0x90ull), R(3));
    ST64((R(15)+0x98ull), R(3));
    ST8((R(15)+0xa0ull), 0x1ull);
    XST((R(15)+0xacull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    XST((R(15)+0xb0ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    XST((R(15)+0xb4ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    XST((R(15)+0xb8ull), x0_, 4);
    goto L_1383d9a;
L_1383d98:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1383d9a;
L_1383d9a:
    { uint64_t a_ = LD8((R(7)+0x2dull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_138456b; }
    goto L_1383da4;
L_1383da4:
    x0_ = XLD((R(7)+0x3cull), 4);
    x1_ = XLD((R(7)+0x34ull), 4);
    x9_ = x0_;
    x7_ = XLD((R(7)+0x38ull), 4);
    x_SUBSS(&x9_, x1_);
    x6_ = XLD((R(7)+0x30ull), 4);
    x8_ = x7_;
    XST((R(5)+0x1e0ull), x0_, 4);
    x_SUBSS(&x8_, x6_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 4);
    XST((R(5)+0xffffffffffffff90ull), x7_, 4);
    x0_ = x9_;
    XST((R(5)+0xffffffffffffff88ull), x6_, 4);
    x_MULSS(&x0_, x9_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1383e08; }
    goto L_1383dff;
L_1383dff:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1383e10;
L_1383e08:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1383e10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1383e10;
L_1383e10:
    { uint64_t a_ = LD8((R(7)+0x2full)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_DIVSS(&x8_, x0_);
    x_DIVSS(&x9_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x8_, x0_);
    if (CC_NE(&F)) { goto L_1383e34; }
    goto L_1383e2c;
L_1383e2c:
    x_XORPS(&x9_, x0_);
    x_XORPS(&x8_, x0_);
    goto L_1383e34;
L_1383e34:
    x3_ = XLD((R(7)+0x40ull), 4);
    x4_ = XLD((R(7)+0x44ull), 4);
    x0_ = XLD((R(7)+0xcull), 4);
    x1_ = XLD((R(7)+0x8ull), 4);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x1_, x3_);
    XST((R(5)+0xffffffffffffffa0ull), x3_, 4);
    XST((R(5)+0xffffffffffffff8cull), x4_, 4);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1383e79; }
    goto L_1383e6e;
L_1383e6e:
    x_XORPS(&x14_, x14_);
    x_SQRTSS(&x14_, x1_);
    goto L_1383e8f;
L_1383e79:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1383e81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x14_ = x0_;
    x4_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    goto L_1383e8f;
L_1383e8f:
    x2_ = XLD((R(7)+0x18ull), 4);
    x_XORPS(&x0_, x0_);
    x1_ = XLD((R(7)+0x1cull), 4);
    x_SUBSS(&x2_, x3_);
    x_ADDSS(&x14_, XLD((R(5)+0x1f0ull), 4));
    x_SUBSS(&x1_, x4_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1383ec7; }
    goto L_1383ebe;
L_1383ebe:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_1383ed9;
L_1383ec7:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x1383ecfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x4_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    goto L_1383ed9;
L_1383ed9:
    x_ADDSS(&x0_, XLD((R(5)+0x1f0ull), 4));
    x5_ = XLD((R(5)+0x1e0ull), 4);
    x2_ = x7_;
    x_ADDSS(&x2_, x6_);
    x1_ = x5_;
    x_ADDSS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x6_ = x0_;
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x6_, x14_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x1_, x4_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1383f34; }
    goto L_1383f2b;
L_1383f2b:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_1383f4e;
L_1383f34:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x1383f3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x4_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x5_ = XLD((R(5)+0x1e0ull), 4);
    goto L_1383f4e;
L_1383f4e:
    x_SUBSS(&x6_, x0_);
    x_MAXSS(&x6_, x13_);
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1383f68; }
    goto L_1383f60;
L_1383f60:
    x_ADDSS(&x6_, XLDS(0x1f6dca8ull, 4));
    goto L_1383f68;
L_1383f68:
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x1_ = x5_;
    R(6) = (uint32_t)(LD32((R(13)+0x128ull)));
    x_SUBSS(&x5_, x4_);
    x_MULSS(&x9_, x6_);
    x0_ = x7_;
    ST32((R(5)+0x40ull), 0xc61c3f9aull);
    x_MULSS(&x8_, x6_);
    x7_ = x2_;
    ST32((R(5)+0x44ull), 0xc61c3f9aull);
    x6_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x7_, x4_);
    x_ADDSS(&x0_, x9_);
    XST((R(5)+0x1e0ull), x5_, 4);
    x13_ = XLD((R(5)+0x1e0ull), 4);
    x_ADDSS(&x1_, x8_);
    x_ADDSS(&x8_, x2_);
    ST32((R(5)+0x50ull), 0xc61c3f9aull);
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_ADDSS(&x9_, x6_);
    x_SUBSS(&x2_, x3_);
    ST32((R(5)+0x54ull), 0xc61c3f9aull);
    x5_ = x0_;
    XST((R(5)+0xffffffffffffff8cull), x0_, 4);
    x_SUBSS(&x6_, x3_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 4);
    x_SUBSS(&x5_, x3_);
    ST32((R(5)+0x60ull), 0xc61c3f9aull);
    x3_ = x1_;
    ST32((R(5)+0x64ull), 0xc61c3f9aull);
    XST((R(5)+0xffffffffffffff90ull), x2_, 4);
    x_SUBSS(&x3_, x4_);
    x0_ = x11_;
    ST32((R(5)+0x70ull), 0xc61c3f9aull);
    x_DIVSS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 4));
    ST32((R(5)+0x74ull), 0xc61c3f9aull);
    STS32((R(4)+0x48ull), 0x0ull);
    x1_ = x11_;
    x4_ = x9_;
    x_SUBSS(&x4_, XLD((R(7)+0x40ull), 4));
    x_MULSS(&x13_, x0_);
    x2_ = x8_;
    x_SUBSS(&x2_, XLD((R(7)+0x44ull), 4));
    x_MULSS(&x5_, x0_);
    x_MULSS(&x3_, x0_);
    x_DIVSS(&x1_, x14_);
    x14_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_MULSS(&x14_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x2_, x1_);
    XST((R(5)+0x48ull), x14_, 4);
    x14_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x_ADDSS(&x0_, x14_);
    XST((R(5)+0x4cull), x13_, 4);
    x13_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x7_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x_ADDSS(&x1_, x15_);
    x0_ = x11_;
    XST((R(5)+0x58ull), x5_, 4);
    x_MINSS(&x0_, x13_);
    XST((R(5)+0x5cull), x3_, 4);
    XST((R(5)+0x68ull), x4_, 4);
    XST((R(5)+0x6cull), x2_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, XLD((R(5)+0xffffffffffffffb4ull), 4));
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, XLD((R(5)+0xffffffffffffffb8ull), 4));
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x12_);
    x1_ = XLD((R(5)+0x38ull), 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    x_ADDSS(&x0_, x10_);
    x2_ = XLD(0x21cf2b0ull, 4);
    memcpy(&x1_, &x6_, 4);
    x3_ = XLD(0x21cf2b4ull, 4);
    R(2) = R(1);
    x_SHUFPS(&x1_, x1_, 225);
    memcpy(&x1_, &x7_, 4);
    XSTS((R(4)+0x50ull), x2_, 4);
    x_SHUFPS(&x1_, x1_, 225);
    R(0) = CVTT64((double)(x0_).f[0]);
    STS64((R(4)+0x58ull), 0x0ull);
    STS64((R(4)+0x64ull), 0x0ull);
    STS32((R(4)+0x7cull), 0x0ull);
    x0_ = x11_;
    XSTS((R(4)+0x54ull), x3_, 4);
    x_MINSS(&x0_, XLD((R(5)+0xffffffffffffff94ull), 4));
    STS8((R(4)+0x4eull), (uint64_t)(uint8_t)R(0));
    XST((R(5)+0x38ull), x1_, 16);
    XSTS((R(4)+0x6cull), x1_, 16);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    STS8((R(4)+0x4full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13841ec; }
    goto L_1384195;
L_1384195:
    x0_ = XLDS((R(4)+0x40ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x3_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x1_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(3));
    goto L_1384201;
L_13841ec:
    R(2) = (R(4)+0x40ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x13841f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1384201;
L_1384201:
    x0_ = XLD((R(7)+0x38ull), 4);
    x1_ = XLD((R(7)+0x3cull), 4);
    x_ADDSS(&x0_, x14_);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    x_ADDSS(&x1_, x15_);
    R(2) = R(1);
    x2_ = XLD(0x21cf2b4ull, 4);
    x3_ = XLD((R(5)+0x48ull), 16);
    STS32((R(4)+0x48ull), 0x0ull);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = x11_;
    x_MINSS(&x0_, x13_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x54ull), x2_, 4);
    STS64((R(4)+0x58ull), 0x0ull);
    x_MULSS(&x0_, x12_);
    STS64((R(4)+0x64ull), 0x0ull);
    XSTS((R(4)+0x6cull), x3_, 16);
    STS32((R(4)+0x7cull), 0x0ull);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, XLD((R(5)+0xffffffffffffffb4ull), 4));
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, XLD((R(5)+0xffffffffffffffb8ull), 4));
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x11_;
    x_MINSS(&x0_, XLD((R(5)+0xffffffffffffff94ull), 4));
    STS8((R(4)+0x4eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x0_).f[0]);
    STS8((R(4)+0x4full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1384346; }
    goto L_13842ef;
L_13842ef:
    x0_ = XLDS((R(4)+0x40ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(3));
    goto L_138435b;
L_1384346:
    R(2) = (R(4)+0x40ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1384353ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138435b;
L_138435b:
    x0_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_ADDSS(&x0_, x14_);
    x_ADDSS(&x1_, x15_);
    STS32((R(4)+0x48ull), 0x0ull);
    R(1) = (R(4)+0x4cull);
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1384391ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f5cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(2) = R(1);
    x1_ = XLD(0x21cf2b0ull, 4);
    x3_ = XLD((R(5)+0x58ull), 16);
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    x2_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x6cull), x3_, 16);
    STS64((R(4)+0x58ull), 0x0ull);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x54ull), x2_, 4);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x64ull), 0x0ull);
    STS32((R(4)+0x7cull), 0x0ull);
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138443e; }
    goto L_13843e7;
L_13843e7:
    x0_ = XLDS((R(4)+0x40ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(3));
    goto L_1384453;
L_138443e:
    R(2) = (R(4)+0x40ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138444bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1384453;
L_1384453:
    x_ADDSS(&x9_, x14_);
    STS32((R(4)+0x48ull), 0x0ull);
    x_ADDSS(&x8_, x15_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (R(4)+0x4cull);
    XSTS((R(4)+0x40ull), x9_, 4);
    XSTS((R(4)+0x44ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x1384481ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f5cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(2) = R(1);
    x1_ = XLD(0x21cf2b0ull, 4);
    x3_ = XLD((R(5)+0x68ull), 16);
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    x2_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x6cull), x3_, 16);
    STS64((R(4)+0x58ull), 0x0ull);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x54ull), x2_, 4);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x64ull), 0x0ull);
    STS32((R(4)+0x7cull), 0x0ull);
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138452e; }
    goto L_13844d7;
L_13844d7:
    x0_ = XLDS((R(4)+0x40ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(3));
    goto L_1384543;
L_138452e:
    R(2) = (R(4)+0x40ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138453bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1384543;
L_1384543:
    R(8) = (uint32_t)((R(6)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)((R(6)+0x2ull));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1384555ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((R(6)+0x3ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((R(6)+0x2ull));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1384567ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x13_, x13_);
    goto L_138456b;
L_138456b:
    { uint64_t a_ = LD8((R(7)+0x2eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1384c64; }
    goto L_1384575;
L_1384575:
    x10_ = XLD((R(7)+0x10ull), 4);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x9_ = XLD((R(7)+0x14ull), 4);
    R(1) = (R(4)+0x4cull);
    x1_ = XLD((R(5)+0x1f0ull), 4);
    x2_ = x10_;
    x_ADDSS(&x1_, XLDS(0x1f6dca8ull, 4));
    R(12) = (uint32_t)(LD32((R(13)+0x128ull)));
    x3_ = x9_;
    x5_ = x9_;
    ST32((R(5)+0x80ull), 0xc61c3f9aull);
    x4_ = x10_;
    ST32((R(5)+0x84ull), 0xc61c3f9aull);
    x6_ = x10_;
    ST32((R(5)+0x90ull), 0xc61c3f9aull);
    x_ADDSS(&x6_, x1_);
    ST32((R(5)+0x94ull), 0xc61c3f9aull);
    x_ADDSS(&x4_, x1_);
    ST32((R(5)+0xa0ull), 0xc61c3f9aull);
    x0_ = x1_;
    ST32((R(5)+0xa4ull), 0xc61c3f9aull);
    x_MULSS(&x0_, XLDS(0x1f6e1d0ull, 4));
    ST32((R(5)+0xb0ull), 0xc61c3f9aull);
    XST((R(5)+0x1e0ull), x6_, 4);
    x6_ = x9_;
    x_ADDSS(&x6_, x1_);
    XST((R(5)+0xffffffffffffffb8ull), x4_, 4);
    x_ADDSS(&x2_, x0_);
    ST32((R(5)+0xb4ull), 0xc61c3f9aull);
    x_ADDSS(&x3_, x0_);
    STS32((R(4)+0x48ull), 0x0ull);
    x_ADDSS(&x5_, x0_);
    x7_ = x4_;
    x_SUBSS(&x7_, x10_);
    XST((R(5)+0xffffffffffffff84ull), x6_, 4);
    x6_ = x10_;
    x_ADDSS(&x6_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 4);
    x0_ = x9_;
    XST((R(5)+0xffffffffffffff94ull), x3_, 4);
    x_ADDSS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffb4ull), x5_, 4);
    x8_ = x2_;
    x4_ = x5_;
    x5_ = XLD((R(5)+0x1e0ull), 4);
    x_SUBSS(&x4_, x9_);
    x2_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x5_, x10_);
    XST((R(5)+0xffffffffffffff88ull), x6_, 4);
    x_SUBSS(&x2_, x9_);
    x6_ = x3_;
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x3_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x8_, x10_);
    x1_ = x0_;
    x_SUBSS(&x3_, x10_);
    x_SUBSS(&x1_, x9_);
    x0_ = x11_;
    x_DIVSS(&x0_, XLD((R(5)+0x1f0ull), 4));
    x_SUBSS(&x6_, x9_);
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x10_, x14_);
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x9_, x15_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x1_, x0_);
    XST((R(5)+0x78ull), x8_, 4);
    XST((R(5)+0x7cull), x6_, 4);
    XST((R(5)+0x88ull), x7_, 4);
    XST((R(5)+0x8cull), x4_, 4);
    XST((R(5)+0x98ull), x5_, 4);
    XST((R(5)+0x9cull), x2_, 4);
    XST((R(5)+0xa8ull), x3_, 4);
    XST((R(5)+0xacull), x1_, 4);
    XSTS((R(4)+0x40ull), x10_, 4);
    XSTS((R(4)+0x44ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x138473eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f5cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(2) = R(1);
    x2_ = XLD(0x21cf2b0ull, 4);
    x3_ = XLD(0x21cf2b4ull, 4);
    x1_ = XLDS(0x1f70300ull, 16);
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    XSTS((R(4)+0x50ull), x2_, 4);
    XSTS((R(4)+0x54ull), x3_, 4);
    STS64((R(4)+0x58ull), 0x0ull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x64ull), 0x0ull);
    XSTS((R(4)+0x6cull), x1_, 16);
    STS32((R(4)+0x7cull), 0x0ull);
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13847f2; }
    goto L_1384797;
L_1384797:
    x0_ = XLDS((R(4)+0x40ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x3_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x1_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_1384807;
L_13847f2:
    R(2) = (R(4)+0x40ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x13847ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1384807;
L_1384807:
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x1_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_ADDSS(&x0_, x14_);
    x_ADDSS(&x1_, x15_);
    STS32((R(4)+0x48ull), 0x0ull);
    R(1) = (R(4)+0x4cull);
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x138483dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f5cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(2) = R(1);
    x1_ = XLD(0x21cf2b0ull, 4);
    x3_ = XLD((R(5)+0x78ull), 16);
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    x2_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x6cull), x3_, 16);
    STS64((R(4)+0x58ull), 0x0ull);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x54ull), x2_, 4);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x64ull), 0x0ull);
    STS32((R(4)+0x7cull), 0x0ull);
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13848ee; }
    goto L_1384893;
L_1384893:
    x0_ = XLDS((R(4)+0x40ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_1384903;
L_13848ee:
    R(2) = (R(4)+0x40ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x13848fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1384903;
L_1384903:
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x1_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x_ADDSS(&x0_, x14_);
    x_ADDSS(&x1_, x15_);
    STS32((R(4)+0x48ull), 0x0ull);
    R(1) = (R(4)+0x4cull);
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1384939ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f5cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(2) = R(1);
    x1_ = XLD(0x21cf2b0ull, 4);
    x3_ = XLD((R(5)+0x88ull), 16);
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    x2_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x6cull), x3_, 16);
    STS64((R(4)+0x58ull), 0x0ull);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x54ull), x2_, 4);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x64ull), 0x0ull);
    STS32((R(4)+0x7cull), 0x0ull);
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13849ed; }
    goto L_1384992;
L_1384992:
    x0_ = XLDS((R(4)+0x40ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_1384a02;
L_13849ed:
    R(2) = (R(4)+0x40ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x13849faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1384a02;
L_1384a02:
    x0_ = XLD((R(5)+0x1e0ull), 4);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x1_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_ADDSS(&x0_, x14_);
    x_ADDSS(&x1_, x15_);
    STS32((R(4)+0x48ull), 0x0ull);
    R(1) = (R(4)+0x4cull);
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1384a3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f5cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(2) = R(1);
    x1_ = XLD(0x21cf2b0ull, 4);
    x3_ = XLD((R(5)+0x98ull), 16);
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    x2_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x6cull), x3_, 16);
    STS64((R(4)+0x58ull), 0x0ull);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x54ull), x2_, 4);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x64ull), 0x0ull);
    STS32((R(4)+0x7cull), 0x0ull);
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1384aef; }
    goto L_1384a94;
L_1384a94:
    x0_ = XLDS((R(4)+0x40ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_1384b04;
L_1384aef:
    R(2) = (R(4)+0x40ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1384afcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1384b04;
L_1384b04:
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_ADDSS(&x0_, x14_);
    x_ADDSS(&x1_, x15_);
    STS32((R(4)+0x48ull), 0x0ull);
    R(1) = (R(4)+0x4cull);
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1384b3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f5cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(2) = R(1);
    x1_ = XLD(0x21cf2b0ull, 4);
    x3_ = XLD((R(5)+0xa8ull), 16);
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    x2_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x6cull), x3_, 16);
    STS64((R(4)+0x58ull), 0x0ull);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x54ull), x2_, 4);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x64ull), 0x0ull);
    STS32((R(4)+0x7cull), 0x0ull);
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1384bee; }
    goto L_1384b93;
L_1384b93:
    x0_ = XLDS((R(4)+0x40ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_1384c03;
L_1384bee:
    R(2) = (R(4)+0x40ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1384bfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1384c03;
L_1384c03:
    R(9) = (uint32_t)((R(12)+0x2ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((R(12)+0x1ull));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1384c18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((R(12)+0x3ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((R(12)+0x2ull));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1384c2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((R(12)+0x4ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((R(12)+0x3ull));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1384c42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((R(12)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((R(12)+0x4ull));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1384c57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS(0x1f6da9cull, 4);
    R(12) = (R(15)+0x2cull);
    goto L_1384c64;
L_1384c64:
    R(2) = (uint32_t)(LD32((R(5)+0xffffffffffffffc8ull)));
    x0_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = LD64((R(5)+0x8ull));
    x15_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    { uint64_t a_ = R(8), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(6) = LD64((R(5)+0x10ull));
    x9_ = x15_;
    x8_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x14_ = XLD((R(5)+0x1f0ull), 4);
    R(3) = LD64((R(5)+0x200ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    XST((R(5)+0x1e0ull), x8_, 4);
    XST((R(5)+0xffffffffffffff80ull), x15_, 4);
    XST((R(5)+0xffffffffffffff8cull), x0_, 4);
    ST32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(2));
    ST64((R(5)+0x8ull), R(8));
    ST64((R(5)+0xffffffffffffffd0ull), R(1));
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1384ccaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1383140; }
    goto L_1384cd0;
L_1384cd0:
    R(14) = LDS64((R(4)+0x2a0ull));
    x12_ = x8_;
    goto L_1384cdc;
L_1384cdc:
    { uint64_t a_ = LD64((R(6)+0x10ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x2e8ull));
    if (CC_NE(&F)) { goto L_1384dc5; }
    goto L_1384cef;
L_1384cef:
    R(0) = LD64((R(6)));
    R(1) = (R(5)+0x1e0ull);
    x9_ = XLD((R(12)), 4);
    x2_ = x11_;
    x7_ = XLD((R(12)), 4);
    R(2) = R(15);
    x8_ = XLD((R(0)+0xcull), 4);
    x6_ = XLD((R(0)+0x1cull), 4);
    x_ADDSS(&x8_, XLD((R(12)+0x4ull), 4));
    x_ADDSS(&x6_, XLD((R(12)+0x4ull), 4));
    x_ADDSS(&x9_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x7_, XLD((R(0)+0x18ull), 4));
    R(4) -= 8; STS64(R(4), 0x1384d35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13810e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XST((R(15)+0xa4ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    XST((R(15)+0x78ull), x9_, 4);
    XST((R(15)+0x7cull), x8_, 4);
    XST((R(15)+0x80ull), x7_, 4);
    XST((R(15)+0x84ull), x6_, 4);
    XST((R(15)+0xa8ull), x1_, 4);
    ST64((R(15)+0x88ull), 0x0ull);
    ST64((R(15)+0x90ull), 0x0ull);
    ST64((R(15)+0x98ull), 0x0ull);
    ST8((R(15)+0xa0ull), 0x1ull);
    XST((R(15)+0xb4ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    XST((R(15)+0xb8ull), x0_, 4);
    XST((R(15)+0xacull), x12_, 4);
    XST((R(15)+0xb0ull), x15_, 4);
    goto L_1384dc5;
L_1384dc5:
    { uint64_t a_ = LD8((R(13)+0x2a0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x15_ = XLDS((R(4)+0x200ull), 16);
    if (CC_E(&F)) { goto L_1384f10; }
    goto L_1384ddc;
L_1384ddc:
    XSTS((R(4)+0x30ull), x14_, 4);
    R(0) = (R(15)+0x1cull);
    STS64((R(4)+0x28ull), R(12));
    R(9) = (R(15)+0x14ull);
    R(8) = (R(15)+0xcull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(15)+0x4ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1384e05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137dc50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(15)+0x64ull), 4);
    R(2) = (R(5)+0x1e0ull);
    x8_ = XLD((R(15)+0x60ull), 4);
    R(1) = R(13);
    x9_ = XLD((R(15)+0x34ull), 4);
    x10_ = XLD((R(15)+0x38ull), 4);
    x0_ = x9_;
    x7_ = XLD((R(15)+0xa8ull), 4);
    x1_ = x10_;
    x11_ = XLD((R(15)+0xa4ull), 4);
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    x12_ = XLD((R(15)+0x80ull), 4);
    x13_ = XLD((R(15)+0x84ull), 4);
    x_MULSS(&x6_, x14_);
    x_MULSS(&x8_, x14_);
    x_ADDSS(&x0_, x6_);
    x_MULSS(&x7_, x14_);
    x_ADDSS(&x1_, x8_);
    x_MULSS(&x11_, x14_);
    XST((R(5)+0x1e0ull), x0_, 4);
    XST((R(5)+0x1e4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1384e93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137d4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SUBSS(&x9_, x6_);
    x_SUBSS(&x10_, x8_);
    R(2) = (R(5)+0x1e0ull);
    XST((R(5)+0x1e0ull), x9_, 4);
    XST((R(5)+0x1e4ull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x1384ebbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137d4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x12_;
    R(2) = (R(5)+0x1e0ull);
    x1_ = x13_;
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x1_, x11_);
    XST((R(5)+0x1e0ull), x0_, 4);
    XST((R(5)+0x1e4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1384ee8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137d4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SUBSS(&x12_, x7_);
    x_SUBSS(&x13_, x11_);
    R(2) = (R(5)+0x1e0ull);
    XST((R(5)+0x1e0ull), x12_, 4);
    XST((R(5)+0x1e4ull), x13_, 4);
    R(4) -= 8; STS64(R(4), 0x1384f10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137d4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1384f10;
L_1384f10:
    x7_ = XLDS((R(4)+0x280ull), 16);
    x6_ = XLDS((R(4)+0x290ull), 16);
    x11_ = XLDS((R(4)+0x240ull), 16);
    x10_ = XLDS((R(4)+0x250ull), 16);
    x9_ = XLDS((R(4)+0x260ull), 16);
    x8_ = XLDS((R(4)+0x270ull), 16);
    x12_ = XLDS((R(4)+0x230ull), 16);
    x13_ = XLDS((R(4)+0x220ull), 16);
    R(12) = LDS64((R(4)+0x2a8ull));
    x14_ = XLDS((R(4)+0x210ull), 16);
    goto L_1384f67;
L_1384f67:
    { uint64_t a_ = R(4), b_ = 0x2b0ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1384f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1384f80:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(9)), 4);
    x3_ = XLD((R(9)+0x4ull), 4);
    x4_ = XLD((R(2)), 4);
    x5_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(4)+0x40ull), x6_, 16);
    x6_ = XLD((R(1)), 4);
    XSTS((R(4)+0x30ull), x7_, 16);
    x_SUBSS(&x4_, x6_);
    x7_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x20ull), x8_, 16);
    x_SUBSS(&x5_, x7_);
    XSTS((R(4)+0x10ull), x9_, 16);
    x9_ = XLD((R(8)), 4);
    XSTS((R(4)), x10_, 16);
    x_SUBSS(&x2_, x9_);
    x10_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x9_, x6_);
    x_SUBSS(&x3_, x10_);
    x_SUBSS(&x10_, x7_);
    x8_ = x2_;
    x_MULSS(&x8_, x5_);
    x0_ = x3_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    x1_ = x8_;
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_138501b; }
    goto L_1385017;
L_1385017:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1385052;
L_138501b:
    R(0) = LDS64((R(4)+0x80ull));
    x_MULSS(&x2_, x10_);
    x_MULSS(&x3_, x9_);
    x_SUBSS(&x2_, x3_);
    x_DIVSS(&x2_, x8_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x7_, x5_);
    x0_ = x6_;
    x_UNPCKLPS(&x0_, x7_);
    XST((R(0)), x0_, 8);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1385052;
L_1385052:
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)+0x10ull), 16);
    x10_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1385080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1385080:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)+0x30ull), 4);
    R(3) = R(8);
    x_MULSS(&x1_, XLD((R(2)+0x30ull), 4));
    R(14) = R(2);
    R(6) = R(1);
    x0_ = XLD((R(8)+0x2cull), 4);
    x_MULSS(&x0_, XLD((R(2)+0x2cull), 4));
    x2_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f6ffe0ull, 4);
    x_ADDSS(&x1_, x0_);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x15_ = XLDS(0x1f6d854ull, 4);
    x_SUBSS(&x1_, x2_);
    x_ANDPS(&x1_, x9_);
    rt_ucomi(&F, x15_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1385aee; }
    goto L_13850f3;
L_13850f3:
    x0_ = XLD((R(2)+0x2cull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    XST((R(5)+0x1a8ull), x0_, 4);
    x0_ = XLD((R(2)+0x30ull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    XST((R(5)+0x1acull), x0_, 4);
    x0_ = x2_;
    x_DIVSS(&x0_, XLD((R(1)+0x114ull), 4));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x138512full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd91d4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(3)+0x2cull);
    x6_ = x0_;
    R(1) = (R(5)+0x1a8ull);
    R(4) -= 8; STS64(R(4), 0x1385142ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10003b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDSS(&x6_, x6_);
    R(8) = R(3);
    R(2) = R(14);
    R(1) = R(6);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_138515e; }
    goto L_1385154;
L_1385154:
    R(4) -= 8; STS64(R(4), 0x1385159ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1385b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1385ae6;
L_138515e:
    XSTS((R(4)+0x250ull), x7_, 16);
    XSTS((R(4)+0x240ull), x8_, 16);
    XSTS((R(4)+0x220ull), x10_, 16);
    XSTS((R(4)+0x210ull), x11_, 16);
    XSTS((R(4)+0x200ull), x12_, 16);
    XSTS((R(4)+0x1f0ull), x13_, 16);
    XSTS((R(4)+0x1e0ull), x14_, 16);
    R(4) -= 8; STS64(R(4), 0x13851a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13875c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x1a8ull);
    R(8) = R(3);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(0) = (R(5)+0x1b0ull);
    R(2) = R(14);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(6);
    R(0) = (R(5)+0x1b8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x13851d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1387910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_XORPS(&x14_, x14_);
    x1_ = XLD((R(5)+0x1b4ull), 4);
    x11_ = x0_;
    x12_ = XLDS((R(4)+0x40ull), 4);
    x10_ = x1_;
    x13_ = XLDS((R(4)+0x44ull), 4);
    x_SUBSS(&x11_, x12_);
    x3_ = XLD((R(5)+0x1b8ull), 4);
    x_SUBSS(&x10_, x13_);
    x4_ = XLD((R(5)+0x1bcull), 4);
    x5_ = x3_;
    x7_ = XLD((R(5)+0x1a8ull), 4);
    x_SUBSS(&x5_, x12_);
    x8_ = XLD((R(5)+0x1acull), 4);
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x8_, x1_);
    x6_ = x4_;
    x_SUBSS(&x6_, x13_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x2_ = x6_;
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x1_ = x2_;
    x_SUBSS(&x1_, x14_);
    x_ANDPS(&x1_, x9_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1385aa8; }
    goto L_1385276;
L_1385276:
    x1_ = XLD((R(6)+0x40ull), 4);
    x9_ = XLD((R(5)+0x1b4ull), 4);
    R(7) = (uint32_t)(LD32((R(6)+0x128ull)));
    x_MULSS(&x10_, x7_);
    ST32((R(5)+0x58ull), 0x0ull);
    x7_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x11_, x8_);
    x0_ = x7_;
    ST64((R(5)+0x68ull), 0x0ull);
    x8_ = XLDS(0x1f6dfd4ull, 4);
    ST64((R(5)+0x74ull), 0x0ull);
    x_SUBSS(&x10_, x11_);
    ST32((R(5)+0x8cull), 0x0ull);
    x11_ = XLD((R(5)+0x1b0ull), 4);
    x_DIVSS(&x10_, x2_);
    x2_ = XLD((R(14)+0x8ull), 4);
    x_MULSS(&x5_, x10_);
    x_MULSS(&x6_, x10_);
    x10_ = XLDS(0x1f6da9cull, 4);
    x_ADDSS(&x12_, x5_);
    x_MULSS(&x1_, x10_);
    x5_ = x4_;
    x4_ = XLD((R(3)), 4);
    x_ADDSS(&x13_, x6_);
    x6_ = x3_;
    XST((R(5)+0x50ull), x2_, 4);
    x3_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x6_, x2_);
    x_DIVSS(&x0_, x1_);
    x2_ = XLD(0x21cf2b4ull, 4);
    x_SUBSS(&x11_, x4_);
    XST((R(5)+0x1a8ull), x1_, 4);
    x_SUBSS(&x9_, x3_);
    x1_ = XLD((R(14)+0xcull), 4);
    x_SUBSS(&x5_, x1_);
    XST((R(5)+0x54ull), x1_, 4);
    x_MULSS(&x6_, x0_);
    x1_ = x7_;
    x_MULSS(&x11_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x9_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x34ull), 4));
    XST((R(5)+0x64ull), x2_, 4);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x38ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x5cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x3cull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x5dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x40ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x7_ = XLD(0x21cf2b0ull, 4);
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x5eull), (uint64_t)(uint8_t)R(0));
    x0_ = XLDS(0x1f70300ull, 16);
    XST((R(5)+0x7cull), x0_, 16);
    x0_ = XLD((R(5)+0x1b8ull), 4);
    x_MULSS(&x1_, x8_);
    XST((R(5)+0x60ull), x7_, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(5)+0x5full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    ST32((R(5)+0x70ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(5)+0x1bcull), 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x34ull), 4));
    XSTS((R(4)+0x54ull), x1_, 4);
    x1_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x60ull), x7_, 4);
    XSTS((R(4)+0x64ull), x2_, 4);
    x_MINSS(&x1_, x0_);
    XSTS((R(4)+0x7cull), x6_, 4);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x5_, 4);
    x_MAXSS(&x0_, XLD((R(14)+0x38ull), 4));
    XST((R(5)+0xffffffffffffff90ull), x12_, 4);
    XST((R(5)+0xffffffffffffff94ull), x13_, 4);
    x_MULSS(&x1_, x8_);
    STS32((R(4)+0x58ull), 0x0ull);
    XST((R(5)+0xffffffffffffffa0ull), x7_, 4);
    STS64((R(4)+0x68ull), 0x0ull);
    x_ADDSS(&x1_, x10_);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x74ull), 0x0ull);
    ST32((R(5)+0xffffffffffffff84ull), 0xc61c3f9aull);
    ST32((R(5)+0xffffffffffffff88ull), 0xc61c3f9aull);
    ST32((R(5)+0xffffffffffffff8cull), 0x0ull);
    R(1) = CVTT64((double)(x1_).f[0]);
    ST32((R(5)+0xffffffffffffff98ull), 0x0ull);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x5cull), (uint64_t)(uint8_t)R(1));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x3cull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x5dull), (uint64_t)(uint8_t)R(1));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x40ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x5eull), (uint64_t)(uint8_t)R(1));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x34ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x5full), (uint64_t)(uint8_t)R(1));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x38ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffff9cull), (uint64_t)(uint8_t)R(1));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x3cull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffff9dull), (uint64_t)(uint8_t)R(1));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x40ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffff9eull), (uint64_t)(uint8_t)R(1));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(1) = CVTT64((double)(x1_).f[0]);
    ST8((R(5)+0xffffffffffffff9full), (uint64_t)(uint8_t)R(1));
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x94ull), x3_, 4);
    x_MAXSS(&x0_, XLD((R(14)+0x34ull), 4));
    x3_ = XLDS(0x1f6db88ull, 4);
    x1_ = x3_;
    XST((R(5)+0xffffffffffffffa4ull), x2_, 4);
    XST((R(5)+0xffffffffffffffbcull), x6_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x5_, 4);
    x_MINSS(&x1_, x0_);
    XST((R(5)+0x90ull), x4_, 4);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xa0ull), x7_, 4);
    x_MAXSS(&x0_, XLD((R(14)+0x38ull), 4));
    XST((R(5)+0xa4ull), x2_, 4);
    ST64((R(5)+0xffffffffffffffa8ull), 0x0ull);
    x_MULSS(&x1_, x8_);
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0xffffffffffffffb4ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffc4ull), 0xc61c3f9aull);
    x_ADDSS(&x1_, x10_);
    ST32((R(5)+0xffffffffffffffc8ull), 0xc61c3f9aull);
    ST32((R(5)+0xffffffffffffffccull), 0x0ull);
    ST32((R(5)+0x98ull), 0x0ull);
    ST64((R(5)+0xa8ull), 0x0ull);
    ST32((R(5)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(1) = CVTT64((double)(x1_).f[0]);
    ST64((R(5)+0xb4ull), 0x0ull);
    ST32((R(5)+0xccull), 0x0ull);
    ST32((R(5)+0xffffffffffffffd8ull), 0x0ull);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x9cull), (uint64_t)(uint8_t)R(1));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x3cull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x9dull), (uint64_t)(uint8_t)R(1));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x40ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x9eull), (uint64_t)(uint8_t)R(1));
    x0_ = XLDS(0x1f70300ull, 16);
    XST((R(5)+0xbcull), x0_, 16);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_MULSS(&x1_, x8_);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLD((R(5)+0x1b4ull), 4);
    x_ADDSS(&x1_, x10_);
    XST((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x34ull), 4));
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x9full), (uint64_t)(uint8_t)R(1));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x38ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffdcull), (uint64_t)(uint8_t)R(1));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x3cull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffddull), (uint64_t)(uint8_t)R(1));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x_XORPS(&x0_, x0_);
    ST8((R(5)+0xffffffffffffffdeull), (uint64_t)(uint8_t)R(1));
    x_MAXSS(&x0_, XLD((R(14)+0x40ull), 4));
    x1_ = x3_;
    XST((R(5)+0xffffffffffffffe0ull), x7_, 4);
    R(3) = (R(6)+0x118ull);
    XST((R(5)+0xffffffffffffffe4ull), x2_, 4);
    R(2) = (R(5)+0x50ull);
    XST((R(5)+0xfffffffffffffffcull), x11_, 4);
    XST((R(5)), x9_, 4);
    x_MINSS(&x1_, x0_);
    XST((R(5)+0x10ull), x12_, 4);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x14ull), x13_, 4);
    x_MAXSS(&x0_, XLD((R(14)+0x34ull), 4));
    XST((R(5)+0x20ull), x7_, 4);
    XST((R(5)+0x24ull), x2_, 4);
    x_MULSS(&x1_, x8_);
    ST64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    XST((R(5)+0x3cull), x11_, 4);
    XST((R(5)+0x40ull), x9_, 4);
    x_ADDSS(&x1_, x10_);
    ST32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0xfffffffffffffff4ull), 0x0ull);
    ST32((R(5)+0x4ull), 0xc61c3f9aull);
    ST32((R(5)+0x8ull), 0xc61c3f9aull);
    ST32((R(5)+0xcull), 0x0ull);
    R(1) = CVTT64((double)(x1_).f[0]);
    ST32((R(5)+0x18ull), 0x0ull);
    ST64((R(5)+0x28ull), 0x0ull);
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0x34ull), 0x0ull);
    ST32((R(5)+0x44ull), 0xc61c3f9aull);
    ST32((R(5)+0x48ull), 0xc61c3f9aull);
    ST32((R(5)+0x4cull), 0x0ull);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffdfull), (uint64_t)(uint8_t)R(1));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x38ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x1cull), (uint64_t)(uint8_t)R(1));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x3cull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x10_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x1dull), (uint64_t)(uint8_t)R(1));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x40ull), 4));
    x_MULSS(&x1_, x8_);
    x_MINSS(&x3_, x0_);
    x_ADDSS(&x1_, x10_);
    x_MULSS(&x3_, x8_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x_ADDSS(&x3_, x10_);
    ST8((R(5)+0x1eull), (uint64_t)(uint8_t)R(1));
    R(1) = CVTT64((double)(x3_).f[0]);
    ST8((R(5)+0x1full), (uint64_t)(uint8_t)R(1));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13858c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(4)+0x50ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13858d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13858ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x90ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13858ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13858f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x10ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1385904ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((R(7)+0x2ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((R(7)+0x1ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1385916ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((R(7)+0x5ull));
    R(1) = R(6);
    R(8) = (uint32_t)((R(7)+0x4ull));
    R(2) = (uint32_t)((R(7)+0x3ull));
    R(4) -= 8; STS64(R(4), 0x1385929ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(6)+0x2a0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1385aa8; }
    goto L_1385936;
L_1385936:
    x0_ = XLD((R(5)+0x1b8ull), 4);
    x1_ = XLD((R(5)+0x1bcull), 4);
    x_SUBSS(&x12_, x0_);
    x9_ = XLD((R(14)+0x8ull), 4);
    x_SUBSS(&x13_, x1_);
    x10_ = XLD((R(14)+0xcull), 4);
    x6_ = x0_;
    x7_ = x1_;
    x_SUBSS(&x6_, x9_);
    x_SUBSS(&x7_, x10_);
    x1_ = x6_;
    x0_ = x7_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1385991; }
    goto L_1385986;
L_1385986:
    x_XORPS(&x8_, x8_);
    x_SQRTSS(&x8_, x1_);
    goto L_138599d;
L_1385991:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1385999ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    goto L_138599d;
L_138599d:
    rt_ucomi(&F, x15_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_1385aa8; }
    goto L_13859a7;
L_13859a7:
    x2_ = x12_;
    x1_ = x13_;
    x_MULSS(&x2_, x12_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_13859ce; }
    goto L_13859c5;
L_13859c5:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_13859d6;
L_13859ce:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x13859d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_13859d6;
L_13859d6:
    rt_ucomi(&F, x15_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1385aa8; }
    goto L_13859e0;
L_13859e0:
    x2_ = XLD((R(5)+0x1a8ull), 4);
    x1_ = x0_;
    x_DIVSS(&x12_, x0_);
    x_DIVSS(&x13_, x0_);
    x_MULSS(&x1_, x2_);
    x_XORPS(&x0_, x0_);
    x_MINSS(&x0_, XLD((R(6)+0x2acull), 4));
    x_DIVSS(&x6_, x8_);
    x_DIVSS(&x1_, x8_);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x_MULSS(&x12_, x1_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x6_, x2_);
    x_DIVSS(&x7_, x8_);
    x_ADDSS(&x9_, x6_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x12_, x9_);
    x_ADDSS(&x10_, x7_);
    x1_ = x12_;
    x_MINSS(&x1_, XLD((R(6)+0x2a4ull), 4));
    x_ADDSS(&x13_, x10_);
    x2_ = x13_;
    x_MINSS(&x2_, XLD((R(6)+0x2a8ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(6)+0x2a4ull), x1_, 8);
    ST32((R(6)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x12_, XLD((R(6)+0x2b0ull), 4));
    x_MAXSS(&x13_, XLD((R(6)+0x2b4ull), 4));
    x_MAXSS(&x14_, XLD((R(6)+0x2b8ull), 4));
    x0_ = x12_;
    x_UNPCKLPS(&x0_, x13_);
    XSTS((R(4)+0x48ull), x14_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    XST((R(6)+0x2b0ull), x0_, 8);
    ST32((R(6)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    goto L_1385aa8;
L_1385aa8:
    x13_ = XLDS((R(4)+0x1f0ull), 16);
    x12_ = XLDS((R(4)+0x200ull), 16);
    x11_ = XLDS((R(4)+0x210ull), 16);
    x10_ = XLDS((R(4)+0x220ull), 16);
    x8_ = XLDS((R(4)+0x240ull), 16);
    x7_ = XLDS((R(4)+0x250ull), 16);
    x14_ = XLDS((R(4)+0x1e0ull), 16);
    goto L_1385ae6;
L_1385ae6:
    x6_ = XLDS((R(4)+0x260ull), 16);
    goto L_1385aee;
L_1385aee:
    x9_ = XLDS((R(4)+0x230ull), 16);
    x15_ = XLDS((R(4)+0x1d0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1385b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1385b10:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x2cull), 4);
    R(6) = R(8);
    x_MULSS(&x0_, XLD((R(8)+0x2cull), 4));
    R(7) = R(2);
    R(15) = R(1);
    x1_ = XLD((R(8)+0x30ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x30ull), 4));
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS(0x1f6d854ull, 4);
    x_SUBSS(&x1_, x7_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1386797; }
    goto L_1385b6e;
L_1385b6e:
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x1385bb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13875c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (R(5)+0x98ull);
    R(8) = R(6);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(0) = (R(5)+0x90ull);
    R(2) = R(7);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(15);
    R(0) = (R(5)+0x88ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1385be8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1387910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = XLD((R(5)+0x88ull), 4);
    x8_ = XLD((R(5)+0x8cull), 4);
    x_SUBSS(&x6_, XLD((R(7)+0x8ull), 4));
    x_SUBSS(&x8_, XLD((R(7)+0xcull), 4));
    x15_ = XLD((R(15)+0x40ull), 4);
    x11_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x15_, x11_);
    x0_ = x6_;
    x1_ = x8_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1385c3d; }
    goto L_1385c34;
L_1385c34:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1385c45;
L_1385c3d:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1385c45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1385c45;
L_1385c45:
    x9_ = XLD((R(5)+0x90ull), 4);
    x10_ = XLD((R(5)+0x94ull), 4);
    x12_ = XLD((R(6)), 4);
    x13_ = XLD((R(6)+0x4ull), 4);
    x_SUBSS(&x9_, x12_);
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x8_, x0_);
    x_SUBSS(&x10_, x13_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x1_ = x10_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1385c9c; }
    goto L_1385c93;
L_1385c93:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1385ca4;
L_1385c9c:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1385ca4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1385ca4;
L_1385ca4:
    x_DIVSS(&x9_, x0_);
    x_DIVSS(&x10_, x0_);
    x_MULSS(&x9_, x15_);
    x_MULSS(&x10_, x15_);
    x_ADDSS(&x12_, x9_);
    x_MULSS(&x6_, x15_);
    x_ADDSS(&x13_, x10_);
    x_MULSS(&x8_, x15_);
    x_ADDSS(&x6_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x8_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x12_, x6_);
    x_ADDSS(&x13_, x8_);
    x_MULSS(&x12_, x11_);
    x_MULSS(&x13_, x11_);
    x_SUBSS(&x12_, XLD((R(7)+0x8ull), 4));
    x_SUBSS(&x13_, XLD((R(7)+0xcull), 4));
    x1_ = x12_;
    x_MULSS(&x1_, x12_);
    x0_ = x13_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1385d20; }
    goto L_1385d15;
L_1385d15:
    x_XORPS(&x14_, x14_);
    x_SQRTSS(&x14_, x1_);
    goto L_1385d2c;
L_1385d20:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1385d28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x14_ = x0_;
    goto L_1385d2c;
L_1385d2c:
    x1_ = XLDS(0x1f6d91cull, 4);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_1386747; }
    goto L_1385d3e;
L_1385d3e:
    x10_ = XLD((R(7)+0x8ull), 4);
    x1_ = x14_;
    x_ADDSS(&x1_, XLDS(0x1f6dca8ull, 4));
    x0_ = XLD((R(5)+0x8cull), 4);
    x_XORPS(&x9_, x9_);
    x_SUBSS(&x0_, XLD((R(7)+0xcull), 4));
    x_DIVSS(&x12_, x14_);
    STS64((R(4)+0x150ull), R(3));
    STS64((R(4)+0x148ull), R(12));
    STS64((R(4)+0x140ull), R(14));
    STS32((R(4)+0x40ull), 0x0ull);
    x_DIVSS(&x13_, x14_);
    x_MULSS(&x12_, x1_);
    x_MULSS(&x13_, x1_);
    x1_ = XLD((R(5)+0x88ull), 4);
    x_ADDSS(&x12_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x13_, XLD((R(7)+0xcull), 4));
    x_SUBSS(&x1_, x10_);
    x_DIVSS(&x0_, x15_);
    x6_ = x12_;
    x8_ = x13_;
    x_SUBSS(&x8_, XLD((R(7)+0xcull), 4));
    x_DIVSS(&x1_, x15_);
    x_MULSS(&x0_, x0_);
    x_SUBSS(&x6_, x10_);
    x_MULSS(&x1_, x1_);
    x_DIVSS(&x8_, x14_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_DIVSS(&x6_, x14_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1385df2; }
    goto L_1385de9;
L_1385de9:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1385dfa;
L_1385df2:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1385dfaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1385dfa;
L_1385dfa:
    x_MULSS(&x6_, x6_);
    STS32((R(4)+0x48ull), 0xc61c3f9aull);
    x_MULSS(&x8_, x8_);
    STS32((R(4)+0x4cull), 0xc61c3f9aull);
    XSTS((R(4)+0x44ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x50ull), 0x0ull);
    x_ADDSS(&x6_, x8_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1385e37; }
    goto L_1385e2e;
L_1385e2e:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x6_);
    goto L_1385e3f;
L_1385e37:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1385e3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1385e3f;
L_1385e3f:
    x2_ = XLD(0x21cf2b0ull, 4);
    R(3) = (R(15)+0x118ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    x1_ = x7_;
    x3_ = XLDS(0x1f70300ull, 16);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(1);
    R(14) = (uint32_t)(LD32((R(15)+0x128ull)));
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = XLD((R(7)+0xcull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x34ull), 4));
    XSTS((R(4)+0x60ull), x10_, 4);
    x10_ = XLDS(0x1f6dfd4ull, 4);
    XSTS((R(4)+0x70ull), x2_, 4);
    STS32((R(4)+0x58ull), 0xc61c3f9aull);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x38ull), 4));
    STS32((R(4)+0x5cull), 0xc61c3f9aull);
    STS32((R(4)+0x68ull), 0x0ull);
    STS64((R(4)+0x78ull), 0x0ull);
    x_MULSS(&x1_, x10_);
    ST64((R(5)+0xffffffffffffff84ull), 0x0ull);
    XST((R(5)+0xffffffffffffff8cull), x3_, 16);
    ST32((R(5)+0xffffffffffffff9cull), 0x0ull);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x3cull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x40ull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x6full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x74ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1385fbb; }
    goto L_1385f66;
L_1385f66:
    x0_ = XLDS((R(4)+0x60ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x78ull)));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x7cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff84ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff88ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_1385fce;
L_1385fbb:
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1385fc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1385fce;
L_1385fce:
    x0_ = XLD((R(5)+0x88ull), 4);
    x1_ = x7_;
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(2) = R(1);
    x2_ = XLD(0x21cf2b0ull, 4);
    x3_ = XLDS((R(4)+0x40ull), 16);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(5)+0x8cull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x34ull), 4));
    XSTS((R(4)+0x70ull), x2_, 4);
    STS64((R(4)+0x78ull), R(12));
    ST64((R(5)+0xffffffffffffff84ull), R(12));
    XST((R(5)+0xffffffffffffff8cull), x3_, 16);
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(12));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x38ull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x3cull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x40ull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x6full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x74ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1386112; }
    goto L_13860bf;
L_13860bf:
    x0_ = XLDS((R(4)+0x60ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x7cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff88ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_1386125;
L_1386112:
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x138611full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1386125;
L_1386125:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    x_XORPS(&x0_, x0_);
    x1_ = x7_;
    x2_ = XLD(0x21cf2b0ull, 4);
    R(2) = R(1);
    XSTS((R(4)+0x60ull), x12_, 4);
    x_MAXSS(&x0_, XLD((R(7)+0x34ull), 4));
    x3_ = XLDS((R(4)+0x50ull), 16);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x64ull), x13_, 4);
    XSTS((R(4)+0x70ull), x2_, 4);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x38ull), 4));
    STS64((R(4)+0x78ull), R(12));
    ST64((R(5)+0xffffffffffffff84ull), R(12));
    XST((R(5)+0xffffffffffffff8cull), x3_, 16);
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(12));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x3cull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x40ull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x6full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x74ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138625b; }
    goto L_1386208;
L_1386208:
    x0_ = XLDS((R(4)+0x60ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x7cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff88ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_138626e;
L_138625b:
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1386268ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138626e;
L_138626e:
    R(9) = (uint32_t)((R(14)+0x2ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((R(14)+0x1ull));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1386281ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLD((R(6)), 8);
    x6_ = x12_;
    x0_ = XLD((R(5)+0x94ull), 4);
    x_SUBSS(&x6_, x2_);
    x1_ = XLD((R(5)+0x90ull), 4);
    x8_ = x13_;
    x_SUBSS(&x1_, x2_);
    XST((R(5)+0x88ull), x2_, 8);
    x_SUBSS(&x0_, XLD((R(5)+0x8cull), 4));
    x_SUBSS(&x8_, XLD((R(5)+0x8cull), 4));
    x_DIVSS(&x6_, x14_);
    x_DIVSS(&x0_, x15_);
    x_DIVSS(&x1_, x15_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_DIVSS(&x8_, x14_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_13862ef; }
    goto L_13862e6;
L_13862e6:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_13862f7;
L_13862ef:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x13862f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_13862f7;
L_13862f7:
    x_MULSS(&x6_, x6_);
    x_MULSS(&x8_, x8_);
    XSTS((R(4)+0x44ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x6_, x8_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_138631c; }
    goto L_1386313;
L_1386313:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x6_);
    goto L_1386324;
L_138631c:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1386324ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1386324;
L_1386324:
    x1_ = XLD((R(5)+0x8cull), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(2) = R(1);
    x2_ = XLD(0x21cf2b0ull, 4);
    x3_ = XLDS(0x1f70300ull, 16);
    XSTS((R(4)+0x64ull), x1_, 4);
    x1_ = x7_;
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = XLD((R(6)), 8);
    XSTS((R(4)+0x60ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x34ull), 4));
    XSTS((R(4)+0x70ull), x2_, 4);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x78ull), R(12));
    ST64((R(5)+0xffffffffffffff84ull), R(12));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x38ull), 4));
    XST((R(5)+0xffffffffffffff8cull), x3_, 16);
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(12));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x3cull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x40ull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x6full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x74ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138646c; }
    goto L_1386419;
L_1386419:
    x0_ = XLDS((R(4)+0x60ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x7cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff88ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_138647f;
L_138646c:
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1386479ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138647f;
L_138647f:
    x0_ = XLD((R(5)+0x90ull), 4);
    x1_ = x7_;
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(2) = R(1);
    x2_ = XLD(0x21cf2b0ull, 4);
    x3_ = XLDS((R(4)+0x40ull), 16);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(5)+0x94ull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x34ull), 4));
    XSTS((R(4)+0x70ull), x2_, 4);
    STS64((R(4)+0x78ull), R(12));
    ST64((R(5)+0xffffffffffffff84ull), R(12));
    XST((R(5)+0xffffffffffffff8cull), x3_, 16);
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(12));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x38ull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x3cull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x40ull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x6full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x74ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13865c3; }
    goto L_1386570;
L_1386570:
    x0_ = XLDS((R(4)+0x60ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x7cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff88ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_13865d6;
L_13865c3:
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13865d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_13865d6;
L_13865d6:
    x_MAXSS(&x9_, XLD((R(7)+0x40ull), 4));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    x_XORPS(&x0_, x0_);
    x1_ = x7_;
    x2_ = XLD(0x21cf2b4ull, 4);
    R(2) = R(1);
    XSTS((R(4)+0x60ull), x12_, 4);
    x_MAXSS(&x0_, XLD((R(7)+0x34ull), 4));
    x3_ = XLDS((R(4)+0x50ull), 16);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x64ull), x13_, 4);
    XSTS((R(4)+0x74ull), x2_, 4);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x38ull), 4));
    STS64((R(4)+0x78ull), R(12));
    ST64((R(5)+0xffffffffffffff84ull), R(12));
    XST((R(5)+0xffffffffffffff8cull), x3_, 16);
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(12));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x3cull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x7_, x9_);
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6dull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x7_, x10_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x7_, x11_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b0ull, 4);
    STS8((R(4)+0x6eull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x7_).f[0]);
    XSTS((R(4)+0x70ull), x1_, 4);
    STS8((R(4)+0x6full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1386708; }
    goto L_13866b5;
L_13866b5:
    x0_ = XLDS((R(4)+0x60ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x7cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff88ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_138671b;
L_1386708:
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1386715ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138671b;
L_138671b:
    R(9) = (uint32_t)((R(14)+0x5ull));
    R(1) = R(15);
    R(8) = (uint32_t)((R(14)+0x4ull));
    R(2) = (uint32_t)((R(14)+0x3ull));
    R(4) -= 8; STS64(R(4), 0x138672full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(14) = LDS64((R(4)+0x140ull));
    R(12) = LDS64((R(4)+0x148ull));
    R(3) = LDS64((R(4)+0x150ull));
    goto L_1386747;
L_1386747:
    x14_ = XLDS((R(4)+0xb0ull), 16);
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x12_ = XLDS((R(4)+0xd0ull), 16);
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x8_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x130ull), 16);
    x15_ = XLDS((R(4)+0xa0ull), 16);
    goto L_1386797;
L_1386797:
    x7_ = XLDS((R(4)+0x120ull), 16);
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_13867b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_13867b0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0x2cull), 4);
    R(3) = R(8);
    x_MULSS(&x0_, XLD((R(2)+0x2cull), 4));
    R(7) = R(2);
    R(14) = R(1);
    x1_ = XLD((R(8)+0x30ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x30ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS(0x1f6d854ull, 4);
    x_SUBSS(&x1_, XLDS(0x1f6db88ull, 4));
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1387232; }
    goto L_1386805;
L_1386805:
    XSTS((R(4)+0xe0ull), x11_, 16);
    XSTS((R(4)+0xb0ull), x14_, 16);
    XSTS((R(4)+0xa0ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x1386825ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13875c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x78ull);
    R(8) = R(3);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x80ull);
    R(0) = (R(5)+0xffffffffffffff88ull);
    R(2) = R(7);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1386855ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1387910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x14_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    x15_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x11_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    if (CC_P(&F)) { goto L_1386880; }
    goto L_1386872;
L_1386872:
    if (CC_NE(&F)) { goto L_1386880; }
    goto L_1386874;
L_1386874:
    rt_ucomi(&F, x11_.f[0], (x15_).f[0]);
    if (CC_P(&F)) { goto L_1386880; }
    goto L_138687a;
L_138687a:
    if (CC_E(&F)) { goto L_1387217; }
    goto L_1386880;
L_1386880:
    XSTS((R(4)+0x130ull), x6_, 16);
    x6_ = XLD((R(7)+0x8ull), 4);
    x_SUBSS(&x6_, XLD((R(7)), 4));
    XSTS((R(4)+0x120ull), x7_, 16);
    x7_ = XLD((R(7)+0xcull), 4);
    x_SUBSS(&x7_, XLD((R(7)+0x4ull), 4));
    XSTS((R(4)+0xf0ull), x10_, 16);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_13868cf; }
    goto L_13868c6;
L_13868c6:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_13868d7;
L_13868cf:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x13868d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_13868d7;
L_13868d7:
    x10_ = XLDS(0x1f6d91cull, 4);
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_13871fe; }
    goto L_13868ea;
L_13868ea:
    XSTS((R(4)+0x110ull), x8_, 16);
    x8_ = XLD((R(3)+0x8ull), 4);
    x_SUBSS(&x8_, XLD((R(3)), 4));
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    XSTS((R(4)+0x100ull), x9_, 16);
    x1_ = x8_;
    x9_ = XLD((R(3)+0xcull), 4);
    x_SUBSS(&x9_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x1_, x8_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1386942; }
    goto L_1386939;
L_1386939:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_138694a;
L_1386942:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x138694aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_138694a;
L_138694a:
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_13871ec; }
    goto L_1386954;
L_1386954:
    x10_ = XLDS(0x1f70010ull, 4);
    x5_ = XLDS(0x1f6da9cull, 4);
    x_XORPS(&x7_, x10_);
    x_DIVSS(&x8_, x0_);
    STS64((R(4)+0x140ull), R(6));
    x_DIVSS(&x9_, x0_);
    x0_ = XLD((R(14)+0x40ull), 4);
    XSTS((R(4)+0xd0ull), x12_, 16);
    x12_ = x14_;
    x_SUBSS(&x12_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_MULSS(&x0_, x5_);
    XSTS((R(4)+0xc0ull), x13_, 16);
    x13_ = x15_;
    x_SUBSS(&x13_, x11_);
    XSTS((R(5)+0x78ull), x0_, 4);
    x_XORPS(&x12_, x10_);
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x1_ = x13_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_13869da; }
    goto L_13869d1;
L_13869d1:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_13869ea;
L_13869da:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x13869e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS(0x1f6da9cull, 4);
    goto L_13869ea;
L_13869ea:
    x_DIVSS(&x13_, x0_);
    x_DIVSS(&x12_, x0_);
    x0_ = XLDS((R(5)+0x78ull), 4);
    x_XORPS(&x4_, x4_);
    x_ADDSS(&x0_, XLDS(0x1f6dca8ull, 4));
    x_MULSS(&x6_, x9_);
    x_MULSS(&x8_, x7_);
    x_MULSS(&x13_, x0_);
    x_ADDSS(&x6_, x8_);
    x_MULSS(&x12_, x0_);
    rt_ucomi(&F, x6_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1386a2a; }
    goto L_1386a22;
L_1386a22:
    x_XORPS(&x13_, x10_);
    x_XORPS(&x12_, x10_);
    goto L_1386a2a;
L_1386a2a:
    x2_ = XLD((R(7)+0x8ull), 4);
    x9_ = x13_;
    x3_ = XLD((R(7)+0xcull), 4);
    x_ADDSS(&x13_, x14_);
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x8_ = x12_;
    x0_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x9_, x1_);
    x_DIVSS(&x0_, XLDS((R(5)+0x78ull), 4));
    R(6) = (uint32_t)(LD32((R(14)+0x128ull)));
    STS32((R(4)+0x48ull), 0x0ull);
    STS64((R(4)+0x58ull), 0x0ull);
    x_ADDSS(&x12_, x15_);
    XSTS((R(5)+0x80ull), x13_, 4);
    x7_ = x1_;
    XSTS((R(5)+0xffffffffffffff98ull), x2_, 4);
    x_ADDSS(&x8_, x11_);
    XSTS((R(4)+0x40ull), x2_, 4);
    x6_ = x11_;
    XSTS((R(5)+0xffffffffffffff9cull), x3_, 4);
    x1_ = x14_;
    XSTS((R(4)+0x44ull), x3_, 4);
    x14_ = XLDS(0x1f6dfd4ull, 4);
    x_SUBSS(&x1_, x2_);
    XSTS((R(5)+0x88ull), x12_, 4);
    x_SUBSS(&x7_, x2_);
    x_SUBSS(&x13_, x2_);
    x11_ = x9_;
    x_SUBSS(&x11_, x2_);
    x10_ = x8_;
    x2_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x6_, x3_);
    x_MULSS(&x1_, x0_);
    x_SUBSS(&x10_, x3_);
    x_MULSS(&x7_, x0_);
    x_SUBSS(&x12_, x3_);
    x_MULSS(&x11_, x0_);
    x_SUBSS(&x15_, x3_);
    XSTS((R(5)+0x78ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x6_, x0_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x15_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x34ull), 4));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x38ull), 4));
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x5_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x2_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x3cull), 4));
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x5_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x2_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x40ull), 4));
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x5_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x2_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4eull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x5_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x4full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    XSTS((R(4)+0x54ull), x1_, 4);
    x0_ = XLDS(0x1f70300ull, 16);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(14)+0x118ull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x6cull), x0_, 16);
    STS64((R(4)+0x64ull), 0x0ull);
    STS32((R(4)+0x7cull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1386bedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(4)+0x40ull);
    x2_ = XLDS(0x1f6da9cull, 4);
    R(1) = (R(14)+0x118ull);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x1_ = x4_;
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x34ull), 4));
    XSTS((R(4)+0x6cull), x7_, 4);
    XSTS((R(4)+0x70ull), x6_, 4);
    STS32((R(4)+0x48ull), 0x0ull);
    STS64((R(4)+0x58ull), 0x0ull);
    x_MINSS(&x1_, x0_);
    STS64((R(4)+0x64ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x74ull), 0xc61c3f9aull);
    x_MAXSS(&x0_, XLD((R(7)+0x38ull), 4));
    STS32((R(4)+0x78ull), 0xc61c3f9aull);
    STS32((R(4)+0x7cull), 0x0ull);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x2_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x4_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x3cull), 4));
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x2_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x4_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x40ull), 4));
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x2_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x4_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4eull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x2_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x4full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x54ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1386d0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x34ull), 4));
    x1_ = x2_;
    XSTS((R(4)+0x40ull), x9_, 4);
    x9_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)+0x44ull), x8_, 4);
    STS32((R(4)+0x48ull), 0x0ull);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x38ull), 4));
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x2_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x9_);
    XSTS((R(4)+0x6cull), x11_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x70ull), x10_, 4);
    x_MAXSS(&x0_, XLD((R(7)+0x3cull), 4));
    R(2) = (R(4)+0x40ull);
    STS64((R(4)+0x58ull), 0x0ull);
    R(1) = (R(14)+0x118ull);
    STS64((R(4)+0x64ull), 0x0ull);
    R(0) = CVTT64((double)(x1_).f[0]);
    STS32((R(4)+0x74ull), 0xc61c3f9aull);
    STS32((R(4)+0x78ull), 0xc61c3f9aull);
    STS32((R(4)+0x7cull), 0x0ull);
    x1_ = x2_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x40ull), 4));
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x2_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4eull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x4full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x54ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1386e2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS(0x1f6db88ull, 4);
    x0_ = XLDS((R(5)+0x80ull), 4);
    x1_ = x10_;
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS((R(5)+0x88ull), 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x34ull), 4));
    STS32((R(4)+0x48ull), 0x0ull);
    STS64((R(4)+0x58ull), 0x0ull);
    STS64((R(4)+0x64ull), 0x0ull);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x38ull), 4));
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x3cull), 4));
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x40ull), 4));
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4eull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x4full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x54ull), x1_, 4);
    R(2) = (R(4)+0x40ull);
    XSTS((R(4)+0x6cull), x13_, 4);
    R(1) = (R(14)+0x118ull);
    XSTS((R(4)+0x70ull), x12_, 4);
    STS32((R(4)+0x74ull), 0xc61c3f9aull);
    STS32((R(4)+0x78ull), 0xc61c3f9aull);
    STS32((R(4)+0x7cull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1386f52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    R(2) = (R(4)+0x40ull);
    x6_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    R(1) = (R(14)+0x118ull);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x40ull), x7_, 4);
    x_MAXSS(&x0_, XLD((R(7)+0x34ull), 4));
    x1_ = x10_;
    XSTS((R(4)+0x44ull), x6_, 4);
    XSTS((R(4)+0x70ull), x15_, 4);
    STS32((R(4)+0x48ull), 0x0ull);
    STS64((R(4)+0x58ull), 0x0ull);
    x_MINSS(&x1_, x0_);
    STS64((R(4)+0x64ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x74ull), 0xc61c3f9aull);
    x_MAXSS(&x0_, XLD((R(7)+0x38ull), 4));
    STS32((R(4)+0x78ull), 0xc61c3f9aull);
    STS32((R(4)+0x7cull), 0x0ull);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x3cull), 4));
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x40ull), 4));
    x_MULSS(&x1_, x14_);
    x_MINSS(&x10_, x0_);
    x0_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLDS((R(5)+0x78ull), 4);
    x_ADDSS(&x1_, x9_);
    XSTS((R(4)+0x6cull), x0_, 4);
    x_MULSS(&x10_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    x_ADDSS(&x10_, x9_);
    STS8((R(4)+0x4eull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x54ull), x1_, 4);
    R(0) = CVTT64((double)(x10_).f[0]);
    STS8((R(4)+0x4full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x138706cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)((R(6)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)((R(6)+0x2ull));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138707eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((R(6)+0x3ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((R(6)+0x2ull));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1387090ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((R(6)+0x4ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((R(6)+0x3ull));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x13870a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(14)+0x2a0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x12_ = XLDS((R(4)+0xd0ull), 16);
    R(6) = LDS64((R(4)+0x140ull));
    if (CC_E(&F)) { goto L_13871ec; }
    goto L_13870ca;
L_13870ca:
    x_ADDSS(&x7_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_ADDSS(&x6_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x8_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x_MULSS(&x7_, x9_);
    x_MULSS(&x6_, x9_);
    x9_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    x_SUBSS(&x7_, x8_);
    x_SUBSS(&x6_, x9_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS(0x1f6d870ull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_13871ec; }
    goto L_1387117;
L_1387117:
    x0_ = x6_;
    x1_ = x7_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_138713a; }
    goto L_1387131;
L_1387131:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1387142;
L_138713a:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1387142ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1387142;
L_1387142:
    x1_ = XLD((R(14)+0x40ull), 4);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x1_, XLDS(0x1f6da9cull, 4));
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    x0_ = x1_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    x_MINSS(&x0_, XLD((R(14)+0x2acull), 4));
    x2_ = x9_;
    x_MINSS(&x2_, XLD((R(14)+0x2a8ull), 4));
    x1_ = x8_;
    x_MINSS(&x1_, XLD((R(14)+0x2a4ull), 4));
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(14)+0x2a4ull), x1_, 8);
    ST32((R(14)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x8_, XLD((R(14)+0x2b0ull), 4));
    x_MAXSS(&x9_, XLD((R(14)+0x2b4ull), 4));
    x_MAXSS(&x3_, XLD((R(14)+0x2b8ull), 4));
    x0_ = x8_;
    x_UNPCKLPS(&x0_, x9_);
    XSTS((R(5)+0xffffffffffffff90ull), x3_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    XST((R(14)+0x2b0ull), x0_, 8);
    ST32((R(14)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    goto L_13871ec;
L_13871ec:
    x8_ = XLDS((R(4)+0x110ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    goto L_13871fe;
L_13871fe:
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLDS((R(4)+0x130ull), 16);
    goto L_1387217;
L_1387217:
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x14_ = XLDS((R(4)+0xb0ull), 16);
    x15_ = XLDS((R(4)+0xa0ull), 16);
    goto L_1387232;
L_1387232:
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1387240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1387240:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0xc0ull));
    x0_ = XLD((R(8)), 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(2)), 4);
    x5_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x4_, x0_);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x_SUBSS(&x5_, x1_);
    x6_ = XLD((R(9)), 4);
    x_SUBSS(&x6_, x0_);
    XSTS((R(4)+0x70ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x8_, x1_);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x9_ = x5_;
    x10_ = XLD((R(0)), 4);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x9_, x5_);
    x0_ = x6_;
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x_MULSS(&x0_, x6_);
    x7_ = x8_;
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x2_ = x8_;
    x12_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x12_, x1_);
    x_MULSS(&x7_, x5_);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x3_ = x12_;
    x_MULSS(&x12_, x8_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x3_, x5_);
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x4_, x10_);
    x10_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x1_ = x2_;
    x_ADDSS(&x12_, x4_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x9_);
    x4_ = x3_;
    x_MULSS(&x3_, x7_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x2_);
    x0_ = x12_;
    x_MULSS(&x12_, x9_);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x12_, x3_);
    x_SUBSS(&x4_, x0_);
    x_DIVSS(&x12_, x1_);
    x_DIVSS(&x4_, x1_);
    x11_ = x12_;
    x6_ = x12_;
    x_MULSS(&x11_, XLD((R(0)+0x2cull), 4));
    x_SUBSS(&x10_, x4_);
    x_MULSS(&x6_, XLD((R(0)+0x30ull), 4));
    x7_ = x12_;
    x_MULSS(&x7_, XLD((R(0)+0x34ull), 4));
    x8_ = x12_;
    x_MULSS(&x8_, XLD((R(0)+0x38ull), 4));
    x_SUBSS(&x10_, x12_);
    x3_ = x4_;
    x2_ = x4_;
    x_MULSS(&x3_, XLD((R(9)+0x2cull), 4));
    x1_ = x4_;
    x_MULSS(&x2_, XLD((R(9)+0x30ull), 4));
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(9)+0x34ull), 4));
    x9_ = x10_;
    x_MULSS(&x9_, XLD((R(8)+0x2cull), 4));
    x_MULSS(&x0_, XLD((R(9)+0x38ull), 4));
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_ADDSS(&x9_, x3_);
    x_SHUFPS(&x11_, x11_, 225);
    R(11) = (R(11));
    memcpy(&x11_, &x6_, 4);
    x4_ = x10_;
    x_MULSS(&x4_, XLD((R(8)+0x30ull), 4));
    x5_ = x10_;
    R(0) = R(1);
    x_MULSS(&x10_, XLD((R(8)+0x38ull), 4));
    x_MULSS(&x5_, XLD((R(8)+0x34ull), 4));
    x_ADDSS(&x4_, x2_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_ADDSS(&x10_, x0_);
    x_SHUFPS(&x9_, x9_, 225);
    x_SHUFPS(&x11_, x11_, 198);
    x_ADDSS(&x5_, x1_);
    memcpy(&x9_, &x4_, 4);
    memcpy(&x11_, &x7_, 4);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_SHUFPS(&x9_, x9_, 198);
    x_SHUFPS(&x11_, x11_, 39);
    memcpy(&x9_, &x5_, 4);
    memcpy(&x11_, &x8_, 4);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_SHUFPS(&x9_, x9_, 39);
    memcpy(&x9_, &x10_, 4);
    x_SHUFPS(&x11_, x11_, 57);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_SHUFPS(&x9_, x9_, 57);
    x_ADDPS(&x11_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XST((R(1)), x11_, 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1387470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1387470:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = XLD((R(8)), 4);
    x_SUBSS(&x6_, XLD((R(2)), 4));
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    x8_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x8_, XLD((R(2)+0x4ull), 4));
    XSTS((R(4)+0x30ull), x9_, 16);
    x1_ = x6_;
    x9_ = XLD((R(1)), 4);
    x_SUBSS(&x9_, XLD((R(2)), 4));
    XSTS((R(4)+0x20ull), x10_, 16);
    x10_ = XLD((R(1)+0x4ull), 4);
    x0_ = x8_;
    x_SUBSS(&x10_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_13874e0; }
    goto L_13874d7;
L_13874d7:
    x_XORPS(&x7_, x7_);
    x_SQRTSS(&x7_, x1_);
    goto L_13874eb;
L_13874e0:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x13874e8ull); c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfdb4c(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    goto L_13874eb;
L_13874eb:
    x1_ = x10_;
    x0_ = x9_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1387512; }
    goto L_1387509;
L_1387509:
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x0_);
    goto L_138751a;
L_1387512:
    R(4) -= 8; STS64(R(4), 0x1387517ull); c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfdb4c(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x0_;
    goto L_138751a;
L_138751a:
    x0_ = XLDS(0x1f6d854ull, 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_138752c; }
    goto L_1387527;
L_1387527:
    x_XORPS(&x0_, x0_);
    goto L_1387591;
L_138752c:
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    x2_ = XLD(0x21cf2b4ull, 4);
    x3_ = XLD(0x21cf2b0ull, 4);
    if (CC_BE(&F)) { goto L_138754c; }
    goto L_1387541;
L_1387541:
    x_DIVSS(&x6_, x7_);
    x_DIVSS(&x8_, x7_);
    goto L_1387553;
L_138754c:
    x6_ = x3_;
    x8_ = x2_;
    goto L_1387553;
L_1387553:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1387564; }
    goto L_1387558;
L_1387558:
    x_DIVSS(&x9_, x1_);
    x_DIVSS(&x10_, x1_);
    goto L_138756c;
L_1387564:
    x9_ = x3_;
    x10_ = x2_;
    goto L_138756c;
L_138756c:
    x_MULSS(&x6_, x9_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x8_, x10_);
    x_DIVSS(&x1_, x7_);
    x_ADDSS(&x6_, x8_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_138758e; }
    goto L_1387587;
L_1387587:
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    goto L_138758e;
L_138758e:
    x0_ = x1_;
    goto L_1387591;
L_1387591:
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_13875c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_13875c0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(12) = R(1);
    if (CC_NE(&F)) { goto L_1387902; }
    goto L_13875de;
L_13875de:
    { uint64_t a_ = LD8((R(8)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1387902; }
    goto L_13875e9;
L_13875e9:
    x2_ = XLD((R(2)+0x8ull), 4);
    x3_ = XLD((R(2)+0xcull), 4);
    x0_ = XLD((R(8)+0x8ull), 4);
    x1_ = XLD((R(8)+0xcull), 4);
    x_SUBSS(&x1_, XLD((R(8)+0x4ull), 4));
    x_SUBSS(&x2_, XLD((R(2)), 4));
    x_SUBSS(&x3_, XLD((R(2)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(8)), 4));
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0xffffffffffffffe8ull), R(6));
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    ST64((R(0)+0xffffffffffffffd8ull), R(13));
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x3_, x0_);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    x_SUBSS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1387691; }
    goto L_138767a;
L_138767a:
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(2)+0x20ull)));
    R(7) = (uint32_t)(LD32((R(2)+0x24ull)));
    R(2) = (uint32_t)(LD32((R(8)+0x1cull)));
    R(9) = (uint32_t)(LD32((R(8)+0x20ull)));
    R(6) = (uint32_t)(LD32((R(8)+0x24ull)));
    goto L_13876a6;
L_1387691:
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(1) = (uint32_t)(LD32((R(2)+0x14ull)));
    R(7) = (uint32_t)(LD32((R(2)+0x18ull)));
    R(2) = (uint32_t)(LD32((R(8)+0x10ull)));
    R(9) = (uint32_t)(LD32((R(8)+0x14ull)));
    R(6) = (uint32_t)(LD32((R(8)+0x18ull)));
    goto L_13876a6;
L_13876a6:
    R(3) = LD64((R(12)+0x118ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x38ull);
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(4)+0x40ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(4)+0x38ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(9) = (R(5)+0x48ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    x9_ = XLD((R(8)), 4);
    x10_ = XLD((R(8)+0x4ull), 4);
    x13_ = XLD((R(14)+R(3)), 4);
    x11_ = XLD((R(15)+R(3)), 4);
    x12_ = XLD((R(15)+R(3)+0x4ull), 4);
    x14_ = XLD((R(14)+R(3)+0x4ull), 4);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(4)+0x48ull), R(8));
    R(8) = (R(4)+0x30ull);
    XSTS((R(4)+0x40ull), x9_, 4);
    XSTS((R(4)+0x44ull), x10_, 4);
    XST((R(5)+0x48ull), x11_, 4);
    x7_ = XLD((R(13)), 4);
    x8_ = XLD((R(13)+0x4ull), 4);
    XSTS((R(4)+0x38ull), x7_, 4);
    XSTS((R(4)+0x3cull), x8_, 4);
    XST((R(5)+0x4cull), x12_, 4);
    XSTS((R(4)+0x30ull), x13_, 4);
    XSTS((R(4)+0x34ull), x14_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x138775cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1384f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1387889; }
    goto L_1387764;
L_1387764:
    R(8) = (R(5)+0x48ull);
    XST((R(5)+0x48ull), x7_, 4);
    R(2) = (R(4)+0x40ull);
    XST((R(5)+0x4cull), x8_, 4);
    R(1) = (R(5)+0x38ull);
    XSTS((R(4)+0x40ull), x9_, 4);
    XSTS((R(4)+0x44ull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x138778full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1387470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1387889; }
    goto L_1387798;
L_1387798:
    x7_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1387889; }
    goto L_13877a9;
L_13877a9:
    R(8) = (R(5)+0x48ull);
    XST((R(5)+0x48ull), x11_, 4);
    R(2) = (R(4)+0x40ull);
    XST((R(5)+0x4cull), x12_, 4);
    R(1) = (R(5)+0x38ull);
    XSTS((R(4)+0x40ull), x13_, 4);
    XSTS((R(4)+0x44ull), x14_, 4);
    R(4) -= 8; STS64(R(4), 0x13877d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1387470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1387889; }
    goto L_13877de;
L_13877de:
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1387889; }
    goto L_13877e7;
L_13877e7:
    R(8) = LDS64((R(4)+0x48ull));
    R(2) = (R(5)+0x38ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(4)+0x48ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = R(13);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x138780cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1387240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = XLD((R(5)+0x3cull), 4);
    R(2) = (R(5)+0x38ull);
    x0_ = XLD((R(0)), 16);
    STS32((R(4)+0x50ull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    XST((R(13)+0x2cull), x0_, 16);
    x0_ = XLD((R(5)+0x38ull), 4);
    x_UNPCKLPS(&x0_, x6_);
    XST((R(13)), x0_, 8);
    ST32((R(13)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(12)+0x118ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (R(14)+R(1));
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(15)+R(1));
    R(1) = (R(4)+0x48ull);
    R(4) -= 8; STS64(R(4), 0x1387864ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1387240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(0)), 16);
    STS32((R(4)+0x50ull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    XST((R(8)+0x2cull), x0_, 16);
    x0_ = XLD((R(5)+0x38ull), 4);
    x_UNPCKLPS(&x0_, x6_);
    XST((R(8)), x0_, 8);
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1387889;
L_1387889:
    x13_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS((R(4)+0x80ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(15) = LDS64((R(4)+0xf0ull));
    R(14) = LDS64((R(4)+0xf8ull));
    R(13) = LDS64((R(4)+0x100ull));
    R(7) = LDS64((R(4)+0x108ull));
    R(6) = LDS64((R(4)+0x110ull));
    R(3) = LDS64((R(4)+0x130ull));
    x14_ = XLDS((R(4)+0x60ull), 16);
    goto L_1387902;
L_1387902:
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1387910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1387910:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0x8ull), 4);
    R(11) = R(9);
    x_SUBSS(&x0_, XLD((R(8)), 4));
    x2_ = XLD((R(2)+0x8ull), 4);
    R(10) = R(1);
    x3_ = XLD((R(2)+0xcull), 4);
    x1_ = XLD((R(8)+0xcull), 4);
    x_SUBSS(&x1_, XLD((R(8)+0x4ull), 4));
    x_SUBSS(&x2_, XLD((R(2)), 4));
    x_SUBSS(&x3_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x1_, x2_);
    x_MULSS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_SUBSS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = LD8((R(2)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1387a1c; }
    goto L_1387963;
L_1387963:
    { uint64_t a_ = LD8((R(8)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1387a1c; }
    goto L_138796e;
L_138796e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1387982; }
    goto L_1387972;
L_1387972:
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(1) = (uint32_t)(LD32((R(2)+0x14ull)));
    R(2) = (uint32_t)(LD32((R(8)+0x10ull)));
    R(9) = (uint32_t)(LD32((R(8)+0x14ull)));
    goto L_1387990;
L_1387982:
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(2)+0x20ull)));
    R(2) = (uint32_t)(LD32((R(8)+0x1cull)));
    R(9) = (uint32_t)(LD32((R(8)+0x20ull)));
    goto L_1387990;
L_1387990:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(10)+0x118ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+0x4ull), 4);
    x1_ = XLD((R(0)), 4);
    x_UNPCKLPS(&x1_, x0_);
    XST((R(11)), x1_, 8);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(10)+0x118ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+0x4ull), 4);
    x1_ = XLD((R(0)), 4);
    R(0) = LDS64((R(4)+0x40ull));
    x_UNPCKLPS(&x1_, x0_);
    XST((R(0)), x1_, 8);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(10)+0x118ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+0x4ull), 4);
    x1_ = XLD((R(0)), 4);
    R(0) = LDS64((R(4)+0x48ull));
    x_UNPCKLPS(&x1_, x0_);
    XST((R(0)), x1_, 8);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(10)+0x118ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+0x4ull), 4);
    x1_ = XLD((R(0)), 4);
    R(0) = LDS64((R(4)+0x50ull));
    x_UNPCKLPS(&x1_, x0_);
    XST((R(0)), x1_, 8);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_1387a1c:
    x0_ = XLDS(0x1f70010ull, 4);
    x3_ = XLD((R(2)+0x30ull), 4);
    x2_ = XLD((R(2)+0x2cull), 4);
    x_XORPS(&x3_, x0_);
    x4_ = XLD((R(8)+0x30ull), 4);
    x5_ = x2_;
    XSTS((R(4)), x6_, 16);
    x_XORPS(&x4_, x0_);
    x6_ = XLD((R(8)+0x2cull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1387a57; }
    goto L_1387a4b;
L_1387a4b:
    x_XORPS(&x3_, x0_);
    x_XORPS(&x5_, x0_);
    x_XORPS(&x4_, x0_);
    x_XORPS(&x6_, x0_);
    goto L_1387a57;
L_1387a57:
    x0_ = XLD((R(1)+0x40ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    R(0) = LDS64((R(4)+0x40ull));
    x1_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x1_, x2_);
    x2_ = XLD((R(2)+0xcull), 4);
    x_SUBSS(&x2_, XLD((R(2)+0x30ull), 4));
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = x3_;
    x_ADDSS(&x0_, x1_);
    x1_ = x5_;
    x_ADDSS(&x1_, x2_);
    x_UNPCKLPS(&x0_, x1_);
    x1_ = x4_;
    XST((R(9)), x0_, 8);
    x_ADDSS(&x3_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x5_, XLD((R(2)+0xcull), 4));
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x5_);
    XST((R(0)), x0_, 8);
    x0_ = x6_;
    x_ADDSS(&x0_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(8)), 4));
    R(0) = LDS64((R(4)+0x48ull));
    x_UNPCKLPS(&x1_, x0_);
    XST((R(0)), x1_, 8);
    x0_ = XLD((R(8)), 4);
    x_ADDSS(&x0_, XLD((R(8)+0x2cull), 4));
    x1_ = XLD((R(8)+0x30ull), 4);
    x_ADDSS(&x1_, XLD((R(8)+0x4ull), 4));
    R(0) = LDS64((R(4)+0x50ull));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x6_, x1_);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x6_);
    x6_ = XLDS((R(4)), 16);
    XST((R(0)), x0_, 8);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1387b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1387b10:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x178ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(1)+0x40ull), 4);
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(8));
    x0_ = XLDS(0x1f6d91cull, 4);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    R(15) = R(1);
    x13_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x1_, x13_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    XSTS((R(4)+0x78ull), x1_, 4);
    if (CC_A(&F)) { goto L_13887b0; }
    goto L_1387b61;
L_1387b61:
    { uint64_t a_ = LD8((R(2)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0xffffffffffffffd8ull), R(7));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x10_ = x1_;
    x_ADDSS(&x10_, XLDS(0x1f6dca8ull, 4));
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XSTS((R(5)+0xa0ull), x10_, 4);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    if (CC_E(&F)) { goto L_1387ced; }
    goto L_1387bd8;
L_1387bd8:
    x9_ = XLD((R(2)+0x2cull), 4);
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x0_ = x9_;
    x2_ = XLDS(0x1f6d854ull, 4);
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    x10_ = XLD((R(2)+0x30ull), 4);
    if (CC_BE(&F)) { goto L_1387c16; }
    goto L_1387c00;
L_1387c00:
    x0_ = x10_;
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1387c16; }
    goto L_1387c0c;
L_1387c0c:
    x9_ = x11_;
    x_XORPS(&x10_, x10_);
    goto L_1387c4f;
L_1387c16:
    x0_ = x9_;
    x1_ = x10_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1387c3d; }
    goto L_1387c34;
L_1387c34:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1387c45;
L_1387c3d:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1387c45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1387c45;
L_1387c45:
    x_DIVSS(&x9_, x0_);
    x_DIVSS(&x10_, x0_);
    goto L_1387c4f;
L_1387c4f:
    x1_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1387c64; }
    goto L_1387c5c;
L_1387c5c:
    x_XORPS(&x9_, x1_);
    x_XORPS(&x10_, x1_);
    goto L_1387c64;
L_1387c64:
    x0_ = x10_;
    R(0) = (R(6)+0x8ull);
    x_XORPS(&x0_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x1_ = XLDS((R(5)+0xa0ull), 4);
    R(14) = R(6);
    x_MULSS(&x9_, x1_);
    if (CC_E(&F)) {
    R(14) = R(0);
    }
    x_MULSS(&x0_, x1_);
    x5_ = XLD((R(14)+0x4ull), 4);
    x4_ = x9_;
    x3_ = XLD((R(14)), 4);
    x_ADDSS(&x4_, x5_);
    x_MULSS(&x10_, x1_);
    x14_ = x9_;
    x1_ = x0_;
    XSTS((R(5)+0xa0ull), x5_, 4);
    x_ADDSS(&x1_, x3_);
    x2_ = x3_;
    x_SUBSS(&x2_, x0_);
    XSTS((R(4)+0x68ull), x4_, 4);
    x15_ = x10_;
    x0_ = x5_;
    x_SUBSS(&x0_, x9_);
    x_ADDSS(&x15_, x4_);
    XSTS((R(4)+0x60ull), x1_, 4);
    x_ADDSS(&x14_, x1_);
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x10_, x0_);
    goto L_1387f25;
L_1387ced:
    R(1) = LD64((R(1)+0x118ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x14ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x10ull)));
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x20ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x14_ = XLD((R(0)+R(1)), 4);
    x15_ = XLD((R(0)+R(1)+0x4ull), 4);
    x0_ = XLD((R(3)), 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x8_ = x0_;
    x5_ = XLD((R(7)), 4);
    x_SUBSS(&x8_, x14_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x1cull)));
    x9_ = x1_;
    x7_ = XLD((R(7)+0x4ull), 4);
    x_SUBSS(&x9_, x15_);
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x0_ = x9_;
    XSTS((R(4)+0x70ull), x14_, 4);
    x2_ = XLD((R(0)+R(1)), 4);
    x3_ = XLD((R(0)+R(1)+0x4ull), 4);
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0x74ull), x15_, 4);
    XSTS((R(5)+0xa0ull), x2_, 4);
    x_ADDSS(&x1_, x0_);
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xb8ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x3_, 4);
    XSTS((R(4)+0x60ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x5_, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    XSTS((R(5)+0xffffffffffffff94ull), x7_, 4);
    if (CC_A(&F)) { goto L_1387dc1; }
    goto L_1387db8;
L_1387db8:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1387ddf;
L_1387dc1:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1387dc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(5)+0xa0ull), 4);
    x3_ = XLDS((R(5)+0xb8ull), 4);
    x5_ = XLDS((R(4)+0x60ull), 4);
    goto L_1387ddf;
L_1387ddf:
    x_DIVSS(&x8_, x0_);
    x_DIVSS(&x9_, x0_);
    x6_ = x5_;
    x_SUBSS(&x7_, x3_);
    x_SUBSS(&x6_, x2_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1387e17; }
    goto L_1387e0e;
L_1387e0e:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1387e35;
L_1387e17:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1387e1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(5)+0xa0ull), 4);
    x3_ = XLDS((R(5)+0xb8ull), 4);
    x5_ = XLDS((R(4)+0x60ull), 4);
    goto L_1387e35;
L_1387e35:
    x_DIVSS(&x6_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(6)+0x8ull);
    R(14) = R(6);
    R(1) = (R(4)+0x68ull);
    if (CC_E(&F)) {
    R(14) = R(0);
    }
    R(0) = (R(4)+0x70ull);
    if (CC_E(&F)) {
    R(0) = R(1);
    }
    x_MULSS(&x8_, x10_);
    x1_ = XLD((R(0)), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    R(0) = (R(5)+0xb8ull);
    x_DIVSS(&x7_, x0_);
    x0_ = XLD((R(14)), 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = XLD((R(14)+0x4ull), 4);
    x_MULSS(&x6_, x10_);
    x_MULSS(&x7_, x10_);
    XSTS((R(5)+0xa0ull), x0_, 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    XSTS((R(4)+0x68ull), x4_, 4);
    x_MULSS(&x9_, x10_);
    if (CC_E(&F)) { goto L_1387ec8; }
    goto L_1387ea4;
L_1387ea4:
    x_SUBSS(&x2_, x6_);
    x_SUBSS(&x3_, x7_);
    x_SUBSS(&x14_, x8_);
    x_SUBSS(&x15_, x9_);
    XSTS((R(5)+0xb8ull), x2_, 4);
    XSTS((R(5)+0xbcull), x3_, 4);
    goto L_1387ef4;
L_1387ec8:
    x_ADDSS(&x7_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x6_, x5_);
    x14_ = x8_;
    x_ADDSS(&x14_, XLD((R(3)), 4));
    x15_ = x9_;
    x_ADDSS(&x15_, XLD((R(3)+0x4ull), 4));
    XSTS((R(5)+0xbcull), x7_, 4);
    XSTS((R(5)+0xb8ull), x6_, 4);
    goto L_1387ef4;
L_1387ef4:
    x9_ = XLD((R(0)), 4);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x10_ = XLD((R(0)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x3_ = XLDS((R(4)+0x7cull), 4);
    R(0) = (R(5)+0xffffffffffffff80ull);
    x5_ = XLDS((R(5)+0xa0ull), 4);
    if (CC_E(&F)) {
    R(0) = R(1);
    }
    x2_ = XLD((R(0)), 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    goto L_1387f25;
L_1387f25:
    R(13) = (uint32_t)(LD32((R(15)+0x128ull)));
    R(3) = (R(15)+0x118ull);
    x8_ = x1_;
    XSTS((R(5)+0xb8ull), x0_, 4);
    x1_ = XLDS((R(5)+0xb8ull), 4);
    x_SUBSS(&x8_, x3_);
    x_SUBSS(&x1_, XLDS((R(5)+0xa0ull), 4));
    x0_ = x4_;
    XSTS((R(4)+0x70ull), x2_, 4);
    x_SUBSS(&x2_, XLD((R(14)), 4));
    x_SUBSS(&x0_, x5_);
    STS32((R(5)+0xffffffffffffff98ull), 0xc61c3f9aull);
    x7_ = x11_;
    STS32((R(5)+0xffffffffffffff9cull), 0xc61c3f9aull);
    x_DIVSS(&x7_, XLDS((R(4)+0x78ull), 4));
    STS32((R(5)+0xffffffffffffff88ull), 0xc61c3f9aull);
    STS32((R(5)+0xffffffffffffff8cull), 0xc61c3f9aull);
    STS32((R(5)+0xffffffffffffffa8ull), 0xc61c3f9aull);
    STS32((R(5)+0xffffffffffffffacull), 0xc61c3f9aull);
    STS32((R(5)+0xffffffffffffffb8ull), 0xc61c3f9aull);
    STS32((R(5)+0xffffffffffffffbcull), 0xc61c3f9aull);
    STS32((R(4)+0x28ull), 0x0ull);
    x6_ = x14_;
    x4_ = x9_;
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x6_, x3_);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x4_, x3_);
    x_MULSS(&x8_, x7_);
    x5_ = x15_;
    x_SUBSS(&x5_, XLD((R(14)+0x4ull), 4));
    XSTS((R(5)+0xffffffffffffffb4ull), x1_, 4);
    x3_ = x10_;
    x_SUBSS(&x3_, XLD((R(14)+0x4ull), 4));
    XSTS((R(5)+0xffffffffffffff94ull), x0_, 4);
    x1_ = x11_;
    x0_ = XLD((R(14)), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(14)+0x4ull), 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x34ull), 4));
    x_MULSS(&x6_, x7_);
    x_MULSS(&x5_, x7_);
    x_MINSS(&x1_, x0_);
    XSTS((R(5)+0xffffffffffffff80ull), x6_, 4);
    x6_ = XLDS(0x1f6dfd4ull, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x38ull), 4));
    x_MULSS(&x4_, x7_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x1_, x13_);
    x_MULSS(&x2_, x7_);
    x7_ = XLDS(0x1f70300ull, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x5_, 4);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    XSTS((R(5)+0xffffffffffffffa0ull), x4_, 4);
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffa4ull), x3_, 4);
    x_MAXSS(&x0_, XLD((R(6)+0x3cull), 4));
    XSTS((R(5)+0xffffffffffffffb0ull), x2_, 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x40ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x6_);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    x_ADDSS(&x1_, x13_);
    x2_ = XLD(0x21cf2b0ull, 4);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(1);
    x8_ = XLDS((R(4)+0x130ull), 16);
    XSTS((R(4)+0x30ull), x2_, 4);
    STS64((R(4)+0x38ull), 0x0ull);
    R(0) = CVTT64((double)(x1_).f[0]);
    STS64((R(4)+0x44ull), 0x0ull);
    STS32((R(4)+0x5cull), 0x0ull);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x34ull), x1_, 4);
    XSTS((R(4)+0x4cull), x7_, 16);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138817f; }
    goto L_1388129;
L_1388129:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x3cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x7_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(7));
    goto L_1388192;
L_138817f:
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x138818cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1388192;
L_1388192:
    x0_ = XLDS((R(4)+0x60ull), 4);
    x1_ = XLDS((R(4)+0x68ull), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(2) = R(1);
    x2_ = XLD(0x21cf2b0ull, 4);
    x3_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(7));
    x7_ = XLDS((R(4)+0x140ull), 16);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = x11_;
    XSTS((R(4)+0x20ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x34ull), 4));
    XSTS((R(4)+0x30ull), x2_, 4);
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x44ull), R(7));
    XSTS((R(4)+0x4cull), x3_, 16);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(7));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x38ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x3cull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x40ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x34ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13882d8; }
    goto L_1388288;
L_1388288:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x3cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(7));
    goto L_13882eb;
L_13882d8:
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13882e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_13882eb;
L_13882eb:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    x_XORPS(&x0_, x0_);
    x1_ = x11_;
    x2_ = XLD(0x21cf2b0ull, 4);
    R(2) = R(1);
    XSTS((R(4)+0x20ull), x14_, 4);
    x_MAXSS(&x0_, XLD((R(6)+0x34ull), 4));
    x3_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(7));
    x14_ = XLDS((R(4)+0xd0ull), 16);
    XSTS((R(4)+0x24ull), x15_, 4);
    x_MINSS(&x1_, x0_);
    x15_ = XLDS((R(4)+0xc0ull), 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x30ull), x2_, 4);
    x_MAXSS(&x0_, XLD((R(6)+0x38ull), 4));
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x44ull), R(7));
    x_MULSS(&x1_, x6_);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x4cull), x3_, 16);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x3cull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x40ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x34ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1388431; }
    goto L_13883e1;
L_13883e1:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x3cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(7));
    goto L_1388444;
L_1388431:
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x138843eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1388444;
L_1388444:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    x_XORPS(&x0_, x0_);
    x1_ = x11_;
    x2_ = XLD(0x21cf2b0ull, 4);
    R(2) = R(1);
    XSTS((R(4)+0x20ull), x9_, 4);
    x_MAXSS(&x0_, XLD((R(6)+0x34ull), 4));
    x3_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(7));
    x9_ = XLDS((R(4)+0x120ull), 16);
    XSTS((R(4)+0x24ull), x10_, 4);
    x_MINSS(&x1_, x0_);
    x10_ = XLDS((R(4)+0x110ull), 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x30ull), x2_, 4);
    x_MAXSS(&x0_, XLD((R(6)+0x38ull), 4));
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x44ull), R(7));
    x_MULSS(&x1_, x6_);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x4cull), x3_, 16);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x3cull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x40ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x34ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138858a; }
    goto L_138853a;
L_138853a:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x3cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(7));
    goto L_138859d;
L_138858a:
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1388597ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138859d;
L_138859d:
    x0_ = XLDS((R(4)+0x70ull), 4);
    x1_ = x11_;
    x_MAXSS(&x12_, XLD((R(6)+0x40ull), 4));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(2) = R(1);
    x2_ = XLD(0x21cf2b4ull, 4);
    x3_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLDS((R(5)+0xb8ull), 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x34ull), 4));
    XSTS((R(4)+0x34ull), x2_, 4);
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x44ull), R(7));
    XSTS((R(4)+0x4cull), x3_, 16);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(7));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x38ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x3cull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    x_MINSS(&x11_, x12_);
    x_MINSS(&x1_, x0_);
    x12_ = XLDS((R(4)+0xf0ull), 16);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x11_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x11_, x13_);
    x6_ = XLDS((R(4)+0x150ull), 16);
    x_ADDSS(&x1_, x13_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b0ull, 4);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x11_).f[0]);
    x11_ = XLDS((R(4)+0x100ull), 16);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x30ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13886f3; }
    goto L_13886a3;
L_13886a3:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x3cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(7));
    goto L_1388706;
L_13886f3:
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1388700ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1388706;
L_1388706:
    R(8) = (uint32_t)((R(13)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(9) = (uint32_t)((R(13)+0x2ull));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1388719ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((R(13)+0x3ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)((R(13)+0x2ull));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x138872cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((R(13)+0x4ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)((R(13)+0x3ull));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x138873full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(15)+0x2a0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(13) = LDS64((R(4)+0x168ull));
    R(7) = LDS64((R(4)+0x170ull));
    R(3) = LDS64((R(4)+0x1a8ull));
    if (CC_E(&F)) { goto L_13887a8; }
    goto L_1388761;
L_1388761:
    x0_ = XLD((R(14)), 4);
    R(8) = (R(5)+0xa0ull);
    x1_ = XLD((R(14)+0x4ull), 4);
    R(2) = (R(5)+0xb8ull);
    XSTS((R(5)+0xb8ull), x0_, 4);
    R(1) = R(15);
    x0_ = XLDS((R(4)+0x78ull), 4);
    XSTS((R(5)+0xa0ull), x0_, 4);
    XSTS((R(5)+0xa4ull), x0_, 4);
    XSTS((R(5)+0xbcull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x13887a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137d540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_13887a8;
L_13887a8:
    R(14) = LDS64((R(4)+0x160ull));
    goto L_13887b0;
L_13887b0:
    x13_ = XLDS((R(4)+0xe0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x178ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
