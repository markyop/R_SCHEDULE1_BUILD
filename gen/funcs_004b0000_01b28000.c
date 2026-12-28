#define LIFTED 1
#include "rt.h"
void F_18fbe90(CPU* __restrict);
void F_1a5b9f0(CPU* __restrict);
void F_1a68b80(CPU* __restrict);
void F_1a74c80(CPU* __restrict);
void F_1a75320(CPU* __restrict);
void F_1aa2750(CPU* __restrict);
void F_1aa5d80(CPU* __restrict);
void F_1aaa3b0(CPU* __restrict);
void F_1acbd00(CPU* __restrict);
void F_1acbfb0(CPU* __restrict);
void F_1ad27a0(CPU* __restrict);
void F_1ad2de0(CPU* __restrict);
void F_1ad49c0(CPU* __restrict);
void F_1ad4b20(CPU* __restrict);
void F_1ad4ce0(CPU* __restrict);
void F_1ad4e10(CPU* __restrict);
void F_1ae4680(CPU* __restrict);
void F_1afa4b0(CPU* __restrict);
void F_1aff1e0(CPU* __restrict);
void F_1aff6c0(CPU* __restrict);
void F_1b27f60(CPU* __restrict);
void F_1b28380(CPU* __restrict);
void F_1b28570(CPU* __restrict);
void F_1b289e0(CPU* __restrict);
void F_1b291c0(CPU* __restrict);
void F_1b29350(CPU* __restrict);
void F_1b294e0(CPU* __restrict);
void F_1b29770(CPU* __restrict);
void F_1b299d0(CPU* __restrict);
void F_1b2a2f0(CPU* __restrict);
void F_1b2a430(CPU* __restrict);
void F_1b2a570(CPU* __restrict);
void F_1b2b070(CPU* __restrict);
void F_1b2b180(CPU* __restrict);
void F_1b2b290(CPU* __restrict);
void F_1b2b4b0(CPU* __restrict);
void F_1b2b580(CPU* __restrict);
void F_1b2bdc0(CPU* __restrict);
void F_1b2c370(CPU* __restrict);
void F_1b2c4c0(CPU* __restrict);
void F_1b2c8c0(CPU* __restrict);
void F_1b2ca10(CPU* __restrict);
void F_1b2cb60(CPU* __restrict);
void F_1b2d5e0(CPU* __restrict);
void F_1b2d9b0(CPU* __restrict);
void F_1b2da70(CPU* __restrict);
void F_1b2dbf0(CPU* __restrict);
void F_1b2dc70(CPU* __restrict);
void F_1b2e560(CPU* __restrict);
void F_1b2e690(CPU* __restrict);
void F_1b2e9a0(CPU* __restrict);
void F_1b2f250(CPU* __restrict);
void F_1b2fb90(CPU* __restrict);
void F_1b2fd00(CPU* __restrict);
void F_1b2fdf0(CPU* __restrict);
void F_1b2ff40(CPU* __restrict);
void F_1b2fff0(CPU* __restrict);
void F_1b312c0(CPU* __restrict);
void F_1b313e0(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_b67010(CPU* __restrict);
void F_b97710(CPU* __restrict);

void F_1b28380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1b28380:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLDS(0x1f6ffe0ull, 4);
    XSTS((R(4)+0x40ull), x6_, 16);
    x6_ = XLD((R(1)), 4);
    XSTS((R(4)+0x30ull), x7_, 16);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0x24ull), 4));
    x7_ = XLD((R(1)+0x8ull), 4);
    XSTS((R(4)+0x20ull), x8_, 16);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(2)+0x2cull), 4));
    x8_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x10ull), x9_, 16);
    x4_ = x8_;
    x_MULSS(&x4_, XLD((R(2)+0x28ull), 4));
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x4_, x0_);
    x9_ = x8_;
    XSTS((R(4)), x10_, 16);
    x_MULSS(&x9_, XLD((R(2)+0x10ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x9_, x0_);
    x10_ = x4_;
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_ADDSS(&x9_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x9_, x5_);
    x_MULSS(&x9_, XLD((R(2)+0x34ull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ANDPS(&x2_, x5_);
    x0_ = x6_;
    x_MULSS(&x2_, XLD((R(2)+0x30ull), 4));
    x_MULSS(&x0_, XLD((R(8)+0x24ull), 4));
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x9_, x2_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(8)+0x2cull), 4));
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(8)+0x10ull), 4));
    x_ANDPS(&x3_, x5_);
    x_MULSS(&x3_, XLD((R(2)+0x38ull), 4));
    x_ADDSS(&x9_, x3_);
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(8)+0x28ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_SUBSS(&x10_, x9_);
    x_ADDSS(&x9_, x4_);
    x4_ = x8_;
    x_MULSS(&x4_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ANDPS(&x4_, x5_);
    x_MULSS(&x4_, XLD((R(8)+0x30ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x2_, x5_);
    x_MULSS(&x2_, XLD((R(8)+0x34ull), 4));
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x8_, XLD((R(8)+0x1cull), 4));
    x0_ = x3_;
    x_MULSS(&x6_, XLD((R(8)+0x18ull), 4));
    x_MULSS(&x7_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x8_, x6_);
    x_ADDSS(&x8_, x7_);
    x_ANDPS(&x8_, x5_);
    x_MULSS(&x8_, XLD((R(8)+0x38ull), 4));
    x_ADDSS(&x4_, x8_);
    x_SUBSS(&x0_, x4_);
    x_ADDSS(&x4_, x3_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b28549; }
    goto L_1b2852b;
L_1b2852b:
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b28549; }
    goto L_1b28531;
L_1b28531:
    x_SUBSS(&x9_, x0_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_SUBSS(&x4_, x10_);
    x_MINSS(&x9_, x4_);
    XST((R(9)), x9_, 4);
    goto L_1b2854b;
L_1b28549:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2854b;
L_1b2854b:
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

void F_1b28570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b28570:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    XSTS((R(4)+0xb0ull), x9_, 16);
    x9_ = XLDS(0x1f6e0e4ull, 4);
    R(3) = R(9);
    R(13) = R(2);
    R(9) = (R(5)+0x77ull);
    R(12) = R(1);
    R(8) = R(3);
    R(2) = R(7);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1b285b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b28380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b289da; }
    goto L_1b285bc;
L_1b285bc:
    x0_ = XLDS((R(5)+0x77ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    XSTS((R(4)+0x80ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    if (CC_AE(&F)) { goto L_1b285f3; }
    goto L_1b285dc;
L_1b285dc:
    x12_ = XLD((R(7)), 4);
    x9_ = x0_;
    x13_ = XLD((R(7)+0x4ull), 4);
    x14_ = XLD((R(7)+0x8ull), 4);
    goto L_1b28606;
L_1b285f3:
    x14_ = XLDS((R(5)+0xffffffffffffff87ull), 4);
    x13_ = XLDS((R(5)+0xffffffffffffff83ull), 4);
    x12_ = XLDS((R(4)+0x38ull), 4);
    goto L_1b28606;
L_1b28606:
    R(1) = (R(7)+0xcull);
    R(9) = (R(5)+0x77ull);
    R(4) -= 8; STS64(R(4), 0x1b28613ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b28380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b289d6; }
    goto L_1b2861b;
L_1b2861b:
    x0_ = XLDS((R(5)+0x77ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_AE(&F)) { goto L_1b2863b; }
    goto L_1b28626;
L_1b28626:
    x12_ = XLD((R(1)), 4);
    x9_ = x0_;
    x13_ = XLD((R(1)+0x4ull), 4);
    x14_ = XLD((R(1)+0x8ull), 4);
    goto L_1b2863b;
L_1b2863b:
    R(1) = (R(7)+0x18ull);
    R(9) = (R(5)+0x77ull);
    R(4) -= 8; STS64(R(4), 0x1b28648ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b28380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b289d6; }
    goto L_1b28650;
L_1b28650:
    x0_ = XLDS((R(5)+0x77ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_AE(&F)) { goto L_1b28670; }
    goto L_1b2865b;
L_1b2865b:
    x12_ = XLD((R(1)), 4);
    x9_ = x0_;
    x13_ = XLD((R(1)+0x4ull), 4);
    x14_ = XLD((R(1)+0x8ull), 4);
    goto L_1b28670;
L_1b28670:
    R(9) = (R(5)+0x77ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b2867cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b28380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b289d6; }
    goto L_1b28684;
L_1b28684:
    x0_ = XLDS((R(5)+0x77ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_AE(&F)) { goto L_1b286a4; }
    goto L_1b2868f;
L_1b2868f:
    x12_ = XLD((R(3)), 4);
    x9_ = x0_;
    x13_ = XLD((R(3)+0x4ull), 4);
    x14_ = XLD((R(3)+0x8ull), 4);
    goto L_1b286a4;
L_1b286a4:
    R(1) = (R(3)+0xcull);
    R(9) = (R(5)+0x77ull);
    R(4) -= 8; STS64(R(4), 0x1b286b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b28380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b289d6; }
    goto L_1b286b9;
L_1b286b9:
    x0_ = XLDS((R(5)+0x77ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_AE(&F)) { goto L_1b286d9; }
    goto L_1b286c4;
L_1b286c4:
    x12_ = XLD((R(1)), 4);
    x9_ = x0_;
    x13_ = XLD((R(1)+0x4ull), 4);
    x14_ = XLD((R(1)+0x8ull), 4);
    goto L_1b286d9;
L_1b286d9:
    R(1) = (R(3)+0x18ull);
    R(9) = (R(5)+0x77ull);
    R(4) -= 8; STS64(R(4), 0x1b286e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b28380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b289d6; }
    goto L_1b286ee;
L_1b286ee:
    x0_ = XLDS((R(5)+0x77ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    STS64((R(4)+0x120ull), R(6));
    STS64((R(4)+0x128ull), R(14));
    STS64((R(4)+0x138ull), R(15));
    XSTS((R(4)+0xe0ull), x6_, 16);
    XSTS((R(4)+0xd0ull), x7_, 16);
    XSTS((R(4)+0xc0ull), x8_, 16);
    XSTS((R(4)+0xa0ull), x10_, 16);
    XSTS((R(4)+0x90ull), x11_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    if (CC_AE(&F)) { goto L_1b28757; }
    goto L_1b28742;
L_1b28742:
    x12_ = XLD((R(1)), 4);
    x9_ = x0_;
    x13_ = XLD((R(1)+0x4ull), 4);
    x14_ = XLD((R(1)+0x8ull), 4);
    goto L_1b28757;
L_1b28757:
    x10_ = XLDS(0x1f6ffe0ull, 4);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = XLDS(0x1f6d8a4ull, 4);
    R(6) = R(3);
    x_XORPS(&x15_, x15_);
    goto L_1b28773;
L_1b28773:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (R(7)+0x4ull);
    goto L_1b28780;
L_1b28780:
    x3_ = XLD((R(6)+0x8ull), 4);
    x5_ = XLD((R(6)+0x4ull), 4);
    x7_ = x3_;
    x_MULSS(&x7_, XLD((R(11)), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(11)+0x4ull), 4));
    x2_ = XLD((R(6)), 4);
    x_MULSS(&x3_, XLD((R(11)+0xfffffffffffffffcull), 4));
    x6_ = x2_;
    x_MULSS(&x6_, XLD((R(11)+0x4ull), 4));
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x5_, XLD((R(11)+0xfffffffffffffffcull), 4));
    x_MULSS(&x2_, XLD((R(11)), 4));
    x_SUBSS(&x6_, x3_);
    x0_ = x7_;
    x_ANDPS(&x0_, x10_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    x_SUBSS(&x5_, x2_);
    if (CC_A(&F)) { goto L_1b287f0; }
    goto L_1b287d2;
L_1b287d2:
    x0_ = x6_;
    x_ANDPS(&x0_, x10_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1b287f0; }
    goto L_1b287df;
L_1b287df:
    x0_ = x5_;
    x_ANDPS(&x0_, x10_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1b288be; }
    goto L_1b287f0;
L_1b287f0:
    x2_ = x6_;
    x0_ = x7_;
    x_MULSS(&x2_, x6_);
    x1_ = x5_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_1b28851; }
    goto L_1b28813;
L_1b28813:
    x_XORPS(&x0_, x0_);
    R(0) = (R(4)+0x20ull);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x5_);
    XSTS((R(4)+0x20ull), x1_, 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    XSTS((R(4)+0x28ull), x2_, 4);
    goto L_1b28867;
L_1b28851:
    STS64((R(4)+0x2cull), 0x0ull);
    R(0) = (R(4)+0x2cull);
    STS32((R(4)+0x34ull), 0x0ull);
    goto L_1b28867;
L_1b28867:
    x6_ = XLD((R(0)), 4);
    R(9) = (R(5)+0x77ull);
    x7_ = XLD((R(0)+0x4ull), 4);
    R(1) = (R(4)+0x38ull);
    x8_ = XLD((R(0)+0x8ull), 4);
    R(8) = R(3);
    R(2) = R(7);
    XSTS((R(4)+0x38ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffff83ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffff87ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x1b2889bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b28380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b289d2; }
    goto L_1b288a3;
L_1b288a3:
    x0_ = XLDS((R(5)+0x77ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_AE(&F)) { goto L_1b288be; }
    goto L_1b288ae;
L_1b288ae:
    x9_ = x0_;
    x12_ = x6_;
    x13_ = x7_;
    x14_ = x8_;
    goto L_1b288be;
L_1b288be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b288c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b28780; }
    goto L_1b288cf;
L_1b288cf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b288daull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b28773; }
    goto L_1b288e0;
L_1b288e0:
    x1_ = XLD((R(3)+0x24ull), 4);
    x_SUBSS(&x1_, XLD((R(7)+0x24ull), 4));
    x2_ = XLD((R(3)+0x28ull), 4);
    x_SUBSS(&x2_, XLD((R(7)+0x28ull), 4));
    x0_ = XLD((R(3)+0x2cull), 4);
    x_SUBSS(&x0_, XLD((R(7)+0x2cull), 4));
    x_MULSS(&x1_, x12_);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_AE(&F)) { goto L_1b2892f; }
    goto L_1b28923;
L_1b28923:
    x_XORPS(&x12_, x1_);
    x_XORPS(&x13_, x1_);
    x_XORPS(&x14_, x1_);
    goto L_1b2892f;
L_1b2892f:
    x_MAXSS(&x9_, x15_);
    x_XORPS(&x12_, x1_);
    x_XORPS(&x13_, x1_);
    XST((R(12)), x12_, 4);
    x_XORPS(&x14_, x1_);
    XST((R(12)+0x4ull), x13_, 4);
    XST((R(12)+0x8ull), x14_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(13)), x9_, 4);
    goto L_1b2895c;
L_1b2895c:
    R(6) = LDS64((R(4)+0x120ull));
    R(14) = LDS64((R(4)+0x128ull));
    R(15) = LDS64((R(4)+0x138ull));
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    x15_ = XLDS((R(4)+0x50ull), 16);
    goto L_1b289a5;
L_1b289a5:
    x12_ = XLDS((R(4)+0x80ull), 16);
    x13_ = XLDS((R(4)+0x70ull), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    goto L_1b289ba;
L_1b289ba:
    x9_ = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b289d2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b289d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b2895c;
L_1b289d6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b289d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b289a5;
L_1b289da:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b289dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b289ba;
}

void F_1b289e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b289e0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc18ull);
    { uint64_t a_ = R(4), b_ = 0x4d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(6) = R(2);
    ST64((R(0)+0x8ull), R(3));
    R(14) = R(1);
    ST64((R(0)+0x10ull), R(7));
    R(1) = (R(5)+0x40ull);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(2) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(3) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    R(7) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    R(4) -= 8; STS64(R(4), 0x1b28a3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b97710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(7)+0x34ull), 4);
    x_XORPS(&x7_, x7_);
    x3_ = XLD((R(7)+0x30ull), 4);
    x8_ = x6_;
    x10_ = XLDS(0x1f6d9acull, 4);
    x9_ = x6_;
    x0_ = XLD((R(0)), 4);
    R(2) = LD64((R(3)+0x20ull));
    x5_ = XLD((R(3)+0x4ull), 16);
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x4_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x4_.f[0], (XLD((R(3)+0x4ull), 4)).f[0]);
    x11_ = XLDS(0x1d3c7a0ull, 16);
    x12_ = XLD((R(3)+0x10ull), 16);
    XSTS((R(4)+0x60ull), x0_, 4);
    x_ANDPS(&x5_, x11_);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    x0_ = XLD((R(7)+0x38ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    XSTS((R(4)+0x6cull), x1_, 4);
    x_UNPCKLPS(&x2_, x7_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x6_;
    x0_ = x3_;
    XST((R(5)+0x90ull), x3_, 16);
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_MINPS(&x1_, x0_);
    ST32((R(5)+0x7cull), 0x3ull);
    ST8((R(5)+0x80ull), 0x0ull);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x3_);
    x_SHUFPS(&x2_, x6_, 85);
    XST((R(5)+0x400ull), x1_, 4);
    x1_ = XLD((R(5)+0x400ull), 4);
    x0_ = x1_;
    x_SHUFPS(&x8_, x6_, 170);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    x_MULSS(&x1_, x10_);
    x_SHUFPS(&x9_, x6_, 255);
    XST((R(5)+0x70ull), x0_, 4);
    XST((R(5)+0x60ull), x6_, 4);
    XST((R(5)+0x64ull), x2_, 4);
    XST((R(5)+0x68ull), x8_, 4);
    XST((R(5)+0x6cull), x9_, 4);
    XST((R(5)+0x74ull), x1_, 4);
    XST((R(5)+0x78ull), x1_, 4);
    if (CC_NE(&F)) { goto L_1b28b55; }
    goto L_1b28b41;
L_1b28b41:
    rt_ucomi(&F, x4_.f[0], (XLD((R(3)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b28b55; }
    goto L_1b28b47;
L_1b28b47:
    rt_ucomi(&F, x4_.f[0], (XLD((R(3)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b28b55; }
    goto L_1b28b4d;
L_1b28b4d:
    R(8) = (uint32_t)(0x1ull);
    goto L_1b28b58;
L_1b28b55:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b28b58;
L_1b28b58:
    XST((R(5)+0xffffffffffffff94ull), x2_, 4);
    ST64((R(5)+0xffffffffffffffa0ull), 0x0ull);
    ST64((R(5)+0xffffffffffffffa8ull), 0x0ull);
    XST((R(5)+0xffffffffffffff90ull), x6_, 4);
    XST((R(5)+0xffffffffffffff98ull), x8_, 4);
    XST((R(5)+0xffffffffffffff9cull), x9_, 4);
    ST8((R(5)+0xffffffffffffffb0ull), 0x0ull);
    ST64((R(5)+0x20ull), R(2));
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
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x7_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x5_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x400ull), x1_, 4);
    x2_ = XLD((R(5)+0x400ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    x_MULSS(&x1_, x10_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x2_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b28c45; }
    goto L_1b28c13;
L_1b28c13:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)), x1_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    goto L_1b28f42;
L_1b28c45:
    x3_ = XLDS(0x1f6e830ull, 16);
    x8_ = x5_;
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x5_);
    x_SHUFPS(&x8_, x5_, 0);
    x_ANDPS(&x3_, x0_);
    x0_ = x8_;
    memcpy(&x0_, &x6_, 4);
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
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
    if (CC_NE(&F)) { goto L_1b28ce7; }
    goto L_1b28c81;
L_1b28c81:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x8_ = XLDS(0x1f6e800ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x8_, x5_);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x8_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    goto L_1b28f15;
L_1b28ce7:
    x1_ = x6_;
    XSTS((R(4)+0x450ull), x13_, 16);
    XSTS((R(4)+0x440ull), x14_, 16);
    x4_ = x12_;
    x_ADDPS(&x4_, x12_);
    XSTS((R(4)+0x430ull), x15_, 16);
    x2_ = x12_;
    x_SHUFPS(&x2_, x12_, 255);
    x_MULPS(&x2_, x4_);
    x14_ = x4_;
    x_SHUFPS(&x14_, x4_, 0);
    x15_ = x4_;
    x_SHUFPS(&x15_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_ADDPS(&x2_, XLDS(0x1d3c790ull, 16));
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x1_, x11_);
    x_ANDPS(&x11_, x12_);
    x_SHUFPS(&x0_, x1_, 219);
    x_MULPS(&x14_, x11_);
    x_MULPS(&x15_, x11_);
    x_MULPS(&x4_, x11_);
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
    x13_ = x4_;
    x_UNPCKLPS(&x13_, x6_);
    x3_.q[1] = x13_.q[0];
    x13_.q[0] = x0_.q[1];
    x0_ = x4_;
    x_UNPCKHPS(&x0_, x6_);
    x6_ = x3_;
    x_MULPS(&x6_, x8_);
    x8_ = x15_;
    x12_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x13_);
    x7_ = x6_;
    XSTS((R(4)+0x40ull), x6_, 16);
    x_MULPS(&x7_, x10_);
    x_SHUFPS(&x9_, x15_, 85);
    x0_ = x2_;
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x8_, x15_, 0);
    x_MULPS(&x6_, x8_);
    x_ADDPS(&x7_, x0_);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x12_);
    x0_ = x2_;
    x_SHUFPS(&x14_, x14_, 170);
    x_MULPS(&x0_, x9_);
    x1_ = x5_;
    x_SHUFPS(&x15_, x15_, 170);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x7_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x15_);
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = x4_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x7_, x4_, 85);
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = x4_;
    x0_ = XLDS((R(4)+0x40ull), 16);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_SHUFPS(&x6_, x4_, 0);
    x_MULPS(&x0_, x6_);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x5_, x4_);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x2_, x7_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0x40ull), x4_, 16);
    x4_ = x1_;
    x_ADDPS(&x0_, x2_);
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, x13_);
    x13_ = XLDS((R(4)+0x450ull), 16);
    x_ADDPS(&x0_, x5_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 0);
    x_MULPS(&x5_, x3_);
    x_SHUFPS(&x1_, x1_, 170);
    XSTS((R(4)+0x40ull), x0_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x3_ = x5_;
    x_MULPS(&x1_, x12_);
    x2_ = x5_;
    x_MULPS(&x2_, x8_);
    x8_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_MULPS(&x1_, x14_);
    x14_ = XLDS((R(4)+0x440ull), 16);
    x_MULPS(&x5_, x6_);
    x_XORPS(&x6_, x6_);
    x_MULPS(&x3_, x10_);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x4_, x7_);
    x_XORPS(&x7_, x7_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = x0_;
    x_MULPS(&x0_, XLD((R(5)+0x40ull), 16));
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x5_, x4_);
    x4_ = XLDS(0x1f6db88ull, 4);
    x15_ = XLDS((R(4)+0x430ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x0_);
    XST((R(5)), x2_, 16);
    XST((R(5)+0x10ull), x5_, 16);
    goto L_1b28f15;
L_1b28f15:
    x2_ = x6_;
    x0_ = x6_;
    x_SHUFPS(&x2_, x6_, 85);
    x1_ = x6_;
    x_MULPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, XLDS((R(4)+0x30ull), 16));
    x_SHUFPS(&x1_, x6_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    goto L_1b28f42;
L_1b28f42:
    rt_ucomi(&F, x4_.f[0], (XLD((R(3)+0x4ull), 4)).f[0]);
    R(0) = LD64((R(2)+0x30ull));
    ST64((R(5)+0x28ull), R(0));
    R(0) = LD64((R(5)+0x410ull));
    x0_ = XLDS((R(4)+0x60ull), 16);
    x1_ = XLD((R(7)+0x2cull), 4);
    x3_ = XLD((R(7)+0x24ull), 4);
    x12_ = XLDS((R(4)+0x460ull), 16);
    x11_ = XLDS((R(4)+0x470ull), 16);
    x10_ = XLDS((R(4)+0x480ull), 16);
    x9_ = XLDS((R(4)+0x490ull), 16);
    x8_ = XLDS((R(4)+0x4a0ull), 16);
    XST((R(5)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x28ull), 4);
    x_UNPCKLPS(&x3_, x1_);
    x1_ = XLD((R(0)+0x18ull), 4);
    x_UNPCKLPS(&x0_, x7_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0x50ull), x3_, 16);
    x3_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(0)+0x14ull), 4);
    x_UNPCKLPS(&x0_, x7_);
    x_UNPCKLPS(&x3_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = XLDS((R(4)+0x4c0ull), 16);
    XSTS((R(4)+0x70ull), x3_, 16);
    if (CC_NE(&F)) { goto L_1b28ff0; }
    goto L_1b28fe0;
L_1b28fe0:
    rt_ucomi(&F, x4_.f[0], (XLD((R(3)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b28ff0; }
    goto L_1b28fe6;
L_1b28fe6:
    rt_ucomi(&F, x4_.f[0], (XLD((R(3)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b28ff0; }
    goto L_1b28fec;
L_1b28fec:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b28ff2;
L_1b28ff0:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b28ff2;
L_1b28ff2:
    x0_ = XLD((R(7)+0x30ull), 4);
    R(2) = (R(4)+0x30ull);
    x1_ = XLD((R(7)+0x34ull), 4);
    R(1) = (R(5)+0x250ull);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(7)+0x38ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1b29024ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aaa3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x170ull);
    R(1) = (R(5)+0x250ull);
    R(4) -= 8; STS64(R(4), 0x1b29037ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aff6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = 0x1d3c5e0ull;
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(8) = (R(5)+0x1e0ull);
    ST64((R(5)+0x198ull), R(0));
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; STS64(R(4), 0x1b29058ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aff1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f6e800ull, 16);
    R(0) = (R(5)+0x40ull);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    R(7) = LDS64((R(4)+0x4f8ull));
    ST64((R(5)+0x140ull), R(0));
    R(0) = (R(5)+0xf0ull);
    ST64((R(5)+0x148ull), R(0));
    R(0) = (R(5)+0xf0ull);
    ST64((R(5)+0x150ull), R(0));
    R(0) = 0x1d3c470ull;
    ST64((R(5)+0x120ull), R(0));
    R(0) = (R(5)+0x60ull);
    ST64((R(5)+0x160ull), R(0));
    R(0) = (R(4)+0x60ull);
    ST64((R(5)+0xc0ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    ST64((R(5)+0xc8ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    ST64((R(5)+0xd0ull), R(0));
    XST((R(5)+0xf0ull), x0_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    XST((R(5)+0x110ull), x2_, 16);
    ST8((R(5)+0x158ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b29106; }
    goto L_1b290f7;
L_1b290f7:
    ST8((R(5)+0xd8ull), (uint64_t)(uint8_t)R(3));
    R(0) = 0x1d3c4b0ull;
    goto L_1b29114;
L_1b29106:
    ST8((R(5)+0xd8ull), 0x0ull);
    R(0) = 0x1d3c490ull;
    goto L_1b29114;
L_1b29114:
    ST64((R(5)+0xa0ull), R(0));
    R(9) = (R(5)+0xa0ull);
    R(0) = (R(5)+0xffffffffffffff90ull);
    ST64((R(5)+0xe0ull), R(0));
    R(8) = (R(5)+0x120ull);
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(5)+0x1e0ull);
    R(0) = (R(4)+0x50ull);
    R(1) = (R(5)+0x170ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b2915bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae4680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0x4f0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2919d; }
    goto L_1b29167;
L_1b29167:
    x2_ = XLDS((R(4)+0x40ull), 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(6)), x0_, 4);
    x0_ = x2_;
    x1_ = XLD((R(6)), 4);
    x_SHUFPS(&x0_, x2_, 85);
    x_MAXSS(&x1_, x7_);
    XST((R(6)), x1_, 4);
    XST((R(14)), x2_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(14)+0x8ull), x2_, 4);
    XST((R(14)+0x4ull), x0_, 4);
    goto L_1b2919d;
L_1b2919d:
    x7_ = XLDS((R(4)+0x4b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x4d0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b291c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1b291c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffefc0ull);
    R(0) = (uint32_t)(0x1140ull);
    R(4) -= 8; STS64(R(4), 0x1b291e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    R(14) = R(1);
    R(2) = R(8);
    R(1) = (R(4)+0x58ull);
    R(7) = R(9);
    R(3) = R(8);
    R(4) -= 8; STS64(R(4), 0x1b29203ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_b97710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLD((R(3)+0x38ull), 4);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(4)+0x4cull), x2_, 4);
    STS32((R(4)+0x40ull), 0x3ull);
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    x0_ = XLD((R(3)+0x24ull), 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = XLD((R(3)+0x28ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(3)+0x2cull), 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    x1_ = XLD((R(3)+0x34ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(3)+0x30ull), 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS32((R(5)+0xffffffffffffffe0ull), 0xffffffffull);
    R(4) -= 8; STS64(R(4), 0x1b2928cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1aa5d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(7);
    STS32((R(5)+0xffffffffffffff90ull), 0xffffffffull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; STS64(R(4), 0x1b2929full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1aa5d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5)+0x30ull);
    R(9) = LDS64((R(5)+0x1070ull));
    R(8) = (R(4)+0x68ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS64((R(4)+0x38ull), R(3));
    R(2) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(0) = (R(4)+0x58ull);
    STS64((R(4)+0x58ull), R(3));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x1030ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x40ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1b292feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1ad49c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b29306; }
    goto L_1b29302;
L_1b29302:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b29329;
L_1b29306:
    R(8) = (uint32_t)(LDS32((R(5)+0x1030ull)));
    R(9) = (R(5)+0x30ull);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1b2931cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1b2d5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1b2931eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1b29302; }
    goto L_1b29320;
L_1b29320:
    { uint64_t a_ = LDS32((R(5)+0x1030ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_1b29329;
L_1b29329:
    R(11) = (R(4)+0x1140ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1b29350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1b29350:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffefc0ull);
    R(0) = (uint32_t)(0x1140ull);
    R(4) -= 8; STS64(R(4), 0x1b29377ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    R(14) = R(1);
    R(2) = R(8);
    R(1) = (R(4)+0x58ull);
    R(7) = R(9);
    R(3) = R(8);
    R(4) -= 8; STS64(R(4), 0x1b29393ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_b97710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLD((R(3)+0x38ull), 4);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(4)+0x4cull), x2_, 4);
    STS32((R(4)+0x40ull), 0x3ull);
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    x0_ = XLD((R(3)+0x24ull), 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = XLD((R(3)+0x28ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(3)+0x2cull), 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    x1_ = XLD((R(3)+0x34ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(3)+0x30ull), 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS32((R(5)+0xffffffffffffffe0ull), 0xffffffffull);
    R(4) -= 8; STS64(R(4), 0x1b2941cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1aa5d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(7);
    STS32((R(5)+0xffffffffffffff90ull), 0xffffffffull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; STS64(R(4), 0x1b2942full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1aa5d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5)+0x30ull);
    R(9) = LDS64((R(5)+0x1070ull));
    R(8) = (R(4)+0x68ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS64((R(4)+0x38ull), R(3));
    R(2) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(0) = (R(4)+0x58ull);
    STS64((R(4)+0x58ull), R(3));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x1030ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x40ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1b2948eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1ad4b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b29496; }
    goto L_1b29492;
L_1b29492:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b294b9;
L_1b29496:
    R(8) = (uint32_t)(LDS32((R(5)+0x1030ull)));
    R(9) = (R(5)+0x30ull);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1b294acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1b2d5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1b294aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1b29492; }
    goto L_1b294b0;
L_1b294b0:
    { uint64_t a_ = LDS32((R(5)+0x1030ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_1b294b9;
L_1b294b9:
    R(11) = (R(4)+0x1140ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1b294e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1b294e0:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(5));
    ST64((R(11)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    R(3) = R(8);
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x30ull), R(0));
    R(5) = R(2);
    R(0) = (R(11)+0x18ull);
    R(6) = R(1);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(7)+0x24ull);
    R(2) = (R(3)+0xcull);
    STS64((R(4)+0x20ull), R(7));
    { uint64_t a_ = R(9), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b29538ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a74c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0x18ull), 4);
    x9_ = x0_;
    x_MULSS(&x1_, x1_);
    rt_ucomi(&F, x9_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b29552; }
    goto L_1b2954b;
L_1b2954b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2974e;
L_1b29552:
    XSTS((R(4)+0x80ull), x11_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    if (CC_E(&F)) { goto L_1b2971b; }
    goto L_1b2957b;
L_1b2957b:
    x0_ = XLDS((R(4)+0x100ull), 4);
    x12_ = XLD((R(3)+0x4ull), 4);
    x13_ = XLD((R(3)+0x8ull), 4);
    x11_ = XLD((R(3)), 4);
    x2_ = XLD((R(3)+0x10ull), 4);
    x1_ = XLD((R(3)+0x14ull), 4);
    x_SUBSS(&x2_, x12_);
    x3_ = XLD((R(3)+0xcull), 4);
    x_SUBSS(&x1_, x13_);
    XSTS((R(4)+0xc0ull), x6_, 16);
    x_SUBSS(&x3_, x11_);
    XSTS((R(4)+0xb0ull), x7_, 16);
    x7_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x2_, x0_);
    x4_ = x7_;
    x_MULSS(&x4_, XLD((R(7)+0x1cull), 4));
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x12_, x2_);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x13_, x1_);
    XSTS((R(4)+0xa0ull), x8_, 16);
    x1_ = x2_;
    x8_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x11_, x3_);
    x_MULSS(&x2_, XLD((R(7)+0x14ull), 4));
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(7)+0x4ull), 4));
    x5_ = x8_;
    x_MULSS(&x8_, XLD((R(7)+0x8ull), 4));
    x3_ = x7_;
    x_MULSS(&x1_, XLD((R(7)+0x10ull), 4));
    x_MULSS(&x5_, XLD((R(7)), 4));
    x_ADDSS(&x8_, x2_);
    x_MULSS(&x3_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x7_, XLD((R(7)+0x20ull), 4));
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x8_, x7_);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x_ADDSS(&x5_, x3_);
    x_XORPS(&x3_, x3_);
    x_ADDSS(&x6_, XLD((R(7)+0x28ull), 4));
    x_ADDSS(&x8_, XLD((R(7)+0x2cull), 4));
    x_ADDSS(&x5_, XLD((R(7)+0x24ull), 4));
    x_SUBSS(&x12_, x6_);
    XSTS((R(4)+0x44ull), x6_, 4);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    x_SUBSS(&x13_, x8_);
    x_SUBSS(&x11_, x5_);
    XSTS((R(4)+0x48ull), x8_, 4);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    XSTS((R(4)+0x40ull), x5_, 4);
    x2_ = x12_;
    x_MULSS(&x2_, x12_);
    x1_ = x13_;
    x0_ = x11_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_E(&F)) { goto L_1b2971b; }
    goto L_1b296d0;
L_1b296d0:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x13_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x9_);
    XST((R(6)), x11_, 4);
    XST((R(6)+0x4ull), x12_, 4);
    XST((R(6)+0x8ull), x13_, 4);
    x1_ = XLD((R(3)+0x18ull), 4);
    x_SUBSS(&x1_, x0_);
    x_MAXSS(&x1_, x14_);
    XST((R(5)), x1_, 4);
    goto L_1b29733;
L_1b2971b:
    x1_ = XLD((R(3)+0x18ull), 4);
    R(9) = R(5);
    R(8) = R(7);
    STS64((R(4)+0x20ull), R(6));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b29733ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1b27f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b29733;
L_1b29733:
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    goto L_1b2974e;
L_1b2974e:
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x38ull));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1b29770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1b29770:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)+0xcull), 4);
    R(7) = R(9);
    x1_ = XLD((R(9)+0x10ull), 4);
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(0) = (R(0)+0x18ull);
    x_SUBSS(&x0_, XLD((R(9)), 4));
    x_SUBSS(&x1_, XLD((R(9)+0x4ull), 4));
    STS64((R(4)+0x28ull), R(0));
    R(5) = R(2);
    R(3) = R(1);
    R(2) = (R(4)+0x3cull);
    R(1) = R(6);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(9)+0x8ull), 4));
    XSTS((R(4)+0x34ull), x1_, 4);
    R(9) = (R(4)+0x30ull);
    x1_ = XLD((R(8)+0x10ull), 4);
    x_SUBSS(&x1_, XLD((R(8)+0x4ull), 4));
    XST((R(0)+0xffffffffffffff68ull), x0_, 4);
    x0_ = XLD((R(8)+0xcull), 4);
    x_SUBSS(&x0_, XLD((R(8)), 4));
    XST((R(0)+0xffffffffffffff70ull), x1_, 4);
    XST((R(0)+0xffffffffffffff6cull), x0_, 4);
    x0_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(8)+0x8ull), 4));
    R(8) = R(7);
    XST((R(0)+0xffffffffffffff74ull), x0_, 4);
    R(0) = (R(4)+0xd8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b2982eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(6)+0x18ull), 4);
    x_ADDSS(&x7_, XLD((R(7)+0x18ull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b2984b; }
    goto L_1b29844;
L_1b29844:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b299aa;
L_1b2984b:
    x0_ = XLDS((R(4)+0xd0ull), 4);
    x3_ = XLD((R(7)+0xcull), 4);
    x5_ = XLD((R(7)+0x4ull), 4);
    x2_ = XLD((R(7)+0x10ull), 4);
    x4_ = XLD((R(7)+0x8ull), 4);
    x_SUBSS(&x2_, x5_);
    x1_ = XLD((R(7)+0x14ull), 4);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x90ull), x6_, 16);
    x6_ = XLD((R(7)), 4);
    x_SUBSS(&x3_, x6_);
    XSTS((R(4)+0x70ull), x8_, 16);
    x8_ = XLD((R(6)), 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x5_, x2_);
    x0_ = XLDS((R(4)+0xd8ull), 4);
    x_ADDSS(&x4_, x1_);
    x2_ = XLD((R(6)+0x10ull), 4);
    x1_ = XLD((R(6)+0x14ull), 4);
    x_ADDSS(&x6_, x3_);
    x3_ = XLD((R(6)+0xcull), 4);
    XSTS((R(4)+0x60ull), x9_, 16);
    x_SUBSS(&x3_, x8_);
    x9_ = XLD((R(6)+0x4ull), 4);
    x_SUBSS(&x2_, x9_);
    XSTS((R(4)+0x50ull), x10_, 16);
    x10_ = XLD((R(6)+0x8ull), 4);
    x_SUBSS(&x1_, x10_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x9_, x2_);
    x_XORPS(&x3_, x3_);
    x_ADDSS(&x10_, x1_);
    x_SUBSS(&x8_, x6_);
    x6_ = XLDS((R(4)+0x90ull), 16);
    x_SUBSS(&x9_, x5_);
    x_SUBSS(&x10_, x4_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x2_ = x9_;
    x_MULSS(&x2_, x9_);
    x1_ = x10_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x_SQRTSS(&x3_, x2_);
    if (CC_AE(&F)) { goto L_1b2995a; }
    goto L_1b2994c;
L_1b2994c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)), 0x3f800000ull);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1b29986;
L_1b2995a:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x10_, x0_);
    XST((R(3)), x8_, 4);
    XST((R(3)+0x4ull), x9_, 4);
    XST((R(3)+0x8ull), x10_, 4);
    goto L_1b29986;
L_1b29986:
    x10_ = XLDS((R(4)+0x50ull), 16);
    x_SUBSS(&x7_, x3_);
    x9_ = XLDS((R(4)+0x60ull), 16);
    x_XORPS(&x0_, x0_);
    x8_ = XLDS((R(4)+0x70ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_MAXSS(&x7_, x0_);
    XST((R(5)), x7_, 4);
    goto L_1b299aa;
L_1b299aa:
    R(3) = LDS64((R(4)+0xc0ull));
    x7_ = XLDS((R(4)+0x80ull), 16);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1b299d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b299d0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffdc8ull);
    { uint64_t a_ = R(4), b_ = 0x330ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0x14ull), 4);
    R(7) = R(2);
    x_SUBSS(&x0_, XLD((R(8)+0x8ull), 4));
    x1_ = XLD((R(8)+0xcull), 4);
    R(10) = R(9);
    x2_ = XLD((R(8)+0x10ull), 4);
    R(6) = R(1);
    x_SUBSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(8)), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_MULSS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1d3c7a0ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x_MULSS(&x2_, x2_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x_MULSS(&x1_, x1_);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    XST((R(5)+0x250ull), x0_, 4);
    x0_ = XLD((R(8)+0x18ull), 4);
    R(8) = LD64((R(5)+0x260ull));
    x14_ = XLD((R(5)+0x250ull), 4);
    XST((R(5)+0x250ull), x0_, 4);
    x13_ = XLD((R(5)+0x250ull), 4);
    R(2) = LD64((R(8)+0x20ull));
    x6_ = XLD((R(8)+0x4ull), 16);
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    rt_ucomi(&F, x12_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    x4_ = XLD((R(8)+0x10ull), 16);
    x_SHUFPS(&x14_, x14_, 0);
    x_ANDPS(&x6_, x9_);
    x_SHUFPS(&x13_, x13_, 0);
    XST((R(5)+0x20ull), x14_, 16);
    XST((R(5)+0x110ull), x13_, 16);
    if (CC_NE(&F)) { goto L_1b29b04; }
    goto L_1b29aee;
L_1b29aee:
    rt_ucomi(&F, x12_.f[0], (XLD((R(8)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b29b04; }
    goto L_1b29af5;
L_1b29af5:
    rt_ucomi(&F, x12_.f[0], (XLD((R(8)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b29b04; }
    goto L_1b29afc;
L_1b29afc:
    R(9) = (uint32_t)(0x1ull);
    goto L_1b29b07;
L_1b29b04:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b29b07;
L_1b29b07:
    ST64((R(5)+0xffffffffffffff80ull), 0x0ull);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 85);
    x1_ = x11_;
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = x11_;
    x_SHUFPS(&x1_, x11_, 170);
    x_XORPS(&x15_, x15_);
    XSTS((R(4)+0x78ull), x1_, 4);
    ST64((R(5)+0xffffffffffffff88ull), 0x0ull);
    x_SHUFPS(&x0_, x11_, 255);
    XSTS((R(4)+0x7cull), x0_, 4);
    XSTS((R(4)+0x70ull), x11_, 4);
    ST8((R(5)+0xffffffffffffff90ull), 0x0ull);
    ST64((R(5)), R(2));
    R(0) = (uint32_t)(LD8((R(2)+0x27ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(2)+0x28ull));
    R(1) = (R(0)+R(1)*4);
    ST64((R(5)+0x10ull), R(1));
    R(0) = (uint32_t)(LD8((R(2)+0x26ull)));
    ST8((R(5)+0x18ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(2)+0x44ull), 4);
    x2_ = XLD((R(2)+0x40ull), 4);
    x3_ = XLD((R(2)+0x3cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x15_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x260ull), x1_, 4);
    x2_ = XLD((R(5)+0x260ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    XST((R(5)+0xffffffffffffff88ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b29c1a; }
    goto L_1b29be8;
L_1b29be8:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    goto L_1b29f1b;
L_1b29c1a:
    x3_ = XLDS(0x1f6e830ull, 16);
    x7_ = x6_;
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x6_);
    x_SHUFPS(&x7_, x6_, 0);
    x_ANDPS(&x3_, x0_);
    x0_ = x7_;
    memcpy(&x0_, &x11_, 4);
    XSTS((R(4)+0x60ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x6_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b29cbd; }
    goto L_1b29c55;
L_1b29c55:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x2_, x6_);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    goto L_1b29ee6;
L_1b29cbd:
    x5_ = x4_;
    x3_ = x4_;
    x_ADDPS(&x5_, x4_);
    x_SHUFPS(&x3_, x4_, 255);
    x1_ = x11_;
    x2_ = x9_;
    x_ANDPS(&x2_, x4_);
    x_MULPS(&x3_, x5_);
    x14_ = x5_;
    x_SHUFPS(&x14_, x5_, 0);
    x15_ = x5_;
    x_SHUFPS(&x15_, x5_, 85);
    x_MULPS(&x14_, x2_);
    x_ADDPS(&x3_, XLDS(0x1d3c790ull, 16));
    x_MULPS(&x15_, x2_);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x2_);
    x2_ = x6_;
    x_SUBPS(&x1_, x3_);
    x_SHUFPS(&x2_, x6_, 85);
    x0_ = x3_;
    x_SHUFPS(&x6_, x6_, 170);
    x_ANDPS(&x1_, x9_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x14_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x5_, x3_);
    x0_ = x14_;
    x12_ = x14_;
    x10_ = x14_;
    x_SHUFPS(&x10_, x14_, 0);
    x_UNPCKLPS(&x0_, x15_);
    x9_ = x15_;
    x4_ = x0_;
    x_UNPCKHPS(&x12_, x15_);
    x8_ = x15_;
    x_SHUFPS(&x9_, x15_, 85);
    x13_ = x5_;
    x_SHUFPS(&x8_, x15_, 0);
    x_UNPCKLPS(&x13_, x11_);
    x4_.q[1] = x13_.q[0];
    x13_.q[0] = x0_.q[1];
    x3_ = x4_;
    x_MULPS(&x3_, x7_);
    x0_ = x5_;
    x_UNPCKHPS(&x0_, x11_);
    x7_ = x10_;
    x12_.q[1] = x0_.q[0];
    x11_ = x14_;
    x_MULPS(&x6_, x12_);
    x_MULPS(&x7_, x3_);
    x_MULPS(&x2_, x13_);
    x_SHUFPS(&x11_, x14_, 85);
    x0_ = x11_;
    x_SHUFPS(&x14_, x14_, 170);
    x1_ = x14_;
    XST((R(5)+0xf0ull), x6_, 16);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x15_, x15_, 170);
    x_ADDPS(&x7_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x7_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x6_);
    x6_ = x5_;
    x_SHUFPS(&x6_, x5_, 0);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = x8_;
    x_MULPS(&x7_, x3_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    x1_ = x6_;
    x_MULPS(&x1_, x3_);
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x100ull), x5_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = x5_;
    x_MULPS(&x1_, XLD((R(5)+0xf0ull), 16));
    x2_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 0);
    x_MULPS(&x5_, x4_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, x13_);
    x13_ = XLD((R(5)+0x110ull), 16);
    x3_ = x5_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x12_);
    x12_ = XLDS(0x1f6db88ull, 4);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x_XORPS(&x11_, x11_);
    XSTS((R(4)+0x50ull), x2_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x2_ = x5_;
    XSTS((R(4)+0x60ull), x1_, 16);
    x_MULPS(&x1_, x14_);
    x14_ = XLD((R(5)+0x20ull), 16);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x9_);
    x9_ = XLDS(0x1d3c7a0ull, 16);
    x_MULPS(&x4_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_MULPS(&x0_, XLD((R(5)+0x100ull), 16));
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0xffffffffffffffd0ull), x3_, 16);
    x_XORPS(&x15_, x15_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    goto L_1b29ee6;
L_1b29ee6:
    x2_ = x11_;
    x0_ = x11_;
    x_SHUFPS(&x2_, x11_, 85);
    x1_ = x11_;
    x_MULPS(&x2_, XLDS((R(4)+0x30ull), 16));
    x_SHUFPS(&x0_, x11_, 0);
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x_SHUFPS(&x1_, x11_, 170);
    x_MULPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x70ull), x2_, 16);
    goto L_1b29f1b;
L_1b29f1b:
    R(0) = LD64((R(2)+0x30ull));
    x1_ = x11_;
    x5_ = XLDS(0x1f6e9e0ull, 16);
    x0_ = XLD((R(10)+0x18ull), 4);
    x8_ = x5_;
    x7_ = XLD((R(10)), 16);
    ST64((R(5)+0x8ull), R(0));
    R(0) = LD64((R(5)+0x268ull));
    x10_ = XLD((R(10)+0x10ull), 4);
    x2_ = XLD((R(10)+0x14ull), 4);
    x_UNPCKLPS(&x10_, x0_);
    x3_ = XLD((R(0)), 16);
    x0_ = XLD((R(0)+0x18ull), 4);
    x4_ = XLD((R(0)+0x10ull), 4);
    x_SUBPS(&x1_, x3_);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 255);
    x_ANDNPS(&x8_, x0_);
    x_UNPCKLPS(&x2_, x15_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    XST((R(5)+0x268ull), x0_, 4);
    x_ANDPS(&x1_, x5_);
    x_ORPS(&x8_, x1_);
    x_UNPCKLPS(&x10_, x2_);
    x2_ = XLD((R(0)+0x14ull), 4);
    x6_ = x8_;
    x1_ = XLDS(0x1f6e1a0ull, 4);
    x_ANDPS(&x6_, x9_);
    XST((R(5)+0x260ull), x1_, 4);
    x0_ = x6_;
    x_UNPCKLPS(&x2_, x15_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = x7_;
    x_ANDPS(&x2_, x9_);
    x_SHUFPS(&x7_, x7_, 255);
    x_SUBPS(&x10_, x4_);
    XST((R(5)+0x30ull), x4_, 16);
    XST((R(5)+0x20ull), x3_, 16);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 201);
    x9_ = x2_;
    x_SHUFPS(&x9_, x2_, 210);
    x_SHUFPS(&x8_, x8_, 255);
    x_MULPS(&x0_, x10_);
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
    x_MULPS(&x9_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x7_, x8_);
    x_SUBPS(&x9_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x9_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x_SUBPS(&x7_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 210);
    x_ANDPS(&x9_, x5_);
    x_ANDNPS(&x5_, x7_);
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 201);
    x_ORPS(&x9_, x5_);
    x_MULPS(&x7_, x0_);
    rt_ucomi(&F, x12_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    ST64((R(5)+0xa0ull), 0x0ull);
    ST32((R(5)+0xa8ull), 0x0ull);
    ST32((R(5)+0xacull), 0x4ull);
    ST8((R(5)+0xb0ull), 0x1ull);
    x5_ = x9_;
    XSTS((R(4)+0x30ull), x11_, 16);
    x_ADDPS(&x5_, x9_);
    XSTS((R(4)+0x40ull), x11_, 16);
    x2_ = x9_;
    XST((R(5)+0xe0ull), x13_, 16);
    x_SHUFPS(&x2_, x9_, 255);
    x0_ = x10_;
    x_ANDPS(&x9_, XLDS(0x1d3c7a0ull, 16));
    x_SHUFPS(&x0_, x10_, 201);
    x_MULPS(&x1_, x0_);
    x3_ = x5_;
    x0_ = XLD((R(5)+0x260ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x5_);
    x_SUBPS(&x7_, x1_);
    x_SHUFPS(&x3_, x5_, 85);
    x1_ = x11_;
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x2_, XLDS(0x1d3c790ull, 16));
    XST((R(5)+0xa0ull), x13_, 4);
    x_MULPS(&x7_, x8_);
    x_MULPS(&x8_, x8_);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0xa4ull), x13_, 4);
    XST((R(5)+0xa8ull), x13_, 4);
    x_ADDPS(&x8_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ANDPS(&x1_, XLDS(0x1d3c7a0ull, 16));
    x_ADDPS(&x0_, x4_);
    x4_ = x5_;
    x_SHUFPS(&x4_, x5_, 0);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x8_, x10_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x4_, x9_);
    x_ADDPS(&x7_, x8_);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x268ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x7_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x2_, x1_, 199);
    x1_ = XLDS(0x1f6e410ull, 16);
    x_MULPS(&x1_, x14_);
    x_SHUFPS(&x0_, x0_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x5_, x2_);
    XST((R(5)+0x90ull), x7_, 16);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x2_, x3_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x0_, x2_);
    x_SUBPS(&x7_, x2_);
    XST((R(5)+0xc0ull), x0_, 16);
    XST((R(5)+0xd0ull), x7_, 16);
    if (CC_NE(&F)) { goto L_1b2a1dd; }
    goto L_1b2a1cb;
L_1b2a1cb:
    rt_ucomi(&F, x12_.f[0], (XLD((R(8)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b2a1dd; }
    goto L_1b2a1d2;
L_1b2a1d2:
    rt_ucomi(&F, x12_.f[0], (XLD((R(8)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b2a1dd; }
    goto L_1b2a1d9;
L_1b2a1d9:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b2a1df;
L_1b2a1dd:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2a1df;
L_1b2a1df:
    R(8) = (R(5)+0x120ull);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1b2a1f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aff1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x20ull);
    ST64((R(5)+0x60ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    ST64((R(5)+0x68ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    ST64((R(5)+0x70ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2a21b; }
    goto L_1b2a20f;
L_1b2a20f:
    ST8((R(5)+0x78ull), (uint64_t)(uint8_t)R(3));
    R(0) = 0x1d3c4b0ull;
    goto L_1b2a226;
L_1b2a21b:
    ST8((R(5)+0x78ull), 0x0ull);
    R(0) = 0x1d3c490ull;
    goto L_1b2a226;
L_1b2a226:
    ST64((R(5)+0x40ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(0) = (R(4)+0x70ull);
    ST64((R(5)+0x80ull), R(0));
    R(8) = (R(5)+0x40ull);
    R(0) = (R(4)+0x30ull);
    R(2) = (R(5)+0x120ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x1b2a25cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1afa4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2a294; }
    goto L_1b2a260;
L_1b2a260:
    x2_ = XLDS((R(4)+0x30ull), 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(7)), x0_, 4);
    x0_ = x2_;
    x1_ = XLD((R(7)), 4);
    x_SHUFPS(&x0_, x2_, 85);
    x_MAXSS(&x1_, x15_);
    XST((R(7)), x1_, 4);
    XST((R(6)), x2_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(6)+0x8ull), x2_, 4);
    XST((R(6)+0x4ull), x0_, 4);
    goto L_1b2a294;
L_1b2a294:
    R(11) = (R(4)+0x330ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x28ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b2a2f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1b2a2f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffefd0ull);
    R(0) = (uint32_t)(0x1130ull);
    R(4) -= 8; STS64(R(4), 0x1b2a310ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    R(7) = R(9);
    R(6) = R(2);
    R(9) = (R(5)+0x1060ull);
    R(14) = R(1);
    R(2) = R(3);
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1b2a337ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_18fbe90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)+0x18ull), 4);
    R(2) = (R(4)+0x40ull);
    x1_ = XLDS((R(5)+0x1060ull), 4);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS32((R(5)+0xffffffffffffffd0ull), 0xffffffffull);
    STS32((R(4)+0x40ull), 0x2ull);
    R(4) -= 8; STS64(R(4), 0x1b2a36dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1aa5d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    STS32((R(5)+0xffffffffffffff80ull), 0xffffffffull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1b2a380ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1aa5d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5)+0x20ull);
    R(9) = LDS64((R(5)+0x1070ull));
    R(8) = (R(4)+0x60ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS64((R(4)+0x38ull), R(3));
    R(2) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x50ull), R(3));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x1020ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x40ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1b2a3dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1ad27a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2a3e7; }
    goto L_1b2a3e3;
L_1b2a3e3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2a40a;
L_1b2a3e7:
    R(8) = (uint32_t)(LDS32((R(5)+0x1020ull)));
    R(9) = (R(5)+0x20ull);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1b2a3fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1b2d5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b2a3ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b2a3e3; }
    goto L_1b2a401;
L_1b2a401:
    { uint64_t a_ = LDS32((R(5)+0x1020ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_1b2a40a;
L_1b2a40a:
    R(11) = (R(4)+0x1130ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1b2a430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1b2a430:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffefd0ull);
    R(0) = (uint32_t)(0x1130ull);
    R(4) -= 8; STS64(R(4), 0x1b2a450ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    R(7) = R(9);
    R(6) = R(2);
    R(9) = (R(5)+0x1060ull);
    R(14) = R(1);
    R(2) = R(3);
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1b2a477ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_18fbe90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)+0x18ull), 4);
    R(2) = (R(4)+0x40ull);
    x1_ = XLDS((R(5)+0x1060ull), 4);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS32((R(5)+0xffffffffffffffd0ull), 0xffffffffull);
    STS32((R(4)+0x40ull), 0x2ull);
    R(4) -= 8; STS64(R(4), 0x1b2a4adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1aa5d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    STS32((R(5)+0xffffffffffffff80ull), 0xffffffffull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1b2a4c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1aa5d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5)+0x20ull);
    R(9) = LDS64((R(5)+0x1070ull));
    R(8) = (R(4)+0x60ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS64((R(4)+0x38ull), R(3));
    R(2) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x50ull), R(3));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x1020ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x40ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1b2a51full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1ad2de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2a527; }
    goto L_1b2a523;
L_1b2a523:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2a54a;
L_1b2a527:
    R(8) = (uint32_t)(LDS32((R(5)+0x1020ull)));
    R(9) = (R(5)+0x20ull);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1b2a53dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1b2d5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b2a53full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b2a523; }
    goto L_1b2a541;
L_1b2a541:
    { uint64_t a_ = LDS32((R(5)+0x1020ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_1b2a54a;
L_1b2a54a:
    R(11) = (R(4)+0x1130ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1b2a570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b2a570:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffcc8ull);
    { uint64_t a_ = R(4), b_ = 0x420ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(8)+0x20ull));
    R(11) = R(8);
    x4_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = R(10), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(6) = R(2);
    ST64((R(0)+0x8ull), R(3));
    R(14) = R(1);
    ST64((R(0)+0x10ull), R(7));
    x_XORPS(&x5_, x5_);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x4_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    R(3) = (uint32_t)((R(7)+0x1ull));
    x6_ = XLD((R(8)+0x4ull), 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1d3c7a0ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_ANDPS(&x6_, x9_);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLD((R(8)+0x10ull), 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    if (CC_NE(&F)) { goto L_1b2a607; }
    goto L_1b2a5f7;
L_1b2a5f7:
    rt_ucomi(&F, x4_.f[0], (XLD((R(8)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b2a607; }
    goto L_1b2a5fe;
L_1b2a5fe:
    rt_ucomi(&F, x4_.f[0], (XLD((R(8)+0xcull), 4)).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_E(&F)) { goto L_1b2a609; }
    goto L_1b2a607;
L_1b2a607:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1b2a609;
L_1b2a609:
    x8_ = XLDS(0x1f6d9d0ull, 4);
    x_XORPS(&x7_, x7_);
    x10_ = XLDS(0x1f6d9acull, 4);
    x11_ = XLDS(0x1f6d988ull, 4);
    x13_ = XLDS(0x1d3c790ull, 16);
    ST64((R(5)+0xffffffffffffffb0ull), R(7));
    ST64((R(5)+0xffffffffffffffb8ull), R(7));
    ST8((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint8_t)R(7));
    XST((R(5)+0xffffffffffffffa0ull), x5_, 16);
    ST64((R(5)+0x30ull), R(10));
    R(0) = (uint32_t)(LD8((R(10)+0x27ull)));
    XSTS((R(4)+0x390ull), x14_, 16);
    XSTS((R(4)+0x380ull), x15_, 16);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(10)+0x28ull));
    R(1) = (R(0)+R(1)*4);
    ST64((R(5)+0x40ull), R(1));
    R(0) = (uint32_t)(LD8((R(10)+0x26ull)));
    ST8((R(5)+0x48ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(10)+0x44ull), 4);
    x2_ = XLD((R(10)+0x40ull), 4);
    x3_ = XLD((R(10)+0x3cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x7_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x350ull), x1_, 4);
    x2_ = XLD((R(5)+0x350ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x11_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2a712; }
    goto L_1b2a6e0;
L_1b2a6e0:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    XST((R(5)), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    XST((R(5)+0x20ull), x2_, 16);
    goto L_1b2aa0b;
L_1b2a712:
    x3_ = XLDS(0x1f6e830ull, 16);
    x8_ = x6_;
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x6_);
    x_SHUFPS(&x8_, x6_, 0);
    x_ANDPS(&x3_, x0_);
    x0_ = x8_;
    memcpy(&x0_, &x5_, 4);
    XSTS((R(4)+0x50ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x6_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2a7b5; }
    goto L_1b2a74f;
L_1b2a74f:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x8_ = XLDS(0x1f6e800ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x8_, x6_);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(5)), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x8_, 16);
    XST((R(5)+0x20ull), x2_, 16);
    goto L_1b2a9d5;
L_1b2a7b5:
    x4_ = x12_;
    x3_ = x12_;
    x_ADDPS(&x4_, x12_);
    x_SHUFPS(&x3_, x12_, 255);
    x1_ = x5_;
    x2_ = x9_;
    x_ANDPS(&x2_, x12_);
    x_MULPS(&x3_, x4_);
    x14_ = x4_;
    x_SHUFPS(&x14_, x4_, 0);
    x15_ = x4_;
    x_SHUFPS(&x15_, x4_, 85);
    x_MULPS(&x14_, x2_);
    x_ADDPS(&x3_, x13_);
    x_MULPS(&x15_, x2_);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x4_, x2_);
    x2_ = x6_;
    x_SUBPS(&x1_, x3_);
    x_SHUFPS(&x2_, x6_, 85);
    x0_ = x3_;
    x_SHUFPS(&x6_, x6_, 170);
    x_ANDPS(&x1_, x9_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x14_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x4_, x3_);
    x0_ = x14_;
    x12_ = x14_;
    x11_ = x14_;
    x10_ = x14_;
    x_SHUFPS(&x11_, x14_, 85);
    x_UNPCKLPS(&x0_, x15_);
    x9_ = x15_;
    x3_ = x0_;
    x_UNPCKHPS(&x12_, x15_);
    x_SHUFPS(&x10_, x14_, 0);
    x13_ = x4_;
    x_UNPCKLPS(&x13_, x5_);
    x3_.q[1] = x13_.q[0];
    x13_.q[0] = x0_.q[1];
    x0_ = x4_;
    x_UNPCKHPS(&x0_, x5_);
    x5_ = x3_;
    x12_.q[1] = x0_.q[0];
    x_MULPS(&x6_, x12_);
    x_MULPS(&x5_, x8_);
    x8_ = x15_;
    x_MULPS(&x2_, x13_);
    x1_ = x6_;
    x_SHUFPS(&x9_, x15_, 85);
    x_SHUFPS(&x8_, x15_, 0);
    x7_ = x5_;
    x_MULPS(&x7_, x10_);
    x0_ = x2_;
    x_SHUFPS(&x14_, x14_, 170);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x1_, x14_);
    XSTS((R(4)+0x60ull), x6_, 16);
    x_ADDPS(&x7_, x0_);
    x_SHUFPS(&x15_, x15_, 170);
    x0_ = x2_;
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x7_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x15_);
    x6_ = x4_;
    x_SHUFPS(&x6_, x4_, 0);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = x5_;
    x_MULPS(&x7_, x8_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = x4_;
    x_SHUFPS(&x7_, x4_, 85);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x5_, x6_);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x2_, x7_);
    XST((R(5)+0xffffffffffffff80ull), x4_, 16);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, x13_);
    x13_ = XLDS(0x1d3c790ull, 16);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x11_ = XLDS(0x1f6d988ull, 4);
    XSTS((R(4)+0x60ull), x5_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 0);
    x_MULPS(&x5_, x3_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x12_);
    x3_ = x5_;
    x2_ = x5_;
    x_MULPS(&x3_, x10_);
    x10_ = XLDS(0x1f6d9acull, 4);
    XSTS((R(4)+0x50ull), x1_, 16);
    x_MULPS(&x2_, x8_);
    x8_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x1_, x14_);
    x_MULPS(&x0_, x9_);
    x9_ = XLDS(0x1d3c7a0ull, 16);
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x4_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_XORPS(&x7_, x7_);
    x1_ = x0_;
    XST((R(5)), x3_, 16);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x1_, x15_);
    x4_ = XLDS(0x1f6db88ull, 4);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x20ull), x5_, 16);
    x_XORPS(&x5_, x5_);
    XST((R(5)+0x10ull), x2_, 16);
    goto L_1b2a9d5;
L_1b2a9d5:
    x2_ = x5_;
    x0_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    x1_ = x5_;
    x_MULPS(&x2_, XLDS((R(4)+0x30ull), 16));
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, x8_);
    x8_ = XLDS(0x1f6d9d0ull, 4);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    goto L_1b2aa0b;
L_1b2aa0b:
    R(2) = LD64((R(5)+0x360ull));
    R(0) = LD64((R(10)+0x30ull));
    ST64((R(5)+0x38ull), R(0));
    R(8) = LD64((R(2)+0x20ull));
    x6_ = XLD((R(2)+0x4ull), 16);
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    rt_ucomi(&F, x4_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    x12_ = XLD((R(2)+0x10ull), 16);
    x_ANDPS(&x6_, x9_);
    if (CC_NE(&F)) { goto L_1b2aa41; }
    goto L_1b2aa35;
L_1b2aa35:
    rt_ucomi(&F, x4_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b2aa41; }
    goto L_1b2aa3b;
L_1b2aa3b:
    rt_ucomi(&F, x4_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1b2aa43; }
    goto L_1b2aa41;
L_1b2aa41:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1b2aa43;
L_1b2aa43:
    ST64((R(5)+0x60ull), R(7));
    ST64((R(5)+0x68ull), R(7));
    ST8((R(5)+0x70ull), (uint64_t)(uint8_t)R(7));
    XST((R(5)+0x50ull), x5_, 16);
    ST64((R(5)+0xe0ull), R(8));
    R(0) = (uint32_t)(LD8((R(8)+0x27ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(8)+0x28ull));
    R(1) = (R(0)+R(1)*4);
    ST64((R(5)+0xf0ull), R(1));
    R(0) = (uint32_t)(LD8((R(8)+0x26ull)));
    ST8((R(5)+0xf8ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(8)+0x44ull), 4);
    x2_ = XLD((R(8)+0x40ull), 4);
    x3_ = XLD((R(8)+0x3cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x7_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x360ull), x1_, 4);
    x2_ = XLD((R(5)+0x360ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x11_);
    XST((R(5)+0x60ull), x0_, 4);
    XST((R(5)+0x64ull), x1_, 4);
    XST((R(5)+0x68ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2ab2f; }
    goto L_1b2aaeb;
L_1b2aaeb:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x80ull), x0_, 16);
    XST((R(5)+0x90ull), x1_, 16);
    XST((R(5)+0xa0ull), x2_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xd0ull), x2_, 16);
    goto L_1b2ae1c;
L_1b2ab2f:
    x3_ = XLDS(0x1f6e830ull, 16);
    x8_ = x6_;
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x6_);
    x_SHUFPS(&x8_, x6_, 0);
    x_ANDPS(&x3_, x0_);
    x0_ = x8_;
    memcpy(&x0_, &x5_, 4);
    XSTS((R(4)+0x40ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x6_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2abe4; }
    goto L_1b2ab6c;
L_1b2ab6c:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x8_ = XLDS(0x1f6e800ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x8_, x6_);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XST((R(5)+0x80ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x90ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0xb0ull), x0_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xa0ull), x8_, 16);
    XST((R(5)+0xd0ull), x2_, 16);
    goto L_1b2adef;
L_1b2abe4:
    x4_ = x12_;
    x2_ = x12_;
    x_ADDPS(&x4_, x12_);
    x_SHUFPS(&x2_, x12_, 255);
    x1_ = x5_;
    x_MULPS(&x2_, x4_);
    x14_ = x4_;
    x_SHUFPS(&x14_, x4_, 0);
    x15_ = x4_;
    x_SHUFPS(&x15_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_ADDPS(&x2_, x13_);
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x1_, x9_);
    x_ANDPS(&x9_, x12_);
    x_SHUFPS(&x0_, x1_, 219);
    x_MULPS(&x14_, x9_);
    x_MULPS(&x15_, x9_);
    x_MULPS(&x4_, x9_);
    x_ADDPS(&x14_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x4_, x2_);
    x0_ = x14_;
    x2_ = x6_;
    x12_ = x14_;
    x_SHUFPS(&x2_, x6_, 85);
    x11_ = x14_;
    x_UNPCKLPS(&x0_, x15_);
    x10_ = x14_;
    x3_ = x0_;
    x_UNPCKHPS(&x12_, x15_);
    x_SHUFPS(&x6_, x6_, 170);
    x13_ = x4_;
    x_UNPCKLPS(&x13_, x5_);
    x9_ = x15_;
    x3_.q[1] = x13_.q[0];
    x13_.q[0] = x0_.q[1];
    x0_ = x4_;
    x_UNPCKHPS(&x0_, x5_);
    x5_ = x3_;
    x12_.q[1] = x0_.q[0];
    x_MULPS(&x6_, x12_);
    x_MULPS(&x5_, x8_);
    x8_ = x15_;
    x_MULPS(&x2_, x13_);
    x1_ = x6_;
    x_SHUFPS(&x11_, x14_, 85);
    x_SHUFPS(&x10_, x14_, 0);
    x7_ = x5_;
    x_MULPS(&x7_, x10_);
    x_SHUFPS(&x9_, x15_, 85);
    x0_ = x2_;
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x8_, x15_, 0);
    x_SHUFPS(&x14_, x14_, 170);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x7_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x6_, 16);
    x0_ = x2_;
    x_SHUFPS(&x15_, x15_, 170);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x7_, x1_);
    x1_ = x6_;
    x6_ = x4_;
    x_MULPS(&x1_, x15_);
    x_SHUFPS(&x6_, x4_, 0);
    XSTS((R(4)+0x50ull), x7_, 16);
    x7_ = x5_;
    x_MULPS(&x7_, x8_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = x4_;
    x_SHUFPS(&x7_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x1_ = XLDS((R(4)+0x40ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x5_, x6_);
    x_MULPS(&x2_, x7_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, x13_);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)+0x80ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x90ull), x0_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    XST((R(5)+0xa0ull), x5_, 16);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 0);
    x_MULPS(&x5_, x3_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x12_);
    x3_ = x5_;
    x2_ = x5_;
    x_MULPS(&x2_, x8_);
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    x_MULPS(&x1_, x14_);
    x_MULPS(&x5_, x6_);
    x_MULPS(&x3_, x10_);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x4_, x7_);
    x_XORPS(&x7_, x7_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x1_ = x0_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x1_, x15_);
    x4_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0xb0ull), x3_, 16);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0xd0ull), x5_, 16);
    x_XORPS(&x5_, x5_);
    XST((R(5)+0xc0ull), x2_, 16);
    goto L_1b2adef;
L_1b2adef:
    x2_ = x5_;
    x0_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    x1_ = x5_;
    x_MULPS(&x2_, XLDS((R(4)+0x30ull), 16));
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x50ull), x2_, 16);
    goto L_1b2ae1c;
L_1b2ae1c:
    rt_ucomi(&F, x4_.f[0], (XLD((R(11)+0x4ull), 4)).f[0]);
    R(0) = LD64((R(8)+0x30ull));
    ST64((R(5)+0xe8ull), R(0));
    R(0) = LD64((R(5)+0x368ull));
    x0_ = XLD((R(9)), 16);
    x1_ = XLD((R(9)+0x18ull), 4);
    x3_ = XLD((R(9)+0x10ull), 4);
    x15_ = XLDS((R(4)+0x380ull), 16);
    x14_ = XLDS((R(4)+0x390ull), 16);
    x13_ = XLDS((R(4)+0x3a0ull), 16);
    x12_ = XLDS((R(4)+0x3b0ull), 16);
    x11_ = XLDS((R(4)+0x3c0ull), 16);
    x10_ = XLDS((R(4)+0x3d0ull), 16);
    x9_ = XLDS((R(4)+0x3e0ull), 16);
    x8_ = XLDS((R(4)+0x3f0ull), 16);
    x6_ = XLDS((R(4)+0x410ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(9)+0x14ull), 4);
    x_UNPCKLPS(&x3_, x1_);
    x1_ = XLD((R(0)+0x18ull), 4);
    x_UNPCKLPS(&x0_, x7_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    x3_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(0)+0x14ull), 4);
    x_UNPCKLPS(&x0_, x7_);
    x_UNPCKLPS(&x3_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    XSTS((R(4)+0x70ull), x3_, 16);
    XSTS((R(4)+0x30ull), x5_, 16);
    XSTS((R(4)+0x40ull), x5_, 16);
    if (CC_NE(&F)) { goto L_1b2aeec; }
    goto L_1b2aedb;
L_1b2aedb:
    rt_ucomi(&F, x4_.f[0], (XLD((R(11)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b2aeec; }
    goto L_1b2aee2;
L_1b2aee2:
    rt_ucomi(&F, x4_.f[0], (XLD((R(11)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b2aeec; }
    goto L_1b2aee9;
L_1b2aee9:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b2aeec;
L_1b2aeec:
    rt_ucomi(&F, x4_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b2af02; }
    goto L_1b2aef2;
L_1b2aef2:
    rt_ucomi(&F, x4_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b2af02; }
    goto L_1b2aef8;
L_1b2aef8:
    rt_ucomi(&F, x4_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b2af02; }
    goto L_1b2aefe;
L_1b2aefe:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b2af04;
L_1b2af02:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2af04;
L_1b2af04:
    R(8) = (R(5)+0x210ull);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(1) = (R(5)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0x1b2af18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aff1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0x1a0ull);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1b2af2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aff1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xffffffffffffff80ull);
    ST64((R(5)+0x170ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    ST64((R(5)+0x178ull), R(0));
    R(0) = (R(5));
    ST64((R(5)+0x180ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    ST64((R(5)+0x190ull), R(0));
    R(1) = 0x1d3c490ull;
    R(2) = 0x1d3c4b0ull;
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2af7a; }
    goto L_1b2af6a;
L_1b2af6a:
    ST8((R(5)+0x188ull), (uint64_t)(uint8_t)R(7));
    ST64((R(5)+0x150ull), R(2));
    goto L_1b2af88;
L_1b2af7a:
    ST8((R(5)+0x188ull), 0x0ull);
    ST64((R(5)+0x150ull), R(1));
    goto L_1b2af88;
L_1b2af88:
    R(7) = LDS64((R(4)+0x448ull));
    R(0) = (R(4)+0x60ull);
    ST64((R(5)+0x120ull), R(0));
    R(0) = (R(5)+0x80ull);
    ST64((R(5)+0x128ull), R(0));
    R(0) = (R(5)+0xb0ull);
    ST64((R(5)+0x130ull), R(0));
    R(0) = (R(5)+0x50ull);
    ST64((R(5)+0x140ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2afd6; }
    goto L_1b2afc7;
L_1b2afc7:
    ST8((R(5)+0x138ull), (uint64_t)(uint8_t)R(3));
    ST64((R(5)+0x100ull), R(2));
    goto L_1b2afe4;
L_1b2afd6:
    ST8((R(5)+0x138ull), 0x0ull);
    ST64((R(5)+0x100ull), R(1));
    goto L_1b2afe4;
L_1b2afe4:
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0x100ull);
    R(0) = (R(4)+0x40ull);
    R(8) = (R(5)+0x150ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0x1a0ull);
    R(1) = (R(5)+0x210ull);
    R(4) -= 8; STS64(R(4), 0x1b2b019ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae4680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0x440ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2b05b; }
    goto L_1b2b025;
L_1b2b025:
    x2_ = XLDS((R(4)+0x30ull), 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(6)), x0_, 4);
    x0_ = x2_;
    x1_ = XLD((R(6)), 4);
    x_SHUFPS(&x0_, x2_, 85);
    x_MAXSS(&x1_, x7_);
    XST((R(6)), x1_, 4);
    XST((R(14)), x2_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(14)+0x8ull), x2_, 4);
    XST((R(14)+0x4ull), x0_, 4);
    goto L_1b2b05b;
L_1b2b05b:
    x7_ = XLDS((R(4)+0x400ull), 16);
    { uint64_t a_ = R(4), b_ = 0x420ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b2b070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x1_ = c->x[1];
L_1b2b070:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x1110ull);
    R(4) -= 8; STS64(R(4), 0x1b2b08aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    STS32((R(4)+0xb0ull), 0xffffffffull);
    R(5) = R(1);
    R(2) = R(8);
    R(1) = (R(4)+0xb0ull);
    R(3) = R(9);
    R(4) -= 8; STS64(R(4), 0x1b2b0b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; F_1aa5d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    R(2) = LDS64((R(4)+0x1140ull));
    R(1) = (R(4)+0x60ull);
    STS32((R(4)+0x60ull), 0xffffffffull);
    R(4) -= 8; STS64(R(4), 0x1b2b0cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; F_1aa5d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(4)+0x100ull);
    R(9) = LDS64((R(4)+0x1148ull));
    R(2) = (R(4)+0x60ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS64((R(4)+0x38ull), R(7));
    R(1) = (R(4)+0xb0ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(3);
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x50ull), R(7));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x1100ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1b2b133ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; F_1ad4ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2b13b; }
    goto L_1b2b137;
L_1b2b137:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2b164;
L_1b2b13b:
    R(8) = (uint32_t)(LDS32((R(4)+0x1100ull)));
    R(9) = (R(4)+0x100ull);
    R(2) = R(6);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1b2b156ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; F_1b2d5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; rt_loop_tick(c, 0x1b2b158ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1];  } goto L_1b2b137; }
    goto L_1b2b15a;
L_1b2b15a:
    { uint64_t a_ = LDS32((R(4)+0x1100ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_1b2b164;
L_1b2b164:
    R(11) = (R(4)+0x1110ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; return;
}

void F_1b2b180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x1_ = c->x[1];
L_1b2b180:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x1110ull);
    R(4) -= 8; STS64(R(4), 0x1b2b19aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    STS32((R(4)+0xb0ull), 0xffffffffull);
    R(5) = R(1);
    R(2) = R(8);
    R(1) = (R(4)+0xb0ull);
    R(3) = R(9);
    R(4) -= 8; STS64(R(4), 0x1b2b1c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; F_1aa5d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    R(2) = LDS64((R(4)+0x1140ull));
    R(1) = (R(4)+0x60ull);
    STS32((R(4)+0x60ull), 0xffffffffull);
    R(4) -= 8; STS64(R(4), 0x1b2b1dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; F_1aa5d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(4)+0x100ull);
    R(9) = LDS64((R(4)+0x1148ull));
    R(2) = (R(4)+0x60ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS64((R(4)+0x38ull), R(7));
    R(1) = (R(4)+0xb0ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(3);
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x50ull), R(7));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x1100ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1b2b243ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; F_1ad4e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2b24b; }
    goto L_1b2b247;
L_1b2b247:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2b274;
L_1b2b24b:
    R(8) = (uint32_t)(LDS32((R(4)+0x1100ull)));
    R(9) = (R(4)+0x100ull);
    R(2) = R(6);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1b2b266ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; F_1b2d5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; rt_loop_tick(c, 0x1b2b268ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1];  } goto L_1b2b247; }
    goto L_1b2b26a;
L_1b2b26a:
    { uint64_t a_ = LDS32((R(4)+0x1100ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_1b2b274;
L_1b2b274:
    R(11) = (R(4)+0x1110ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; return;
}

void F_1b2b290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1b2b290:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = (R(9)+0xcull);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(8);
    R(0) = (R(9)+0x18ull);
    R(6) = R(2);
    R(7) = R(1);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(9)+0x30ull);
    STS64((R(4)+0x20ull), R(10));
    R(2) = (R(9)+0x24ull);
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(4) -= 8; STS64(R(4), 0x1b2b2dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1aa2750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(3)+0x4ull), 4);
    x4_ = XLD((R(3)), 4);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffcbull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffc7ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(5)+0xffffffffffffffd7ull), 4));
    x6_ = XLD((R(3)+0x8ull), 4);
    x_ADDSS(&x2_, x0_);
    x7_ = XLD((R(3)+0xcull), 4);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffcfull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffd3ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffdbull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x7_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1b2b342; }
    goto L_1b2b33f;
L_1b2b33f:
    x2_ = x3_;
    goto L_1b2b342;
L_1b2b342:
    x3_ = x5_;
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(5)+0xffffffffffffffe3ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffdfull), 4));
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffe7ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x7_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1b2b36e; }
    goto L_1b2b36b;
L_1b2b36b:
    x2_ = x3_;
    goto L_1b2b36e;
L_1b2b36e:
    x3_ = x5_;
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(5)+0xffffffffffffffefull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffebull), 4));
    x_MULSS(&x1_, XLD((R(5)+0xfffffffffffffff3ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x7_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1b2b39a; }
    goto L_1b2b397;
L_1b2b397:
    x2_ = x3_;
    goto L_1b2b39a;
L_1b2b39a:
    x3_ = x5_;
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(5)+0xfffffffffffffffbull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xfffffffffffffff7ull), 4));
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffffull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x7_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1b2b3c6; }
    goto L_1b2b3c3;
L_1b2b3c3:
    x2_ = x3_;
    goto L_1b2b3c6;
L_1b2b3c6:
    x3_ = x5_;
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(5)+0x7ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0x3ull), 4));
    x_MULSS(&x1_, XLD((R(5)+0xbull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x7_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1b2b3f2; }
    goto L_1b2b3ef;
L_1b2b3ef:
    x2_ = x3_;
    goto L_1b2b3f2;
L_1b2b3f2:
    x3_ = x5_;
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(5)+0x13ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xfull), 4));
    x_MULSS(&x1_, XLD((R(5)+0x17ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x7_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1b2b41e; }
    goto L_1b2b41b;
L_1b2b41b:
    x2_ = x3_;
    goto L_1b2b41e;
L_1b2b41e:
    x3_ = x5_;
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(5)+0x1full), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0x1bull), 4));
    x_MULSS(&x1_, XLD((R(5)+0x23ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x7_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1b2b44a; }
    goto L_1b2b447;
L_1b2b447:
    x2_ = x3_;
    goto L_1b2b44a;
L_1b2b44a:
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b2b456; }
    goto L_1b2b452;
L_1b2b452:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2b482;
L_1b2b456:
    x0_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_XORPS(&x2_, x0_);
    x_XORPS(&x4_, x0_);
    x_MAXSS(&x2_, x1_);
    XST((R(7)), x4_, 4);
    x_XORPS(&x5_, x0_);
    x_XORPS(&x6_, x0_);
    XST((R(7)+0x4ull), x5_, 4);
    XST((R(7)+0x8ull), x6_, 4);
    XST((R(6)), x2_, 4);
    goto L_1b2b482;
L_1b2b482:
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b2b4b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1b2b4b0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(8)), 4);
    XSTS((R(4)+0x10ull), x6_, 16);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(9)+0xcull), 4));
    x6_ = XLD((R(8)+0x4ull), 4);
    x4_ = x6_;
    XSTS((R(4)), x7_, 16);
    x_MULSS(&x4_, XLD((R(9)+0x10ull), 4));
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(9)+0x4ull), 4));
    x7_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x4_, x0_);
    x1_ = x7_;
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(9)+0x14ull), 4));
    x_MULSS(&x0_, XLD((R(9)), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x4_, XLD((R(8)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, XLD((R(8)+0xcull), 4));
    x_MINSS(&x4_, x2_);
    x_SUBSS(&x4_, XLD((R(9)+0x18ull), 4));
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b2b541; }
    goto L_1b2b531;
L_1b2b531:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x6_ = XLDS((R(4)+0x10ull), 16);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1b2b541:
    x0_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_XORPS(&x6_, x0_);
    x_XORPS(&x7_, x0_);
    XST((R(1)+0x4ull), x6_, 4);
    x_XORPS(&x4_, x0_);
    x6_ = XLDS((R(4)+0x10ull), 16);
    x_MAXSS(&x4_, x1_);
    XST((R(1)+0x8ull), x7_, 4);
    x_XORPS(&x5_, x0_);
    x7_ = XLDS((R(4)), 16);
    XST((R(1)), x5_, 4);
    XST((R(2)), x4_, 4);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b2b580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b2b580:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(9)+0x20ull));
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(11) = (uint32_t)(LD8((R(10)+0x46ull)));
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0x47ull)));
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = XLD((R(8)), 4);
    R(9) = (R(0)+R(0)*4);
    XSTS((R(4)), x15_, 16);
    R(0) = LD64((R(10)+0x48ull));
    x9_ = XLD((R(0)+R(9)*4), 4);
    R(7) = (R(0)+R(9)*4);
    R(9) = LDS64((R(4)+0xd0ull));
    x_ADDSS(&x9_, x9_);
    x5_ = XLD((R(7)+0x4ull), 4);
    x8_ = XLD((R(7)+0x8ull), 4);
    x_ADDSS(&x5_, x5_);
    x15_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x8_, x8_);
    x10_ = XLD((R(9)+0xcull), 4);
    x11_ = XLD((R(9)+0x4ull), 4);
    x6_ = x10_;
    x12_ = XLD((R(9)), 4);
    x0_ = x11_;
    x13_ = XLD((R(9)+0x8ull), 4);
    x4_ = x12_;
    x_MULSS(&x0_, x5_);
    x7_ = x11_;
    x_MULSS(&x7_, x8_);
    x1_ = x13_;
    x_MULSS(&x6_, x10_);
    x3_ = x13_;
    x_MULSS(&x3_, x9_);
    x2_ = x12_;
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x4_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x7_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x4_, x1_);
    x1_ = x12_;
    x_MULSS(&x7_, x10_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x7_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x6_, x8_);
    x1_ = x11_;
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x7_, XLD((R(9)+0x10ull), 4));
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x2_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x3_, x1_);
    x4_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x3_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x2_, x6_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, XLD((R(9)+0x18ull), 4));
    x8_ = x14_;
    XSTS((R(4)+0xd0ull), x4_, 4);
    x_MULSS(&x8_, x7_);
    x0_ = x15_;
    R(10) = (uint32_t)(0x1ull);
    x_MULSS(&x0_, x3_);
    x1_ = x4_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x8_, XLD((R(8)+0xcull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b2bd36; }
    goto L_1b2b74c;
L_1b2b74c:
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1b2bbe2; }
    goto L_1b2b759;
L_1b2b759:
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffbull));
    x9_ = x10_;
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(7)+0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x9_, x10_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    R(10) = (uint32_t)((R(0)*4+0x1ull));
    goto L_1b2b782;
L_1b2b782:
    x4_ = XLD((R(1)+0xfffffffffffffff4ull), 4);
    x6_ = XLD((R(1)+0xffffffffffffffecull), 4);
    x_ADDSS(&x4_, x4_);
    x7_ = XLD((R(1)+0xfffffffffffffff0ull), 4);
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x7_, x7_);
    x1_ = x4_;
    x3_ = x4_;
    x_MULSS(&x1_, x13_);
    x0_ = x6_;
    x_MULSS(&x0_, x12_);
    x5_ = x7_;
    x_MULSS(&x5_, x11_);
    x2_ = x6_;
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x3_, x11_);
    x0_ = x7_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x6_);
    x1_ = x5_;
    x_MULSS(&x6_, x11_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x7_, x12_);
    x1_ = x5_;
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x7_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, x13_);
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x10_);
    x1_ = XLD((R(9)+0x14ull), 4);
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(9)+0x10ull), 4);
    x_ADDSS(&x1_, x2_);
    x2_ = x14_;
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x7_, x5_);
    x_MULSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x7_, XLD((R(9)+0x18ull), 4));
    x1_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(8)+0xcull), 4));
    rt_ucomi(&F, x8_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b2b896; }
    goto L_1b2b892;
L_1b2b892:
    x8_ = x2_;
    goto L_1b2b896;
L_1b2b896:
    x4_ = XLD((R(1)), 4);
    x6_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    x_ADDSS(&x4_, x4_);
    x7_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x7_, x7_);
    x1_ = x4_;
    x3_ = x4_;
    x_MULSS(&x1_, x13_);
    x0_ = x6_;
    x_MULSS(&x0_, x12_);
    x5_ = x7_;
    x_MULSS(&x5_, x11_);
    x2_ = x6_;
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x3_, x11_);
    x0_ = x7_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x6_);
    x1_ = x5_;
    x_MULSS(&x6_, x11_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x7_, x12_);
    x1_ = x5_;
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x7_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, x13_);
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x10_);
    x1_ = XLD((R(9)+0x14ull), 4);
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(9)+0x10ull), 4);
    x_ADDSS(&x1_, x2_);
    x2_ = x14_;
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x7_, x5_);
    x_MULSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x7_, XLD((R(9)+0x18ull), 4));
    x1_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(8)+0xcull), 4));
    rt_ucomi(&F, x8_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b2b9a9; }
    goto L_1b2b9a5;
L_1b2b9a5:
    x8_ = x2_;
    goto L_1b2b9a9;
L_1b2b9a9:
    x4_ = XLD((R(1)+0xcull), 4);
    x6_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x4_, x4_);
    x7_ = XLD((R(1)+0x8ull), 4);
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x7_, x7_);
    x1_ = x4_;
    x3_ = x4_;
    x_MULSS(&x1_, x13_);
    x0_ = x6_;
    x_MULSS(&x0_, x12_);
    x5_ = x7_;
    x_MULSS(&x5_, x11_);
    x2_ = x6_;
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x3_, x11_);
    x0_ = x7_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x6_);
    x1_ = x5_;
    x_MULSS(&x6_, x11_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x7_, x12_);
    x1_ = x5_;
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x7_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, x13_);
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x10_);
    x1_ = XLD((R(9)+0x14ull), 4);
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(9)+0x10ull), 4);
    x_ADDSS(&x1_, x2_);
    x2_ = x14_;
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x7_, x5_);
    x_MULSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x7_, XLD((R(9)+0x18ull), 4));
    x1_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(8)+0xcull), 4));
    rt_ucomi(&F, x8_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b2babd; }
    goto L_1b2bab9;
L_1b2bab9:
    x8_ = x2_;
    goto L_1b2babd;
L_1b2babd:
    x4_ = XLD((R(1)+0x18ull), 4);
    x6_ = XLD((R(1)+0x10ull), 4);
    x_ADDSS(&x4_, x4_);
    x7_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x7_, x7_);
    x1_ = x4_;
    x3_ = x4_;
    x_MULSS(&x1_, x13_);
    x0_ = x6_;
    x_MULSS(&x0_, x12_);
    x5_ = x7_;
    x_MULSS(&x5_, x11_);
    x2_ = x6_;
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x3_, x11_);
    x0_ = x7_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x6_);
    x1_ = x5_;
    x_MULSS(&x6_, x11_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x7_, x12_);
    x1_ = x5_;
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x7_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, x13_);
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x4_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(9)+0x14ull), 4);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x1_, x2_);
    x2_ = x14_;
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(9)+0x10ull), 4);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x7_, x5_);
    x_MULSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x1_);
    x1_ = x4_;
    x_ADDSS(&x7_, XLD((R(9)+0x18ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(8)+0xcull), 4));
    rt_ucomi(&F, x8_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b2bbd4; }
    goto L_1b2bbd0;
L_1b2bbd0:
    x8_ = x2_;
    goto L_1b2bbd4;
L_1b2bbd4:
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b2bbdcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b2b782; }
    goto L_1b2bbe2;
L_1b2bbe2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b2bd36; }
    goto L_1b2bbeb;
L_1b2bbeb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x9_ = x10_;
    x_MULSS(&x9_, x10_);
    R(0) = (R(0)+R(0)*2);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(1) = (R(7)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1b2bc12;
L_1b2bc12:
    x4_ = XLD((R(1)), 4);
    x6_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    x_ADDSS(&x4_, x4_);
    x7_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x7_, x7_);
    x1_ = x4_;
    x3_ = x4_;
    x_MULSS(&x1_, x13_);
    x0_ = x6_;
    x_MULSS(&x0_, x12_);
    x5_ = x7_;
    x_MULSS(&x5_, x11_);
    x2_ = x6_;
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x3_, x11_);
    x0_ = x7_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x6_);
    x1_ = x5_;
    x_MULSS(&x6_, x11_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x7_, x12_);
    x1_ = x5_;
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x7_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, x13_);
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x4_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(9)+0x14ull), 4);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x1_, x2_);
    x2_ = x14_;
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(9)+0x10ull), 4);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x7_, x5_);
    x_MULSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x1_);
    x1_ = x4_;
    x_ADDSS(&x7_, XLD((R(9)+0x18ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(8)+0xcull), 4));
    rt_ucomi(&F, x8_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b2bd28; }
    goto L_1b2bd24;
L_1b2bd24:
    x8_ = x2_;
    goto L_1b2bd28;
L_1b2bd28:
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b2bd30ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b2bc12; }
    goto L_1b2bd36;
L_1b2bd36:
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x8_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b2bd43; }
    goto L_1b2bd3f;
L_1b2bd3f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2bd76;
L_1b2bd43:
    x0_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_XORPS(&x8_, x0_);
    x_XORPS(&x14_, x0_);
    x_MAXSS(&x8_, x1_);
    XST((R(3)), x14_, 4);
    x_XORPS(&x15_, x0_);
    x_XORPS(&x4_, x0_);
    XST((R(3)+0x4ull), x15_, 4);
    XST((R(3)+0x8ull), x4_, 4);
    XST((R(6)), x8_, 4);
    goto L_1b2bd76;
L_1b2bd76:
    x14_ = XLDS((R(4)+0x10ull), 16);
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b2bdc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b2bdc0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(1) = (R(4)+0x2cull);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    R(2) = R(9);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    R(5) = R(9);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    R(3) = R(8);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x40ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x1b2be1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b97710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(3)+0x4ull), 4);
    x0_ = XLD((R(3)+0xcull), 4);
    x5_ = XLD((R(3)), 4);
    x8_ = XLD((R(0)+0xcull), 4);
    x11_ = XLD((R(0)), 4);
    x6_ = x8_;
    x14_ = XLD((R(0)+0x4ull), 4);
    x15_ = XLD((R(0)+0x8ull), 4);
    x3_ = x14_;
    x_SUBSS(&x5_, XLD((R(5)+0x24ull), 4));
    x_SUBSS(&x9_, XLD((R(5)+0x28ull), 4));
    x2_ = XLD((R(3)+0x8ull), 4);
    x1_ = x15_;
    x_SUBSS(&x2_, XLD((R(5)+0x2cull), 4));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x6_, x8_);
    x4_ = x9_;
    x_MULSS(&x4_, x0_);
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    XSTS((R(4)+0x24ull), x5_, 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x3_, x4_);
    XSTS((R(4)+0x28ull), x2_, 4);
    x13_ = x6_;
    x_MULSS(&x2_, x0_);
    x10_ = x6_;
    x0_ = x11_;
    x_MULSS(&x13_, x5_);
    x_MULSS(&x0_, x5_);
    x7_ = x6_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x10_, x4_);
    x0_ = x15_;
    XSTS((R(4)+0x110ull), x8_, 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x3_, x1_);
    XSTS((R(4)+0x118ull), x6_, 4);
    x1_ = x14_;
    x_MULSS(&x7_, x2_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x1_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x13_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x13_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x10_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x10_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, x8_);
    x8_ = XLD((R(5)+0x30ull), 4);
    x_SUBSS(&x7_, x1_);
    x12_ = XLDS(0x1f70010ull, 4);
    x0_ = x15_;
    x_MULSS(&x0_, x3_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_ADDSS(&x7_, x0_);
    x0_ = x8_;
    x_XORPS(&x0_, x12_);
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b2bf84; }
    goto L_1b2bf7e;
L_1b2bf7e:
    x13_ = x0_;
    goto L_1b2bf8e;
L_1b2bf84:
    rt_ucomi(&F, x13_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1b2bf90; }
    goto L_1b2bf8a;
L_1b2bf8a:
    x13_ = x8_;
    goto L_1b2bf8e;
L_1b2bf8e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b2bf90;
L_1b2bf90:
    x6_ = XLD((R(5)+0x34ull), 4);
    x0_ = x6_;
    x_XORPS(&x0_, x12_);
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b2bfa8; }
    goto L_1b2bfa2;
L_1b2bfa2:
    x10_ = x0_;
    goto L_1b2bfb2;
L_1b2bfa8:
    rt_ucomi(&F, x10_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1b2bfb4; }
    goto L_1b2bfae;
L_1b2bfae:
    x10_ = x6_;
    goto L_1b2bfb2;
L_1b2bfb2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b2bfb4;
L_1b2bfb4:
    x4_ = XLD((R(5)+0x38ull), 4);
    x_XORPS(&x5_, x5_);
    x0_ = x4_;
    x_XORPS(&x0_, x12_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b2bfcd; }
    goto L_1b2bfc8;
L_1b2bfc8:
    x7_ = x0_;
    goto L_1b2bfdf;
L_1b2bfcd:
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1b2bfd7; }
    goto L_1b2bfd2;
L_1b2bfd2:
    x7_ = x4_;
    goto L_1b2bfdf;
L_1b2bfd7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2c15d; }
    goto L_1b2bfdf;
L_1b2bfdf:
    x0_ = XLDS(0x1f6dca8ull, 4);
    x3_ = x14_;
    x6_ = XLDS((R(4)+0x118ull), 4);
    x1_ = x15_;
    x8_ = XLDS((R(4)+0x110ull), 4);
    x4_ = x14_;
    x_MULSS(&x7_, x0_);
    x2_ = x15_;
    x_MULSS(&x13_, x0_);
    x_MULSS(&x10_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x4_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x4_, x1_);
    x1_ = x11_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x15_, x4_);
    x0_ = x11_;
    x_MULSS(&x11_, x10_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x14_, x13_);
    x0_ = x6_;
    x_MULSS(&x6_, x7_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x11_, x14_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x11_, x8_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x24ull), 4);
    x_SUBSS(&x0_, x3_);
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x11_, x6_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x28ull), 4);
    XST((R(6)), x0_, 4);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x11_, x15_);
    x_SUBSS(&x9_, x2_);
    x_SUBSS(&x1_, x11_);
    XST((R(6)+0x4ull), x9_, 4);
    x_MULSS(&x9_, x9_);
    XST((R(6)+0x8ull), x1_, 4);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x9_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x9_, x1_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b2c156; }
    goto L_1b2c108;
L_1b2c108:
    x2_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x9_);
    x_DIVSS(&x2_, x0_);
    XST((R(7)), x2_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(6)), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(6)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(6)+0x8ull), 4));
    XST((R(6)), x0_, 4);
    XST((R(6)+0x4ull), x1_, 4);
    XST((R(6)+0x8ull), x2_, 4);
    x_MULSS(&x9_, XLD((R(7)), 4));
    x_SUBSS(&x9_, x3_);
    XST((R(7)), x9_, 4);
    goto L_1b2c30f;
L_1b2c156:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2c321;
L_1b2c15d:
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x3_ = x13_;
    x1_ = x10_;
    x_ANDPS(&x3_, x0_);
    x_ANDPS(&x1_, x0_);
    x_SUBSS(&x8_, x3_);
    x_SUBSS(&x6_, x1_);
    x2_ = x7_;
    x_ANDPS(&x2_, x0_);
    x_SUBSS(&x4_, x2_);
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1b2c1c3; }
    goto L_1b2c18c;
L_1b2c18c:
    rt_ucomi(&F, x6_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1b2c1f5; }
    goto L_1b2c191;
L_1b2c191:
    rt_ucomi(&F, x10_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1b2c1ad; }
    goto L_1b2c197;
L_1b2c197:
    x10_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x6_, x12_);
    XST((R(7)), x6_, 4);
    x7_ = x5_;
    goto L_1b2c218;
L_1b2c1ad:
    x10_ = XLDS(0x1f6e1d0ull, 4);
    x_XORPS(&x6_, x12_);
    XST((R(7)), x6_, 4);
    x7_ = x5_;
    goto L_1b2c218;
L_1b2c1c3:
    rt_ucomi(&F, x8_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1b2c1f5; }
    goto L_1b2c1c9;
L_1b2c1c9:
    rt_ucomi(&F, x13_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1b2c1da; }
    goto L_1b2c1cf;
L_1b2c1cf:
    x9_ = XLDS(0x1f6db88ull, 4);
    goto L_1b2c1e3;
L_1b2c1da:
    x9_ = XLDS(0x1f6e1d0ull, 4);
    goto L_1b2c1e3;
L_1b2c1e3:
    x_XORPS(&x8_, x12_);
    x10_ = x5_;
    XST((R(7)), x8_, 4);
    x7_ = x5_;
    goto L_1b2c21c;
L_1b2c1f5:
    rt_ucomi(&F, x7_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1b2c204; }
    goto L_1b2c1fa;
L_1b2c1fa:
    x7_ = XLDS(0x1f6db88ull, 4);
    goto L_1b2c20c;
L_1b2c204:
    x7_ = XLDS(0x1f6e1d0ull, 4);
    goto L_1b2c20c;
L_1b2c20c:
    x_XORPS(&x4_, x12_);
    x10_ = x5_;
    XST((R(7)), x4_, 4);
    goto L_1b2c218;
L_1b2c218:
    x9_ = x5_;
    goto L_1b2c21c;
L_1b2c21c:
    x0_ = XLDS(0x1f6dca8ull, 4);
    x1_ = x15_;
    x6_ = XLDS((R(4)+0x118ull), 4);
    x4_ = x14_;
    x8_ = XLDS((R(4)+0x110ull), 4);
    x3_ = x14_;
    x_MULSS(&x7_, x0_);
    x2_ = x15_;
    x_MULSS(&x9_, x0_);
    x_MULSS(&x10_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x4_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x4_, x1_);
    x1_ = x11_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x15_, x4_);
    x0_ = x11_;
    x_MULSS(&x11_, x10_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, x1_);
    x1_ = x14_;
    x_MULSS(&x14_, x9_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = x6_;
    XST((R(6)), x3_, 4);
    x_SUBSS(&x11_, x14_);
    x_MULSS(&x6_, x7_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x11_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x11_, x6_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x11_, x15_);
    XST((R(6)+0x4ull), x2_, 4);
    XST((R(6)+0x8ull), x11_, 4);
    x0_ = XLD((R(7)), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x20ull), 4));
    XST((R(7)), x0_, 4);
    goto L_1b2c30f;
L_1b2c30f:
    x0_ = XLD((R(7)), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_XORPS(&x0_, x12_);
    x_MAXSS(&x0_, x5_);
    XST((R(7)), x0_, 4);
    goto L_1b2c321;
L_1b2c321:
    x14_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x20ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b2c370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1b2c370:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLD((R(8)+0xcull), 4);
    R(5) = R(2);
    x_ADDSS(&x7_, XLD((R(9)+0x18ull), 4));
    R(3) = R(1);
    R(8) = (R(4)+0x60ull);
    R(2) = R(6);
    R(1) = R(9);
    R(7) = R(9);
    R(4) -= 8; STS64(R(4), 0x1b2c3b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1a68b80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b2c3c4; }
    goto L_1b2c3bd;
L_1b2c3bd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2c4a2;
L_1b2c3c4:
    x0_ = XLDS((R(4)+0x60ull), 4);
    x5_ = XLD((R(7)+0x4ull), 4);
    x4_ = XLD((R(7)+0x8ull), 4);
    x3_ = XLD((R(7)+0xcull), 4);
    x2_ = XLD((R(7)+0x10ull), 4);
    x1_ = XLD((R(7)+0x14ull), 4);
    x_SUBSS(&x2_, x5_);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLD((R(7)), 4);
    x_SUBSS(&x3_, x6_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x6_, x3_);
    x3_ = XLD((R(6)), 4);
    x_SUBSS(&x3_, x6_);
    x6_ = XLD((R(6)+0x4ull), 4);
    x_SUBSS(&x6_, x5_);
    x5_ = XLD((R(6)+0x8ull), 4);
    x_SUBSS(&x5_, x4_);
    x_XORPS(&x4_, x4_);
    x0_ = x3_;
    x2_ = x6_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x6_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x_SQRTSS(&x4_, x2_);
    if (CC_AE(&F)) { goto L_1b2c465; }
    goto L_1b2c457;
L_1b2c457:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)), 0x3f800000ull);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1b2c48b;
L_1b2c465:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x4_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    XST((R(3)), x3_, 4);
    XST((R(3)+0x4ull), x6_, 4);
    XST((R(3)+0x8ull), x5_, 4);
    goto L_1b2c48b;
L_1b2c48b:
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_SUBSS(&x7_, x4_);
    x_XORPS(&x0_, x0_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_MAXSS(&x7_, x0_);
    XST((R(5)), x7_, 4);
    goto L_1b2c4a2;
L_1b2c4a2:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x68ull));
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b2c4c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b2c4c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LD64((R(9)+0x20ull));
    R(0) = (R(9)+0x4ull);
    R(7) = LDS64((R(4)+0x130ull));
    R(6) = R(8);
    STS64((R(4)+0x30ull), R(7));
    R(14) = R(2);
    R(9) = R(8);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(4)+0x120ull);
    STS64((R(4)+0x20ull), R(5));
    R(2) = (R(4)+0x40ull);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1b2c512ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2cb60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2c57d; }
    goto L_1b2c516;
L_1b2c516:
    x1_ = XLD((R(6)+0xcull), 4);
    x2_ = XLDS((R(4)+0x120ull), 4);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b2c8a2; }
    goto L_1b2c534;
L_1b2c534:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f70010ull, 4);
    x_SUBSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x1_, x0_);
    XST((R(14)), x1_, 4);
    x3_ = XLD((R(3)), 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x3_, x2_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_XORPS(&x1_, x2_);
    x_XORPS(&x0_, x2_);
    XST((R(3)), x3_, 4);
    XST((R(3)+0x4ull), x1_, 4);
    XST((R(3)+0x8ull), x0_, 4);
    goto L_1b2c8a0;
L_1b2c57d:
    x0_ = XLDS(0x1f6dca8ull, 4);
    x2_ = XLD((R(7)+0x4ull), 4);
    x4_ = XLD((R(7)), 4);
    x5_ = XLD((R(7)+0x8ull), 4);
    x3_ = x4_;
    R(1) = (uint32_t)(LD8((R(5)+0x47ull)));
    x1_ = x5_;
    R(2) = LD64((R(5)+0x48ull));
    XSTS((R(4)+0xe0ull), x6_, 16);
    x6_ = XLD((R(7)+0xcull), 4);
    XSTS((R(4)+0xd0ull), x7_, 16);
    x7_ = XLD((R(6)+0x8ull), 4);
    XSTS((R(4)+0xc0ull), x8_, 16);
    x8_ = XLD((R(6)+0x4ull), 4);
    XSTS((R(4)+0xb0ull), x9_, 16);
    x9_ = XLD((R(6)), 4);
    XSTS((R(4)+0xa0ull), x10_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    x13_ = XLDS(0x1f6e28cull, 4);
    XSTS((R(4)+0x60ull), x14_, 16);
    x14_ = x6_;
    x_MULSS(&x14_, x6_);
    XSTS((R(4)+0x50ull), x15_, 16);
    x_SUBSS(&x9_, XLD((R(7)+0x10ull), 4));
    x_SUBSS(&x14_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x8_, XLD((R(7)+0x14ull), 4));
    x_SUBSS(&x7_, XLD((R(7)+0x18ull), 4));
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x15_ = x14_;
    x_MULSS(&x7_, x0_);
    x0_ = x2_;
    x_MULSS(&x3_, x9_);
    x10_ = x14_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x15_, x9_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x10_, x8_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x14_, x7_);
    x_ADDSS(&x3_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x15_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x15_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x4_, x8_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x4_, x2_);
    x_SUBSS(&x10_, x1_);
    x_MULSS(&x4_, x6_);
    x_SUBSS(&x14_, x4_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x14_, x5_);
    XSTS((R(4)+0x120ull), x10_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2c84d; }
    goto L_1b2c6df;
L_1b2c6df:
    XSTS((R(4)+0x90ull), x11_, 16);
    XSTS((R(4)+0x80ull), x12_, 16);
    goto L_1b2c6f1;
L_1b2c6f1:
    R(0) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x11_ = XLD((R(0)+0x4ull), 4);
    x10_ = XLD((R(0)), 4);
    x0_ = x11_;
    x_MULSS(&x0_, XLDS((R(4)+0x120ull), 4));
    x2_ = x10_;
    x12_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x2_, x15_);
    x1_ = x12_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(0)+0xcull), 4));
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1b2c833; }
    goto L_1b2c741;
L_1b2c741:
    x6_ = XLD((R(7)+0xcull), 4);
    x_ADDSS(&x10_, x10_);
    x4_ = XLD((R(7)+0x4ull), 4);
    x_ADDSS(&x11_, x11_);
    x9_ = XLD((R(7)), 4);
    x_ADDSS(&x12_, x12_);
    x7_ = XLD((R(7)+0x8ull), 4);
    x5_ = x9_;
    x13_ = x2_;
    x0_ = x4_;
    x8_ = x6_;
    x_MULSS(&x5_, x10_);
    x_MULSS(&x0_, x11_);
    x1_ = x7_;
    x_MULSS(&x1_, x12_);
    x3_ = x4_;
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x3_, x12_);
    x2_ = x7_;
    x_MULSS(&x2_, x10_);
    x0_ = x7_;
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x1_);
    x1_ = x9_;
    x_SUBSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x9_, x11_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, x10_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x5_);
    x0_ = x8_;
    x_MULSS(&x8_, x12_);
    x_SUBSS(&x9_, x4_);
    XST((R(3)), x3_, 4);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x9_, x8_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x9_, x7_);
    XST((R(3)+0x4ull), x2_, 4);
    XST((R(3)+0x8ull), x9_, 4);
    goto L_1b2c833;
L_1b2c833:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b2c835ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b2c6f1; }
    goto L_1b2c83b;
L_1b2c83b:
    x12_ = XLDS((R(4)+0x80ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    goto L_1b2c84d;
L_1b2c84d:
    x1_ = XLD((R(6)+0xcull), 4);
    x_XORPS(&x0_, x0_);
    x15_ = XLDS((R(4)+0x50ull), 16);
    x_SUBSS(&x1_, x13_);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x13_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x_MAXSS(&x1_, x0_);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    XST((R(14)), x1_, 4);
    goto L_1b2c8a0;
L_1b2c8a0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b2c8a2;
L_1b2c8a2:
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b2c8c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1b2c8c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffefd0ull);
    R(0) = (uint32_t)(0x1130ull);
    R(4) -= 8; STS64(R(4), 0x1b2c8e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0xcull), 4);
    R(14) = R(2);
    R(15) = R(1);
    XSTS((R(5)+0x1064ull), x0_, 4);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffd0ull), 0xffffffffull);
    R(2) = (R(5)+0x1060ull);
    STS32((R(5)+0x1060ull), (uint64_t)(uint32_t)R(6));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(3) = R(9);
    R(7) = R(8);
    R(4) -= 8; STS64(R(4), 0x1b2c922ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1aa5d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(3);
    STS32((R(5)+0xffffffffffffff80ull), 0xffffffffull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1b2c935ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1aa5d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(5)+0x20ull);
    x1_ = XLD((R(7)+0x4ull), 4);
    R(8) = (R(4)+0x60ull);
    R(9) = LDS64((R(5)+0x1070ull));
    R(2) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x38ull), R(6));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x50ull);
    XSTS((R(4)+0x60ull), x0_, 16);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x40ull);
    x0_ = XLD((R(7)), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(7)+0x8ull), 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x48ull), x1_, 4);
    STS64((R(4)+0x50ull), R(6));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(6));
    STS32((R(5)+0x1020ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x40ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1b2c9beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1acbd00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2c9c6; }
    goto L_1b2c9c2;
L_1b2c9c2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2c9e9;
L_1b2c9c6:
    R(8) = (uint32_t)(LDS32((R(5)+0x1020ull)));
    R(9) = (R(5)+0x20ull);
    R(2) = R(14);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1b2c9dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1b2d5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b2c9deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b2c9c2; }
    goto L_1b2c9e0;
L_1b2c9e0:
    { uint64_t a_ = LDS32((R(5)+0x1020ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_1b2c9e9;
L_1b2c9e9:
    R(11) = (R(4)+0x1130ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1b2ca10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1b2ca10:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffefd0ull);
    R(0) = (uint32_t)(0x1130ull);
    R(4) -= 8; STS64(R(4), 0x1b2ca36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0xcull), 4);
    R(14) = R(2);
    R(15) = R(1);
    XSTS((R(5)+0x1064ull), x0_, 4);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffd0ull), 0xffffffffull);
    R(2) = (R(5)+0x1060ull);
    STS32((R(5)+0x1060ull), (uint64_t)(uint32_t)R(6));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(3) = R(9);
    R(7) = R(8);
    R(4) -= 8; STS64(R(4), 0x1b2ca72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1aa5d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(3);
    STS32((R(5)+0xffffffffffffff80ull), 0xffffffffull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1b2ca85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1aa5d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(5)+0x20ull);
    x1_ = XLDS(0x1f6db88ull, 4);
    R(8) = (R(4)+0x60ull);
    R(9) = LDS64((R(5)+0x1070ull));
    R(2) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x38ull), R(6));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x50ull);
    XSTS((R(4)+0x60ull), x0_, 16);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x40ull);
    x0_ = XLD((R(7)), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(7)+0x8ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    x1_ = XLD((R(7)+0x4ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x74ull), x1_, 4);
    STS64((R(4)+0x50ull), R(6));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(6));
    STS32((R(5)+0x1020ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x40ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1b2cb0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1acbfb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2cb16; }
    goto L_1b2cb12;
L_1b2cb12:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2cb39;
L_1b2cb16:
    R(8) = (uint32_t)(LDS32((R(5)+0x1020ull)));
    R(9) = (R(5)+0x20ull);
    R(2) = R(14);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1b2cb2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1b2d5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b2cb2eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b2cb12; }
    goto L_1b2cb30;
L_1b2cb30:
    { uint64_t a_ = LDS32((R(5)+0x1020ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_1b2cb39;
L_1b2cb39:
    R(11) = (R(4)+0x1130ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1b2cb60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b2cb60:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe48ull);
    { uint64_t a_ = R(4), b_ = 0x2b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f840ull, 16);
    R(7) = R(2);
    R(2) = LD64((R(5)+0x1e0ull));
    R(14) = R(8);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(9)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLD((R(9)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x14_ = XLDS(0x1d3c7a0ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    R(0) = LD64((R(5)+0x1e8ull));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)), 4)).f[0]);
    x6_ = XLD((R(0)), 16);
    x4_ = XLD((R(0)+0xcull), 16);
    x_ANDPS(&x6_, x14_);
    XST((R(5)+0xffffffffffffffa0ull), x12_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x11_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x13_, 4);
    if (CC_NE(&F)) { goto L_1b2cc3c; }
    goto L_1b2cc28;
L_1b2cc28:
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b2cc3c; }
    goto L_1b2cc2e;
L_1b2cc2e:
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b2cc3c; }
    goto L_1b2cc34;
L_1b2cc34:
    R(8) = (uint32_t)(0x1ull);
    goto L_1b2cc3f;
L_1b2cc3c:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b2cc3f;
L_1b2cc3f:
    R(0) = (uint32_t)(LD8((R(2)+0x27ull)));
    x0_ = x10_;
    x2_ = XLD((R(2)+0x40ull), 4);
    x1_ = x10_;
    x3_ = XLD((R(2)+0x3cull), 4);
    x_SHUFPS(&x0_, x10_, 85);
    x_SHUFPS(&x1_, x10_, 170);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(2)+0x28ull));
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x0_ = x10_;
    XST((R(5)+0xffffffffffffffc8ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_SHUFPS(&x0_, x10_, 255);
    R(1) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LD8((R(2)+0x26ull)));
    XST((R(5)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(2)+0x44ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    ST32((R(5)+0xffffffffffffffdcull), 0x0ull);
    XST((R(5)+0xffffffffffffffc0ull), x10_, 4);
    ST8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    ST64((R(5)+0x50ull), R(2));
    ST64((R(5)+0x60ull), R(1));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x3_, x3_, 170);
    ST8((R(5)+0x68ull), (uint64_t)(uint8_t)R(0));
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x1e0ull), x1_, 4);
    x2_ = XLD((R(5)+0x1e0ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffd8ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2cd43; }
    goto L_1b2cd11;
L_1b2cd11:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)), x1_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    XST((R(5)+0x20ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    XST((R(5)+0x40ull), x2_, 16);
    goto L_1b2d02f;
L_1b2cd43:
    x3_ = XLDS(0x1f6e830ull, 16);
    x7_ = x6_;
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x6_);
    x_SHUFPS(&x7_, x6_, 0);
    x_ANDPS(&x3_, x0_);
    x0_ = x7_;
    memcpy(&x0_, &x10_, 4);
    XSTS((R(4)+0x70ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x6_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2cde6; }
    goto L_1b2cd7e;
L_1b2cd7e:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x2_, x6_);
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(4)+0x40ull), x2_, 16);
    XST((R(5)), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0x10ull), x2_, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0x20ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    XST((R(5)+0x40ull), x2_, 16);
    goto L_1b2cffb;
L_1b2cde6:
    x2_ = x14_;
    x5_ = x4_;
    x_ADDPS(&x5_, x4_);
    x_ANDPS(&x2_, x4_);
    x3_ = x4_;
    x1_ = x10_;
    x_SHUFPS(&x3_, x4_, 255);
    x_MULPS(&x3_, x5_);
    x15_ = x5_;
    x_SHUFPS(&x15_, x5_, 85);
    x_MULPS(&x15_, x2_);
    x_ADDPS(&x3_, XLDS(0x1d3c790ull, 16));
    x_SUBPS(&x1_, x3_);
    x0_ = x3_;
    x_ANDPS(&x1_, x14_);
    x14_ = x5_;
    x_SHUFPS(&x0_, x1_, 219);
    x_SHUFPS(&x14_, x5_, 0);
    x_MULPS(&x14_, x2_);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x2_);
    x2_ = x6_;
    x_ADDPS(&x14_, x0_);
    x_SHUFPS(&x2_, x6_, 85);
    x0_ = x3_;
    x_SHUFPS(&x6_, x6_, 170);
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x3_, x3_, 201);
    x0_ = x14_;
    x_ADDPS(&x5_, x3_);
    x12_ = x14_;
    x11_ = x14_;
    x_SHUFPS(&x11_, x14_, 0);
    x_UNPCKLPS(&x0_, x15_);
    x9_ = x15_;
    x4_ = x0_;
    x_UNPCKHPS(&x12_, x15_);
    x8_ = x15_;
    x_SHUFPS(&x9_, x15_, 85);
    x13_ = x5_;
    x_SHUFPS(&x8_, x15_, 0);
    x_UNPCKLPS(&x13_, x10_);
    x4_.q[1] = x13_.q[0];
    x13_.q[0] = x0_.q[1];
    x3_ = x4_;
    x_MULPS(&x3_, x7_);
    x0_ = x5_;
    x_UNPCKHPS(&x0_, x10_);
    x10_ = x14_;
    x12_.q[1] = x0_.q[0];
    x0_ = x11_;
    x_MULPS(&x6_, x12_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x2_, x13_);
    x_SHUFPS(&x10_, x14_, 85);
    x7_ = x10_;
    x_SHUFPS(&x14_, x14_, 170);
    x1_ = x14_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    x_MULPS(&x7_, x2_);
    x_MULPS(&x1_, x6_);
    x_SHUFPS(&x15_, x15_, 170);
    x_ADDPS(&x7_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x7_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x6_);
    x6_ = x5_;
    x_SHUFPS(&x6_, x5_, 0);
    XSTS((R(4)+0x60ull), x7_, 16);
    x7_ = x8_;
    x_MULPS(&x7_, x3_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    XSTS((R(4)+0x50ull), x7_, 16);
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    x1_ = x6_;
    x_MULPS(&x1_, x3_);
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = x5_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 0);
    x_MULPS(&x5_, x4_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, x13_);
    x13_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x0_ = x5_;
    x_MULPS(&x0_, x11_);
    x11_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x3_ = x4_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x12_);
    x12_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    XSTS((R(4)+0x40ull), x2_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    x2_ = x5_;
    XSTS((R(4)+0x70ull), x1_, 16);
    x_MULPS(&x1_, x14_);
    x14_ = XLDS(0x1d3c7a0ull, 16);
    x_MULPS(&x3_, x10_);
    x_XORPS(&x10_, x10_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x4_, x7_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x1_ = x0_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0x20ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0x30ull), x2_, 16);
    XST((R(5)+0x40ull), x5_, 16);
    goto L_1b2cffb;
L_1b2cffb:
    x2_ = x10_;
    x0_ = x10_;
    x_SHUFPS(&x2_, x10_, 85);
    x1_ = x10_;
    x_MULPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x_SHUFPS(&x0_, x10_, 0);
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_SHUFPS(&x1_, x10_, 170);
    x_MULPS(&x1_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    goto L_1b2d02f;
L_1b2d02f:
    R(3) = LD64((R(5)+0x1f0ull));
    R(8) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLDS(0x1f70010ull, 4);
    R(1) = (R(4)+0x40ull);
    R(0) = LD64((R(2)+0x30ull));
    R(2) = (R(5)+0xffffffffffffff80ull);
    x15_ = XLDS(0x1f6da9cull, 4);
    x_SUBSS(&x11_, XLD((R(3)+0x14ull), 4));
    x4_ = XLD((R(3)+0xcull), 4);
    x_SUBSS(&x12_, XLD((R(3)+0x10ull), 4));
    x_SUBSS(&x13_, XLD((R(3)+0x18ull), 4));
    x5_ = XLD((R(3)+0x4ull), 4);
    x3_ = x4_;
    x8_ = XLD((R(3)), 4);
    x_XORPS(&x5_, x0_);
    x9_ = XLD((R(3)+0x8ull), 4);
    x_XORPS(&x8_, x0_);
    x_XORPS(&x9_, x0_);
    x_MULSS(&x3_, x4_);
    ST64((R(5)+0x58ull), R(0));
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x13_, x0_);
    x_SUBSS(&x3_, x15_);
    x_MULSS(&x12_, x0_);
    x2_ = x11_;
    x_MULSS(&x2_, x5_);
    x1_ = x13_;
    x_MULSS(&x1_, x9_);
    x7_ = x13_;
    x_MULSS(&x7_, x5_);
    x0_ = x12_;
    x_MULSS(&x0_, x8_);
    x6_ = x12_;
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x40ull), x8_, 4);
    x0_ = x11_;
    XSTS((R(4)+0x44ull), x5_, 4);
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0x48ull), x9_, 4);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x4cull), x4_, 4);
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x12_, x5_);
    x1_ = x2_;
    x_MULSS(&x7_, x4_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x7_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x6_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x11_, x8_);
    x1_ = x2_;
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x11_, x12_);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x11_, x3_);
    x_ADDSS(&x11_, x2_);
    R(4) -= 8; STS64(R(4), 0x1b2d17cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(0)+0xcull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x8_ = XLD((R(0)), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x8_, x0_);
    x_UNPCKLPS(&x8_, x2_);
    x2_ = x6_;
    x6_ = x7_;
    x_UNPCKLPS(&x6_, x11_);
    x_UNPCKLPS(&x2_, x1_);
    R(0) = (R(5)+0x70ull);
    x_UNPCKLPS(&x6_, x2_);
    R(9) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x58ull), R(0));
    R(8) = (R(5)+0x100ull);
    x5_ = x8_;
    ST64((R(5)+0x80ull), 0x0ull);
    x_ADDPS(&x5_, x8_);
    ST32((R(5)+0x88ull), 0x0ull);
    x4_ = x8_;
    XST((R(5)+0x100ull), x6_, 16);
    x_SHUFPS(&x4_, x8_, 255);
    R(0) = 0x1d3aeb0ull;
    STS64((R(4)+0x50ull), R(0));
    R(2) = (R(4)+0x60ull);
    x_ANDPS(&x8_, x14_);
    ST32((R(5)+0x8cull), 0x4ull);
    x_MULPS(&x4_, x5_);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x68ull), R(0));
    R(1) = (R(4)+0x50ull);
    x1_ = x5_;
    XST((R(5)+0x70ull), x6_, 16);
    x_SHUFPS(&x1_, x5_, 0);
    R(0) = 0x1d3aee0ull;
    STS64((R(4)+0x60ull), R(0));
    x3_ = x10_;
    x_ADDPS(&x4_, XLDS(0x1d3c790ull, 16));
    x_MULPS(&x1_, x8_);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    x_SUBPS(&x3_, x4_);
    XST((R(5)+0xc0ull), x10_, 16);
    x0_ = x4_;
    XST((R(5)+0xa0ull), x6_, 16);
    x2_ = x4_;
    XST((R(5)+0xb0ull), x6_, 16);
    XST((R(5)+0x80ull), x10_, 4);
    XST((R(5)+0x84ull), x10_, 4);
    x_ANDPS(&x3_, x14_);
    XST((R(5)+0x88ull), x10_, 4);
    x_SHUFPS(&x0_, x3_, 219);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x3_, 227);
    x0_ = x5_;
    x_SHUFPS(&x2_, x2_, 210);
    x_SHUFPS(&x0_, x5_, 85);
    x_MULPS(&x0_, x8_);
    ST8((R(5)+0x90ull), 0x1ull);
    x_SHUFPS(&x5_, x5_, 170);
    XST((R(5)+0xd0ull), x1_, 16);
    x_MULPS(&x5_, x8_);
    STS64((R(4)+0x20ull), R(0));
    x_ADDPS(&x0_, x2_);
    x_SHUFPS(&x4_, x3_, 199);
    x_SHUFPS(&x4_, x4_, 201);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(5)+0x1e0ull), x0_, 4);
    x1_ = XLD((R(5)+0x1e0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    XST((R(5)+0xf0ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x1b2d31aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a5b9f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2d330; }
    goto L_1b2d324;
L_1b2d324:
    ST32((R(14)), 0x0ull);
    goto L_1b2d57e;
L_1b2d330:
    x1_ = XLDS((R(4)+0x70ull), 16);
    x2_ = XLDS((R(4)+0x40ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(14)), x0_, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(6)+0x4ull), x0_, 4);
    x0_ = x2_;
    XST((R(6)), x1_, 4);
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(6)+0x8ull), x1_, 4);
    XST((R(7)+0x4ull), x0_, 4);
    XST((R(7)), x2_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(7)+0x8ull), x2_, 4);
    x10_ = XLD((R(3)), 4);
    x6_ = XLD((R(3)+0xcull), 4);
    x5_ = x10_;
    x4_ = XLD((R(3)+0x4ull), 4);
    x9_ = x6_;
    x7_ = XLD((R(3)+0x8ull), 4);
    x0_ = x4_;
    x8_ = XLD((R(6)+0x4ull), 4);
    x1_ = x7_;
    x11_ = XLD((R(6)+0x8ull), 4);
    x_ADDSS(&x8_, x8_);
    x12_ = XLD((R(6)), 4);
    x_ADDSS(&x11_, x11_);
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x12_, x12_);
    x3_ = x4_;
    x2_ = x7_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x9_, x15_);
    x_MULSS(&x3_, x11_);
    x_MULSS(&x5_, x12_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x0_, x12_);
    x1_ = x10_;
    x_MULSS(&x3_, x6_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x7_, x5_);
    x0_ = x10_;
    x_MULSS(&x10_, x8_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x4_, x12_);
    XST((R(6)), x3_, 4);
    x0_ = x9_;
    x_MULSS(&x9_, x11_);
    x_SUBSS(&x10_, x4_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x10_, x6_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x10_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x10_, x7_);
    XST((R(6)+0x4ull), x2_, 4);
    XST((R(6)+0x8ull), x10_, 4);
    x11_ = XLD((R(7)), 4);
    x8_ = XLD((R(7)+0x4ull), 4);
    x_ADDSS(&x11_, x11_);
    x10_ = XLD((R(7)+0x8ull), 4);
    x_ADDSS(&x8_, x8_);
    x5_ = XLD((R(3)+0xcull), 4);
    x_ADDSS(&x10_, x10_);
    x9_ = x5_;
    x3_ = XLD((R(3)+0x4ull), 4);
    x12_ = XLD((R(3)), 4);
    x0_ = x3_;
    x6_ = XLD((R(3)+0x8ull), 4);
    x4_ = x12_;
    x_MULSS(&x0_, x8_);
    x1_ = x6_;
    x_MULSS(&x1_, x10_);
    x7_ = x3_;
    x_MULSS(&x7_, x10_);
    x2_ = x6_;
    x_MULSS(&x2_, x11_);
    x_MULSS(&x9_, x5_);
    x_MULSS(&x4_, x11_);
    x_SUBSS(&x9_, x15_);
    x_ADDSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x7_, x0_);
    x0_ = x9_;
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x0_, x11_);
    x1_ = x12_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x6_, x4_);
    x0_ = x12_;
    x_MULSS(&x12_, x8_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x7_, x1_);
    x1_ = x3_;
    x_MULSS(&x3_, x11_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x12_, x3_);
    x0_ = x9_;
    x_MULSS(&x9_, x10_);
    x_ADDSS(&x7_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x2_, x5_);
    x_MULSS(&x12_, x5_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x12_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x12_, x6_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x12_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x2_, XLD((R(3)+0x14ull), 4));
    XST((R(7)), x7_, 4);
    XST((R(7)+0x8ull), x12_, 4);
    XST((R(7)+0x4ull), x2_, 4);
    goto L_1b2d57e;
L_1b2d57e:
    R(11) = (R(4)+0x2b0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b2d5e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1b2d5e0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(11) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(10) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2d984; }
    goto L_1b2d610;
L_1b2d610:
    x_XORPS(&x11_, x11_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = x11_;
    x7_ = x11_;
    x8_ = x11_;
    x10_ = x11_;
    x13_ = x11_;
    x12_ = x11_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1b2d7c7; }
    goto L_1b2d64a;
L_1b2d64a:
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(1) = (R(11)+0x44ull);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_1b2d670;
L_1b2d670:
    x9_ = XLD((R(1)+0xffffffffffffffc8ull), 4);
    R(1) = (R(1)+0x100ull);
    x5_ = x9_;
    x6_ = x9_;
    x_MULSS(&x9_, XLD((R(1)+0xfffffffffffffec4ull), 4));
    x_MULSS(&x5_, XLD((R(1)+0xfffffffffffffebcull), 4));
    x_MULSS(&x6_, XLD((R(1)+0xfffffffffffffec0ull), 4));
    x2_ = x9_;
    x_MINSS(&x2_, x10_);
    x10_ = XLD((R(1)+0xffffffffffffff08ull), 4);
    x_MAXSS(&x9_, x12_);
    x12_ = XLD((R(1)+0xffffffffffffff88ull), 4);
    x0_ = x5_;
    x_MAXSS(&x5_, x13_);
    x_MINSS(&x0_, x7_);
    x7_ = x10_;
    x_MULSS(&x7_, XLD((R(1)+0xfffffffffffffefcull), 4));
    x1_ = x6_;
    x_MINSS(&x1_, x8_);
    x8_ = x10_;
    x_MULSS(&x10_, XLD((R(1)+0xffffffffffffff04ull), 4));
    x_MAXSS(&x6_, x14_);
    x_MULSS(&x8_, XLD((R(1)+0xffffffffffffff00ull), 4));
    x3_ = x7_;
    x_MINSS(&x3_, x0_);
    x0_ = x10_;
    x_MAXSS(&x10_, x9_);
    x9_ = XLD((R(1)+0xffffffffffffff48ull), 4);
    x_MAXSS(&x7_, x5_);
    x5_ = x9_;
    x_MULSS(&x5_, XLD((R(1)+0xffffffffffffff3cull), 4));
    x4_ = x8_;
    x_MAXSS(&x8_, x6_);
    x6_ = x9_;
    x_MULSS(&x6_, XLD((R(1)+0xffffffffffffff40ull), 4));
    x13_ = x12_;
    x_MULSS(&x9_, XLD((R(1)+0xffffffffffffff44ull), 4));
    x14_ = x12_;
    x_MULSS(&x13_, XLD((R(1)+0xffffffffffffff7cull), 4));
    x_MINSS(&x4_, x1_);
    x_MULSS(&x14_, XLD((R(1)+0xffffffffffffff80ull), 4));
    x_MINSS(&x0_, x2_);
    x_MULSS(&x12_, XLD((R(1)+0xffffffffffffff84ull), 4));
    x1_ = x5_;
    x_MINSS(&x1_, x3_);
    x3_ = x9_;
    x_MAXSS(&x5_, x7_);
    x2_ = x6_;
    x_MAXSS(&x6_, x8_);
    x7_ = x13_;
    x_MAXSS(&x9_, x10_);
    x8_ = x14_;
    x_MINSS(&x3_, x0_);
    x10_ = x12_;
    x_MINSS(&x2_, x4_);
    x_MINSS(&x7_, x1_);
    x_MAXSS(&x13_, x5_);
    x_MAXSS(&x14_, x6_);
    x_MINSS(&x10_, x3_);
    x_MINSS(&x8_, x2_);
    x_MAXSS(&x12_, x9_);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1b2d7b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1b2d670; }
    goto L_1b2d7b9;
L_1b2d7b9:
    x9_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    goto L_1b2d7c7;
L_1b2d7c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b2d841; }
    goto L_1b2d7cc;
L_1b2d7cc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(11)+0x4ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1b2d7e0;
L_1b2d7e0:
    x4_ = XLD((R(1)+0x8ull), 4);
    R(1) = (R(1)+0x40ull);
    x2_ = x4_;
    x3_ = x4_;
    x_MULSS(&x2_, XLD((R(1)+0xffffffffffffffbcull), 4));
    x_MULSS(&x3_, XLD((R(1)+0xffffffffffffffc0ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0xffffffffffffffc4ull), 4));
    x0_ = x2_;
    x_MINSS(&x0_, x7_);
    x1_ = x3_;
    x_MINSS(&x1_, x8_);
    x_MAXSS(&x2_, x13_);
    x_MAXSS(&x3_, x14_);
    x7_ = x0_;
    x0_ = x4_;
    x_MINSS(&x0_, x10_);
    x8_ = x1_;
    x_MAXSS(&x4_, x12_);
    x13_ = x2_;
    x14_ = x3_;
    x10_ = x0_;
    x12_ = x4_;
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1b2d83full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1b2d7e0; }
    goto L_1b2d841;
L_1b2d841:
    rt_ucomi(&F, x7_.f[0], (x11_).f[0]);
    if (CC_NE(&F)) { goto L_1b2d84d; }
    goto L_1b2d847;
L_1b2d847:
    x2_ = x13_;
    goto L_1b2d850;
L_1b2d84d:
    x2_ = x7_;
    goto L_1b2d850;
L_1b2d850:
    rt_ucomi(&F, x8_.f[0], (x11_).f[0]);
    if (CC_NE(&F)) { goto L_1b2d85c; }
    goto L_1b2d856;
L_1b2d856:
    x1_ = x14_;
    goto L_1b2d860;
L_1b2d85c:
    x1_ = x8_;
    goto L_1b2d860;
L_1b2d860:
    rt_ucomi(&F, x10_.f[0], (x11_).f[0]);
    if (CC_NE(&F)) { goto L_1b2d86c; }
    goto L_1b2d866;
L_1b2d866:
    x0_ = x12_;
    goto L_1b2d870;
L_1b2d86c:
    x0_ = x10_;
    goto L_1b2d870;
L_1b2d870:
    rt_ucomi(&F, x13_.f[0], (x11_).f[0]);
    if (CC_E(&F)) { goto L_1b2d87a; }
    goto L_1b2d876;
L_1b2d876:
    x7_ = x13_;
    goto L_1b2d87a;
L_1b2d87a:
    rt_ucomi(&F, x14_.f[0], (x11_).f[0]);
    x13_ = XLDS((R(4)+0x20ull), 16);
    if (CC_E(&F)) { goto L_1b2d88a; }
    goto L_1b2d886;
L_1b2d886:
    x8_ = x14_;
    goto L_1b2d88a;
L_1b2d88a:
    rt_ucomi(&F, x12_.f[0], (x11_).f[0]);
    x14_ = XLDS((R(4)+0x10ull), 16);
    if (CC_E(&F)) { goto L_1b2d89a; }
    goto L_1b2d896;
L_1b2d896:
    x10_ = x12_;
    goto L_1b2d89a;
L_1b2d89a:
    x12_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSS(&x10_, x0_);
    x0_ = XLDS(0x1f6da9cull, 4);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x1_ = x10_;
    x4_ = x8_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x4_, x8_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    rt_ucomi(&F, x4_.f[0], (XLDS(0x1f6d874ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b2d8f5; }
    goto L_1b2d8ee;
L_1b2d8ee:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2d986;
L_1b2d8f5:
    rt_ucomi(&F, x4_.f[0], (x11_).f[0]);
    R(0) = (R(4));
    if (CC_BE(&F)) { goto L_1b2d939; }
    goto L_1b2d8ff;
L_1b2d8ff:
    x2_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x4_);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x2_, x10_);
    XSTS((R(4)), x1_, 4);
    XSTS((R(4)+0x4ull), x0_, 4);
    XSTS((R(4)+0x8ull), x2_, 4);
    goto L_1b2d949;
L_1b2d939:
    STS64((R(4)), 0x0ull);
    STS32((R(4)+0x8ull), 0x0ull);
    goto L_1b2d949;
L_1b2d949:
    x0_ = XLDS(0x1f70010ull, 4);
    x1_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x1_, x0_);
    x3_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x2_, x0_);
    x_XORPS(&x3_, x0_);
    XST((R(10)), x1_, 4);
    x_XORPS(&x0_, x0_);
    XST((R(10)+0x4ull), x2_, 4);
    x_SQRTSS(&x0_, x4_);
    XST((R(10)+0x8ull), x3_, 4);
    XST((R(3)), x0_, 4);
    goto L_1b2d984;
L_1b2d984:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b2d986;
L_1b2d986:
    x7_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x50ull), 16);
    x11_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1b2d9b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1b2d9b0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(1))));
    R(0) = (R(1)+0x4ull);
    XSTS((R(4)+0x10ull), x6_, 16);
    XSTS((R(4)), x7_, 16);
    R(10) = (R(9)+R(9)*2);
    R(8) = (R(0)+R(10)*4);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b2da20; }
    goto L_1b2d9d1;
L_1b2d9d1:
    x3_ = XLD((R(2)+0x4ull), 4);
    x4_ = XLD((R(2)), 4);
    x5_ = XLD((R(2)+0x8ull), 4);
    x6_ = XLDS(0x1f6ffe0ull, 4);
    x7_ = XLDS(0x1f6db70ull, 4);
    goto L_1b2d9f0;
L_1b2d9f0:
    x2_ = x3_;
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x1_ = x5_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x2_, x6_);
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b2da56; }
    goto L_1b2da17;
L_1b2da17:
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b2da1eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b2d9f0; }
    goto L_1b2da20;
L_1b2da20:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x100ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b2da56; }
    goto L_1b2da29;
L_1b2da29:
    R(0) = (uint32_t)((R(9)+0x1ull));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+R(10)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+R(10)*4+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+R(10)*4+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x6_ = XLDS((R(4)+0x10ull), 16);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1b2da56:
    x6_ = XLDS((R(4)+0x10ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b2da70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1b2da70:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(9)), 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    x8_ = XLD((R(8)), 16);
    XSTS((R(4)+0x10ull), x9_, 16);
    x2_ = x8_;
    x9_ = XLD((R(2)), 16);
    x_SUBPS(&x2_, x9_);
    XSTS((R(4)), x10_, 16);
    x10_ = x4_;
    x_SUBPS(&x10_, x9_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x1_ = x10_;
    x_SHUFPS(&x2_, x2_, 201);
    x_SHUFPS(&x1_, x10_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(1)), 16);
    x_SUBPS(&x4_, x0_);
    x_SHUFPS(&x10_, x10_, 210);
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x10_, x2_);
    x_SUBPS(&x8_, x0_);
    x2_ = x4_;
    x_SUBPS(&x10_, x1_);
    x_SHUFPS(&x2_, x4_, 201);
    x_SHUFPS(&x4_, x4_, 210);
    x7_ = x9_;
    x_SHUFPS(&x7_, x9_, 201);
    x3_ = x8_;
    x_SHUFPS(&x3_, x8_, 201);
    x1_ = x3_;
    x_SHUFPS(&x8_, x8_, 210);
    x_MULPS(&x1_, x4_);
    x0_ = x8_;
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x9_, x9_, 210);
    x_SUBPS(&x1_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x7_, x8_);
    x_MULPS(&x1_, x10_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 78);
    x_ADDPS(&x5_, x1_);
    x1_ = x9_;
    x_MULPS(&x9_, x3_);
    x_MULPS(&x1_, x2_);
    x_XORPS(&x2_, x2_);
    x3_ = x5_;
    x_SHUFPS(&x3_, x5_, 177);
    x_SUBPS(&x7_, x9_);
    x_ADDPS(&x3_, x5_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x7_, x10_);
    x_MULPS(&x1_, x10_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x2_;
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 177);
    x_ADDPS(&x4_, x0_);
    x0_ = x4_;
    x_ADDPS(&x0_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x3_);
    x_CMPPS(&x1_, x3_, 0);
    x3_ = x1_;
    x_ANDNPS(&x3_, x0_);
    R(0) = LDS64((R(4)+0x80ull));
    x0_ = x3_;
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)+0x10ull), 16);
    x10_ = XLDS((R(4)), 16);
    x_MULPS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x3_, x4_);
    XST((R(0)), x0_, 16);
    R(0) = LDS64((R(4)+0x88ull));
    XST((R(0)), x3_, 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1b2dbf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1b2dbf0:
    x3_ = XLD((R(2)), 16);
    x_XORPS(&x4_, x4_);
    x_SUBPS(&x3_, XLD((R(1)), 16));
    x2_ = XLD((R(8)), 16);
    x_SUBPS(&x2_, XLD((R(1)), 16));
    x_SUBPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SUBPS(&x0_, x3_);
    x5_ = x1_;
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x5_, x1_, 177);
    x_ADDPS(&x5_, x1_);
    x1_ = x4_;
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x8ull), x0_, 4);
    x2_ = XLDS((R(4)+0x8ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_DIVPS(&x2_, x5_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x1_, x5_, 1);
    x_ANDPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(9)), x2_, 16);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1b2dc70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1b2dc70:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(13) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(11) = R(2);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(0) = (R(1)+0x210ull);
    x9_ = XLD((R(9)), 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD((R(9)+0x10ull), 16);
    x_XORPS(&x12_, x12_);
    x7_ = XLD((R(9)+0x20ull), 16);
    x10_ = XLD((R(9)+0x30ull), 16);
    XST((R(1)+0x220ull), x4_, 16);
    XST((R(1)+0x230ull), x7_, 16);
    XST((R(1)+0x240ull), x10_, 16);
    { uint64_t a_ = R(1), b_ = 0x610ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x60ull), x0_, 4);
    x6_ = XLD((R(5)+0x60ull), 4);
    STS64((R(4)+0x40ull), R(1));
    STS64((R(4)+0x48ull), R(0));
    XST((R(0)), x9_, 16);
    R(0) = LD64((R(5)+0x80ull));
    x_SHUFPS(&x6_, x6_, 0);
    XSTS((R(4)+0x50ull), x6_, 16);
    ST32((R(5)+0x80ull), (uint64_t)(uint32_t)R(15));
    x0_ = XLD((R(0)), 16);
    x5_ = XLD((R(0)+0x10ull), 16);
    x8_ = XLD((R(0)+0x20ull), 16);
    x11_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)), x0_, 16);
    R(1) = (uint32_t)(LD8((R(5)+0x88ull)));
    XST((R(7)+0x620ull), x5_, 16);
    XST((R(7)+0x630ull), x8_, 16);
    XST((R(7)+0x640ull), x11_, 16);
    ST32((R(5)+0x60ull), (uint64_t)(uint32_t)R(15));
    ST32((R(7)), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b2dfcf; }
    goto L_1b2dd8b;
L_1b2dd8b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b2dfab; }
    goto L_1b2dd94;
L_1b2dd94:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b2df2b; }
    goto L_1b2dd9d;
L_1b2dd9d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2e002; }
    goto L_1b2dda6;
L_1b2dda6:
    x_SUBPS(&x9_, x0_);
    x3_ = x7_;
    x_SUBPS(&x3_, x8_);
    x2_ = x4_;
    x_SUBPS(&x2_, x5_);
    x_SUBPS(&x10_, x11_);
    x_SUBPS(&x3_, x9_);
    x_SUBPS(&x2_, x9_);
    x_SUBPS(&x10_, x9_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x3_, x0_);
    x_MULPS(&x3_, x10_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 78);
    x_ADDPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_1b2de41; }
    goto L_1b2de24;
L_1b2de24:
    XST((R(7)+0x230ull), x4_, 16);
    XST((R(7)+0x630ull), x5_, 16);
    XST((R(7)+0x220ull), x7_, 16);
    XST((R(7)+0x620ull), x8_, 16);
    goto L_1b2de41;
L_1b2de41:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(4)+0x50ull);
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (uint32_t)((R(2)+0x2ull));
    R(8) = (uint32_t)((R(2)+0x1ull));
    R(4) -= 8; STS64(R(4), 0x1b2de5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b2e560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(0x3ull);
    R(6) = R(0);
    R(0) = (R(4)+0x50ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(7);
    R(9) = (uint32_t)((R(3)+0xfffffffffffffffeull));
    R(4) -= 8; STS64(R(4), 0x1b2de80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b2e560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = R(0);
    R(8) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(0) = (R(4)+0x50ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1b2de9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b2e560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = R(0);
    R(9) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(0) = (R(4)+0x50ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((R(3)+0xfffffffffffffffeull));
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1b2debdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b2e560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2dfe9; }
    goto L_1b2dec6;
L_1b2dec6:
    ST64((R(15)+0x18ull), R(6));
    ST64((R(0)+0x28ull), R(6));
    ST16((R(15)+0x30ull), 0x102ull);
    ST64((R(14)+0x28ull), R(6));
    ST16((R(0)+0x31ull), 0x101ull);
    ST64((R(15)+0x28ull), R(14));
    ST64((R(0)+0x18ull), R(14));
    ST64((R(6)+0x18ull), R(14));
    ST16((R(14)+0x31ull), 0x0ull);
    ST8((R(15)+0x32ull), 0x0ull);
    ST16((R(6)+0x30ull), 0x202ull);
    ST64((R(14)+0x18ull), R(15));
    ST64((R(6)+0x28ull), R(15));
    ST8((R(0)+0x30ull), 0x1ull);
    ST64((R(15)+0x20ull), R(0));
    ST64((R(0)+0x20ull), R(15));
    R(15) = (uint32_t)((R(3)+0x1ull));
    ST64((R(6)+0x20ull), R(0));
    ST8((R(14)+0x30ull), 0x2ull);
    ST8((R(6)+0x32ull), 0x0ull);
    ST64((R(14)+0x20ull), R(0));
    goto L_1b2dff7;
L_1b2df2b:
    R(15) = (uint32_t)(0x3ull);
    R(0) = (R(4)+0x50ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x80ull), (uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (uint32_t)((R(15)+0xffffffffffffffffull));
    R(8) = (uint32_t)((R(15)+0xfffffffffffffffeull));
    R(4) -= 8; STS64(R(4), 0x1b2df54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b2e560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    R(9) = (uint32_t)((R(15)+0xffffffffffffffffull));
    R(0) = (R(4)+0x50ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((R(15)+0xfffffffffffffffeull));
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1b2df74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b2e560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2dfe9; }
    goto L_1b2df79;
L_1b2df79:
    ST64((R(3)+0x18ull), R(0));
    ST8((R(3)+0x30ull), 0x0ull);
    ST64((R(0)+0x18ull), R(3));
    ST8((R(0)+0x30ull), 0x0ull);
    ST64((R(3)+0x20ull), R(0));
    ST8((R(3)+0x31ull), 0x2ull);
    ST64((R(0)+0x28ull), R(3));
    ST8((R(0)+0x32ull), 0x1ull);
    ST64((R(3)+0x28ull), R(0));
    ST8((R(3)+0x32ull), 0x1ull);
    ST64((R(0)+0x20ull), R(3));
    ST8((R(0)+0x31ull), 0x2ull);
    goto L_1b2dffe;
L_1b2dfab:
    R(0) = (R(4)+0x50ull);
    R(1) = R(7);
    R(9) = (R(5)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b2dfc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b2fdf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2dff3; }
    goto L_1b2dfc5;
L_1b2dfc5:
    R(0) = (uint32_t)(0x7ull);
    goto L_1b2e522;
L_1b2dfcf:
    R(0) = (R(4)+0x50ull);
    R(1) = R(7);
    R(9) = (R(5)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b2dfe5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b2fd00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2dff3; }
    goto L_1b2dfe9;
L_1b2dfe9:
    R(0) = (uint32_t)(0x7ull);
    goto L_1b2e522;
L_1b2dff3:
    R(15) = (uint32_t)(LD32((R(5)+0x60ull)));
    goto L_1b2dff7;
L_1b2dff7:
    ST32((R(5)+0x80ull), (uint64_t)(uint32_t)R(15));
    goto L_1b2dffe;
L_1b2dffe:
    R(11) = LD64((R(5)+0x68ull));
    goto L_1b2e002;
L_1b2e002:
    R(0) = LD64((R(13)+0x8ull));
    R(3) = (R(7)+0x1c18ull);
    STS64((R(4)+0x118ull), R(12));
    x0_ = XLD((R(0)+0x14ull), 4);
    R(0) = LD64((R(11)+0x8ull));
    XST((R(5)+0x60ull), x0_, 4);
    x0_ = XLDS(0x1f6d9d0ull, 4);
    XST((R(5)+0x78ull), x0_, 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x0_ = XLD((R(5)+0x60ull), 4);
    XST((R(5)+0x88ull), x1_, 4);
    x8_ = XLD((R(5)+0x88ull), 4);
    x1_ = XLD((R(5)+0x78ull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_MINPS(&x8_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x8_, x1_);
    goto L_1b2e065;
L_1b2e065:
    R(0) = (uint32_t)(LD32((R(3)+0x208ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2e0a9; }
    goto L_1b2e06f;
L_1b2e06f:
    R(1) = (uint32_t)(0x108ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b2e080;
L_1b2e080:
    R(0) = (uint32_t)(LD32((R(3))));
    R(2) = (uint32_t)(LD32((R(1)+R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2e08f; }
    goto L_1b2e08b;
L_1b2e08b:
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    goto L_1b2e09f;
L_1b2e08f:
    R(0) = (uint32_t)(LD32((R(3)+0x104ull)));
    ST32((R(3)+R(0)*4+0x4ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x104ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x104ull), r_);
    }
    goto L_1b2e09f;
L_1b2e09f:
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1b2e0a7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1b2e080; }
    goto L_1b2e0a9;
L_1b2e0a9:
    ST32((R(3)+0x208ull), 0x0ull);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(LD32((R(7))));
    R(10) = (uint32_t)(0x1ull);
    R(1) = LD64((R(7)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(7)), (uint64_t)(uint32_t)R(6));
    R(12) = LD64((R(1)));
    R(13) = LD64((R(1)+R(6)*8));
    ST64((R(5)+0x60ull), R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b2e136; }
    goto L_1b2e0d6;
L_1b2e0d6:
    x1_ = XLD((R(13)+0x10ull), 4);
    goto L_1b2e0e0;
L_1b2e0e0:
    R(11) = LD64((R(7)+0x8ull));
    R(9) = (uint32_t)((R(10)+0x1ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = LD64((R(11)+R(9)*8));
    R(1) = LD64((R(11)+R(0)*8));
    x0_ = XLD((R(2)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x10ull), 4)).f[0]);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_B(&F));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = LD64((R(11)+R(10)*8));
    rt_ucomi(&F, x1_.f[0], (XLD((R(1)+0x10ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_1b2e132; }
    goto L_1b2e11b;
L_1b2e11b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(10) = (uint32_t)((R(10)*2+0x1ull));
    ST64((R(11)+R(0)*8), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1b2e130ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1b2e0e0; }
    goto L_1b2e132;
L_1b2e132:
    R(11) = LD64((R(5)+0x68ull));
    goto L_1b2e136;
L_1b2e136:
    R(0) = LD64((R(7)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST64((R(0)+R(1)*8), R(13));
    { uint64_t a_ = LD8((R(12)+0x36ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST8((R(12)+0x37ull), 0x0ull);
    if (CC_NE(&F)) { goto L_1b2e3bc; }
    goto L_1b2e153;
L_1b2e153:
    R(6) = (R(7)+0x1a10ull);
    x0_ = XLD((R(12)), 16);
    R(8) = (R(4)+0x60ull);
    x1_ = XLD((R(12)+0x10ull), 4);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(0) = LD64((R(11)));
    R(1) = R(11);
    XST((R(5)+0x88ull), x1_, 4);
    XSTS((R(4)+0x60ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b2e196ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(13) = LD64((R(5)+0x70ull));
    R(8) = (R(4)+0x50ull);
    x0_ = x12_;
    R(2) = (R(5)+0xffffffffffffff90ull);
    x_SUBPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x7_ = XLD((R(0)), 16);
    R(1) = R(13);
    R(0) = LD64((R(13)));
    XSTS((R(4)+0x50ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b2e1beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x1_ = x7_;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    x3_ = XLD((R(0)), 16);
    R(0) = R(1);
    x_SUBPS(&x1_, x3_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x70ull), x1_, 16);
    x_MULPS(&x1_, XLDS((R(4)+0x60ull), 16));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x88ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x2_;
    x_SUBPS(&x1_, x0_);
    x_ANDPS(&x1_, XLDS(0x1d37880ull, 16));
    x_CMPPS(&x1_, x8_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2e436; }
    goto L_1b2e228;
L_1b2e228:
    R(0) = (R(1)+0x21ull);
    ST32((R(5)+0x88ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x28ull), R(3));
    x_MINPS(&x6_, x2_);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(9) = (R(7)+0x610ull);
    R(8) = (R(7)+0x210ull);
    ST32((R(5)+0x80ull), (uint64_t)(uint32_t)R(15));
    R(2) = (R(4)+0x70ull);
    XST((R(7)+R(0)*8), x7_, 16);
    R(0) = (R(1)+0x61ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    R(1) = R(12);
    XST((R(7)+R(0)*8), x3_, 16);
    ST32((R(6)+0x200ull), 0x0ull);
    ST8((R(6)+0x204ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1b2e290ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b313e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(6)+0x200ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b2e42a; }
    goto L_1b2e29d;
L_1b2e29d:
    { uint64_t a_ = LD8((R(6)+0x204ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2e42a; }
    goto L_1b2e2aa;
L_1b2e2aa:
    R(0) = (uint32_t)(LD32((R(3)+0x104ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(7)+0x1c10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b2e4e3; }
    goto L_1b2e2c5;
L_1b2e2c5:
    R(1) = LD64((R(6)));
    R(2) = 0x1d3c7b0ull;
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(0)+0x33ull))));
    R(0) = (uint32_t)(LD32((R(2)+R(0)*4)));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(0)+R(1)+0x33ull))));
    R(0) = (R(4)+0x50ull);
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b2e2f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b2e560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(13) = R(0);
    R(2) = LD64((R(6)));
    R(14) = R(0);
    ST64((R(0)+0x18ull), R(2));
    ST8((R(0)+0x30ull), (uint64_t)(uint8_t)R(1));
    ST64((R(2)+R(1)*8+0x18ull), R(0));
    ST8((R(2)+R(1)+0x30ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b2e3aa; }
    goto L_1b2e31c;
L_1b2e31c:
    R(3) = (uint32_t)(LD32((R(5)+0x88ull)));
    R(6) = (R(7)+0x1a20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(12) = 0x1d3c7b0ull;
    goto L_1b2e340;
L_1b2e340:
    R(1) = LD64((R(6)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(8) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(0)+0x33ull))));
    R(0) = (uint32_t)(LD32((R(12)+R(0)*4)));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(0)+R(1)+0x33ull))));
    R(0) = (R(4)+0x50ull);
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b2e36aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b2e560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(2) = LD64((R(6)));
    R(6) = (R(6)+0x10ull);
    ST64((R(0)+0x18ull), R(2));
    ST8((R(0)+0x30ull), (uint64_t)(uint8_t)R(1));
    ST64((R(0)+0x28ull), R(14));
    ST64((R(2)+R(1)*8+0x18ull), R(0));
    ST8((R(2)+R(1)+0x30ull), 0x0ull);
    ST8((R(0)+0x32ull), 0x1ull);
    ST64((R(14)+0x20ull), R(0));
    ST8((R(14)+0x31ull), 0x2ull);
    R(14) = R(0);
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1b2e39dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1b2e340; }
    goto L_1b2e39f;
L_1b2e39f:
    R(12) = LD64((R(5)+0x60ull));
    R(3) = (R(7)+0x1c18ull);
    goto L_1b2e3aa;
L_1b2e3aa:
    ST64((R(13)+0x28ull), R(14));
    ST8((R(13)+0x32ull), 0x1ull);
    ST64((R(14)+0x20ull), R(13));
    ST8((R(14)+0x31ull), 0x2ull);
    goto L_1b2e3bc;
L_1b2e3bc:
    R(0) = (uint32_t)(LD32((R(3))));
    R(1) = (uint32_t)(LD8((R(12)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2e3ce; }
    goto L_1b2e3ca;
L_1b2e3ca:
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    goto L_1b2e3de;
L_1b2e3ce:
    R(0) = (uint32_t)(LD32((R(3)+0x104ull)));
    ST32((R(3)+R(0)*4+0x4ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(3)+0x104ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x104ull), r_);
    }
    goto L_1b2e3de;
L_1b2e3de:
    { uint64_t a_ = LD32((R(7))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b2e4df; }
    goto L_1b2e3e7;
L_1b2e3e7:
    R(0) = LD64((R(7)+0x8ull));
    R(1) = LD64((R(0)));
    x0_ = XLD((R(1)+0x10ull), 4);
    XST((R(5)+0x88ull), x0_, 4);
    x1_ = XLD((R(5)+0x88ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b2e4df; }
    goto L_1b2e410;
L_1b2e410:
    R(15) = (uint32_t)(LD32((R(5)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2e4df; }
    goto L_1b2e421;
L_1b2e421:
    R(11) = LD64((R(5)+0x68ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1b2e425ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1b2e065;
L_1b2e42a:
    R(1) = (R(7)+0x210ull);
    goto L_1b2e4e8;
L_1b2e436:
    R(7) = LD64((R(5)+0xa0ull));
    R(8) = R(12);
    R(3) = (uint32_t)(LD8((R(5)+0x90ull)));
    R(9) = LD64((R(5)+0x68ull));
    R(2) = LDS64((R(4)+0x40ull));
    R(1) = LDS64((R(4)+0x48ull));
    STS64((R(4)+0x30ull), R(7));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(3));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1b2e468ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b2e690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2e4d8; }
    goto L_1b2e46c;
L_1b2e46c:
    x0_ = XLDS(0x1f6d91cull, 4);
    x1_ = XLD((R(7)), 16);
    x_SUBPS(&x1_, XLD((R(7)+0x10ull), 16));
    R(0) = LD64((R(5)+0x98ull));
    XST((R(5)+0x88ull), x0_, 4);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x12_;
    x_CMPPS(&x0_, x1_, 1);
    x_SQRTPS(&x2_, x1_);
    x1_ = XLDS(0x1d37880ull, 16);
    x_ANDPS(&x1_, XLD((R(7)+0x40ull), 16));
    x_ANDPS(&x2_, x0_);
    x_ANDNPS(&x0_, x12_);
    x_ORPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x88ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1b2e515; }
    goto L_1b2e4d8;
L_1b2e4d8:
    R(0) = (uint32_t)(0x5ull);
    goto L_1b2e51a;
L_1b2e4df:
    R(13) = LD64((R(5)+0x70ull));
    goto L_1b2e4e3;
L_1b2e4e3:
    R(1) = LDS64((R(4)+0x48ull));
    goto L_1b2e4e8;
L_1b2e4e8:
    R(0) = LD64((R(5)+0xa0ull));
    R(8) = R(12);
    R(9) = LD64((R(5)+0x68ull));
    R(2) = LDS64((R(4)+0x40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0x90ull)));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1b2e515ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b2e690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b2e515;
L_1b2e515:
    R(0) = (uint32_t)(0x6ull);
    goto L_1b2e51a;
L_1b2e51a:
    R(12) = LDS64((R(4)+0x118ull));
    goto L_1b2e522;
L_1b2e522:
    R(11) = (R(4)+0x120ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff80ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1b2e560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_1b2e560:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x1d1cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    if (CC_E(&F)) { goto L_1b2e58e; }
    goto L_1b2e579;
L_1b2e579:
    { uint64_t a_ = LD32((R(1)+0x1d1cull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(1)+0x1d1cull), r_);
    }
    R(0) = (uint32_t)(LD32((R(1)+0x1d1cull)));
    R(1) = (uint32_t)(LD32((R(1)+R(0)*4+0x1c1cull)));
    goto L_1b2e59d;
L_1b2e58e:
    R(1) = (uint32_t)(LD32((R(1)+0x1c18ull)));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(7)+0x1c18ull), (uint64_t)(uint32_t)R(0));
    goto L_1b2e59d;
L_1b2e59d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = (R(7)+0xa10ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_E(&F)) { goto L_1b2e5e3; }
    goto L_1b2e5b7;
L_1b2e5b7:
    ST16((R(3)+0x36ull), 0x0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x28ull), R(0));
    ST64((R(3)+0x20ull), R(0));
    ST64((R(3)+0x18ull), R(0));
    ST8((R(3)+0x33ull), (uint64_t)(uint8_t)R(10));
    ST8((R(3)+0x34ull), (uint64_t)(uint8_t)R(8));
    ST8((R(3)+0x35ull), (uint64_t)(uint8_t)R(9));
    ST16((R(3)+0x31ull), 0xffffull);
    ST8((R(3)+0x30ull), 0xffull);
    goto L_1b2e5e7;
L_1b2e5e3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b2e5e7;
L_1b2e5e7:
    R(0) = LDS64((R(4)+0x80ull));
    R(2) = (R(7)+0x210ull);
    STS64((R(4)+0x38ull), R(0));
    ST8((R(3)+0x38ull), (uint64_t)(uint8_t)R(1));
    R(1) = (R(7)+0x610ull);
    STS64((R(4)+0x30ull), R(1));
    R(1) = R(3);
    STS64((R(4)+0x28ull), R(2));
    R(2) = (R(4)+0x40ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(4) -= 8; STS64(R(4), 0x1b2e627ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; F_1b312c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2e67e; }
    goto L_1b2e634;
L_1b2e634:
    R(2) = (uint32_t)(LD32((R(7))));
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2e662; }
    goto L_1b2e63f;
L_1b2e63f:
    goto L_1b2e640;
L_1b2e640:
    R(8) = LD64((R(7)+0x8ull));
    R(9) = LD64((R(8)+R(1)*8));
    x0_ = XLD((R(9)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x10ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1b2e662; }
    goto L_1b2e654;
L_1b2e654:
    ST64((R(8)+R(2)*8), R(9));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; rt_loop_tick(c, 0x1b2e660ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  } goto L_1b2e640; }
    goto L_1b2e662;
L_1b2e662:
    R(1) = LD64((R(7)+0x8ull));
    R(0) = R(3);
    ST64((R(1)+R(2)*8), R(3));
    { uint64_t a_ = LD32((R(7))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)), r_);
    }
    ST8((R(3)+0x37ull), 0x1ull);
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
L_1b2e67e:
    ST8((R(3)+0x37ull), 0x0ull);
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_1b2e690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x14_ = c->x[14];
L_1b2e690:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x33ull)));
    R(10) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x34ull)));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x0_ = XLD((R(1)+R(11)*8), 16);
    x_SUBPS(&x0_, XLD((R(2)+R(11)*8), 16));
    x2_ = XLD((R(1)+R(10)*8), 16);
    x_SUBPS(&x2_, XLD((R(2)+R(10)*8), 16));
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)+0x10ull), 4);
    x_SUBPS(&x2_, x0_);
    XST((R(0)+0xffffffffffffff88ull), x14_, 16);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x35ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x90ull), x11_, 4);
    x3_ = XLDS((R(4)+0x90ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(8)), 16));
    STS32((R(4)+0x98ull), 0x3f800000ull);
    x6_ = XLD((R(1)+R(0)*8), 16);
    x_SUBPS(&x6_, XLD((R(2)+R(0)*8), 16));
    x_SUBPS(&x3_, x0_);
    x_SUBPS(&x6_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x8_ = x1_;
    x_SHUFPS(&x8_, x1_, 177);
    x_ADDPS(&x8_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x_ADDPS(&x7_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x3_, x6_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x2_ = x4_;
    x_MULPS(&x2_, x8_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x_ADDPS(&x5_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    XSTS((R(4)), x1_, 16);
    x1_ = XLDS(0x1f6d894ull, 4);
    x_SUBPS(&x2_, x0_);
    XSTS((R(4)+0x90ull), x1_, 4);
    x0_ = XLDS((R(4)+0x90ull), 4);
    x1_ = XLDS((R(4)+0x98ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_CMPPS(&x0_, x2_, 1);
    x_DIVPS(&x1_, x2_);
    { uint64_t a_ = LDS8((R(4)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)), 16);
    x3_ = x5_;
    x_MULPS(&x0_, x7_);
    x_XORPS(&x6_, x6_);
    STS32((R(4)+0x90ull), 0x3f800000ull);
    x2_ = XLDS((R(4)+0x90ull), 4);
    x_MULPS(&x5_, x7_);
    x7_ = XLDS((R(4)), 16);
    x_MULPS(&x7_, x8_);
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x7_, x5_);
    XSTS((R(4)+0x90ull), x11_, 4);
    x8_ = XLDS((R(4)+0x90ull), 4);
    x5_ = x6_;
    x_SUBPS(&x5_, XLD((R(8)), 16));
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x8_, x8_, 0);
    x_ANDPS(&x8_, XLDS(0x1d37880ull, 16));
    x_MULPS(&x7_, x1_);
    x_MULPS(&x3_, x1_);
    x0_ = x7_;
    x4_ = x7_;
    x_MULPS(&x4_, XLD((R(1)+R(0)*8), 16));
    x_MULPS(&x7_, XLD((R(2)+R(0)*8), 16));
    x_ADDPS(&x0_, x3_);
    x_SUBPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(1)+R(10)*8), 16));
    x_MULPS(&x3_, XLD((R(2)+R(10)*8), 16));
    x1_ = x2_;
    x_MULPS(&x2_, XLD((R(2)+R(11)*8), 16));
    x_MULPS(&x1_, XLD((R(1)+R(11)*8), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x7_, x3_);
    x_ADDPS(&x4_, x1_);
    x_ADDPS(&x7_, x2_);
    if (CC_E(&F)) { goto L_1b2e8af; }
    goto L_1b2e89a;
L_1b2e89a:
    R(0) = LDS64((R(4)+0xc0ull));
    x_SUBPS(&x6_, x8_);
    XST((R(0)+0x10ull), x7_, 16);
    goto L_1b2e957;
L_1b2e8af:
    R(1) = LD64((R(9)+0x8ull));
    R(0) = (uint32_t)(LD8((R(1)+0x20ull)));
    x0_ = XLD((R(1)+0x10ull), 4);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x90ull), x0_, 4);
    x3_ = XLDS((R(4)+0x90ull), 4);
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xb0ull));
    x1_ = XLDS((R(4)+0xb8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    R(2) = LD64((R(0)+0x8ull));
    x_ANDPS(&x3_, x1_);
    x0_ = XLD((R(2)+0x10ull), 4);
    R(0) = (uint32_t)(LD8((R(2)+0x20ull)));
    XSTS((R(4)+0xb8ull), x0_, 4);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = XLDS((R(4)+0xb8ull), 4);
    x0_ = x3_;
    x_MULPS(&x0_, x5_);
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x98ull), 4);
    R(0) = LDS64((R(4)+0xc0ull));
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x4_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x2_, x1_);
    x0_ = x2_;
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x8_);
    x_ADDPS(&x0_, x7_);
    x_SUBPS(&x6_, x2_);
    XST((R(0)+0x10ull), x0_, 16);
    goto L_1b2e957;
L_1b2e957:
    x7_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x20ull), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    XST((R(0)+0x40ull), x6_, 16);
    x6_ = XLDS((R(4)+0x70ull), 16);
    XST((R(0)+0x20ull), x5_, 16);
    XST((R(0)), x4_, 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[14] = x14_; return;
}

void F_1b2e9a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b2e9a0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6d8f0ull, 4);
    R(7) = R(8);
    XST((R(5)+0x20ull), x0_, 4);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)+0x30ull), 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x6_ = x7_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(1)), 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_SUBPS(&x6_, x9_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(1)+0x10ull), 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x5_ = x11_;
    x15_ = XLD((R(1)+0x20ull), 16);
    x_SUBPS(&x5_, x9_);
    x4_ = x15_;
    x_SUBPS(&x4_, x9_);
    x3_ = x5_;
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 210);
    x_SHUFPS(&x3_, x5_, 201);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x_SUBPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x3_, x0_);
    x_MULPS(&x3_, x6_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_ANDPS(&x0_, XLDS(0x1d37880ull, 16));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b2efed; }
    goto L_1b2ea91;
L_1b2ea91:
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x11_;
    x_SUBPS(&x12_, x9_);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = x15_;
    ST32((R(5)+0x20ull), 0x34000000ull);
    x_SUBPS(&x13_, x9_);
    ST32((R(9)), 0x3ull);
    x3_ = x12_;
    x1_ = x12_;
    x_SHUFPS(&x3_, x12_, 201);
    x_SHUFPS(&x1_, x12_, 210);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 210);
    x_MULPS(&x3_, x0_);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 201);
    x_MULPS(&x1_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(5)+0x20ull), 0x34000000ull);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b2ebb5; }
    goto L_1b2eb19;
L_1b2eb19:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SUBPS(&x11_, x9_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x_XORPS(&x4_, x4_);
    ST32((R(9)), 0x2ull);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SUBPS(&x0_, x9_);
    x3_ = x1_;
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2eb8b; }
    goto L_1b2eb7e;
L_1b2eb7e:
    R(2) = (uint32_t)(0x1ull);
    ST32((R(9)), (uint64_t)(uint32_t)R(2));
    goto L_1b2efd2;
L_1b2eb8b:
    x0_ = XLDS((R(4)+0x20ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x4_);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x9_, x1_);
    goto L_1b2efd2;
L_1b2ebb5:
    x8_ = XLD((R(5)+0x20ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x80ull), x14_, 16);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 210);
    x14_ = x13_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)((R(8)+0x1ull));
    x_SHUFPS(&x14_, x13_, 210);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    x_XORPS(&x10_, x10_);
    x_MULPS(&x14_, x0_);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x14_, x1_);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1b2efc3; }
    goto L_1b2ec36;
L_1b2ec36:
    x5_ = x11_;
    x4_ = x11_;
    x_SHUFPS(&x5_, x11_, 201);
    x3_ = x15_;
    x_SHUFPS(&x3_, x15_, 201);
    x2_ = x15_;
    x_SHUFPS(&x2_, x15_, 210);
    x1_ = x5_;
    x_MULPS(&x1_, x2_);
    x7_ = x9_;
    x_SHUFPS(&x7_, x9_, 201);
    x6_ = x9_;
    x_SHUFPS(&x4_, x11_, 210);
    x0_ = x4_;
    x_SHUFPS(&x6_, x9_, 210);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x14_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    x2_ = x10_;
    x_MULPS(&x7_, x4_);
    XSTS((R(4)+0x30ull), x1_, 16);
    x1_ = x6_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x6_, x5_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x6_);
    x_MULPS(&x1_, x14_);
    x_MULPS(&x7_, x14_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XSTS((R(4)+0x60ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x10_;
    x_CMPPS(&x1_, XLDS((R(4)+0x30ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XSTS((R(4)+0x50ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2ed40; }
    goto L_1b2ed12;
L_1b2ed12:
    x0_ = x14_;
    x_MULPS(&x0_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x9_ = x1_;
    x_SHUFPS(&x9_, x1_, 177);
    x_ADDPS(&x9_, x1_);
    x_DIVPS(&x9_, XLDS((R(4)+0x40ull), 16));
    x_MULPS(&x9_, x14_);
    goto L_1b2efc9;
L_1b2ed40:
    x2_ = x10_;
    x3_ = x10_;
    x_SUBPS(&x2_, x9_);
    x4_ = x10_;
    x_SUBPS(&x3_, x11_);
    R(1) = (uint32_t)(0x2ull);
    x_SUBPS(&x4_, x15_);
    x0_ = x2_;
    x_MULPS(&x2_, x13_);
    x_MULPS(&x0_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x5_ = x0_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x5_, x0_, 177);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x3_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x7_, x1_);
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x4_, x13_);
    x14_ = x2_;
    x1_ = x0_;
    x_SUBPS(&x14_, x7_);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x3_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x1_ = x7_;
    x_ADDPS(&x4_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x1_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2ee68; }
    goto L_1b2ee26;
L_1b2ee26:
    x0_ = XLDS(0x1f6db88ull, 4);
    x2_ = x6_;
    x1_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x2_, x7_);
    XST((R(5)+0x20ull), x0_, 4);
    x0_ = XLD((R(5)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x2_);
    x_ANDPS(&x1_, x2_);
    x_CMPPS(&x8_, x1_, 1);
    x_ANDPS(&x0_, x8_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x9_, x0_);
    goto L_1b2ef86;
L_1b2ee68:
    x1_ = x4_;
    x0_ = x7_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x3_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2eede; }
    goto L_1b2ee8e;
L_1b2ee8e:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SUBPS(&x3_, x4_);
    x1_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x15_, x11_);
    XST((R(5)+0x20ull), x0_, 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x9_ = XLD((R(5)+0x20ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_SHUFPS(&x9_, x9_, 0);
    x_ADDPS(&x3_, x14_);
    x_DIVPS(&x9_, x3_);
    x_ANDPS(&x1_, x3_);
    x_CMPPS(&x8_, x1_, 1);
    x_ANDPS(&x9_, x8_);
    x_MULPS(&x9_, x14_);
    x_MULPS(&x9_, x15_);
    x_ADDPS(&x9_, x11_);
    goto L_1b2ef86;
L_1b2eede:
    x1_ = x4_;
    x0_ = x10_;
    x_CMPPS(&x0_, x5_, 2);
    x_CMPPS(&x1_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2ef47; }
    goto L_1b2ef06;
L_1b2ef06:
    x0_ = XLDS(0x1f6db88ull, 4);
    x2_ = x5_;
    x1_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x2_, x4_);
    XST((R(5)+0x20ull), x0_, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x0_ = XLD((R(5)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x2_);
    x_ANDPS(&x1_, x2_);
    x_CMPPS(&x8_, x1_, 1);
    x_ANDPS(&x0_, x8_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x9_, x0_);
    goto L_1b2ef86;
L_1b2ef47:
    x_CMPPS(&x5_, x10_, 2);
    x_CMPPS(&x6_, x10_, 2);
    x_ANDPS(&x5_, x6_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x5_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2ef86; }
    goto L_1b2ef5e;
L_1b2ef5e:
    x_CMPPS(&x2_, x7_, 2);
    x_CMPPS(&x10_, x7_, 2);
    x_ANDPS(&x2_, x10_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2ef7c; }
    goto L_1b2ef73;
L_1b2ef73:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x9_ = x11_;
    goto L_1b2ef86;
L_1b2ef7c:
    R(8) = (uint32_t)(0x2ull);
    x9_ = x15_;
    goto L_1b2ef86;
L_1b2ef86:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(3)+R(0)*8), 16);
    x2_ = XLD((R(6)+R(0)*8), 16);
    x3_ = XLD((R(7)+R(0)*8), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(3)+R(0)*8), 16);
    XST((R(3)), x0_, 16);
    x0_ = XLD((R(7)+R(0)*8), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+R(0)*8), 16);
    XST((R(7)), x0_, 16);
    XST((R(6)), x1_, 16);
    XST((R(6)+0x10ull), x2_, 16);
    XST((R(7)+0x10ull), x3_, 16);
    ST32((R(9)), (uint64_t)(uint32_t)R(1));
    goto L_1b2efc9;
L_1b2efc3:
    x9_ = XLDS((R(4)+0x60ull), 16);
    goto L_1b2efc9;
L_1b2efc9:
    x14_ = XLDS((R(4)+0x80ull), 16);
    goto L_1b2efd2;
L_1b2efd2:
    x13_ = XLDS((R(4)+0x90ull), 16);
    x0_ = x9_;
    x12_ = XLDS((R(4)+0xa0ull), 16);
    goto L_1b2f209;
L_1b2efed:
    x_XORPS(&x0_, x0_);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 210);
    x1_ = x4_;
    XST((R(5)+0x20ull), x0_, 4);
    x10_ = x6_;
    x_SHUFPS(&x1_, x4_, 201);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x5_, x5_, 201);
    x3_ = x5_;
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x10_, x6_, 201);
    x_SHUFPS(&x6_, x6_, 210);
    x_SUBPS(&x3_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x4_);
    x4_ = x6_;
    x_MULPS(&x4_, x1_);
    x1_ = x7_;
    x_MULPS(&x6_, x5_);
    x_SUBPS(&x1_, x11_);
    x_MULPS(&x10_, x2_);
    x2_ = x15_;
    x_SUBPS(&x4_, x0_);
    x5_ = x1_;
    x_SUBPS(&x2_, x11_);
    x_SHUFPS(&x5_, x1_, 201);
    x_SHUFPS(&x1_, x1_, 210);
    x_SUBPS(&x10_, x6_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x5_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x3_, x7_);
    x_SHUFPS(&x2_, x2_, 201);
    x8_ = x0_;
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x8_, x0_, 78);
    x7_ = x3_;
    x_ADDPS(&x8_, x0_);
    x_SHUFPS(&x7_, x3_, 78);
    x0_ = x4_;
    x_ADDPS(&x7_, x3_);
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x4_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 78);
    x0_ = x10_;
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x10_, x15_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 78);
    x_ADDPS(&x6_, x0_);
    x4_ = x10_;
    x0_ = x5_;
    x_SHUFPS(&x4_, x10_, 78);
    x_MULPS(&x5_, x11_);
    x_ADDPS(&x4_, x10_);
    x_MULPS(&x0_, x9_);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 78);
    x9_ = x0_;
    x_ADDPS(&x2_, x5_);
    x_SHUFPS(&x9_, x0_, 78);
    x5_ = x1_;
    x_ADDPS(&x9_, x0_);
    x_SHUFPS(&x5_, x1_, 177);
    x_ADDPS(&x5_, x1_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 177);
    x1_ = x6_;
    x_ADDPS(&x0_, x8_);
    memcpy(&x5_, &x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x1_, x6_, 177);
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x1_, x6_);
    x_ADDPS(&x0_, x2_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 177);
    x_ADDPS(&x2_, x3_);
    memcpy(&x1_, &x0_, 4);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 177);
    x_ADDPS(&x0_, x7_);
    x_SHUFPS(&x5_, x1_, 36);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 177);
    x_ADDPS(&x1_, x4_);
    memcpy(&x2_, &x0_, 4);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 177);
    x_ADDPS(&x0_, x9_);
    memcpy(&x1_, &x0_, 4);
    x0_ = XLD((R(5)+0x20ull), 4);
    x_SHUFPS(&x2_, x1_, 36);
    x_MULPS(&x5_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x0_, x5_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    XSTS((R(4)+0x60ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2f187; }
    goto L_1b2f17f;
L_1b2f17f:
    x_XORPS(&x0_, x0_);
    goto L_1b2f209;
L_1b2f187:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x38ull), 0x2ull);
    R(2) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(2));
    R(8) = (R(4)+0x30ull);
    R(2) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1b2f1afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2fff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(1) = (uint32_t)(LDS32((R(4)+0x34ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(3)+R(0)*8), 16);
    x4_ = XLD((R(6)+R(0)*8), 16);
    x7_ = XLD((R(7)+R(0)*8), 16);
    x5_ = XLD((R(3)+R(1)*8), 16);
    x3_ = XLD((R(6)+R(1)*8), 16);
    x6_ = XLD((R(7)+R(1)*8), 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(3)+R(0)*8), 16);
    XST((R(3)), x1_, 16);
    x1_ = XLD((R(6)+R(0)*8), 16);
    XST((R(6)), x1_, 16);
    x1_ = XLD((R(7)+R(0)*8), 16);
    XST((R(7)), x1_, 16);
    XST((R(3)+0x10ull), x5_, 16);
    XST((R(3)+0x20ull), x2_, 16);
    XST((R(6)+0x10ull), x3_, 16);
    XST((R(6)+0x20ull), x4_, 16);
    XST((R(7)+0x10ull), x6_, 16);
    XST((R(7)+0x20ull), x7_, 16);
    goto L_1b2f209;
L_1b2f209:
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b2f250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b2f250:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6d8f0ull, 4);
    R(6) = R(9);
    XST((R(5)+0x30ull), x0_, 4);
    R(14) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(15) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLD((R(1)), 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x4_ = x13_;
    x14_ = XLD((R(1)+0x30ull), 16);
    x_SUBPS(&x4_, x11_);
    XSTS((R(4)+0x70ull), x15_, 16);
    x6_ = x14_;
    x15_ = XLD((R(1)+0x20ull), 16);
    x_SUBPS(&x6_, x11_);
    x5_ = x15_;
    x_SUBPS(&x5_, x11_);
    x3_ = x4_;
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 210);
    x_SHUFPS(&x3_, x4_, 201);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x_SUBPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x30ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x3_, x0_);
    x_MULPS(&x3_, x6_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_ANDPS(&x0_, XLDS(0x1d37880ull, 16));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b2f8cf; }
    goto L_1b2f366;
L_1b2f366:
    R(11) = LD64((R(5)+0x58ull));
    x10_ = x15_;
    x_SUBPS(&x10_, x11_);
    ST32((R(5)+0x30ull), 0x34000000ull);
    x9_ = x13_;
    x_SUBPS(&x9_, x11_);
    ST32((R(11)), 0x3ull);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 210);
    x3_ = x9_;
    x1_ = x9_;
    x_SHUFPS(&x3_, x9_, 201);
    x_MULPS(&x3_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 201);
    x_SHUFPS(&x1_, x9_, 210);
    x_MULPS(&x1_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x30ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(5)+0x30ull), 0x34000000ull);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b2f488; }
    goto L_1b2f3e5;
L_1b2f3e5:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SUBPS(&x13_, x11_);
    XSTS((R(4)+0x20ull), x0_, 4);
    ST32((R(11)), 0x2ull);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x12_;
    x_SUBPS(&x0_, x11_);
    x3_ = x1_;
    x_MULPS(&x0_, x13_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2f459; }
    goto L_1b2f448;
L_1b2f448:
    R(2) = (uint32_t)(0x1ull);
    x0_ = x11_;
    ST32((R(11)), (uint64_t)(uint32_t)R(2));
    goto L_1b2fb3b;
L_1b2f459:
    x0_ = XLDS((R(4)+0x20ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x12_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x11_, x1_);
    x0_ = x11_;
    goto L_1b2fb3b;
L_1b2f488:
    x8_ = XLD((R(5)+0x30ull), 4);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x10_;
    x_SHUFPS(&x8_, x8_, 0);
    x_SHUFPS(&x1_, x10_, 201);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 210);
    x14_ = x10_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)((R(10)+0x1ull));
    x_SHUFPS(&x14_, x10_, 210);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_MULPS(&x14_, x0_);
    x_SUBPS(&x14_, x1_);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1b2f8c0; }
    goto L_1b2f4fc;
L_1b2f4fc:
    x5_ = x13_;
    x4_ = x13_;
    x_SHUFPS(&x5_, x13_, 201);
    x3_ = x15_;
    x_SHUFPS(&x3_, x15_, 201);
    x2_ = x15_;
    x_SHUFPS(&x2_, x15_, 210);
    x1_ = x5_;
    x_MULPS(&x1_, x2_);
    x7_ = x11_;
    x_SHUFPS(&x7_, x11_, 201);
    x6_ = x11_;
    x_SHUFPS(&x4_, x13_, 210);
    x0_ = x4_;
    x_SHUFPS(&x6_, x11_, 210);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x14_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    x2_ = x12_;
    x_MULPS(&x7_, x4_);
    XSTS((R(4)+0x30ull), x1_, 16);
    x1_ = x6_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x6_, x5_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x6_);
    x_MULPS(&x1_, x14_);
    x_MULPS(&x7_, x14_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XSTS((R(4)+0x60ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x12_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x12_;
    x_CMPPS(&x1_, XLDS((R(4)+0x30ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XSTS((R(4)+0x50ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2f60a; }
    goto L_1b2f5d8;
L_1b2f5d8:
    x0_ = x14_;
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x11_ = x1_;
    x_SHUFPS(&x11_, x1_, 177);
    x_ADDPS(&x11_, x1_);
    x_DIVPS(&x11_, XLDS((R(4)+0x40ull), 16));
    x_MULPS(&x11_, x14_);
    x0_ = x11_;
    goto L_1b2fb3b;
L_1b2f60a:
    x2_ = x12_;
    x3_ = x12_;
    x_SUBPS(&x2_, x11_);
    x4_ = x12_;
    x_SUBPS(&x3_, x13_);
    R(3) = (uint32_t)(0x2ull);
    x_SUBPS(&x4_, x15_);
    x0_ = x2_;
    x_MULPS(&x2_, x10_);
    x_MULPS(&x0_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x5_ = x0_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x5_, x0_, 177);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x3_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x7_, x1_);
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x4_, x10_);
    x14_ = x2_;
    x1_ = x0_;
    x_SUBPS(&x14_, x7_);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x3_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x1_ = x7_;
    x_ADDPS(&x4_, x0_);
    x0_ = x12_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x1_, x12_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_CMPPS(&x0_, x12_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2f732; }
    goto L_1b2f6f0;
L_1b2f6f0:
    x0_ = XLDS(0x1f6db88ull, 4);
    x2_ = x6_;
    x1_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x2_, x7_);
    XST((R(5)+0x30ull), x0_, 4);
    x0_ = XLD((R(5)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x2_);
    x_ANDPS(&x1_, x2_);
    x_CMPPS(&x8_, x1_, 1);
    x_ANDPS(&x0_, x8_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x11_, x0_);
    goto L_1b2f850;
L_1b2f732:
    x1_ = x4_;
    x0_ = x7_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x3_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_CMPPS(&x0_, x12_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2f7a8; }
    goto L_1b2f758;
L_1b2f758:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SUBPS(&x3_, x4_);
    x1_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x15_, x13_);
    XST((R(5)+0x30ull), x0_, 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x11_ = XLD((R(5)+0x30ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x11_, x11_, 0);
    x_ADDPS(&x3_, x14_);
    x_DIVPS(&x11_, x3_);
    x_ANDPS(&x1_, x3_);
    x_CMPPS(&x8_, x1_, 1);
    x_ANDPS(&x11_, x8_);
    x_MULPS(&x11_, x14_);
    x_MULPS(&x11_, x15_);
    x_ADDPS(&x11_, x13_);
    goto L_1b2f850;
L_1b2f7a8:
    x1_ = x4_;
    x0_ = x12_;
    x_CMPPS(&x0_, x5_, 2);
    x_CMPPS(&x1_, x12_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_CMPPS(&x0_, x12_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2f811; }
    goto L_1b2f7d0;
L_1b2f7d0:
    x0_ = XLDS(0x1f6db88ull, 4);
    x2_ = x5_;
    x1_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x2_, x4_);
    XST((R(5)+0x30ull), x0_, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(5)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x2_);
    x_ANDPS(&x1_, x2_);
    x_CMPPS(&x8_, x1_, 1);
    x_ANDPS(&x0_, x8_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x11_, x0_);
    goto L_1b2f850;
L_1b2f811:
    x_CMPPS(&x5_, x12_, 2);
    x_CMPPS(&x6_, x12_, 2);
    x_ANDPS(&x5_, x6_);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x5_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2f850; }
    goto L_1b2f828;
L_1b2f828:
    x_CMPPS(&x2_, x7_, 2);
    x_CMPPS(&x12_, x7_, 2);
    x_ANDPS(&x2_, x12_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2f846; }
    goto L_1b2f83d;
L_1b2f83d:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x11_ = x13_;
    goto L_1b2f850;
L_1b2f846:
    R(10) = (uint32_t)(0x2ull);
    x11_ = x15_;
    goto L_1b2f850;
L_1b2f850:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(LD32((R(9)+R(1)*4)));
    R(9) = LD64((R(5)+0x50ull));
    x1_ = XLD((R(7)+R(0)*8), 16);
    x3_ = XLD((R(8)+R(0)*8), 16);
    x2_ = XLD((R(15)+R(0)*8), 16);
    R(8) = (uint32_t)(LD32((R(9)+R(1)*4)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(7)+R(0)*8), 16);
    XST((R(7)), x0_, 16);
    x0_ = XLD((R(14)+R(0)*8), 16);
    XST((R(7)+0x10ull), x1_, 16);
    x1_ = XLD((R(15)+R(0)*8), 16);
    R(0) = (uint32_t)(LD32((R(6)+R(1)*4)));
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(1)*4)));
    XST((R(14)), x0_, 16);
    x0_ = x11_;
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x4ull), (uint64_t)(uint32_t)R(8));
    ST32((R(11)), (uint64_t)(uint32_t)R(3));
    XST((R(15)), x1_, 16);
    XST((R(15)+0x10ull), x2_, 16);
    XST((R(14)+0x10ull), x3_, 16);
    ST32((R(6)+0x4ull), (uint64_t)(uint32_t)R(2));
    goto L_1b2fb3b;
L_1b2f8c0:
    x11_ = XLDS((R(4)+0x60ull), 16);
    x0_ = x11_;
    goto L_1b2fb3b;
L_1b2f8cf:
    x_XORPS(&x0_, x0_);
    x2_ = x4_;
    XST((R(5)+0x30ull), x0_, 4);
    x10_ = x6_;
    x_SHUFPS(&x2_, x4_, 210);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 201);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x4_, x4_, 201);
    x8_ = x4_;
    x_SHUFPS(&x10_, x6_, 201);
    x_SHUFPS(&x5_, x5_, 210);
    x_MULPS(&x8_, x5_);
    x_SHUFPS(&x6_, x6_, 210);
    x3_ = x6_;
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x8_, x0_);
    x_MULPS(&x3_, x1_);
    x0_ = x10_;
    x1_ = x14_;
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x13_);
    x_MULPS(&x10_, x2_);
    x2_ = x15_;
    x_SUBPS(&x2_, x13_);
    x_SUBPS(&x3_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 201);
    x_SUBPS(&x10_, x6_);
    x_SHUFPS(&x1_, x1_, 210);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x4_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x1_, x2_);
    x9_ = x0_;
    x_MULPS(&x8_, x14_);
    x_SHUFPS(&x9_, x0_, 78);
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x11_);
    x_SUBPS(&x4_, x1_);
    x_MULPS(&x3_, x13_);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 78);
    x6_ = x0_;
    x_ADDPS(&x1_, x8_);
    x_SHUFPS(&x6_, x0_, 78);
    x_ADDPS(&x6_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x10_, x15_);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 78);
    x_ADDPS(&x7_, x0_);
    x2_ = x10_;
    x0_ = x4_;
    x_SHUFPS(&x2_, x10_, 78);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x10_);
    x_MULPS(&x4_, x13_);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 78);
    x_ADDPS(&x3_, x4_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 177);
    x_ADDPS(&x4_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x2_;
    memcpy(&x4_, &x0_, 4);
    x_SHUFPS(&x1_, x2_, 177);
    x0_ = x5_;
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x2_ = x6_;
    x_SHUFPS(&x2_, x6_, 177);
    x_ADDPS(&x2_, x6_);
    memcpy(&x1_, &x0_, 4);
    x0_ = x9_;
    x_SHUFPS(&x4_, x1_, 36);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 177);
    x_SHUFPS(&x0_, x9_, 177);
    x_ADDPS(&x1_, x7_);
    x_ADDPS(&x0_, x9_);
    memcpy(&x2_, &x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    memcpy(&x1_, &x0_, 4);
    x_SHUFPS(&x2_, x1_, 36);
    x1_ = XLD((R(5)+0x30ull), 4);
    x_MULPS(&x4_, x2_);
    x_SHUFPS(&x1_, x1_, 0);
    x_CMPPS(&x1_, x4_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    XSTS((R(4)+0x60ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2fa6d; }
    goto L_1b2fa64;
L_1b2fa64:
    x0_ = x12_;
    goto L_1b2fb3b;
L_1b2fa6d:
    R(9) = LD64((R(5)+0x58ull));
    R(8) = (R(4)+0x30ull);
    R(2) = (uint32_t)(0x1ull);
    STS32((R(4)+0x38ull), 0x2ull);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(2));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x60ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(10));
    R(4) -= 8; STS64(R(4), 0x1b2fa99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2fff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LD64((R(5)+0x50ull));
    x7_ = x0_;
    R(8) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(2) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = (uint32_t)(LD32((R(6)+R(8)*4)));
    R(11) = (uint32_t)(LD32((R(3)+R(8)*4)));
    x4_ = XLD((R(7)+R(1)*8), 16);
    x1_ = XLD((R(7)+R(0)*8), 16);
    x3_ = XLD((R(15)+R(0)*8), 16);
    x6_ = XLD((R(14)+R(0)*8), 16);
    x2_ = XLD((R(15)+R(1)*8), 16);
    x5_ = XLD((R(14)+R(1)*8), 16);
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(9) = (uint32_t)(LD32((R(6)+R(2)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD32((R(3)+R(2)*4)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(7)+R(0)*8), 16);
    XST((R(7)), x0_, 16);
    x0_ = XLD((R(15)+R(0)*8), 16);
    XST((R(7)+0x20ull), x1_, 16);
    x1_ = XLD((R(14)+R(0)*8), 16);
    R(0) = (uint32_t)(LD32((R(6)+R(1)*4)));
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(1)*4)));
    XST((R(15)), x0_, 16);
    x0_ = x7_;
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(11));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(8));
    XST((R(7)+0x10ull), x4_, 16);
    XST((R(15)+0x10ull), x2_, 16);
    XST((R(15)+0x20ull), x3_, 16);
    XST((R(14)), x1_, 16);
    XST((R(14)+0x10ull), x5_, 16);
    XST((R(14)+0x20ull), x6_, 16);
    ST32((R(6)+0x4ull), (uint64_t)(uint32_t)R(10));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(9));
    goto L_1b2fb3b;
L_1b2fb3b:
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    R(7) = LD64((R(11)+0x38ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b2fb90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1b2fb90:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x1f20ull);
    R(4) -= 8; STS64(R(4), 0x1b2fba8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint32_t)(LDS8((R(4)+0x1f70ull)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(9);
    R(6) = R(8);
    R(14) = R(2);
    R(15) = R(1);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2fc44; }
    goto L_1b2fbcb;
L_1b2fbcb:
    STS64((R(4)+0x1f50ull), R(5));
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0x1f58ull), R(7));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1b2fbf0;
L_1b2fbf0:
    R(0) = LD64((R(15)));
    R(2) = (R(4)+0x50ull);
    R(8) = (uint32_t)(LD8((R(6)+R(3))));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1b2fc02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(8) = (uint32_t)(LD8((R(3))));
    R(2) = (R(4)+0x60ull);
    R(1) = R(14);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(14)));
    XST((R(4)+R(7)+0xb0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1b2fc1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(7) = (R(7)+0x10ull);
    R(3) = (R(3)+0x1ull);
    x0_ = XLD((R(0)), 16);
    XST((R(4)+R(7)+0x60ull), x0_, 16);
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1b2fc32ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1b2fbf0; }
    goto L_1b2fc34;
L_1b2fc34:
    R(7) = LDS64((R(4)+0x1f58ull));
    R(5) = LDS64((R(4)+0x1f50ull));
    goto L_1b2fc44;
L_1b2fc44:
    R(0) = (R(4)+0x100ull);
    STS32((R(4)+0xf0ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0xf8ull), R(0));
    R(9) = (R(4)+0xb0ull);
    R(0) = LDS64((R(4)+0x1f80ull));
    R(1) = (R(4)+0xf0ull);
    R(8) = R(14);
    STS32((R(4)+0x1d00ull), (uint64_t)(uint32_t)R(13));
    R(2) = R(15);
    STS8((R(4)+0x1d04ull), (uint64_t)(uint8_t)R(13));
    STS32((R(4)+0x1d08ull), (uint64_t)(uint32_t)R(13));
    x0_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x1f88ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x1f78ull)));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(4)+0x70ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(12));
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x1e0cull), (uint64_t)(uint32_t)R(13));
    STS32((R(4)+0x1f10ull), (uint64_t)(uint32_t)R(13));
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1b2fce1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1b2dc70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x1f60ull));
    { uint64_t a_ = R(4), b_ = 0x1f20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1b2fd00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_1b2fd00:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6e410ull, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    x6_ = XLD((R(1)+0x610ull), 16);
    x_SUBPS(&x0_, x1_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(7) = R(8);
    x7_ = XLD((R(1)+0x210ull), 16);
    R(8) = (R(4)+0x30ull);
    XST((R(0)+0xffffffffffffffa8ull), x1_, 16);
    R(3) = R(1);
    R(1) = R(6);
    R(5) = R(9);
    XST((R(0)+0xffffffffffffff98ull), x0_, 16);
    R(0) = LD64((R(2)));
    R(2) = (R(4)+0x50ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b2fd61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x40ull);
    R(2) = (R(4)+0x60ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b2fd74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_SUBPS(&x7_, x6_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0x220ull), x1_, 16);
    x_SUBPS(&x1_, x0_);
    XST((R(3)+0x620ull), x0_, 16);
    x_CMPPS(&x1_, x7_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2fda4; }
    goto L_1b2fda0;
L_1b2fda0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2fdc2;
L_1b2fda4:
    R(0) = LDS64((R(4)+0xc0ull));
    R(9) = R(5);
    R(8) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b2fdc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1b2fdf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1b2fdc2;
L_1b2fdc2:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b2fdf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b2fdf0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(1)+0x220ull), 16);
    R(6) = R(9);
    x0_ = XLD((R(1)+0x210ull), 16);
    R(7) = R(8);
    x_SUBPS(&x0_, XLD((R(1)+0x610ull), 16));
    x_SUBPS(&x4_, XLD((R(1)+0x620ull), 16));
    x3_ = XLDS(0x1f6e410ull, 16);
    R(10) = R(2);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(3) = R(1);
    x_XORPS(&x6_, x6_);
    x_SUBPS(&x4_, x0_);
    x0_ = x6_;
    x_SUBPS(&x0_, x4_);
    x2_ = x4_;
    x_MAXPS(&x2_, x0_);
    x1_ = x2_;
    x5_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x5_, x2_, 0);
    x0_ = x1_;
    x_SHUFPS(&x2_, x2_, 170);
    x_CMPPS(&x0_, x2_, 1);
    x_CMPPS(&x1_, x5_, 1);
    x_ANDPS(&x0_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2fe76; }
    goto L_1b2fe6d;
L_1b2fe6d:
    x3_ = XLDS(0x1f6e4f0ull, 16);
    goto L_1b2fe82;
L_1b2fe76:
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b2fe82; }
    goto L_1b2fe7b;
L_1b2fe7b:
    x3_ = XLDS(0x1f6e800ull, 16);
    goto L_1b2fe82;
L_1b2fe82:
    R(0) = LD64((R(2)));
    R(8) = (R(4)+0x20ull);
    x2_ = x3_;
    R(2) = (R(4)+0x40ull);
    x_SHUFPS(&x2_, x3_, 201);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    R(1) = R(10);
    x_MULPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 210);
    x_SHUFPS(&x4_, x4_, 201);
    x_MULPS(&x3_, x4_);
    x_SUBPS(&x2_, x3_);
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
    x_SUBPS(&x6_, x2_);
    XSTS((R(4)+0x30ull), x2_, 16);
    XSTS((R(4)+0x20ull), x6_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b2fee1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x30ull);
    R(2) = (R(4)+0x50ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b2fef4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(2) = R(6);
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(1) = R(3);
    R(8) = LDS64((R(4)+0xa0ull));
    XST((R(3)+0x230ull), x0_, 16);
    XST((R(3)+0x630ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1b2ff1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b2ff40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1b2ff40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1b2ff40:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    ST32((R(2)), 0x3ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(3));
    R(7) = R(1);
    R(9) = (uint32_t)((R(2)+0x2ull));
    R(8) = (uint32_t)((R(2)+0x1ull));
    R(4) -= 8; STS64(R(4), 0x1b2ff6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b2e560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)(0x2ull);
    STS64((R(4)+0x20ull), R(3));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(6) = R(0);
    R(2) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(4) -= 8; STS64(R(4), 0x1b2ff8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b2e560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(7))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2ffa3; }
    goto L_1b2ff91;
L_1b2ff91:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1b2ffa3:
    R(3) = LDS64((R(4)+0x40ull));
    ST64((R(0)+0x18ull), R(6));
    ST16((R(0)+0x30ull), 0x200ull);
    ST64((R(6)+0x18ull), R(0));
    ST64((R(0)+0x28ull), R(6));
    ST16((R(6)+0x30ull), 0x200ull);
    ST64((R(6)+0x20ull), R(0));
    ST64((R(6)+0x28ull), R(0));
    ST8((R(0)+0x32ull), 0x1ull);
    ST64((R(0)+0x20ull), R(6));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(6)+0x32ull), 0x1ull);
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1b2fff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b2fff0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff48ull);
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(11) = (uint32_t)(0x1ull);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(10) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x7_ = x8_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    ST64((R(0)+0x8ull), R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x20ull), R(7));
    R(7) = R(2);
    ST32((R(5)+0xc8ull), 0x7f7fffffull);
    x9_ = XLD((R(5)+0xc8ull), 4);
    STS32((R(4)), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x8ull), 0x2ull);
    x0_ = XLD((R(2)), 16);
    x_SHUFPS(&x0_, x0_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    x_SHUFPS(&x9_, x9_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b304b2; }
    goto L_1b30094;
L_1b30094:
    ST32((R(9)), 0x3ull);
    STS32((R(4)+0x30ull), 0x34000000ull);
    x14_ = XLD((R(1)), 16);
    x11_ = XLD((R(1)+0x10ull), 16);
    x12_ = XLD((R(1)+0x20ull), 16);
    x_SUBPS(&x11_, x14_);
    x9_ = XLDS((R(4)+0x30ull), 4);
    x_SUBPS(&x12_, x14_);
    x_SHUFPS(&x9_, x9_, 0);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 210);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 201);
    x10_ = x12_;
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 201);
    x_SHUFPS(&x10_, x12_, 210);
    x_MULPS(&x10_, x0_);
    x_SUBPS(&x10_, x1_);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x13_ = x1_;
    x_SHUFPS(&x13_, x1_, 177);
    x_ADDPS(&x13_, x1_);
    rt_ucomi(&F, x13_.f[0], (x8_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b3013a; }
    goto L_1b30121;
L_1b30121:
    STS32((R(4)+0x38ull), 0x7f7fffffull);
    x9_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b304b2;
L_1b3013a:
    x5_ = XLD((R(10)+0x10ull), 16);
    x6_ = x14_;
    x2_ = XLD((R(10)+0x20ull), 16);
    x4_ = x5_;
    x3_ = x2_;
    x_SHUFPS(&x6_, x14_, 201);
    x_SHUFPS(&x3_, x2_, 201);
    x_SHUFPS(&x2_, x2_, 210);
    x_SHUFPS(&x4_, x5_, 201);
    x_SHUFPS(&x5_, x5_, 210);
    x1_ = x4_;
    x_MULPS(&x1_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x14_, x14_, 210);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x10_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x14_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x14_, x4_);
    x15_ = x0_;
    x_SHUFPS(&x15_, x0_, 177);
    x_ADDPS(&x15_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x2_ = x8_;
    x_MULPS(&x6_, x5_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x6_, x14_);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x6_, x10_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 177);
    x_ADDPS(&x7_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_CMPPS(&x0_, x7_, 2);
    x_CMPPS(&x2_, x1_, 2);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_ANDPS(&x2_, x0_);
    x1_ = x8_;
    x_CMPPS(&x1_, x15_, 2);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b30232; }
    goto L_1b30209;
L_1b30209:
    x0_ = XLD((R(10)), 16);
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x_ADDPS(&x7_, x1_);
    x_DIVPS(&x7_, x13_);
    x_MULPS(&x7_, x10_);
    goto L_1b30495;
L_1b30232:
    x2_ = x8_;
    x3_ = x8_;
    x_SUBPS(&x2_, XLD((R(10)), 16));
    x_SUBPS(&x3_, XLD((R(10)+0x10ull), 16));
    x4_ = x8_;
    x_SUBPS(&x4_, XLD((R(10)+0x20ull), 16));
    ST32((R(9)), 0x2ull);
    x0_ = x2_;
    x_MULPS(&x2_, x12_);
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x3_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x4_, x12_);
    x13_ = x3_;
    x1_ = x0_;
    x_SUBPS(&x13_, x6_);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x14_ = x1_;
    x_SHUFPS(&x14_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x14_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x1_ = x6_;
    x_ADDPS(&x4_, x0_);
    x0_ = x8_;
    x_CMPPS(&x0_, x5_, 2);
    x_CMPPS(&x1_, x8_, 2);
    x_ANDPS(&x1_, x0_);
    x10_ = x14_;
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_CMPPS(&x0_, x8_, 2);
    x_ANDPS(&x1_, x0_);
    x_SUBPS(&x10_, x4_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b30365; }
    goto L_1b30327;
L_1b30327:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x5_;
    x_SUBPS(&x1_, x6_);
    STS32((R(4)+0x40ull), 0x3f800000ull);
    x7_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    x_DIVPS(&x7_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x9_, x0_, 1);
    x_ANDPS(&x7_, x9_);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x7_, x11_);
    x_ADDPS(&x7_, XLD((R(10)), 16));
    goto L_1b30495;
L_1b30365:
    x1_ = x4_;
    x0_ = x6_;
    x_CMPPS(&x1_, x14_, 2);
    x_CMPPS(&x0_, x3_, 2);
    x_ANDPS(&x1_, x0_);
    x_CMPPS(&x15_, x8_, 2);
    x_ANDPS(&x1_, x15_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b303e0; }
    goto L_1b30388;
L_1b30388:
    x1_ = XLD((R(10)+0x20ull), 16);
    x_ADDPS(&x10_, x13_);
    x_SUBPS(&x1_, XLD((R(10)+0x10ull), 16));
    x0_ = XLDS(0x1d37880ull, 16);
    STS32((R(4)+0x48ull), 0x3f800000ull);
    x7_ = XLDS((R(4)+0x48ull), 4);
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    x_ANDPS(&x0_, x10_);
    x_SHUFPS(&x7_, x7_, 0);
    x_DIVPS(&x7_, x10_);
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    x_CMPPS(&x9_, x0_, 1);
    x_ANDPS(&x7_, x9_);
    x_MULPS(&x7_, x13_);
    x_MULPS(&x7_, x1_);
    x_ADDPS(&x7_, XLD((R(10)+0x10ull), 16));
    goto L_1b30495;
L_1b303e0:
    x1_ = x4_;
    x0_ = x8_;
    x_CMPPS(&x1_, x8_, 2);
    x_CMPPS(&x0_, x2_, 2);
    x_ANDPS(&x1_, x0_);
    x_CMPPS(&x7_, x8_, 2);
    x_ANDPS(&x1_, x7_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b30446; }
    goto L_1b30403;
L_1b30403:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    STS32((R(4)+0x50ull), 0x3f800000ull);
    x_SUBPS(&x1_, x4_);
    x7_ = XLDS((R(4)+0x50ull), 4);
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    x_SHUFPS(&x7_, x7_, 0);
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    x_DIVPS(&x7_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x9_, x0_, 1);
    x_ANDPS(&x7_, x9_);
    x_MULPS(&x7_, x2_);
    x_MULPS(&x7_, x12_);
    x_ADDPS(&x7_, XLD((R(10)), 16));
    goto L_1b30495;
L_1b30446:
    x_CMPPS(&x2_, x8_, 2);
    x_CMPPS(&x5_, x8_, 2);
    x_ANDPS(&x2_, x5_);
    ST32((R(9)), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b30464; }
    goto L_1b3045e;
L_1b3045e:
    x7_ = XLD((R(10)), 16);
    goto L_1b30495;
L_1b30464:
    x0_ = x8_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x3_, x6_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b30489; }
    goto L_1b3047b;
L_1b3047b:
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    x7_ = XLD((R(10)+0x10ull), 16);
    goto L_1b30495;
L_1b30489:
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    x7_ = XLD((R(10)+0x20ull), 16);
    goto L_1b30495;
L_1b30495:
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x9_ = x1_;
    x_SHUFPS(&x9_, x1_, 177);
    x_ADDPS(&x9_, x1_);
    goto L_1b304b2;
L_1b304b2:
    x0_ = XLD((R(2)), 16);
    x_SHUFPS(&x0_, x0_, 85);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b30959; }
    goto L_1b304c5;
L_1b304c5:
    STS64((R(4)+0x1d0ull), R(6));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x58ull), 0x34000000ull);
    R(6) = (uint32_t)((R(0)+0xfffffffffffffff4ull));
    x10_ = XLDS((R(4)+0x58ull), 4);
    STS32((R(4)), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x4ull), 0x2ull);
    STS32((R(4)+0x8ull), 0x3ull);
    x15_ = XLD((R(10)), 16);
    x12_ = XLD((R(10)+0x20ull), 16);
    x13_ = XLD((R(10)+0x30ull), 16);
    x_SUBPS(&x12_, x15_);
    x_SUBPS(&x13_, x15_);
    x_SHUFPS(&x10_, x10_, 0);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x11_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x11_, x13_, 210);
    x_MULPS(&x11_, x0_);
    x_SUBPS(&x11_, x1_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x14_ = x1_;
    x_SHUFPS(&x14_, x1_, 177);
    x_ADDPS(&x14_, x1_);
    rt_ucomi(&F, x14_.f[0], (x8_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b30587; }
    goto L_1b3056b;
L_1b3056b:
    x5_ = XLDS((R(4)+0x10ull), 16);
    STS32((R(4)+0x60ull), 0x7f7fffffull);
    x2_ = XLDS((R(4)+0x60ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    goto L_1b30924;
L_1b30587:
    x6_ = x15_;
    x_SHUFPS(&x6_, x15_, 201);
    x_SHUFPS(&x15_, x15_, 210);
    XST((R(5)+0xffffffffffffffd0ull), x15_, 16);
    x5_ = XLD((R(10)+0x20ull), 16);
    x2_ = XLD((R(10)+0x30ull), 16);
    x4_ = x5_;
    x3_ = x2_;
    x_SHUFPS(&x4_, x5_, 201);
    x_SHUFPS(&x3_, x2_, 201);
    x1_ = x4_;
    x_SHUFPS(&x2_, x2_, 210);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x5_, x5_, 210);
    x0_ = x5_;
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x11_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x2_ = x8_;
    x_MULPS(&x6_, x5_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x15_;
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x11_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x15_ = x0_;
    x_SHUFPS(&x15_, x0_, 177);
    x_ADDPS(&x15_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x6_, x0_);
    x_MULPS(&x6_, x11_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_CMPPS(&x0_, x15_, 2);
    x_CMPPS(&x2_, x1_, 2);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_ANDPS(&x2_, x0_);
    x1_ = x8_;
    x_CMPPS(&x1_, XLDS((R(4)+0x20ull), 16), 2);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3068c; }
    goto L_1b30663;
L_1b30663:
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(10)), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x_ADDPS(&x5_, x1_);
    x_DIVPS(&x5_, x14_);
    x_MULPS(&x5_, x11_);
    goto L_1b3090a;
L_1b3068c:
    x0_ = XLD((R(10)+0x20ull), 16);
    x2_ = x8_;
    x5_ = XLD((R(10)), 16);
    x3_ = x8_;
    x_SUBPS(&x3_, x0_);
    XST((R(5)), x0_, 16);
    x0_ = XLD((R(10)+0x30ull), 16);
    x_SUBPS(&x2_, x5_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x4_ = x8_;
    x_SUBPS(&x4_, x0_);
    R(6) = (uint32_t)(0x2ull);
    x0_ = x2_;
    x_MULPS(&x2_, x13_);
    x_MULPS(&x0_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x3_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x11_ = x1_;
    x_SHUFPS(&x11_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x11_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x4_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x14_ = x1_;
    x_SHUFPS(&x14_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x14_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x1_ = x11_;
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SUBPS(&x0_, x11_);
    x_CMPPS(&x1_, x8_, 2);
    XST((R(5)+0xffffffffffffffe0ull), x14_, 16);
    x_SUBPS(&x14_, x4_);
    XSTS((R(4)+0x10ull), x0_, 16);
    x0_ = x8_;
    x_CMPPS(&x0_, x6_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_CMPPS(&x0_, x8_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b307d7; }
    goto L_1b30798;
L_1b30798:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x11_);
    STS32((R(4)+0x68ull), 0x3f800000ull);
    x5_ = XLDS((R(4)+0x68ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    x_DIVPS(&x5_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x5_, x10_);
    x_MULPS(&x5_, x6_);
    x_MULPS(&x5_, x12_);
    x_ADDPS(&x5_, XLD((R(10)), 16));
    goto L_1b3090a;
L_1b307d7:
    x1_ = x4_;
    x0_ = x11_;
    x_CMPPS(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16), 2);
    x_CMPPS(&x0_, x3_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_CMPPS(&x0_, x8_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b30856; }
    goto L_1b307ff;
L_1b307ff:
    x_ADDPS(&x14_, XLDS((R(4)+0x10ull), 16));
    x0_ = XLDS(0x1d37880ull, 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x1_, XLD((R(5)), 16));
    STS32((R(4)+0x70ull), 0x3f800000ull);
    x5_ = XLDS((R(4)+0x70ull), 4);
    x_ANDPS(&x0_, x14_);
    x_SHUFPS(&x5_, x5_, 0);
    x_DIVPS(&x5_, x14_);
    STS32((R(4)), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x4ull), 0x3ull);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x5_, x10_);
    x_MULPS(&x5_, XLDS((R(4)+0x10ull), 16));
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x5_, XLD((R(10)+0x20ull), 16));
    goto L_1b3090a;
L_1b30856:
    x1_ = x4_;
    x0_ = x8_;
    x_CMPPS(&x1_, x8_, 2);
    x_CMPPS(&x0_, x2_, 2);
    x_ANDPS(&x1_, x0_);
    x_CMPPS(&x15_, x8_, 2);
    x_ANDPS(&x1_, x15_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b308bd; }
    goto L_1b3087a;
L_1b3087a:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    STS32((R(4)+0x78ull), 0x3f800000ull);
    x5_ = XLDS((R(4)+0x78ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    STS32((R(4)+0x4ull), 0x3ull);
    x_DIVPS(&x5_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x5_, x10_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x5_, x13_);
    x_ADDPS(&x5_, XLD((R(10)), 16));
    goto L_1b3090a;
L_1b308bd:
    x_CMPPS(&x2_, x8_, 2);
    x_CMPPS(&x6_, x8_, 2);
    x_ANDPS(&x2_, x6_);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3090a; }
    goto L_1b308d5;
L_1b308d5:
    x0_ = x8_;
    x_CMPPS(&x0_, x11_, 2);
    x_CMPPS(&x3_, x11_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b308fd; }
    goto L_1b308ee;
L_1b308ee:
    R(2) = (uint32_t)(0x2ull);
    STS32((R(4)), (uint64_t)(uint32_t)R(2));
    x5_ = XLD((R(10)+0x20ull), 16);
    goto L_1b3090a;
L_1b308fd:
    R(2) = (uint32_t)(0x3ull);
    STS32((R(4)), (uint64_t)(uint32_t)R(2));
    x5_ = XLD((R(10)+0x30ull), 16);
    goto L_1b3090a;
L_1b3090a:
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    goto L_1b30924;
L_1b30924:
    x0_ = x2_;
    x_CMPPS(&x0_, x9_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b30951; }
    goto L_1b30934;
L_1b30934:
    ST32((R(8)), (uint64_t)(uint32_t)R(2));
    x7_ = x5_;
    R(0) = (uint32_t)(LDS32((R(4)+0x4ull)));
    x9_ = x2_;
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)), (uint64_t)(uint32_t)R(6));
    goto L_1b30951;
L_1b30951:
    R(6) = LDS64((R(4)+0x1d0ull));
    goto L_1b30959;
L_1b30959:
    x0_ = XLD((R(7)), 16);
    x_SHUFPS(&x0_, x0_, 170);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b30ddd; }
    goto L_1b3096c;
L_1b3096c:
    ST32((R(5)+0xffffffffffffff80ull), 0x34000000ull);
    R(2) = (uint32_t)((R(0)+0xfffffffffffffff4ull));
    x10_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    STS32((R(4)), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x4ull), 0x3ull);
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(11));
    x15_ = XLD((R(10)), 16);
    x12_ = XLD((R(10)+0x30ull), 16);
    x13_ = XLD((R(10)+0x10ull), 16);
    x_SUBPS(&x12_, x15_);
    x_SUBPS(&x13_, x15_);
    x_SHUFPS(&x10_, x10_, 0);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x11_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x11_, x13_, 210);
    x_MULPS(&x11_, x0_);
    x_SUBPS(&x11_, x1_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x14_ = x1_;
    x_SHUFPS(&x14_, x1_, 177);
    x_ADDPS(&x14_, x1_);
    rt_ucomi(&F, x14_.f[0], (x8_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b30a1d; }
    goto L_1b30a03;
L_1b30a03:
    x5_ = XLDS((R(4)+0x10ull), 16);
    ST32((R(5)+0xffffffffffffff88ull), 0x7f7fffffull);
    x2_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    goto L_1b30db0;
L_1b30a1d:
    x6_ = x15_;
    x_SHUFPS(&x6_, x15_, 201);
    x_SHUFPS(&x15_, x15_, 210);
    XSTS((R(4)+0x10ull), x15_, 16);
    x5_ = XLD((R(10)+0x30ull), 16);
    x2_ = XLD((R(10)+0x10ull), 16);
    x4_ = x5_;
    x3_ = x2_;
    x_SHUFPS(&x4_, x5_, 201);
    x_SHUFPS(&x3_, x2_, 201);
    x1_ = x4_;
    x_SHUFPS(&x2_, x2_, 210);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x5_, x5_, 210);
    x0_ = x5_;
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x11_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x2_ = x8_;
    x_MULPS(&x6_, x5_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x15_;
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x11_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x15_ = x0_;
    x_SHUFPS(&x15_, x0_, 177);
    x_ADDPS(&x15_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x6_, x0_);
    x_MULPS(&x6_, x11_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_CMPPS(&x0_, x15_, 2);
    x_CMPPS(&x2_, x1_, 2);
    XSTS((R(4)+0x10ull), x1_, 16);
    x_ANDPS(&x2_, x0_);
    x1_ = x8_;
    x_CMPPS(&x1_, XLDS((R(4)+0x20ull), 16), 2);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b30b25; }
    goto L_1b30afc;
L_1b30afc:
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(10)), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x_ADDPS(&x5_, x1_);
    x_DIVPS(&x5_, x14_);
    x_MULPS(&x5_, x11_);
    goto L_1b30d96;
L_1b30b25:
    x0_ = XLD((R(10)+0x30ull), 16);
    x2_ = x8_;
    x5_ = XLD((R(10)), 16);
    x3_ = x8_;
    x_SUBPS(&x3_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(10)+0x10ull), 16);
    x_SUBPS(&x2_, x5_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x4_ = x8_;
    x_SUBPS(&x4_, x0_);
    R(2) = (uint32_t)(0x2ull);
    x0_ = x2_;
    x_MULPS(&x2_, x13_);
    x_MULPS(&x0_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x3_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x11_ = x1_;
    x_SHUFPS(&x11_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x11_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x4_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x14_ = x1_;
    x_SHUFPS(&x14_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x14_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x1_ = x11_;
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SUBPS(&x0_, x11_);
    x_CMPPS(&x1_, x8_, 2);
    XST((R(5)), x14_, 16);
    x_SUBPS(&x14_, x4_);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = x8_;
    x_CMPPS(&x0_, x6_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_CMPPS(&x0_, x8_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b30c6e; }
    goto L_1b30c31;
L_1b30c31:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x11_);
    ST32((R(5)+0xffffffffffffff90ull), 0x3f800000ull);
    x5_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    x_DIVPS(&x5_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x5_, x10_);
    x_MULPS(&x5_, x6_);
    x_MULPS(&x5_, x12_);
    x_ADDPS(&x5_, XLD((R(10)), 16));
    goto L_1b30d96;
L_1b30c6e:
    x1_ = x4_;
    x0_ = x11_;
    x_CMPPS(&x1_, XLD((R(5)), 16), 2);
    x_CMPPS(&x0_, x3_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_CMPPS(&x0_, x8_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b30ce9; }
    goto L_1b30c96;
L_1b30c96:
    x_ADDPS(&x14_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x0_ = XLDS(0x1d37880ull, 16);
    R(3) = (uint32_t)(0x3ull);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    ST32((R(5)+0xffffffffffffff98ull), 0x3f800000ull);
    x5_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_ANDPS(&x0_, x14_);
    x_SHUFPS(&x5_, x5_, 0);
    x_DIVPS(&x5_, x14_);
    STS32((R(4)), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(11));
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x5_, x10_);
    x_MULPS(&x5_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x5_, XLD((R(10)+0x30ull), 16));
    goto L_1b30d96;
L_1b30ce9:
    x1_ = x4_;
    x0_ = x8_;
    x_CMPPS(&x1_, x8_, 2);
    x_CMPPS(&x0_, x2_, 2);
    x_ANDPS(&x1_, x0_);
    x_CMPPS(&x15_, x8_, 2);
    x_ANDPS(&x1_, x15_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b30d4b; }
    goto L_1b30d0d;
L_1b30d0d:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0xffffffffffffffa0ull), 0x3f800000ull);
    x5_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(11));
    x_DIVPS(&x5_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x5_, x10_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x5_, x13_);
    x_ADDPS(&x5_, XLD((R(10)), 16));
    goto L_1b30d96;
L_1b30d4b:
    x_CMPPS(&x2_, x8_, 2);
    x_CMPPS(&x6_, x8_, 2);
    x_ANDPS(&x2_, x6_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b30d96; }
    goto L_1b30d63;
L_1b30d63:
    x0_ = x8_;
    x_CMPPS(&x0_, x11_, 2);
    x_CMPPS(&x3_, x11_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b30d8b; }
    goto L_1b30d7c;
L_1b30d7c:
    R(3) = (uint32_t)(0x3ull);
    STS32((R(4)), (uint64_t)(uint32_t)R(3));
    x5_ = XLD((R(10)+0x30ull), 16);
    goto L_1b30d96;
L_1b30d8b:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(4)), (uint64_t)(uint32_t)R(3));
    x5_ = XLD((R(10)+0x10ull), 16);
    goto L_1b30d96;
L_1b30d96:
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    goto L_1b30db0;
L_1b30db0:
    x0_ = x2_;
    x_CMPPS(&x0_, x9_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b30ddd; }
    goto L_1b30dc0;
L_1b30dc0:
    ST32((R(8)), (uint64_t)(uint32_t)R(3));
    x7_ = x5_;
    R(0) = (uint32_t)(LDS32((R(4)+0x4ull)));
    x9_ = x2_;
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)), (uint64_t)(uint32_t)R(2));
    goto L_1b30ddd;
L_1b30ddd:
    x0_ = XLD((R(7)), 16);
    R(7) = LDS64((R(4)+0x1d8ull));
    R(3) = LDS64((R(4)+0x1c0ull));
    x_SHUFPS(&x0_, x0_, 255);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b31278; }
    goto L_1b30e00;
L_1b30e00:
    ST32((R(5)+0xffffffffffffffa8ull), 0x34000000ull);
    R(2) = (uint32_t)((R(0)+0xfffffffffffffff4ull));
    x10_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    STS32((R(4)), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x4ull), 0x3ull);
    STS32((R(4)+0x8ull), 0x2ull);
    x15_ = XLD((R(10)+0x10ull), 16);
    x12_ = XLD((R(10)+0x30ull), 16);
    x13_ = XLD((R(10)+0x20ull), 16);
    x_SUBPS(&x12_, x15_);
    x_SUBPS(&x13_, x15_);
    x_SHUFPS(&x10_, x10_, 0);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x11_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x11_, x13_, 210);
    x_MULPS(&x11_, x0_);
    x_SUBPS(&x11_, x1_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x14_ = x1_;
    x_SHUFPS(&x14_, x1_, 177);
    x_ADDPS(&x14_, x1_);
    rt_ucomi(&F, x14_.f[0], (x8_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b30eb6; }
    goto L_1b30e9c;
L_1b30e9c:
    x5_ = XLDS((R(4)+0x10ull), 16);
    ST32((R(5)+0xffffffffffffffb0ull), 0x7f7fffffull);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    goto L_1b31250;
L_1b30eb6:
    x6_ = x15_;
    x_SHUFPS(&x6_, x15_, 201);
    x_SHUFPS(&x15_, x15_, 210);
    XSTS((R(4)+0x10ull), x15_, 16);
    x5_ = XLD((R(10)+0x30ull), 16);
    x2_ = XLD((R(10)+0x20ull), 16);
    x4_ = x5_;
    x3_ = x2_;
    x_SHUFPS(&x4_, x5_, 201);
    x_SHUFPS(&x3_, x2_, 201);
    x1_ = x4_;
    x_SHUFPS(&x2_, x2_, 210);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x5_, x5_, 210);
    x0_ = x5_;
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x11_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x2_ = x8_;
    x_MULPS(&x6_, x5_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x15_;
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x11_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x15_ = x0_;
    x_SHUFPS(&x15_, x0_, 177);
    x_ADDPS(&x15_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x6_, x0_);
    x_MULPS(&x6_, x11_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_CMPPS(&x0_, x15_, 2);
    x_CMPPS(&x2_, x1_, 2);
    XSTS((R(4)+0x10ull), x1_, 16);
    x_ANDPS(&x2_, x0_);
    x1_ = x8_;
    x_CMPPS(&x1_, XLDS((R(4)+0x20ull), 16), 2);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b30fbf; }
    goto L_1b30f95;
L_1b30f95:
    x0_ = XLD((R(10)+0x10ull), 16);
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x_ADDPS(&x5_, x1_);
    x_DIVPS(&x5_, x14_);
    x_MULPS(&x5_, x11_);
    goto L_1b31236;
L_1b30fbf:
    x0_ = XLD((R(10)+0x30ull), 16);
    x2_ = x8_;
    x5_ = XLD((R(10)+0x10ull), 16);
    x3_ = x8_;
    x_SUBPS(&x3_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(10)+0x20ull), 16);
    x_SUBPS(&x2_, x5_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x4_ = x8_;
    x_SUBPS(&x4_, x0_);
    R(2) = (uint32_t)(0x2ull);
    x0_ = x2_;
    x_MULPS(&x2_, x13_);
    x_MULPS(&x0_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x3_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x11_ = x1_;
    x_SHUFPS(&x11_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x11_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x4_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x14_ = x1_;
    x_SHUFPS(&x14_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x14_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x1_ = x11_;
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SUBPS(&x0_, x11_);
    x_CMPPS(&x1_, x8_, 2);
    XST((R(5)), x14_, 16);
    x_SUBPS(&x14_, x4_);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = x8_;
    x_CMPPS(&x0_, x6_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_CMPPS(&x0_, x8_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3110a; }
    goto L_1b310cc;
L_1b310cc:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x11_);
    ST32((R(5)+0xffffffffffffffb8ull), 0x3f800000ull);
    x5_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    x_DIVPS(&x5_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x5_, x10_);
    x_MULPS(&x5_, x6_);
    x_MULPS(&x5_, x12_);
    x_ADDPS(&x5_, XLD((R(10)+0x10ull), 16));
    goto L_1b31236;
L_1b3110a:
    x1_ = x4_;
    x0_ = x11_;
    x_CMPPS(&x1_, XLD((R(5)), 16), 2);
    x_CMPPS(&x0_, x3_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_CMPPS(&x0_, x8_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b31186; }
    goto L_1b31132;
L_1b31132:
    x_ADDPS(&x14_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x0_ = XLDS(0x1d37880ull, 16);
    R(11) = (uint32_t)(0x3ull);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    ST32((R(5)+0xffffffffffffffc0ull), 0x3f800000ull);
    x5_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_ANDPS(&x0_, x14_);
    x_SHUFPS(&x5_, x5_, 0);
    x_DIVPS(&x5_, x14_);
    STS32((R(4)), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(2));
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x5_, x10_);
    x_MULPS(&x5_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x5_, XLD((R(10)+0x30ull), 16));
    goto L_1b31236;
L_1b31186:
    x1_ = x4_;
    x0_ = x8_;
    x_CMPPS(&x1_, x8_, 2);
    x_CMPPS(&x0_, x2_, 2);
    x_ANDPS(&x1_, x0_);
    x_CMPPS(&x15_, x8_, 2);
    x_ANDPS(&x1_, x15_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b311e8; }
    goto L_1b311aa;
L_1b311aa:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0xffffffffffffffc8ull), 0x3f800000ull);
    x5_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(2));
    x_DIVPS(&x5_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x5_, x10_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x5_, x13_);
    x_ADDPS(&x5_, XLD((R(10)+0x10ull), 16));
    goto L_1b31236;
L_1b311e8:
    x_CMPPS(&x2_, x8_, 2);
    x_CMPPS(&x6_, x8_, 2);
    x_ANDPS(&x2_, x6_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b31236; }
    goto L_1b31200;
L_1b31200:
    x_CMPPS(&x3_, x11_, 2);
    x_CMPPS(&x8_, x11_, 2);
    x_ANDPS(&x3_, x8_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b31227; }
    goto L_1b31216;
L_1b31216:
    R(11) = (uint32_t)(0x3ull);
    STS32((R(4)), (uint64_t)(uint32_t)R(11));
    x5_ = XLD((R(10)+0x30ull), 16);
    goto L_1b31236;
L_1b31227:
    R(11) = (uint32_t)(0x2ull);
    STS32((R(4)), (uint64_t)(uint32_t)R(11));
    x5_ = XLD((R(10)+0x20ull), 16);
    goto L_1b31236;
L_1b31236:
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    goto L_1b31250;
L_1b31250:
    x_CMPPS(&x0_, x9_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b31278; }
    goto L_1b3125d;
L_1b3125d:
    ST32((R(8)), (uint64_t)(uint32_t)R(11));
    x0_ = x5_;
    R(0) = (uint32_t)(LDS32((R(4)+0x4ull)));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)), (uint64_t)(uint32_t)R(2));
    goto L_1b3127b;
L_1b31278:
    x0_ = x7_;
    goto L_1b3127b;
L_1b3127b:
    R(11) = (R(4)+0x1b0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
