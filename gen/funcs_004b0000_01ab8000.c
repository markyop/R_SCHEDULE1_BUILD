#define LIFTED 1
#include "rt.h"
void F_18901a0(CPU* __restrict);
void F_18db240(CPU* __restrict);
void F_18fd390(CPU* __restrict);
void F_18fd500(CPU* __restrict);
void F_198e5c0(CPU* __restrict);
void F_1a74860(CPU* __restrict);
void F_1a7e4b0(CPU* __restrict);
void F_1a83180(CPU* __restrict);
void F_1a86130(CPU* __restrict);
void F_1aa3730(CPU* __restrict);
void F_1aace10(CPU* __restrict);
void F_1aae5b0(CPU* __restrict);
void F_1ab45a0(CPU* __restrict);
void F_1ab7890(CPU* __restrict);
void F_1ab8e40(CPU* __restrict);
void F_1ab9600(CPU* __restrict);
void F_1aba1f0(CPU* __restrict);
void F_1abaac0(CPU* __restrict);
void F_1abaae0(CPU* __restrict);
void F_1abb680(CPU* __restrict);
void F_1abce90(CPU* __restrict);
void F_1abced0(CPU* __restrict);
void F_1abd190(CPU* __restrict);
void F_1abd710(CPU* __restrict);
void F_1abd790(CPU* __restrict);
void F_1abd9f0(CPU* __restrict);
void F_1abda70(CPU* __restrict);
void F_1abdd70(CPU* __restrict);
void F_1abddc0(CPU* __restrict);
void F_1abe470(CPU* __restrict);
void F_1abe6f0(CPU* __restrict);
void F_1abe740(CPU* __restrict);
void F_1abe920(CPU* __restrict);
void F_1abebd0(CPU* __restrict);
void F_1abec00(CPU* __restrict);
void F_1abec50(CPU* __restrict);
void F_1abeca0(CPU* __restrict);
void F_1abfcf0(CPU* __restrict);
void F_1acf2a0(CPU* __restrict);
void F_1b32430(CPU* __restrict);
void F_1b33a70(CPU* __restrict);
void F_1b3daa0(CPU* __restrict);
void F_1b3dbc0(CPU* __restrict);
void F_1b3e770(CPU* __restrict);
void F_1b3eec0(CPU* __restrict);
void F_1b3f890(CPU* __restrict);
void F_1b40060(CPU* __restrict);
void F_1b40510(CPU* __restrict);
void F_1b4a830(CPU* __restrict);
void F_1b4ab40(CPU* __restrict);
void F_1b4de60(CPU* __restrict);
void F_1b4e690(CPU* __restrict);
void F_1b4ee80(CPU* __restrict);
void F_1b4f330(CPU* __restrict);
void F_1b4fab0(CPU* __restrict);
void F_1b52620(CPU* __restrict);
void F_1b52a30(CPU* __restrict);
void F_1b56180(CPU* __restrict);
void F_1b568b0(CPU* __restrict);
void F_1b597f0(CPU* __restrict);
void F_1b5c2f0(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_b97710(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1ab8e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ab8e40:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff18ull);
    { uint64_t a_ = R(4), b_ = 0x1d8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 4);
    R(6) = (R(2)+0xd0ull);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(10) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_1ab90eb; }
    goto L_1ab8ea1;
L_1ab8ea1:
    rt_ucomi(&F, x14_.f[0], (XLD((R(9)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ab90eb; }
    goto L_1ab8eac;
L_1ab8eac:
    rt_ucomi(&F, x14_.f[0], (XLD((R(9)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ab90eb; }
    goto L_1ab8eb7;
L_1ab8eb7:
    x0_ = XLDS(0x1f6e410ull, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    ST64((R(0)+0x8ull), R(3));
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = XLDS(0x1f6f840ull, 16);
    ST64((R(0)+0xffffffffffffffe8ull), R(7));
    R(0) = (R(8)+0x10ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab9024; }
    goto L_1ab8efd;
L_1ab8efd:
    { uint64_t a_ = LD32((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab8f1f; }
    goto L_1ab8f03;
L_1ab8f03:
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab8f1f; }
    goto L_1ab8f0a;
L_1ab8f0a:
    { uint64_t a_ = LD32((R(8)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab8f1f; }
    goto L_1ab8f11;
L_1ab8f11:
    { uint64_t a_ = LD32((R(8)+0xcull)), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab9024; }
    goto L_1ab8f1f;
L_1ab8f1f:
    x12_ = XLD((R(8)+0x8ull), 4);
    x2_ = x14_;
    x11_ = XLD((R(8)+0x4ull), 4);
    x1_ = x12_;
    x7_ = XLD((R(8)+0xcull), 4);
    x_ADDSS(&x1_, x12_);
    x9_ = XLD((R(8)), 4);
    x0_ = x11_;
    x_ADDSS(&x0_, x11_);
    STS32((R(4)+0x5cull), 0x0ull);
    x5_ = x12_;
    STS32((R(4)+0x6cull), 0x0ull);
    x10_ = x11_;
    STS32((R(4)+0x7cull), 0x0ull);
    x3_ = x12_;
    x8_ = x9_;
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x8_, x9_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_MULSS(&x10_, x0_);
    x6_ = x7_;
    x_MULSS(&x12_, x0_);
    x4_ = x7_;
    x_MULSS(&x7_, x1_);
    x_SUBSS(&x2_, x10_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x8_);
    x1_ = x7_;
    x_MULSS(&x11_, x8_);
    x_SUBSS(&x2_, x3_);
    x0_ = x5_;
    x_MULSS(&x6_, x8_);
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x9_, x8_);
    x_ADDSS(&x1_, x11_);
    XSTS((R(4)+0x50ull), x2_, 4);
    x_SUBSS(&x11_, x7_);
    x_SUBSS(&x14_, x9_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x_ADDSS(&x4_, x5_);
    x0_ = x12_;
    x_SUBSS(&x12_, x6_);
    XSTS((R(4)+0x54ull), x1_, 4);
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0x60ull), x11_, 4);
    x1_ = x14_;
    x_SUBSS(&x14_, x10_);
    x_SUBSS(&x1_, x3_);
    XSTS((R(4)+0x70ull), x4_, 4);
    XSTS((R(4)+0x74ull), x12_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x78ull), x14_, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    goto L_1ab9024;
L_1ab9024:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab9059; }
    goto L_1ab9029;
L_1ab9029:
    { uint64_t a_ = LD32((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab903a; }
    goto L_1ab902e;
L_1ab902e:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab903a; }
    goto L_1ab9034;
L_1ab9034:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab9059; }
    goto L_1ab903a;
L_1ab903a:
    x0_ = XLD((R(0)), 4);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x1_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    goto L_1ab9059;
L_1ab9059:
    R(7) = LD64((R(5)+0x110ull));
    R(8) = (R(4)+0x50ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(8) = R(3);
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab90e1; }
    goto L_1ab9075;
L_1ab9075:
    R(9) = LD64((R(7)));
    R(1) = (R(7)+0x18ull);
    STS64((R(4)+0x28ull), R(1));
    R(1) = (uint32_t)(LD32((R(7)+0xcull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x1ab9090ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4a830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1ab9093;
L_1ab9093:
    R(3) = LDS64((R(4)+0x1f0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(7) = LDS64((R(4)+0x1d0ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_1ab90a8;
L_1ab90a8:
    R(11) = (R(4)+0x1d8ull);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1ab90e1:
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x1ab90e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4ab40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ab90e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ab9093;
L_1ab90eb:
    x9_ = XLD((R(9)+0x4ull), 4);
    x12_ = x14_;
    x7_ = XLD((R(9)+0xcull), 4);
    x1_ = x9_;
    x2_ = XLD((R(9)+0x18ull), 4);
    x6_ = x7_;
    x11_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x6_, x7_);
    R(0) = LD64((R(5)+0x110ull));
    x_MULSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    XSTS((R(4)+0x150ull), x13_, 16);
    x13_ = x6_;
    x_MULSS(&x7_, x6_);
    ST8((R(5)+0xffffffffffffffa8ull), 0x0ull);
    x5_ = x6_;
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x14_, x7_);
    XSTS((R(4)+0x130ull), x15_, 16);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x1_ = XLD((R(9)+0x14ull), 4);
    x0_ = XLD((R(9)+0x10ull), 4);
    x3_ = x1_;
    x_MULSS(&x13_, x0_);
    x_ADDSS(&x3_, x1_);
    x15_ = x0_;
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x15_, x0_);
    ST8((R(5)+0xffffffffffffffa9ull), CC_B(&F));
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x10_ = x15_;
    x8_ = x15_;
    x_MULSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x6_ = x14_;
    x_MULSS(&x10_, x1_);
    x_SUBSS(&x6_, x4_);
    x_SUBSS(&x12_, x8_);
    x_MULSS(&x15_, x2_);
    x_SUBSS(&x14_, x8_);
    x1_ = x3_;
    x_ADDSS(&x1_, x13_);
    XSTS((R(4)+0x44ull), x6_, 4);
    x_SUBSS(&x13_, x3_);
    x7_ = x10_;
    x3_ = XLD((R(9)), 4);
    x_ADDSS(&x7_, x0_);
    x_SUBSS(&x10_, x0_);
    x2_ = x5_;
    x_SUBSS(&x12_, x4_);
    XSTS((R(4)+0x40ull), x14_, 4);
    x_SUBSS(&x2_, x15_);
    XSTS((R(4)+0x48ull), x1_, 4);
    x_ADDSS(&x15_, x5_);
    XST((R(5)+0xf8ull), x13_, 4);
    x8_ = x7_;
    x14_ = x10_;
    x_MULSS(&x8_, x11_);
    x0_ = x12_;
    XSTS((R(4)+0x4cull), x12_, 4);
    x_MULSS(&x0_, x3_);
    x12_ = x1_;
    x5_ = x2_;
    XSTS((R(4)+0x3cull), x2_, 4);
    XST((R(5)+0x108ull), x15_, 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, x3_);
    x13_ = x6_;
    x_MULSS(&x12_, x9_);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = x15_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x13_, x9_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x_MULSS(&x14_, x9_);
    x_MULSS(&x5_, x11_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x1_ = x10_;
    x6_ = XLD((R(5)+0x108ull), 4);
    x9_ = x0_;
    x_MULSS(&x6_, XLDS((R(4)+0x38ull), 4));
    x2_ = x5_;
    x_MULSS(&x15_, XLDS((R(4)+0x30ull), 4));
    x3_ = x8_;
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x9_, x11_);
    x11_ = XLD((R(5)+0x108ull), 4);
    x_MULSS(&x11_, XLDS((R(4)+0x34ull), 4));
    x4_ = x9_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x4_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x10_, x14_);
    x1_ = x13_;
    x_ADDSS(&x15_, x0_);
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x11_, x3_);
    x_ADDSS(&x0_, x10_);
    x_MULSS(&x1_, x6_);
    x10_ = XLD((R(5)+0xf8ull), 4);
    x3_ = x7_;
    x_MULSS(&x10_, XLDS((R(4)+0x38ull), 4));
    x_ADDSS(&x15_, x2_);
    x_ADDSS(&x0_, x4_);
    x_MULSS(&x3_, x5_);
    x4_ = x7_;
    x2_ = x14_;
    x_MULSS(&x7_, x9_);
    XST((R(5)+0x108ull), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x6_);
    x6_ = XLD((R(5)+0xf8ull), 4);
    XSTS((R(4)+0x40ull), x7_, 4);
    x7_ = x6_;
    x_MULSS(&x7_, XLDS((R(4)+0x30ull), 4));
    x_MULSS(&x6_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x4_, x8_);
    x_ADDSS(&x6_, x1_);
    x0_ = x10_;
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x0_, XLDS((R(4)+0x40ull), 4));
    XST((R(5)+0xf8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x4_ = x0_;
    x_MULSS(&x4_, x5_);
    x5_ = x0_;
    x_MULSS(&x0_, x9_);
    x9_ = XLDS((R(4)+0x4cull), 4);
    x3_ = x9_;
    x_MULSS(&x5_, x8_);
    x8_ = XLDS((R(4)+0x48ull), 4);
    x2_ = x9_;
    x_MULSS(&x3_, XLDS((R(4)+0x30ull), 4));
    x1_ = x8_;
    x_MULSS(&x2_, XLDS((R(4)+0x34ull), 4));
    x_MULSS(&x9_, XLDS((R(4)+0x38ull), 4));
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x8_, x14_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x9_, x8_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x9_, XLDS((R(4)+0x3cull), 4));
    XST((R(5)+0xffffffffffffffb0ull), x3_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x2_, 4);
    x8_ = XLD((R(8)+0xcull), 4);
    x4_ = XLD((R(8)+0x4ull), 4);
    x10_ = x8_;
    x0_ = XLD((R(5)+0xf8ull), 4);
    x14_ = XLD((R(1)+0x4ull), 4);
    x13_ = XLD((R(1)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x0_ = XLD((R(5)+0x108ull), 4);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x10_, x8_);
    STS32((R(4)+0x70ull), 0x3f800000ull);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 4);
    x6_ = XLD((R(8)), 4);
    x_SUBSS(&x10_, XLDS(0x1f6da9cull, 4));
    x5_ = x6_;
    XST((R(5)+0xffffffffffffffccull), x11_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x9_, 4);
    x11_ = x14_;
    x_SUBSS(&x11_, XLD((R(8)+0x14ull), 4));
    XST((R(5)+0xffffffffffffffbcull), x7_, 4);
    x9_ = x13_;
    x7_ = XLD((R(8)+0x8ull), 4);
    x2_ = x10_;
    x_SUBSS(&x9_, XLD((R(8)+0x18ull), 4));
    x3_ = x10_;
    XST((R(5)+0xffffffffffffffc8ull), x15_, 4);
    x15_ = XLD((R(1)), 4);
    x1_ = x7_;
    x_MULSS(&x11_, x0_);
    x12_ = x15_;
    x_SUBSS(&x12_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x9_, x0_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x12_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x9_);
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
    x_SUBSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffd4ull), x3_, 4);
    x0_ = x4_;
    x_MULSS(&x4_, x12_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x6_, x4_);
    x_SUBSS(&x2_, x1_);
    x1_ = XLDS(0x1f6e410ull, 16);
    x_MULSS(&x6_, x8_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x10_, x6_);
    XSTS((R(4)+0x60ull), x1_, 16);
    XST((R(5)+0xffffffffffffffd8ull), x2_, 4);
    x2_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x10_, x7_);
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffdcull), x10_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = x1_;
    R(2) = (R(4)+0x50ull);
    XSTS((R(4)+0x74ull), x15_, 4);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    XSTS((R(4)+0x78ull), x14_, 4);
    XSTS((R(4)+0x7cull), x13_, 4);
    XST((R(5)+0xffffffffffffff80ull), x2_, 4);
    XST((R(5)+0xffffffffffffff84ull), x2_, 4);
    XST((R(5)+0xffffffffffffff88ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab95c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aace10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(2) = R(6);
    R(8) = 0x1abe470ull;
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x1ab95d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4ee80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffffa8ull)));
    x15_ = XLDS((R(4)+0x130ull), 16);
    x13_ = XLDS((R(4)+0x150ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ab95edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ab90a8;
}

void F_1ab9600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ab9600:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffef8ull);
    { uint64_t a_ = R(4), b_ = 0x1f8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 4);
    R(6) = (R(2)+0xd0ull);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(10) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_1ab98a7; }
    goto L_1ab9661;
L_1ab9661:
    rt_ucomi(&F, x14_.f[0], (XLD((R(9)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ab98a7; }
    goto L_1ab966c;
L_1ab966c:
    rt_ucomi(&F, x14_.f[0], (XLD((R(9)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ab98a7; }
    goto L_1ab9677;
L_1ab9677:
    x0_ = XLDS(0x1f6e410ull, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    ST64((R(0)+0x8ull), R(3));
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    x1_ = XLDS(0x1f6f840ull, 16);
    ST64((R(0)+0xffffffffffffffe8ull), R(7));
    R(0) = (R(8)+0x10ull);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab97e0; }
    goto L_1ab96bc;
L_1ab96bc:
    { uint64_t a_ = LD32((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab96de; }
    goto L_1ab96c2;
L_1ab96c2:
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab96de; }
    goto L_1ab96c9;
L_1ab96c9:
    { uint64_t a_ = LD32((R(8)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab96de; }
    goto L_1ab96d0;
L_1ab96d0:
    { uint64_t a_ = LD32((R(8)+0xcull)), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab97e0; }
    goto L_1ab96de;
L_1ab96de:
    x1_ = XLD((R(8)+0x8ull), 4);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x0_ = XLD((R(8)+0x4ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(8)+0xcull), 4);
    x_ADDSS(&x3_, x1_);
    x10_ = XLD((R(8)), 4);
    x12_ = x0_;
    x_ADDSS(&x12_, x0_);
    STS32((R(4)+0x6cull), 0x0ull);
    x9_ = x10_;
    STS32((R(4)+0x7cull), 0x0ull);
    x_ADDSS(&x9_, x10_);
    ST32((R(5)+0xffffffffffffff8cull), 0x0ull);
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x8_ = x12_;
    x_MULSS(&x8_, x1_);
    x11_ = x12_;
    x_MULSS(&x11_, x0_);
    x6_ = x9_;
    x_MULSS(&x6_, x1_);
    x5_ = x9_;
    x_MULSS(&x5_, x0_);
    x7_ = x9_;
    x_MULSS(&x12_, x2_);
    x1_ = x3_;
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x1_, x5_);
    x0_ = x6_;
    x_MULSS(&x9_, x10_);
    x_SUBSS(&x0_, x12_);
    x2_ = x14_;
    XSTS((R(4)+0x64ull), x1_, 4);
    x_SUBSS(&x2_, x11_);
    x_SUBSS(&x14_, x9_);
    x_SUBSS(&x5_, x3_);
    x_ADDSS(&x12_, x6_);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = x8_;
    x_ADDSS(&x0_, x7_);
    x1_ = x14_;
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x70ull), x5_, 4);
    x_SUBSS(&x8_, x7_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 4);
    x_SUBSS(&x14_, x11_);
    XSTS((R(4)+0x78ull), x0_, 4);
    XSTS((R(4)+0x60ull), x2_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    XST((R(5)+0xffffffffffffff84ull), x8_, 4);
    XST((R(5)+0xffffffffffffff88ull), x14_, 4);
    goto L_1ab97e0;
L_1ab97e0:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab9815; }
    goto L_1ab97e5;
L_1ab97e5:
    { uint64_t a_ = LD32((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab97f6; }
    goto L_1ab97ea;
L_1ab97ea:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab97f6; }
    goto L_1ab97f0;
L_1ab97f0:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab9815; }
    goto L_1ab97f6;
L_1ab97f6:
    x0_ = XLD((R(0)), 4);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x1_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    goto L_1ab9815;
L_1ab9815:
    R(7) = LD64((R(5)+0x130ull));
    R(8) = (R(4)+0x60ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(8) = R(3);
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab989d; }
    goto L_1ab9831;
L_1ab9831:
    R(9) = LD64((R(7)));
    R(1) = (R(7)+0x18ull);
    STS64((R(4)+0x28ull), R(1));
    R(1) = (uint32_t)(LD32((R(7)+0xcull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x1ab984cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4de60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1ab984f;
L_1ab984f:
    R(3) = LDS64((R(4)+0x210ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(7) = LDS64((R(4)+0x1f0ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_1ab9864;
L_1ab9864:
    R(11) = (R(4)+0x1f8ull);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1ab989d:
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x1ab98a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4e690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ab98a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ab984f;
L_1ab98a7:
    x9_ = XLD((R(9)+0x4ull), 4);
    x7_ = XLD((R(9)+0xcull), 4);
    x1_ = x9_;
    x2_ = XLD((R(9)+0x18ull), 4);
    x6_ = x7_;
    R(0) = LD64((R(5)+0x130ull));
    x_ADDSS(&x6_, x7_);
    x_MULSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    XSTS((R(4)+0x170ull), x13_, 16);
    XSTS((R(4)+0x150ull), x15_, 16);
    x15_ = x14_;
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x5_ = x6_;
    ST8((R(5)+0xffffffffffffffe8ull), 0x0ull);
    x_MULSS(&x7_, x6_);
    x12_ = x6_;
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x1_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x14_, x7_);
    x0_ = XLD((R(9)+0x10ull), 4);
    x3_ = x1_;
    x11_ = x0_;
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x3_, x1_);
    x7_ = x14_;
    ST8((R(5)+0xffffffffffffffe9ull), CC_B(&F));
    x10_ = x11_;
    x8_ = x11_;
    x_MULSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x4_ = x3_;
    x_MULSS(&x10_, x1_);
    x_SUBSS(&x15_, x8_);
    x_MULSS(&x11_, x2_);
    x_SUBSS(&x14_, x8_);
    x_MULSS(&x4_, x1_);
    x13_ = x10_;
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x13_, x0_);
    x_SUBSS(&x10_, x0_);
    XSTS((R(4)+0x34ull), x14_, 4);
    x0_ = XLD((R(9)), 4);
    x_SUBSS(&x15_, x4_);
    x2_ = x5_;
    x_SUBSS(&x7_, x4_);
    x_SUBSS(&x2_, x11_);
    x14_ = x0_;
    x_ADDSS(&x11_, x5_);
    x1_ = x3_;
    x_ADDSS(&x1_, x12_);
    x_SUBSS(&x12_, x3_);
    XSTS((R(4)+0x4cull), x15_, 4);
    x_MULSS(&x14_, x15_);
    x15_ = x0_;
    x_MULSS(&x0_, x11_);
    x8_ = x1_;
    XST((R(5)+0x118ull), x11_, 4);
    XSTS((R(4)+0x30ull), x12_, 4);
    x11_ = x9_;
    XST((R(5)+0x128ull), x0_, 4);
    x0_ = XLD((R(9)+0x8ull), 4);
    x5_ = x0_;
    x_MULSS(&x15_, x12_);
    x6_ = x0_;
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x12_ = x10_;
    x_MULSS(&x5_, x2_);
    x_MULSS(&x0_, x1_);
    XSTS((R(4)+0x40ull), x2_, 4);
    x2_ = x5_;
    x_MULSS(&x8_, x9_);
    XSTS((R(4)+0x34ull), x0_, 4);
    x_MULSS(&x11_, x7_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x6_, x13_);
    x9_ = XLD((R(5)+0x118ull), 4);
    x4_ = x0_;
    x_MULSS(&x9_, x14_);
    x0_ = x10_;
    x_MULSS(&x2_, x1_);
    x3_ = x6_;
    XSTS((R(4)+0x48ull), x9_, 4);
    x9_ = XLD((R(5)+0x118ull), 4);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    x1_ = x10_;
    x_MULSS(&x9_, x15_);
    x_MULSS(&x0_, x8_);
    XSTS((R(4)+0x44ull), x9_, 4);
    x9_ = XLD((R(5)+0x118ull), 4);
    x_MULSS(&x9_, XLD((R(5)+0x128ull), 4));
    x_MULSS(&x1_, x11_);
    XST((R(5)+0x118ull), x9_, 4);
    x9_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x10_, x12_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x0_, x1_);
    x1_ = XLD((R(5)+0x118ull), 4);
    x_ADDSS(&x1_, x10_);
    x10_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x10_, XLD((R(5)+0x128ull), 4));
    x_ADDSS(&x9_, x2_);
    x2_ = x12_;
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x1_, x4_);
    x3_ = x13_;
    x4_ = x13_;
    XSTS((R(4)+0x48ull), x9_, 4);
    x_MULSS(&x13_, XLDS((R(4)+0x34ull), 4));
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x3_, x5_);
    XST((R(5)+0x118ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, x7_);
    x7_ = XLDS((R(4)+0x30ull), 4);
    x9_ = x7_;
    x_MULSS(&x4_, x6_);
    x_MULSS(&x9_, x14_);
    x_MULSS(&x7_, x15_);
    x_ADDSS(&x9_, x0_);
    XSTS((R(4)+0x30ull), x10_, 4);
    x0_ = x10_;
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x0_, x13_);
    x_ADDSS(&x7_, x4_);
    x4_ = XLDS((R(4)+0x50ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, x11_);
    XSTS((R(4)+0x3cull), x9_, 4);
    x9_ = XLDS((R(4)+0x40ull), 4);
    x2_ = x9_;
    XSTS((R(4)+0x30ull), x0_, 4);
    x_MULSS(&x2_, x5_);
    x0_ = x4_;
    x5_ = XLDS((R(4)+0x4cull), 4);
    x3_ = x9_;
    x_MULSS(&x9_, XLDS((R(4)+0x34ull), 4));
    x13_ = x5_;
    x11_ = x5_;
    x_MULSS(&x13_, x14_);
    x_MULSS(&x5_, XLD((R(5)+0x128ull), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x4_, x12_);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x11_, x15_);
    XSTS((R(4)+0x38ull), x7_, 4);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x13_, x2_);
    x_ADDSS(&x11_, x1_);
    x12_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x5_, x9_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x11_, x3_);
    XSTS((R(4)+0x4cull), x5_, 4);
    x5_ = XLD((R(8)), 16);
    x6_ = x5_;
    x4_ = x5_;
    x_ADDPS(&x6_, x5_);
    x_SHUFPS(&x4_, x5_, 255);
    x_ANDPS(&x5_, XLDS(0x1d3c270ull, 16));
    x_MULPS(&x4_, x6_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, XLDS(0x1d3c260ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, XLDS(0x1d3c270ull, 16));
    x_SHUFPS(&x2_, x1_, 227);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x5_);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(5)+0x118ull), 4);
    x7_ = XLDS((R(4)+0x60ull), 4);
    x5_ = XLDS((R(4)+0x68ull), 4);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x6_, x3_);
    XSTS((R(4)+0x6cull), x1_, 16);
    x10_ = XLDS((R(4)+0x6cull), 4);
    x1_ = x6_;
    x9_ = XLDS((R(4)+0x70ull), 4);
    x4_ = x6_;
    x8_ = XLDS((R(4)+0x74ull), 4);
    x2_ = x9_;
    x_SHUFPS(&x1_, x6_, 85);
    x3_ = x10_;
    x_MULSS(&x4_, x0_);
    x15_ = x1_;
    x_MULSS(&x15_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 170);
    x14_ = x1_;
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x_MULSS(&x14_, x0_);
    x1_ = x8_;
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x12_);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    XST((R(5)+0x128ull), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, XLDS((R(4)+0x64ull), 4));
    x6_ = XLD((R(5)+0x128ull), 4);
    x_MULSS(&x12_, x5_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x0_, x2_);
    x2_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x12_, x1_);
    x1_ = x6_;
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x15_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x14_, x12_);
    XST((R(5)+0x128ull), x1_, 4);
    XSTS((R(4)+0x34ull), x15_, 4);
    XSTS((R(4)+0x50ull), x14_, 4);
    x3_ = XLDS((R(4)+0x38ull), 4);
    x1_ = x9_;
    x12_ = XLDS((R(4)+0x3cull), 4);
    x15_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x4_ = x12_;
    x14_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULSS(&x4_, XLDS((R(4)+0x64ull), 4));
    x_MULSS(&x1_, x3_);
    XST((R(5)+0x118ull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x15_, x2_);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULSS(&x14_, x2_);
    x2_ = x8_;
    x_MULSS(&x2_, x3_);
    x3_ = x7_;
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x15_, x4_);
    x4_ = XLD((R(1)+0x2cull), 4);
    x_MULSS(&x7_, x13_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x8_, x11_);
    x0_ = XLD((R(5)+0x118ull), 4);
    x_MULSS(&x10_, x11_);
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x9_, x11_);
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x7_, x10_);
    x10_ = XLD((R(1)+0x10ull), 4);
    XST((R(5)+0x118ull), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, XLDS((R(4)+0x64ull), 4));
    XSTS((R(4)+0x38ull), x15_, 4);
    x15_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x0_, x9_);
    x_MULSS(&x1_, x15_);
    x9_ = XLD((R(1)+0x1cull), 4);
    x_MULSS(&x3_, x15_);
    x6_ = x9_;
    x_MULSS(&x13_, x5_);
    x_ADDSS(&x3_, x7_);
    x_MULSS(&x12_, x5_);
    x_ADDSS(&x13_, x8_);
    x7_ = x10_;
    x8_ = x11_;
    x_ADDSS(&x12_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_MULSS(&x2_, x15_);
    x15_ = XLD((R(1)), 4);
    x_ADDSS(&x1_, x13_);
    x13_ = XLD((R(1)+0x18ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x4_, x0_);
    x_ADDSS(&x14_, x12_);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    x3_ = XLD((R(1)+0x24ull), 4);
    x_XORPS(&x3_, x0_);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x1_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x1_, x4_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    x2_ = XLD((R(1)+0x28ull), 4);
    x_XORPS(&x2_, x0_);
    XSTS((R(4)+0x3cull), x14_, 4);
    x14_ = XLD((R(1)+0xcull), 4);
    x0_ = x15_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x8_, x2_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x8_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x8_, x1_);
    x1_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x7_, x1_);
    x5_ = XLD((R(8)+0x18ull), 4);
    x0_ = x13_;
    x12_ = XLD((R(8)+0x10ull), 4);
    x1_ = XLD((R(1)+0x20ull), 4);
    x_MULSS(&x0_, x3_);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x1_, x4_);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x5_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x6_, x2_);
    x2_ = XLD((R(8)+0x14ull), 4);
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x11_ = x12_;
    x_MULSS(&x11_, x15_);
    x_ADDSS(&x6_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x10_);
    x10_ = x12_;
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x2_, x9_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x10_, x14_);
    x_ADDSS(&x11_, x3_);
    x_MULSS(&x12_, x13_);
    x3_ = XLD((R(1)+0x8ull), 4);
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x12_, x2_);
    x2_ = x9_;
    x_ADDSS(&x11_, x8_);
    x8_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x10_, x4_);
    x4_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x12_, x5_);
    x5_ = XLD((R(1)+0x20ull), 4);
    x_ADDSS(&x10_, x7_);
    x7_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x12_, x6_);
    x6_ = XLD((R(1)+0x10ull), 4);
    XSTS((R(4)+0x40ull), x11_, 4);
    x1_ = x6_;
    x11_ = XLD((R(5)+0x128ull), 4);
    x_MULSS(&x1_, x8_);
    x9_ = x11_;
    x8_ = x11_;
    x_MULSS(&x9_, x15_);
    x_MULSS(&x8_, x14_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x11_, x13_);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x8_, x1_);
    x1_ = x6_;
    x6_ = XLD((R(5)+0x118ull), 4);
    x_ADDSS(&x11_, x2_);
    x2_ = XLD((R(1)+0x1cull), 4);
    x_ADDSS(&x9_, x3_);
    x3_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x8_, x4_);
    x4_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x11_, x5_);
    x_MULSS(&x4_, x0_);
    x5_ = XLD((R(1)+0x20ull), 4);
    x_MULSS(&x5_, x0_);
    x0_ = x7_;
    x7_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x2_, x7_);
    x7_ = x6_;
    x_MULSS(&x7_, x15_);
    XST((R(5)+0x128ull), x11_, 4);
    x11_ = XLD((R(5)+0x118ull), 4);
    x_ADDSS(&x7_, x0_);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffbcull)));
    R(2) = R(10);
    x_MULSS(&x11_, x13_);
    ST32((R(5)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffbcull)));
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x6_, x14_);
    ST64((R(5)+0x30ull), 0x0ull);
    x3_ = XLD((R(1)+0x10ull), 4);
    x0_ = x11_;
    x11_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    ST32((R(5)+0x38ull), 0x0ull);
    x_ADDSS(&x0_, x2_);
    XST((R(5)+0x8ull), x9_, 4);
    x2_ = XLD((R(1)+0x1cull), 4);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0xfffffffffffffffcull), x7_, 4);
    XST((R(5)+0xcull), x8_, 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x18ull), x10_, 4);
    x5_ = XLD((R(1)+0x20ull), 4);
    x_ADDSS(&x6_, x4_);
    x4_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x5_, x1_);
    ST32((R(5)+0x2cull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0x118ull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x0_, x1_);
    XST((R(5)), x6_, 4);
    XST((R(5)+0x1cull), x12_, 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_MULSS(&x2_, x1_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x3_, x1_);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x4_, x1_);
    x1_ = x11_;
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x1_, x15_);
    x_MULSS(&x11_, x13_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x0_, XLDS((R(4)+0x38ull), 4));
    x_ADDSS(&x11_, x2_);
    x2_ = XLD((R(1)+0x38ull), 4);
    XST((R(5)+0x28ull), x2_, 4);
    x_ADDSS(&x1_, XLDS((R(4)+0x3cull), 4));
    XST((R(5)+0xfffffffffffffff4ull), x0_, 4);
    x0_ = XLD((R(5)+0x118ull), 4);
    x_ADDSS(&x11_, x5_);
    XST((R(5)+0x4ull), x0_, 4);
    x0_ = XLD((R(5)+0x128ull), 4);
    XST((R(5)+0x10ull), x0_, 4);
    x0_ = XLD((R(1)+0x30ull), 4);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 4);
    x1_ = XLD((R(1)+0x34ull), 4);
    R(1) = (R(4)+0x60ull);
    XST((R(5)+0xfffffffffffffff8ull), x11_, 4);
    x11_ = XLDS((R(4)+0x40ull), 4);
    XST((R(5)+0x20ull), x0_, 4);
    XST((R(5)+0x14ull), x11_, 4);
    XST((R(5)+0x24ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1aba1b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aace10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xffffffffffffffe0ull);
    R(2) = R(6);
    R(8) = 0x1abd790ull;
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1aba1c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4ee80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffffe8ull)));
    x15_ = XLDS((R(4)+0x150ull), 16);
    x13_ = XLDS((R(4)+0x170ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aba1deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ab9864;
}

void F_1aba1f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aba1f0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffef8ull);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(9)), 4);
    R(6) = (R(2)+0xd0ull);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(3) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(10) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x1_.f[0], (x15_).f[0]);
    if (CC_NE(&F)) { goto L_1aba462; }
    goto L_1aba25c;
L_1aba25c:
    rt_ucomi(&F, x15_.f[0], (XLD((R(9)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aba462; }
    goto L_1aba267;
L_1aba267:
    rt_ucomi(&F, x15_.f[0], (XLD((R(9)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aba462; }
    goto L_1aba272;
L_1aba272:
    x0_ = XLDS(0x1f6e410ull, 16);
    R(0) = (R(8)+0x10ull);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = XLDS(0x1f6f840ull, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aba3d7; }
    goto L_1aba2b0;
L_1aba2b0:
    { uint64_t a_ = LD32((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aba2d2; }
    goto L_1aba2b6;
L_1aba2b6:
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aba2d2; }
    goto L_1aba2bd;
L_1aba2bd:
    { uint64_t a_ = LD32((R(8)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aba2d2; }
    goto L_1aba2c4;
L_1aba2c4:
    { uint64_t a_ = LD32((R(8)+0xcull)), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aba3d7; }
    goto L_1aba2d2;
L_1aba2d2:
    x12_ = XLD((R(8)+0x8ull), 4);
    x2_ = x15_;
    x11_ = XLD((R(8)+0x4ull), 4);
    x1_ = x12_;
    x7_ = XLD((R(8)+0xcull), 4);
    x_ADDSS(&x1_, x12_);
    x9_ = XLD((R(8)), 4);
    x0_ = x11_;
    x_ADDSS(&x0_, x11_);
    STS32((R(4)+0x5cull), 0x0ull);
    x5_ = x12_;
    STS32((R(4)+0x6cull), 0x0ull);
    x10_ = x11_;
    STS32((R(4)+0x7cull), 0x0ull);
    x3_ = x12_;
    x8_ = x9_;
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x8_, x9_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_MULSS(&x10_, x0_);
    x6_ = x7_;
    x_MULSS(&x12_, x0_);
    x4_ = x7_;
    x_MULSS(&x7_, x1_);
    x_SUBSS(&x2_, x10_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x8_);
    x1_ = x7_;
    x_MULSS(&x11_, x8_);
    x_SUBSS(&x2_, x3_);
    x0_ = x5_;
    x_MULSS(&x6_, x8_);
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x9_, x8_);
    x_ADDSS(&x1_, x11_);
    XSTS((R(4)+0x50ull), x2_, 4);
    x_SUBSS(&x11_, x7_);
    x_SUBSS(&x15_, x9_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x_ADDSS(&x4_, x5_);
    x0_ = x12_;
    x_SUBSS(&x12_, x6_);
    XSTS((R(4)+0x54ull), x1_, 4);
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0x60ull), x11_, 4);
    x1_ = x15_;
    x_SUBSS(&x15_, x10_);
    x_SUBSS(&x1_, x3_);
    XSTS((R(4)+0x70ull), x4_, 4);
    XSTS((R(4)+0x74ull), x12_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x78ull), x15_, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    goto L_1aba3d7;
L_1aba3d7:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aba40c; }
    goto L_1aba3dc;
L_1aba3dc:
    { uint64_t a_ = LD32((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aba3ed; }
    goto L_1aba3e1;
L_1aba3e1:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aba3ed; }
    goto L_1aba3e7;
L_1aba3e7:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aba40c; }
    goto L_1aba3ed;
L_1aba3ed:
    x0_ = XLD((R(0)), 4);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x1_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    goto L_1aba40c;
L_1aba40c:
    R(7) = LD64((R(5)+0x130ull));
    R(8) = (R(4)+0x50ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(8) = R(3);
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aba450; }
    goto L_1aba428;
L_1aba428:
    R(9) = LD64((R(7)));
    R(1) = (R(7)+0x18ull);
    STS64((R(4)+0x28ull), R(1));
    R(1) = (uint32_t)(LD32((R(7)+0xcull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x1aba443ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4f330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_1abaa77;
L_1aba450:
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x1aba458ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4fab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_1abaa77;
L_1aba462:
    x9_ = XLD((R(9)+0x4ull), 4);
    x12_ = x15_;
    x7_ = XLD((R(9)+0xcull), 4);
    x0_ = x9_;
    x2_ = XLD((R(9)+0x18ull), 4);
    x6_ = x7_;
    x11_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x6_, x7_);
    R(0) = LD64((R(5)+0x130ull));
    x_MULSS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    XSTS((R(4)+0x170ull), x13_, 16);
    XSTS((R(4)+0x160ull), x14_, 16);
    x13_ = x6_;
    x_MULSS(&x0_, x11_);
    x5_ = x6_;
    ST8((R(5)+0xffffffffffffffa8ull), 0x0ull);
    x_MULSS(&x7_, x6_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x1_ = XLD((R(9)+0x14ull), 4);
    x0_ = XLD((R(9)+0x10ull), 4);
    x3_ = x1_;
    x14_ = x0_;
    x_MULSS(&x13_, x0_);
    x_ADDSS(&x14_, x0_);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x3_, x1_);
    ST8((R(5)+0xffffffffffffffa9ull), CC_B(&F));
    x15_ = x5_;
    x8_ = x14_;
    x10_ = x14_;
    x_MULSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x4_ = x3_;
    x_MULSS(&x14_, x2_);
    x_SUBSS(&x12_, x8_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x4_, x1_);
    x_SUBSS(&x15_, x14_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x14_, x5_);
    x_MULSS(&x3_, x2_);
    x_SUBSS(&x1_, x7_);
    x_SUBSS(&x12_, x4_);
    x7_ = x10_;
    x_ADDSS(&x7_, x0_);
    XSTS((R(4)+0x3cull), x15_, 4);
    x_SUBSS(&x10_, x0_);
    XST((R(5)+0x128ull), x14_, 4);
    x2_ = x3_;
    x6_ = x1_;
    x_ADDSS(&x2_, x13_);
    x5_ = x15_;
    x_SUBSS(&x13_, x3_);
    XSTS((R(4)+0x4cull), x12_, 4);
    x3_ = XLD((R(9)), 4);
    x_SUBSS(&x6_, x4_);
    x0_ = x12_;
    x_MULSS(&x5_, x11_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x1_, x8_);
    XST((R(5)+0x118ull), x13_, 4);
    x12_ = x2_;
    x8_ = x7_;
    XSTS((R(4)+0x48ull), x2_, 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, x3_);
    x13_ = x6_;
    XSTS((R(4)+0x40ull), x6_, 4);
    x_MULSS(&x12_, x9_);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = x14_;
    x_MULSS(&x0_, x3_);
    x14_ = x10_;
    x_MULSS(&x13_, x9_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x_MULSS(&x14_, x9_);
    x_MULSS(&x8_, x11_);
    x6_ = XLD((R(5)+0x128ull), 4);
    x9_ = x1_;
    x_MULSS(&x6_, XLDS((R(4)+0x38ull), 4));
    x0_ = x10_;
    x_MULSS(&x0_, x12_);
    x2_ = x5_;
    x_MULSS(&x2_, x1_);
    x3_ = x8_;
    x_MULSS(&x3_, x1_);
    x_MULSS(&x9_, x11_);
    x11_ = XLD((R(5)+0x128ull), 4);
    x15_ = x11_;
    x_MULSS(&x11_, XLDS((R(4)+0x34ull), 4));
    x_MULSS(&x15_, XLDS((R(4)+0x30ull), 4));
    x4_ = x9_;
    x_MULSS(&x4_, x1_);
    x1_ = x10_;
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x1_, x13_);
    x0_ = x6_;
    x_MULSS(&x10_, x14_);
    x6_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x15_, x2_);
    x1_ = x13_;
    x_ADDSS(&x0_, x10_);
    x_MULSS(&x1_, x6_);
    x10_ = XLD((R(5)+0x118ull), 4);
    x2_ = x14_;
    x_MULSS(&x10_, XLDS((R(4)+0x38ull), 4));
    x_ADDSS(&x11_, x3_);
    x_ADDSS(&x0_, x4_);
    x_MULSS(&x2_, x6_);
    x3_ = x7_;
    x4_ = x7_;
    x_MULSS(&x7_, x9_);
    XST((R(5)+0x128ull), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, x6_);
    x6_ = XLD((R(5)+0x118ull), 4);
    x_MULSS(&x3_, x5_);
    XSTS((R(4)+0x44ull), x7_, 4);
    x7_ = x6_;
    x_MULSS(&x7_, XLDS((R(4)+0x30ull), 4));
    x_MULSS(&x6_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x4_, x8_);
    x_ADDSS(&x6_, x1_);
    x0_ = x10_;
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x0_, XLDS((R(4)+0x44ull), 4));
    XST((R(5)+0x118ull), x0_, 4);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x4_ = x0_;
    x_MULSS(&x4_, x5_);
    x5_ = x0_;
    x_MULSS(&x0_, x9_);
    x9_ = XLDS((R(4)+0x4cull), 4);
    x3_ = x9_;
    x_MULSS(&x5_, x8_);
    x8_ = XLDS((R(4)+0x48ull), 4);
    x2_ = x9_;
    x_MULSS(&x3_, XLDS((R(4)+0x30ull), 4));
    x1_ = x8_;
    x_MULSS(&x2_, XLDS((R(4)+0x34ull), 4));
    x_MULSS(&x9_, XLDS((R(4)+0x38ull), 4));
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x8_, x14_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x9_, x8_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x9_, XLDS((R(4)+0x3cull), 4));
    XST((R(5)+0xffffffffffffffb0ull), x3_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x2_, 4);
    x14_ = XLD((R(8)+0xcull), 4);
    x10_ = XLD((R(8)+0x4ull), 4);
    x12_ = XLD((R(8)), 4);
    x13_ = XLD((R(8)+0x8ull), 4);
    x2_ = x12_;
    x5_ = XLD((R(1)), 4);
    x1_ = x13_;
    x_SUBSS(&x5_, XLD((R(8)+0x10ull), 4));
    x0_ = XLD((R(5)+0x118ull), 4);
    x3_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x3_, XLD((R(8)+0x18ull), 4));
    x4_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x4_, XLD((R(8)+0x14ull), 4));
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x0_ = XLD((R(5)+0x128ull), 4);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = x10_;
    XST((R(5)+0xffffffffffffffccull), x11_, 4);
    XST((R(5)+0xffffffffffffffc8ull), x15_, 4);
    x15_ = x14_;
    x_MULSS(&x15_, x14_);
    XST((R(5)+0xffffffffffffffb8ull), x9_, 4);
    XST((R(5)+0xffffffffffffffbcull), x7_, 4);
    x7_ = XLDS(0x1f6dca8ull, 4);
    x_SUBSS(&x15_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x5_, x7_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x2_, x5_);
    x11_ = x15_;
    x_MULSS(&x11_, x5_);
    x9_ = x15_;
    x_MULSS(&x1_, x3_);
    x8_ = x15_;
    x_MULSS(&x4_, x7_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x9_, x4_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 4);
    x6_ = XLD((R(1)+0xcull), 4);
    x0_ = x13_;
    x_SUBSS(&x6_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x6_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x11_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x11_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x3_);
    x3_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x3_, XLD((R(8)+0x18ull), 4));
    x_SUBSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffd4ull), x11_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x9_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x9_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x5_);
    x5_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x5_, XLD((R(8)+0x14ull), 4));
    x_SUBSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffd8ull), x9_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x5_, x7_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x8_, x1_);
    x_ADDSS(&x8_, x0_);
    XST((R(5)+0xffffffffffffffdcull), x8_, 4);
    x_MULSS(&x3_, x7_);
    x2_ = x12_;
    x_MULSS(&x2_, x6_);
    x7_ = x15_;
    x4_ = x15_;
    x_MULSS(&x7_, x6_);
    x1_ = x13_;
    x_MULSS(&x4_, x5_);
    x_MULSS(&x1_, x3_);
    x0_ = x10_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x15_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x7_, x1_);
    x1_ = x13_;
    x_MULSS(&x13_, x2_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x7_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x12_, x5_);
    x_SUBSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x7_, 4);
    x0_ = x10_;
    x_SUBSS(&x7_, x11_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x10_, x6_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x12_, x10_);
    XST((R(5)+0xfffffffffffffff0ull), x7_, 4);
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x12_, x14_);
    x14_ = XLDS((R(4)+0x160ull), 16);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(1)+0x18ull), 4);
    x_SUBSS(&x15_, x12_);
    XST((R(5)+0xffffffffffffffecull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    XST((R(5)+0xffffffffffffffe4ull), x4_, 4);
    x_SUBSS(&x4_, x9_);
    x_ADDSS(&x15_, x13_);
    x13_ = XLDS((R(4)+0x170ull), 16);
    x2_ = x4_;
    XST((R(5)+0xfffffffffffffff4ull), x4_, 4);
    x_MULSS(&x2_, x4_);
    XST((R(5)+0xffffffffffffffe8ull), x15_, 4);
    x_SUBSS(&x15_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x1_ = x15_;
    XST((R(5)+0xfffffffffffffff8ull), x15_, 4);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XST((R(5)+0xfffffffffffffffcull), x2_, 4);
    if (CC_E(&F)) { goto L_1abaa36; }
    goto L_1abaa2a;
L_1abaa2a:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x2_);
    goto L_1abaa36;
L_1abaa36:
    R(2) = R(10);
    XST((R(5)), x0_, 4);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x1abaa47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa3730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(7);
    R(2) = (R(5)+0x10ull);
    R(8) = R(3);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1abaa5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aace10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(2) = R(6);
    R(8) = 0x1abda70ull;
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1abaa73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4ee80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffffa8ull)));
    goto L_1abaa77;
L_1abaa77:
    R(11) = (R(4)+0x1f0ull);
    R(3) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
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

void F_1abaac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8], r9_ = c->r[9];
L_1abaac0:
    R(0) = R(2);
    R(9) = R(8);
    R(2) = (R(1)+0xd0ull);
    R(1) = R(0);
    R(8) = 0x1abe6f0ull;
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1b4ee80(c); return;
}

void F_1abaae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1abaae0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffdd8ull);
    { uint64_t a_ = R(4), b_ = 0x2f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)+0xcull), 4);
    R(13) = R(2);
    x2_ = XLD((R(5)+0x270ull), 4);
    R(7) = R(9);
    x_ADDSS(&x2_, XLD((R(9)+0x18ull), 4));
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(6) = R(8);
    x8_ = XLD((R(9)+0x4ull), 4);
    R(2) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLD((R(9)+0x8ull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLD((R(9)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x10_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    x13_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x13_.f[0], (XLD((R(13)+0x4ull), 4)).f[0]);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLD((R(9)+0x14ull), 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    XST((R(5)+0x270ull), x2_, 4);
    XSTS((R(4)+0x70ull), x2_, 4);
    XSTS((R(4)+0x50ull), x10_, 4);
    XSTS((R(4)+0x58ull), x10_, 4);
    XST((R(5)+0x238ull), x8_, 4);
    XSTS((R(4)+0x5cull), x8_, 4);
    XST((R(5)+0x248ull), x9_, 4);
    XSTS((R(4)+0x60ull), x9_, 4);
    if (CC_NE(&F)) { goto L_1ababc7; }
    goto L_1ababb5;
L_1ababb5:
    rt_ucomi(&F, x13_.f[0], (XLD((R(13)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ababc7; }
    goto L_1ababbc;
L_1ababbc:
    rt_ucomi(&F, x13_.f[0], (XLD((R(13)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ababc7; }
    goto L_1ababc3;
L_1ababc3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ababc9;
L_1ababc7:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ababc9;
L_1ababc9:
    R(1) = LD64((R(5)+0x268ull));
    R(15) = (uint32_t)(LD8((R(13)+0x20ull)));
    STS64((R(4)+0x340ull), R(3));
    XSTS((R(4)+0x2e0ull), x6_, 16);
    R(1) = (uint32_t)(LD16((R(1))));
    XSTS((R(4)+0x2d0ull), x7_, 16);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x290ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(r_);
    }
    XSTS((R(4)+0x280ull), x12_, 16);
    XSTS((R(4)+0x260ull), x14_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abb0b4; }
    goto L_1abac24;
L_1abac24:
    x0_ = XLDS(0x1f6e410ull, 16);
    R(0) = (R(8)+0x10ull);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(10) = (R(2)+0xd0ull);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    x_XORPS(&x14_, x14_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLDS(0x1f6f840ull, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abada9; }
    goto L_1abac71;
L_1abac71:
    { uint64_t a_ = LD32((R(6))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abac8f; }
    goto L_1abac76;
L_1abac76:
    { uint64_t a_ = LD32((R(6)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abac8f; }
    goto L_1abac7c;
L_1abac7c:
    { uint64_t a_ = LD32((R(6)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abac8f; }
    goto L_1abac82;
L_1abac82:
    { uint64_t a_ = LD32((R(6)+0xcull)), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abada9; }
    goto L_1abac8f;
L_1abac8f:
    x12_ = XLD((R(6)+0x8ull), 4);
    x2_ = x13_;
    x9_ = XLD((R(6)), 4);
    x1_ = x12_;
    x11_ = XLD((R(6)+0x4ull), 4);
    x_ADDSS(&x1_, x12_);
    x7_ = XLD((R(6)+0xcull), 4);
    x8_ = x9_;
    x_ADDSS(&x8_, x9_);
    ST32((R(5)+0xffffffffffffffccull), 0x0ull);
    x0_ = x11_;
    ST32((R(5)+0xffffffffffffffdcull), 0x0ull);
    x_ADDSS(&x0_, x11_);
    ST32((R(5)+0xffffffffffffffecull), 0x0ull);
    x5_ = x12_;
    x10_ = x11_;
    x3_ = x12_;
    x6_ = x7_;
    x_MULSS(&x3_, x1_);
    x4_ = x7_;
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x4_, x0_);
    x1_ = x7_;
    x_MULSS(&x12_, x0_);
    x_SUBSS(&x2_, x10_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x11_, x8_);
    x_MULSS(&x9_, x8_);
    x_SUBSS(&x2_, x3_);
    x_ADDSS(&x1_, x11_);
    x_MULSS(&x6_, x8_);
    x8_ = XLD((R(5)+0x238ull), 4);
    x_SUBSS(&x13_, x9_);
    x9_ = XLD((R(5)+0x248ull), 4);
    x0_ = x5_;
    x_SUBSS(&x0_, x4_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 4);
    x2_ = XLD((R(5)+0x270ull), 4);
    x_SUBSS(&x11_, x7_);
    XST((R(5)+0xffffffffffffffc4ull), x1_, 4);
    x_ADDSS(&x4_, x5_);
    x1_ = x13_;
    x_SUBSS(&x13_, x10_);
    x10_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x1_, x3_);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = x12_;
    x_ADDSS(&x0_, x6_);
    XST((R(5)+0xffffffffffffffd0ull), x11_, 4);
    x_SUBSS(&x12_, x6_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 4);
    XST((R(5)+0xffffffffffffffe8ull), x13_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    XST((R(5)+0xffffffffffffffe4ull), x12_, 4);
    goto L_1abada9;
L_1abada9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abaddf; }
    goto L_1abadae;
L_1abadae:
    { uint64_t a_ = LD32((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abadbf; }
    goto L_1abadb3;
L_1abadb3:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abadbf; }
    goto L_1abadb9;
L_1abadb9:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abaddf; }
    goto L_1abadbf;
L_1abadbf:
    x0_ = XLD((R(0)), 4);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x1_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XST((R(5)+0xfffffffffffffff4ull), x1_, 4);
    goto L_1abaddf;
L_1abaddf:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    rt_ucomi(&F, x10_.f[0], (XLD((R(9)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1abb01f; }
    goto L_1abae10;
L_1abae10:
    rt_ucomi(&F, x8_.f[0], (XLD((R(9)+0x10ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1abb01f; }
    goto L_1abae1b;
L_1abae1b:
    rt_ucomi(&F, x9_.f[0], (XLD((R(9)+0x14ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1abb01f; }
    goto L_1abae26;
L_1abae26:
    R(14) = LD64((R(5)+0x250ull));
    R(1) = (R(5)+0x10ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(9) = R(10);
    R(0) = (R(5)+0x58ull);
    XST((R(5)+0x1cull), x2_, 4);
    x2_ = XLD((R(5)+0x258ull), 4);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(2));
    R(2) = R(14);
    XST((R(5)+0x10ull), x10_, 4);
    XST((R(5)+0x14ull), x8_, 4);
    XST((R(5)+0x18ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x1abae6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b52a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abb059; }
    goto L_1abae75;
L_1abae75:
    R(3) = LD64((R(5)+0x260ull));
    x0_ = XLD((R(5)+0x60ull), 16);
    R(0) = (uint32_t)(LD32((R(5)+0x58ull)));
    x2_ = XLD((R(5)+0x5cull), 4);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    x1_ = XLD((R(5)+0x70ull), 4);
    XST((R(3)+0x34ull), x2_, 4);
    XST((R(3)+0x1cull), x0_, 16);
    x0_ = XLD((R(5)+0x74ull), 4);
    XST((R(3)+0x30ull), x0_, 4);
    XST((R(3)+0x2cull), x1_, 4);
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_1abb0a4; }
    goto L_1abaeb2;
L_1abaeb2:
    R(1) = LD64((R(5)+0x268ull));
    R(0) = (uint32_t)(0x2ull);
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(2) = (uint32_t)(0x200ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = LD16((R(1))), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abafcf; }
    goto L_1abaed2;
L_1abaed2:
    x0_ = XLDS((R(4)+0x60ull), 4);
    R(8) = (R(5)+0x90ull);
    x4_ = XLDS((R(4)+0x58ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x2_ = XLDS((R(4)+0x5cull), 4);
    R(1) = (uint32_t)(0x1ull);
    x3_ = XLDS((R(4)+0x64ull), 4);
    R(2) = R(6);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x6cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(7)+0x18ull), 4);
    XST((R(5)+0x270ull), x0_, 4);
    x0_ = XLD((R(5)+0x270ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_UNPCKLPS(&x2_, x14_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLDS((R(4)+0x68ull), 4);
    XST((R(5)+0xe0ull), x0_, 16);
    ST64((R(5)+0xa0ull), 0x0ull);
    XST((R(5)+0xa0ull), x0_, 4);
    XST((R(5)+0xa4ull), x0_, 4);
    x_UNPCKLPS(&x2_, x14_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0xd0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    ST32((R(5)+0xa8ull), 0x0ull);
    XST((R(5)+0xa8ull), x0_, 4);
    x0_ = XLDS(0x1f6da9cull, 4);
    XST((R(5)+0x270ull), x0_, 4);
    x0_ = XLD((R(5)+0x270ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    STS64((R(4)+0x28ull), R(3));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(1));
    R(1) = R(13);
    ST32((R(5)+0xacull), 0x4ull);
    XST((R(5)+0x90ull), x3_, 16);
    x3_ = XLDS((R(4)+0x70ull), 4);
    ST8((R(5)+0xb0ull), 0x1ull);
    XST((R(5)+0xc0ull), x4_, 16);
    R(4) -= 8; STS64(R(4), 0x1abafcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b33a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1abafcf;
L_1abafcf:
    R(1) = (uint32_t)(0x402ull);
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abb060; }
    goto L_1abafe0;
L_1abafe0:
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(3)+0x34ull), 0x0ull);
    x3_ = XLD((R(14)), 4);
    x2_ = XLD((R(14)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(14)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(3)+0x28ull), x3_, 4);
    XST((R(3)+0x2cull), x2_, 4);
    XST((R(3)+0x30ull), x0_, 4);
    goto L_1abb621;
L_1abb01f:
    x0_ = XLD((R(5)+0x258ull), 4);
    R(8) = (R(4)+0x58ull);
    R(14) = LD64((R(5)+0x250ull));
    R(1) = (R(5)+0x58ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(9) = R(14);
    STS64((R(4)+0x28ull), R(2));
    R(2) = R(10);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1abb051ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1abd190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1abb053ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1abae75; }
    goto L_1abb059;
L_1abb059:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1abb621;
L_1abb060:
    rt_ucomi(&F, x14_.f[0], (XLD((R(3)+0x34ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1abb098; }
    goto L_1abb067;
L_1abb067:
    x3_ = XLD((R(14)), 4);
    x2_ = XLD((R(14)+0x4ull), 4);
    x0_ = XLD((R(14)+0x8ull), 4);
    x1_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x3_, x1_);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(3)+0x28ull), x3_, 4);
    XST((R(3)+0x2cull), x2_, 4);
    XST((R(3)+0x30ull), x0_, 4);
    goto L_1abb098;
L_1abb098:
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x18ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1abb621;
L_1abb0a4:
    R(0) = (uint32_t)(0x403ull);
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1abb621;
L_1abb0b4:
    x_SUBSS(&x8_, XLD((R(8)+0x14ull), 4));
    x3_ = XLDS(0x1f6dca8ull, 4);
    x_SUBSS(&x9_, XLD((R(8)+0x18ull), 4));
    x_SUBSS(&x10_, XLD((R(8)+0x10ull), 4));
    x13_ = XLD((R(8)+0x4ull), 4);
    x11_ = XLD((R(8)), 4);
    x14_ = XLD((R(8)+0x8ull), 4);
    x7_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x9_, x3_);
    x0_ = x8_;
    x_MULSS(&x10_, x3_);
    x_MULSS(&x0_, x13_);
    x1_ = x9_;
    x_MULSS(&x1_, x14_);
    x2_ = x10_;
    x_MULSS(&x2_, x11_);
    XSTS((R(4)+0x250ull), x15_, 16);
    x15_ = XLD((R(8)+0xcull), 4);
    x_ADDSS(&x2_, x0_);
    x5_ = x15_;
    x0_ = x8_;
    x_MULSS(&x5_, x15_);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x2_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x5_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x6_ = x5_;
    x_MULSS(&x6_, x10_);
    x4_ = x5_;
    x_MULSS(&x4_, x8_);
    x12_ = x5_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x8_, x11_);
    x_SUBSS(&x6_, x1_);
    x_MULSS(&x12_, x9_);
    x1_ = x10_;
    XST((R(5)+0x248ull), x5_, 4);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x10_, x13_);
    x0_ = x9_;
    x9_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x9_, XLD((R(8)+0x18ull), 4));
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x8_, x10_);
    XSTS((R(4)+0x7cull), x6_, 4);
    x10_ = x5_;
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x9_, x3_);
    x0_ = x2_;
    x_MULSS(&x8_, x15_);
    x_MULSS(&x0_, x13_);
    x_MULSS(&x2_, x14_);
    x_SUBSS(&x12_, x8_);
    x8_ = XLD((R(9)+0xcull), 4);
    x_SUBSS(&x8_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x12_, x2_);
    XST((R(5)+0x238ull), x9_, 4);
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x8_, x3_);
    x1_ = x9_;
    x_MULSS(&x1_, x14_);
    x2_ = x8_;
    XSTS((R(4)+0x78ull), x8_, 4);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x2_, x11_);
    x0_ = XLD((R(9)+0x10ull), 4);
    x_SUBSS(&x0_, XLD((R(8)+0x14ull), 4));
    XST((R(5)+0xffffffffffffff80ull), x4_, 4);
    x_MULSS(&x0_, x3_);
    x3_ = x0_;
    x0_ = x0_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    R(3) = LD64((R(5)+0x250ull));
    x0_ = x3_;
    x_MULSS(&x0_, x14_);
    x1_ = x9_;
    x_MULSS(&x1_, x13_);
    x9_ = x5_;
    x_MULSS(&x9_, x3_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x10_, x8_);
    x0_ = x2_;
    x_MULSS(&x3_, x11_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x10_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x14_);
    x8_ = x5_;
    x_MULSS(&x8_, XLD((R(5)+0x238ull), 4));
    x_ADDSS(&x10_, x0_);
    x0_ = XLD((R(5)+0x238ull), 4);
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x2_, x14_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x9_, x1_);
    x_ADDSS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x78ull), 4);
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x3_, x0_);
    x1_ = x9_;
    x_ADDSS(&x1_, x4_);
    x0_ = x10_;
    x4_ = XLD((R(3)+0x8ull), 4);
    x_ADDSS(&x0_, x6_);
    x6_ = XLD((R(3)), 4);
    x_ADDSS(&x4_, x4_);
    x_ADDSS(&x6_, x6_);
    x_MULSS(&x3_, x15_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x8_, x3_);
    XST((R(5)+0xffffffffffffffacull), x1_, 4);
    x5_ = x6_;
    x_MULSS(&x5_, x11_);
    x1_ = x4_;
    x_ADDSS(&x8_, x2_);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x_MULSS(&x1_, x14_);
    x2_ = x8_;
    x_ADDSS(&x2_, x12_);
    x_MULSS(&x2_, x7_);
    x7_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x7_, x7_);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 4);
    x2_ = XLD((R(5)+0x248ull), 4);
    x_MULSS(&x2_, x6_);
    x0_ = x7_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    XST((R(5)+0xffffffffffffff88ull), x2_, 4);
    x_SUBSS(&x1_, x0_);
    x2_ = XLD((R(5)+0x248ull), 4);
    x3_ = x2_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x12_, x8_);
    R(8) = (R(13)+0x4ull);
    R(2) = R(6);
    x_MULSS(&x1_, x15_);
    R(1) = (R(5)+0x58ull);
    x0_ = x5_;
    x_MULSS(&x7_, x11_);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x0_, x13_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SUBSS(&x1_, x9_);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x6_, x13_);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x1_, x0_);
    x_ANDPS(&x12_, x0_);
    x_SUBSS(&x7_, x6_);
    XST((R(5)+0xffffffffffffff8cull), x3_, 4);
    x_MULSS(&x7_, x15_);
    x_SUBSS(&x2_, x7_);
    x_ADDSS(&x2_, x5_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 4);
    x2_ = XLDS((R(4)+0x7cull), 4);
    x_SUBSS(&x2_, x10_);
    x_ANDPS(&x2_, x0_);
    x0_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x12_, x0_);
    x0_ = XLD((R(5)+0x270ull), 4);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x12_, x0_);
    XST((R(5)+0xffffffffffffff98ull), x2_, 4);
    XST((R(5)+0xffffffffffffff9cull), x1_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x12_, 4);
    R(4) -= 8; STS64(R(4), 0x1abb470ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a7e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x258ull), 4);
    R(9) = (R(5)+0xffffffffffffff88ull);
    R(8) = (R(5)+0xffffffffffffff98ull);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(2) = (R(5)+0xffffffffffffffa8ull);
    R(1) = R(13);
    x0_ = XLD((R(0)), 4);
    XST((R(5)+0x20ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0x24ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0x28ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x2cull), x1_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0x30ull), x0_, 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x34ull), x1_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XST((R(5)+0x38ull), x0_, 4);
    x1_ = XLD((R(0)+0x1cull), 4);
    XST((R(5)+0x3cull), x1_, 4);
    x0_ = XLD((R(0)+0x20ull), 4);
    XST((R(5)+0x40ull), x0_, 4);
    x1_ = XLD((R(0)+0x24ull), 4);
    XST((R(5)+0x44ull), x1_, 4);
    x0_ = XLD((R(0)+0x28ull), 4);
    XST((R(5)+0x48ull), x0_, 4);
    x1_ = XLD((R(0)+0x2cull), 4);
    XST((R(5)+0x4cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1abb509ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ab45a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(13)+0x8ull), 4);
    x4_ = x0_;
    x_MULSS(&x2_, XLD((R(13)+0x4ull), 4));
    x_XORPS(&x1_, x1_);
    x_DIVSS(&x4_, x6_);
    x_MULSS(&x2_, XLD((R(13)+0xcull), 4));
    x7_ = x0_;
    XSTS((R(4)+0x48ull), x4_, 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0x268ull));
    R(8) = (R(5)+0x20ull);
    R(2) = LD64((R(5)+0x260ull));
    R(1) = (R(5)+0xf0ull);
    STS64((R(4)+0x38ull), R(0));
    x3_ = x6_;
    R(0) = (R(4)+0x58ull);
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(15));
    R(4) -= 8; STS64(R(4), 0x1abb572ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b3dbc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6e410ull, 16);
    R(1) = (R(5)+0xf0ull);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(8) = (R(5)+0xffffffffffffff88ull);
    R(0) = LD64((R(5)+0x230ull));
    R(2) = (R(5)+0xffffffffffffff98ull);
    STS64((R(4)+0x38ull), R(1));
    { uint64_t a_ = R(0), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = 0x1abd9f0ull;
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    x3_ = x7_;
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(5)+0xffffffffffffffa8ull);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLDS(0x1f6f840ull, 16);
    STS64((R(4)+0x28ull), 0x0ull);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1abb5e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b52620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x260ull));
    R(8) = (R(4)+0x58ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    R(1) = (uint32_t)(0x1ull);
    R(9) = R(13);
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(1));
    R(1) = (R(5)+0xf0ull);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1abb618ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b3eec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(4)+0x250ull), 16);
    goto L_1abb621;
L_1abb621:
    x14_ = XLDS((R(4)+0x260ull), 16);
    R(11) = (R(4)+0x2f0ull);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x12_ = XLDS((R(4)+0x280ull), 16);
    x11_ = XLDS((R(4)+0x290ull), 16);
    x7_ = XLDS((R(4)+0x2d0ull), 16);
    x6_ = XLDS((R(4)+0x2e0ull), 16);
    R(3) = LDS64((R(4)+0x340ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1abb680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1abb680:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffd40ull);
    { uint64_t a_ = R(4), b_ = 0x3c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x330ull), x14_, 16);
    R(3) = R(9);
    x14_ = XLDS(0x1f6db88ull, 4);
    R(13) = R(8);
    rt_ucomi(&F, x14_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    R(12) = R(2);
    if (CC_NE(&F)) { goto L_1abb6d9; }
    goto L_1abb6c6;
L_1abb6c6:
    rt_ucomi(&F, x14_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1abb6d9; }
    goto L_1abb6cd;
L_1abb6cd:
    rt_ucomi(&F, x14_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1abb6d9; }
    goto L_1abb6d4;
L_1abb6d4:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1abb6dc;
L_1abb6d9:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1abb6dc;
L_1abb6dc:
    R(0) = LDS64((R(5)+0x338ull));
    R(14) = (uint32_t)(LD8((R(2)+0x20ull)));
    XSTS((R(4)+0x3b0ull), x6_, 16);
    XSTS((R(4)+0x3a0ull), x7_, 16);
    R(0) = (uint32_t)(LD16((R(0))));
    XSTS((R(4)+0x390ull), x8_, 16);
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x380ull), x9_, 16);
    XSTS((R(4)+0x370ull), x10_, 16);
    XSTS((R(4)+0x360ull), x11_, 16);
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    } }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    XSTS((R(4)+0x350ull), x12_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    XSTS((R(4)+0x340ull), x13_, 16);
    XSTS((R(4)+0x320ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abbef2; }
    goto L_1abb755;
L_1abb755:
    x6_ = XLDS((R(5)+0x340ull), 4);
    x_XORPS(&x7_, x7_);
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_NE(&F)) { goto L_1abb939; }
    goto L_1abb769;
L_1abb769:
    x0_ = XLDS((R(5)+0x328ull), 4);
    R(2) = (R(1)+0xd0ull);
    R(15) = LDS64((R(5)+0x320ull));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(14));
    R(9) = R(13);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x30ull), x0_, 4);
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1abb7b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1abced0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abce1c; }
    goto L_1abb7bc;
L_1abb7bc:
    R(7) = LDS64((R(5)+0x330ull));
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb0ull)));
    x2_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    x1_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    XST((R(7)+0x34ull), x2_, 4);
    XST((R(7)+0x1cull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffccull), 4);
    XST((R(7)+0x30ull), x0_, 4);
    XST((R(7)+0x2cull), x1_, 4);
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_1abb929; }
    goto L_1abb7f8;
L_1abb7f8:
    R(2) = (uint32_t)(0x2ull);
    ST16((R(7)+0x18ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abb80b; }
    goto L_1abb806;
L_1abb806:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abb80e; }
    goto L_1abb80b;
L_1abb80b:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1abb80e;
L_1abb80e:
    R(2) = R(3);
    R(1) = (R(5)+0xe0ull);
    R(4) -= 8; STS64(R(4), 0x1abb81dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b97710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(2) = (uint32_t)(0x200ull);
    x0_ = XLD((R(0)), 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffffecull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    x0_ = XLD((R(3)+0x24ull), 4);
    R(0) = LDS64((R(5)+0x338ull));
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    x1_ = XLD((R(3)+0x28ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = XLD((R(3)+0x2cull), 4);
    XSTS((R(5)+0xfffffffffffffffcull), x1_, 4);
    XSTS((R(5)), x0_, 4);
    { uint64_t a_ = LD16((R(0))), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abb89a; }
    goto L_1abb875;
L_1abb875:
    STS64((R(4)+0x30ull), R(7));
    R(9) = (R(5)+0xffffffffffffffe8ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(6));
    R(8) = R(3);
    R(2) = R(13);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1abb897ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b32430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1abb89a;
L_1abb89a:
    R(0) = (uint32_t)(0x402ull);
    ST16((R(7)+0x18ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abb8e6; }
    goto L_1abb8a7;
L_1abb8a7:
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(7)+0x34ull), 0x0ull);
    x3_ = XLD((R(15)), 4);
    x2_ = XLD((R(15)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(15)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(7)+0x28ull), x3_, 4);
    XST((R(7)+0x2cull), x2_, 4);
    XST((R(7)+0x30ull), x0_, 4);
    goto L_1abce1c;
L_1abb8e6:
    rt_ucomi(&F, x7_.f[0], (XLD((R(7)+0x34ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1abb91d; }
    goto L_1abb8ec;
L_1abb8ec:
    x3_ = XLD((R(15)), 4);
    x2_ = XLD((R(15)+0x4ull), 4);
    x0_ = XLD((R(15)+0x8ull), 4);
    x1_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x3_, x1_);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(7)+0x28ull), x3_, 4);
    XST((R(7)+0x2cull), x2_, 4);
    XST((R(7)+0x30ull), x0_, 4);
    goto L_1abb91d;
L_1abb91d:
    { uint64_t a_ = LD16((R(7)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x18ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1abce1c;
L_1abb929:
    R(0) = (uint32_t)(0x403ull);
    ST16((R(7)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1abce1c;
L_1abb939:
    x7_ = XLD((R(8)+0x8ull), 4);
    x12_ = x14_;
    x6_ = XLD((R(8)+0x4ull), 4);
    x0_ = x7_;
    x9_ = XLD((R(8)), 4);
    x_ADDSS(&x0_, x7_);
    x8_ = XLD((R(8)+0xcull), 4);
    x4_ = x9_;
    x_ADDSS(&x4_, x9_);
    x10_ = x6_;
    x_ADDSS(&x10_, x6_);
    x1_ = x0_;
    x_MULSS(&x0_, x8_);
    x2_ = x4_;
    x_MULSS(&x1_, x7_);
    x11_ = x4_;
    x_MULSS(&x2_, x7_);
    x15_ = x0_;
    x_MULSS(&x11_, x6_);
    x3_ = x4_;
    x5_ = x10_;
    x_MULSS(&x5_, x6_);
    x13_ = x10_;
    x_ADDSS(&x15_, x11_);
    x_MULSS(&x13_, x7_);
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x3_, x8_);
    x_SUBSS(&x12_, x5_);
    x_MULSS(&x10_, x8_);
    XSTS((R(5)+0xffffffffffffff94ull), x15_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x15_ = x2_;
    x_SUBSS(&x15_, x10_);
    XSTS((R(5)+0x34ull), x11_, 4);
    x_SUBSS(&x12_, x1_);
    XSTS((R(5)+0x6cull), x11_, 4);
    x4_ = x14_;
    x_ADDSS(&x10_, x2_);
    x2_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x4_, x0_);
    XSTS((R(5)+0x8cull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x15_, 4);
    x15_ = x13_;
    x_ADDSS(&x15_, x3_);
    XSTS((R(5)+0xffffffffffffff90ull), x12_, 4);
    x_SUBSS(&x13_, x3_);
    XSTS((R(5)+0x60ull), x12_, 4);
    x12_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x0_ = x4_;
    x_SUBSS(&x0_, x1_);
    XSTS((R(5)+0x2cull), x10_, 4);
    x1_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x4_, x5_);
    x5_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    XSTS((R(5)+0x88ull), x1_, 4);
    x1_ = XLDS(0x1f70010ull, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x_XORPS(&x6_, x1_);
    x0_ = XLD((R(8)+0x10ull), 4);
    x11_ = x6_;
    x3_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_ADDSS(&x11_, x6_);
    x_XORPS(&x9_, x1_);
    XSTS((R(5)+0x38ull), x4_, 4);
    x_XORPS(&x7_, x1_);
    XSTS((R(5)+0x80ull), x4_, 4);
    XSTS((R(5)+0x84ull), x0_, 4);
    x4_ = x9_;
    x0_ = x7_;
    XSTS((R(5)+0x68ull), x5_, 4);
    x5_ = x11_;
    XSTS((R(5)+0x30ull), x15_, 4);
    XSTS((R(5)+0x28ull), x13_, 4);
    x_ADDSS(&x4_, x9_);
    XSTS((R(5)+0x64ull), x12_, 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(5)+0x70ull), x3_, 4);
    XSTS((R(5)+0x74ull), x15_, 4);
    XSTS((R(5)+0x78ull), x10_, 4);
    XSTS((R(5)+0x7cull), x13_, 4);
    R(0) = LDS64((R(5)+0x320ull));
    x1_ = x0_;
    x_MULSS(&x0_, x8_);
    x2_ = x4_;
    x_MULSS(&x2_, x7_);
    x10_ = x4_;
    x_MULSS(&x5_, x6_);
    x3_ = x4_;
    x_MULSS(&x3_, x8_);
    x13_ = x0_;
    x_MULSS(&x10_, x6_);
    x12_ = x11_;
    x6_ = XLD((R(9)+0x28ull), 4);
    x15_ = x14_;
    x_SUBSS(&x6_, XLD((R(8)+0x14ull), 4));
    x_MULSS(&x11_, x8_);
    x_ADDSS(&x13_, x10_);
    x8_ = XLD((R(9)+0x24ull), 4);
    x_SUBSS(&x10_, x0_);
    x_SUBSS(&x8_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x4_, x9_);
    x_SUBSS(&x15_, x5_);
    x9_ = XLDS(0x1f6db88ull, 4);
    x14_ = x2_;
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x14_, x11_);
    x_SUBSS(&x9_, x4_);
    x_MULSS(&x12_, x7_);
    x7_ = XLD((R(9)+0x2cull), 4);
    x_SUBSS(&x15_, x1_);
    x_SUBSS(&x7_, XLD((R(8)+0x18ull), 4));
    XSTS((R(5)+0x308ull), x11_, 4);
    x11_ = x12_;
    x0_ = XLDS((R(5)+0x308ull), 4);
    x_SUBSS(&x12_, x3_);
    x_ADDSS(&x0_, x2_);
    XSTS((R(4)+0x70ull), x10_, 4);
    x_ADDSS(&x11_, x3_);
    XSTS((R(5)+0xffffffffffffff8cull), x15_, 4);
    x2_ = x8_;
    XSTS((R(5)+0xffffffffffffff84ull), x13_, 4);
    x3_ = x8_;
    x_MULSS(&x2_, x13_);
    x_MULSS(&x3_, x15_);
    x4_ = x7_;
    x_MULSS(&x4_, x0_);
    x10_ = x9_;
    XSTS((R(5)+0x308ull), x0_, 4);
    x_SUBSS(&x9_, x5_);
    x_SUBSS(&x10_, x1_);
    x_MULSS(&x8_, x14_);
    x0_ = x6_;
    XSTS((R(5)+0xffffffffffffff80ull), x14_, 4);
    x_MULSS(&x0_, XLDS((R(4)+0x70ull), 4));
    x5_ = x7_;
    x_MULSS(&x5_, x12_);
    x1_ = x6_;
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x6_, x11_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x3_, x4_);
    XSTS((R(5)+0xffffffffffffffa8ull), x10_, 4);
    x_ADDSS(&x8_, x6_);
    XSTS((R(5)+0xffffffffffffffacull), x11_, 4);
    XSTS((R(4)+0x78ull), x12_, 4);
    x_ADDSS(&x2_, x5_);
    x5_ = XLD((R(0)+0x8ull), 4);
    x4_ = x5_;
    XSTS((R(5)+0x40ull), x3_, 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLDS((R(5)+0x308ull), 4));
    x_ADDSS(&x8_, x7_);
    XSTS((R(5)+0x44ull), x2_, 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x0_ = x2_;
    x_MULSS(&x4_, x12_);
    x_MULSS(&x0_, XLDS((R(4)+0x70ull), 4));
    XSTS((R(5)+0x48ull), x8_, 4);
    x_MULSS(&x5_, x9_);
    x8_ = XLD((R(0)), 4);
    x1_ = x2_;
    x_MULSS(&x2_, x11_);
    x6_ = x8_;
    x_MULSS(&x6_, x15_);
    x15_ = XLD((R(9)+0x18ull), 4);
    x_MULSS(&x1_, x10_);
    XSTS((R(4)+0x74ull), x6_, 4);
    x6_ = x8_;
    x_MULSS(&x6_, x13_);
    x13_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x8_, x14_);
    x0_ = XLDS((R(5)+0x328ull), 4);
    x_ADDSS(&x6_, x1_);
    x14_ = x15_;
    x_ADDSS(&x8_, x2_);
    x2_ = XLD((R(9)+0x1cull), 4);
    x_ADDSS(&x13_, x3_);
    x1_ = x2_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x8_, x5_);
    x5_ = XLD((R(9)+0x20ull), 4);
    x_MULSS(&x13_, x0_);
    x3_ = x5_;
    x_MULSS(&x3_, XLDS((R(5)+0x308ull), 4));
    x4_ = x5_;
    x_MULSS(&x4_, x12_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x70ull), 4));
    x_MULSS(&x2_, x11_);
    x_MULSS(&x5_, x9_);
    XSTS((R(4)+0x74ull), x13_, 4);
    x13_ = x15_;
    x_MULSS(&x15_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    XSTS((R(5)+0xffffffffffffff88ull), x6_, 4);
    x6_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_ADDSS(&x15_, x2_);
    x_MULSS(&x14_, x6_);
    x2_ = XLD((R(9)+0x10ull), 4);
    XSTS((R(4)+0x7cull), x8_, 4);
    x8_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x_ADDSS(&x14_, x1_);
    x_ADDSS(&x15_, x5_);
    x_MULSS(&x13_, x8_);
    x5_ = XLD((R(9)+0x14ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x14_, x4_);
    x4_ = x5_;
    x_MULSS(&x4_, x12_);
    x_ADDSS(&x13_, x0_);
    x12_ = XLD((R(9)+0xcull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x70ull), 4));
    x10_ = x12_;
    x_MULSS(&x2_, x11_);
    x11_ = x12_;
    x_MULSS(&x12_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_ADDSS(&x13_, x3_);
    x3_ = x5_;
    x_MULSS(&x10_, x8_);
    x_MULSS(&x3_, XLDS((R(5)+0x308ull), 4));
    x_ADDSS(&x12_, x2_);
    x2_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x5_, x9_);
    x_MULSS(&x11_, x6_);
    x_ADDSS(&x12_, x5_);
    x5_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x10_, x3_);
    x3_ = x5_;
    x_MULSS(&x3_, XLDS((R(5)+0x308ull), 4));
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x11_, x4_);
    x4_ = x5_;
    x_MULSS(&x4_, XLDS((R(4)+0x78ull), 4));
    x_MULSS(&x5_, x9_);
    x9_ = XLD((R(9)), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x70ull), 4));
    x7_ = x9_;
    x_MULSS(&x7_, x8_);
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x8_ = x9_;
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffffacull), 4));
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x9_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_MULSS(&x8_, x6_);
    x6_ = XLD((R(9)+0x38ull), 4);
    x_ADDSS(&x7_, x3_);
    x3_ = XLDS(0x1f6ffe0ull, 4);
    x_ADDSS(&x9_, x2_);
    x2_ = XLD((R(9)+0x34ull), 4);
    x_ADDSS(&x8_, x1_);
    x_ANDPS(&x10_, x3_);
    x_ANDPS(&x11_, x3_);
    x_ANDPS(&x13_, x3_);
    x_ANDPS(&x14_, x3_);
    x_ANDPS(&x7_, x3_);
    x_ANDPS(&x15_, x3_);
    x_ANDPS(&x12_, x3_);
    x_ADDSS(&x9_, x5_);
    x_ADDSS(&x8_, x4_);
    x5_ = x6_;
    x4_ = x6_;
    x_MULSS(&x5_, x14_);
    x0_ = x2_;
    x_MULSS(&x6_, x15_);
    x_ANDPS(&x9_, x3_);
    x_MULSS(&x0_, x10_);
    x_ANDPS(&x8_, x3_);
    x_MULSS(&x4_, x13_);
    x3_ = XLD((R(9)+0x30ull), 4);
    x1_ = x2_;
    x10_ = x3_;
    x_MULSS(&x1_, x11_);
    x11_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_MULSS(&x10_, x7_);
    x7_ = x3_;
    x_MULSS(&x7_, x8_);
    x8_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x7_, x5_);
    x_ADDSS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x7cull), 4);
    goto L_1abc842;
L_1abbef2:
    R(8) = (R(2)+0x4ull);
    R(2) = R(13);
    R(1) = (R(5)+0xffffffffffffffe8ull);
    R(4) -= 8; STS64(R(4), 0x1abbf02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a7e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(12)+0x10ull), 4);
    x2_ = XLD((R(12)+0x1cull), 4);
    x6_ = x7_;
    x_ADDSS(&x6_, x7_);
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x1cull), 4);
    x3_ = XLD((R(0)+0x10ull), 4);
    x11_ = XLD((R(0)+0xcull), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x12_ = XLD((R(0)+0x4ull), 4);
    x15_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    XSTS((R(5)+0x60ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(5)+0x2cull), x0_, 4);
    XSTS((R(5)+0x78ull), x0_, 4);
    x0_ = XLD((R(0)+0x20ull), 4);
    XSTS((R(5)+0x38ull), x0_, 4);
    XSTS((R(5)+0x80ull), x0_, 4);
    x0_ = XLD((R(0)+0x24ull), 4);
    XSTS((R(5)+0x84ull), x0_, 4);
    x0_ = XLD((R(0)+0x2cull), 4);
    XSTS((R(5)+0x28ull), x1_, 4);
    XSTS((R(5)+0x7cull), x1_, 4);
    x1_ = XLD((R(0)+0x28ull), 4);
    XSTS((R(5)+0x8cull), x0_, 4);
    x0_ = XLD((R(12)+0x14ull), 4);
    x10_ = x0_;
    XSTS((R(5)+0x88ull), x1_, 4);
    x1_ = XLD((R(12)+0x18ull), 4);
    x_ADDSS(&x10_, x0_);
    XSTS((R(5)+0xffffffffffffffa4ull), x3_, 4);
    XSTS((R(5)+0x70ull), x3_, 4);
    x3_ = x1_;
    x_ADDSS(&x3_, x1_);
    XSTS((R(5)+0x34ull), x11_, 4);
    XSTS((R(5)+0x6cull), x11_, 4);
    x11_ = x6_;
    x_MULSS(&x11_, x0_);
    x9_ = x10_;
    x_MULSS(&x9_, x1_);
    x8_ = x10_;
    x_MULSS(&x8_, x0_);
    x4_ = x3_;
    x0_ = x6_;
    x_MULSS(&x4_, x1_);
    x_MULSS(&x3_, x2_);
    XSTS((R(5)+0xffffffffffffff94ull), x12_, 4);
    XSTS((R(5)+0x64ull), x12_, 4);
    x12_ = x14_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x12_, x8_);
    XSTS((R(5)+0xffffffffffffff98ull), x5_, 4);
    x13_ = x3_;
    XSTS((R(5)+0x68ull), x5_, 4);
    x_ADDSS(&x13_, x11_);
    x5_ = x6_;
    x_MULSS(&x10_, x2_);
    x_MULSS(&x6_, x7_);
    x_SUBSS(&x12_, x4_);
    x_MULSS(&x5_, x1_);
    x_SUBSS(&x11_, x3_);
    x1_ = x14_;
    XSTS((R(5)+0x30ull), x15_, 4);
    x_SUBSS(&x1_, x6_);
    XSTS((R(5)+0x74ull), x15_, 4);
    x2_ = x5_;
    XSTS((R(5)+0xffffffffffffffa0ull), x12_, 4);
    x_SUBSS(&x2_, x10_);
    XSTS((R(5)+0xffffffffffffff9cull), x13_, 4);
    x6_ = x9_;
    XSTS((R(5)+0xffffffffffffffacull), x11_, 4);
    x_ADDSS(&x6_, x0_);
    x7_ = x1_;
    x_SUBSS(&x7_, x4_);
    XSTS((R(5)+0xffffffffffffffa8ull), x2_, 4);
    XSTS((R(5)+0x308ull), x7_, 4);
    x15_ = XLD((R(12)+0x8ull), 4);
    x_SUBSS(&x9_, x0_);
    x14_ = XLD((R(12)+0xcull), 4);
    x_ADDSS(&x10_, x5_);
    x3_ = XLD((R(12)+0x4ull), 4);
    x_SUBSS(&x1_, x8_);
    x0_ = x3_;
    x8_ = x14_;
    x_MULSS(&x0_, x12_);
    x12_ = x15_;
    x_MULSS(&x8_, x2_);
    x_MULSS(&x12_, x13_);
    x13_ = x15_;
    x_MULSS(&x13_, x7_);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = x3_;
    x7_ = XLDS((R(4)+0x74ull), 4);
    x_MULSS(&x7_, x10_);
    x_MULSS(&x0_, x11_);
    x11_ = x14_;
    XSTS((R(4)+0x78ull), x7_, 4);
    x_MULSS(&x3_, x10_);
    x_MULSS(&x15_, x9_);
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0x70ull), x3_, 4);
    x2_ = x15_;
    x7_ = XLDS((R(4)+0x70ull), 4);
    x3_ = x8_;
    x_MULSS(&x7_, x10_);
    x_MULSS(&x2_, x9_);
    XSTS((R(5)+0xffffffffffffff84ull), x7_, 4);
    x7_ = XLDS((R(4)+0x78ull), 4);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x14_, x1_);
    x0_ = x12_;
    x_MULSS(&x11_, x6_);
    x_ADDSS(&x7_, x3_);
    x5_ = x14_;
    x_MULSS(&x5_, x1_);
    x3_ = x8_;
    x_MULSS(&x3_, x6_);
    x4_ = x11_;
    x_MULSS(&x4_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x9_);
    x9_ = XLDS((R(4)+0x7cull), 4);
    x_MULSS(&x9_, x10_);
    x10_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    XSTS((R(4)+0x78ull), x7_, 4);
    x_ADDSS(&x10_, x2_);
    x7_ = XLDS((R(5)+0x308ull), 4);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x0_, x7_);
    x1_ = x13_;
    x_MULSS(&x1_, x7_);
    x2_ = x15_;
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x10_, x5_);
    x7_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x9_, x4_);
    x4_ = x11_;
    x5_ = x14_;
    x_MULSS(&x4_, x6_);
    x_MULSS(&x5_, x6_);
    x6_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x_MULSS(&x7_, x6_);
    XSTS((R(5)+0xffffffffffffff8cull), x9_, 4);
    x9_ = XLDS((R(4)+0x70ull), 4);
    XSTS((R(5)+0x308ull), x7_, 4);
    x7_ = XLDS((R(4)+0x7cull), 4);
    x_MULSS(&x9_, x6_);
    x_MULSS(&x7_, x6_);
    x6_ = XLDS((R(5)+0x308ull), 4);
    x_ADDSS(&x6_, x0_);
    XSTS((R(5)+0xffffffffffffff84ull), x10_, 4);
    x0_ = x9_;
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x0_, x2_);
    x1_ = XLDS((R(4)+0x7cull), 4);
    x_ADDSS(&x6_, x3_);
    x3_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x0_, x5_);
    x5_ = XLD((R(13)), 16);
    x2_ = XLDS((R(4)+0x70ull), 4);
    x_ADDSS(&x7_, x4_);
    x9_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x4_ = x5_;
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x14_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x15_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x1_, x13_);
    x_ADDSS(&x3_, x12_);
    XSTS((R(5)+0x308ull), x6_, 4);
    x_SHUFPS(&x4_, x5_, 255);
    x6_ = x5_;
    x_ADDPS(&x6_, x5_);
    XSTS((R(5)+0xffffffffffffff88ull), x7_, 4);
    x_ANDPS(&x5_, XLDS(0x1d3c270ull, 16));
    x_ADDSS(&x1_, x11_);
    x_ADDSS(&x2_, x15_);
    x_ADDSS(&x3_, x8_);
    x_MULPS(&x4_, x6_);
    x0_ = x6_;
    XSTS((R(4)+0x7cull), x1_, 4);
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x0_, x6_, 0);
    x_ADDSS(&x2_, x14_);
    XSTS((R(4)+0x74ull), x3_, 4);
    x_ADDPS(&x4_, XLDS(0x1d3c260ull, 16));
    x_MULPS(&x0_, x5_);
    XSTS((R(4)+0x70ull), x2_, 4);
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, XLDS(0x1d3c270ull, 16));
    x_SHUFPS(&x2_, x1_, 227);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_ADDPS(&x0_, x4_);
    x_SHUFPS(&x3_, x3_, 201);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x2_, x2_, 210);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x5_);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 16);
    x12_ = XLDS((R(5)+0xfffffffffffffff4ull), 4);
    x_ADDPS(&x6_, x3_);
    x8_ = XLDS((R(5)+0xfffffffffffffffcull), 4);
    x1_ = x9_;
    x_MULSS(&x1_, XLDS((R(5)+0xfffffffffffffff8ull), 4));
    x3_ = x10_;
    x2_ = x6_;
    x11_ = x6_;
    x_MULSS(&x2_, x10_);
    x4_ = x6_;
    x10_ = x6_;
    x_SHUFPS(&x11_, x6_, 85);
    x_SHUFPS(&x10_, x6_, 170);
    x_MULSS(&x0_, x10_);
    XSTS((R(5)+0xe0ull), x6_, 16);
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x3_, x11_);
    x6_ = XLDS((R(4)+0x78ull), 4);
    x5_ = x9_;
    x9_ = XLDS((R(4)+0x78ull), 4);
    x14_ = x6_;
    x13_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    x7_ = XLDS((R(5)+0xffffffffffffffecull), 4);
    x15_ = x13_;
    x_MULSS(&x5_, x8_);
    x_MULSS(&x15_, x6_);
    x6_ = XLDS((R(5)+0xfffffffffffffff0ull), 4);
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x14_, x7_);
    x0_ = x9_;
    x9_ = XLDS((R(5)+0x308ull), 4);
    x_ADDSS(&x0_, x5_);
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x14_, x1_);
    x5_ = x13_;
    x_ADDSS(&x15_, x2_);
    x2_ = x4_;
    x4_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLDS((R(5)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x14_, x3_);
    XSTS((R(5)+0xffffffffffffffc8ull), x15_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_MULSS(&x2_, x0_);
    x3_ = x0_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x3_, x11_);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x4_, x8_);
    XSTS((R(5)+0xffffffffffffffccull), x14_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x4_, 4);
    x4_ = XLDS((R(5)+0x308ull), 4);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x5_, x0_);
    x0_ = x9_;
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_ADDSS(&x4_, x3_);
    x3_ = XLDS((R(5)+0xe0ull), 16);
    XSTS((R(5)+0xffffffffffffffbcull), x5_, 4);
    XSTS((R(5)+0x308ull), x0_, 4);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x3_, x0_);
    x2_ = x0_;
    x_MULSS(&x0_, x10_);
    x10_ = XLDS((R(4)+0x7cull), 4);
    x_MULSS(&x12_, x10_);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, XLDS((R(5)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x10_, x8_);
    x8_ = XLDS((R(4)+0x74ull), 4);
    x_MULSS(&x13_, x8_);
    x1_ = x8_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x8_, x6_);
    x_ADDSS(&x13_, x12_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x2_, x11_);
    x0_ = XLDS((R(5)+0x308ull), 4);
    x_ADDSS(&x8_, x10_);
    x_ADDSS(&x13_, x3_);
    XSTS((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x0_ = XLDS((R(4)+0x78ull), 4);
    x_ADDSS(&x1_, x2_);
    XSTS((R(5)+0xffffffffffffffc0ull), x4_, 4);
    x_ADDSS(&x8_, XLDS((R(4)+0x70ull), 4));
    XSTS((R(5)+0xffffffffffffffb0ull), x13_, 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffb8ull), x8_, 4);
    R(2) = (R(5)+0xffffffffffffffe8ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 4);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x1abc52eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18db240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f70010ull, 4);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    x0_ = XLD((R(13)+0x10ull), 4);
    R(1) = (R(5)+0xffffffffffffffe8ull);
    x4_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    x_XORPS(&x0_, x1_);
    x12_ = XLD((R(13)+0x14ull), 4);
    x5_ = x0_;
    x14_ = XLD((R(13)+0x18ull), 4);
    x_XORPS(&x12_, x1_);
    x11_ = XLDS((R(5)+0xfffffffffffffff4ull), 4);
    x_XORPS(&x14_, x1_);
    x8_ = XLDS((R(5)+0xfffffffffffffff8ull), 4);
    x1_ = x11_;
    x6_ = XLDS((R(5)+0xfffffffffffffffcull), 4);
    x2_ = x12_;
    x3_ = XLDS((R(5)+0xffffffffffffffecull), 4);
    x7_ = x4_;
    x13_ = XLDS((R(5)+0x8ull), 4);
    x10_ = x14_;
    x9_ = XLDS((R(5)), 4);
    R(8) = R(3);
    x_MULSS(&x10_, XLDS((R(5)+0x4ull), 4));
    x_MULSS(&x1_, x12_);
    x_MULSS(&x7_, x0_);
    XSTS((R(5)+0x308ull), x0_, 4);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 4);
    x15_ = XLDS((R(5)+0x308ull), 4);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x5_, x3_);
    x1_ = x15_;
    x_MULSS(&x2_, x8_);
    x15_ = XLDS((R(5)+0x4ull), 4);
    x_MULSS(&x9_, x14_);
    x_ADDSS(&x5_, x2_);
    XSTS((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x0_ = XLDS((R(5)), 4);
    x_MULSS(&x12_, x6_);
    x_ADDSS(&x7_, x9_);
    x_MULSS(&x14_, x13_);
    x_ADDSS(&x5_, x10_);
    XSTS((R(5)+0xffffffffffffffb0ull), x4_, 4);
    x_ADDSS(&x1_, x12_);
    XSTS((R(5)+0xffffffffffffffb4ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffffbcull), x11_, 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x_ADDSS(&x1_, x14_);
    XSTS((R(5)+0xffffffffffffffccull), x15_, 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x13_, 4);
    XSTS((R(5)+0xffffffffffffffd4ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffffdcull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1abc649ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aae5b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS(0x1f6ffe0ull, 4);
    x1_ = XLD((R(0)), 4);
    x11_ = XLD((R(0)+0xcull), 4);
    x_ANDPS(&x1_, x6_);
    x5_ = XLD((R(0)+0x30ull), 4);
    x_ANDPS(&x11_, x6_);
    x3_ = XLD((R(0)+0x34ull), 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    x7_ = XLD((R(0)+0x38ull), 4);
    x_ANDPS(&x0_, x6_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x9_ = XLD((R(0)+0x8ull), 4);
    x12_ = XLD((R(0)+0x10ull), 4);
    x10_ = XLD((R(0)+0x14ull), 4);
    x2_ = XLD((R(0)+0x1cull), 4);
    x8_ = XLD((R(0)+0x20ull), 4);
    x_MULSS(&x11_, x3_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x11_, x0_);
    R(0) = LDS64((R(5)+0x320ull));
    x_ANDPS(&x4_, x6_);
    x_MULSS(&x4_, x5_);
    x_ANDPS(&x2_, x6_);
    x_ANDPS(&x8_, x6_);
    x_MULSS(&x2_, x7_);
    x_ANDPS(&x12_, x6_);
    x_MULSS(&x8_, x7_);
    x_ANDPS(&x10_, x6_);
    x_MULSS(&x12_, x3_);
    x_ANDPS(&x9_, x6_);
    x_MULSS(&x10_, x3_);
    x3_ = XLD((R(3)+0x28ull), 4);
    x_ADDSS(&x12_, x4_);
    x_MULSS(&x9_, x5_);
    x1_ = x3_;
    x5_ = XLD((R(3)+0x24ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffc0ull), 4));
    x4_ = x5_;
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffffb4ull), 4));
    x_ADDSS(&x12_, x2_);
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffc4ull), 4));
    x_ADDSS(&x10_, x9_);
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffbcull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    x2_ = x5_;
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    x_ADDSS(&x10_, x8_);
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x8_ = XLD((R(3)+0x2cull), 4);
    x_ADDSS(&x5_, x3_);
    x6_ = x8_;
    XSTS((R(5)+0xffffffffffffffa0ull), x11_, 4);
    x_MULSS(&x6_, XLDS((R(5)+0xffffffffffffffccull), 4));
    x_ADDSS(&x2_, x1_);
    x7_ = x8_;
    XSTS((R(5)+0xffffffffffffff9cull), x12_, 4);
    x_MULSS(&x8_, XLDS((R(5)+0xffffffffffffffd0ull), 4));
    x_MULSS(&x7_, XLDS((R(5)+0xffffffffffffffc8ull), 4));
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x5_, x8_);
    XSTS((R(5)+0x308ull), x10_, 4);
    x8_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x4_, XLDS((R(5)+0xffffffffffffffd8ull), 4));
    x_ADDSS(&x5_, XLDS((R(5)+0xffffffffffffffdcull), 4));
    x_ADDSS(&x0_, x2_);
    XSTS((R(5)+0x44ull), x4_, 4);
    XSTS((R(5)+0x48ull), x5_, 4);
    x5_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    XSTS((R(5)+0x40ull), x0_, 4);
    x0_ = XLDS((R(5)+0x328ull), 4);
    x4_ = x0_;
    x6_ = x0_;
    x_MULSS(&x6_, XLD((R(0)), 4));
    x3_ = x0_;
    x_MULSS(&x3_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0x8ull), 4));
    x11_ = x6_;
    x_MULSS(&x11_, XLDS((R(5)+0xffffffffffffffb4ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffc0ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffc8ull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffffccull), 4));
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffffd0ull), 4));
    x_MULSS(&x8_, x6_);
    x_MULSS(&x6_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    x_ADDSS(&x11_, x2_);
    x_MULSS(&x5_, x3_);
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffc4ull), 4));
    x_ADDSS(&x8_, x5_);
    XSTS((R(5)+0xffffffffffffff88ull), x11_, 4);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x6_, x4_);
    XSTS((R(4)+0x74ull), x8_, 4);
    x3_ = x10_;
    XSTS((R(4)+0x7cull), x6_, 4);
    x10_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x7_ = x12_;
    goto L_1abc842;
L_1abc842:
    x0_ = XLDS((R(5)+0x340ull), 4);
    x2_ = x11_;
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x7_, x0_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS(0x1f6db9cull, 4);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    XSTS((R(5)+0xd0ull), x10_, 4);
    x10_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(5)+0xd4ull), x7_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0xd8ull), x3_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffff8cull), x10_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    x_MAXSS(&x0_, XLDS(0x1f6d8c8ull, 4));
    XSTS((R(5)+0xffffffffffffff9cull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abc8db; }
    goto L_1abc8ce;
L_1abc8ce:
    x_DIVSS(&x0_, XLDS((R(5)+0x328ull), 4));
    XSTS((R(5)+0xffffffffffffff8cull), x0_, 4);
    goto L_1abc8db;
L_1abc8db:
    x0_ = XLDS(0x1f70010ull, 4);
    x11_ = XLD((R(3)+0x18ull), 4);
    x6_ = XLD((R(3)), 4);
    x7_ = XLD((R(3)+0x4ull), 4);
    x5_ = XLD((R(3)+0xcull), 4);
    x12_ = x7_;
    x8_ = XLD((R(3)+0x10ull), 4);
    x15_ = XLD((R(3)+0x8ull), 4);
    x13_ = x8_;
    x9_ = XLD((R(3)+0x14ull), 4);
    x1_ = x15_;
    x3_ = XLD((R(3)+0x24ull), 4);
    x2_ = XLD((R(3)+0x28ull), 4);
    x_XORPS(&x3_, x0_);
    x4_ = XLD((R(3)+0x2cull), 4);
    x_XORPS(&x2_, x0_);
    x14_ = XLD((R(3)+0x1cull), 4);
    x_XORPS(&x4_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = x6_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x12_, x2_);
    x_MULSS(&x13_, x2_);
    x_MULSS(&x14_, x2_);
    x_ADDSS(&x12_, x0_);
    XSTS((R(5)+0xfffffffffffffff0ull), x11_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffffe8ull), x6_, 4);
    x_ADDSS(&x12_, x1_);
    XSTS((R(5)+0xffffffffffffffecull), x5_, 4);
    x1_ = x9_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x13_, x0_);
    XSTS((R(5)+0xfffffffffffffff4ull), x7_, 4);
    x0_ = x11_;
    x11_ = XLD((R(3)+0x1cull), 4);
    x_MULSS(&x0_, x3_);
    XSTS((R(5)+0xfffffffffffffff8ull), x8_, 4);
    x_ADDSS(&x13_, x1_);
    XSTS((R(5)+0xfffffffffffffffcull), x11_, 4);
    XSTS((R(5)), x15_, 4);
    x_ADDSS(&x14_, x0_);
    x0_ = XLD((R(3)+0x20ull), 4);
    XSTS((R(5)+0x4ull), x9_, 4);
    x1_ = x0_;
    x_MULSS(&x1_, x4_);
    XSTS((R(5)+0x8ull), x0_, 4);
    XSTS((R(5)+0xcull), x12_, 4);
    XSTS((R(5)+0x10ull), x13_, 4);
    x_ADDSS(&x14_, x1_);
    XSTS((R(5)+0x14ull), x14_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abc9e9; }
    goto L_1abc9dd;
L_1abc9dd:
    STS8((R(5)+0x308ull), (uint64_t)(uint8_t)R(14));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abc9f0; }
    goto L_1abc9e9;
L_1abc9e9:
    STS8((R(5)+0x308ull), 0x1ull);
    goto L_1abc9f0;
L_1abc9f0:
    R(8) = (R(5)+0x84ull);
    R(2) = (R(5)+0xe0ull);
    R(1) = (R(5)+0xffffffffffffffe8ull);
    R(4) -= 8; STS64(R(4), 0x1abca07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18901a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0x28ull), 4);
    x4_ = XLDS((R(5)+0x38ull), 4);
    x0_ = x5_;
    x_MULSS(&x0_, x7_);
    x1_ = x5_;
    x_ADDSS(&x12_, XLD((R(0)), 4));
    x_ADDSS(&x13_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x14_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x5_, x11_);
    x3_ = x4_;
    x11_ = XLDS((R(5)+0x2cull), 4);
    x2_ = x4_;
    x_MULSS(&x4_, XLD((R(3)+0x20ull), 4));
    x_MULSS(&x2_, x15_);
    x_MULSS(&x3_, x9_);
    x9_ = x11_;
    x_MULSS(&x1_, x8_);
    x8_ = x11_;
    x_MULSS(&x11_, XLD((R(3)+0x18ull), 4));
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x11_, x5_);
    XSTS((R(5)+0xffffffffffffffa0ull), x12_, 4);
    x12_ = XLD((R(3)+0xcull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_ADDSS(&x9_, x0_);
    x0_ = x5_;
    x_MULSS(&x8_, x12_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x11_, x4_);
    x4_ = XLDS((R(5)+0x30ull), 4);
    x_ADDSS(&x9_, x2_);
    x2_ = x4_;
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x2_, x15_);
    x1_ = x5_;
    x15_ = XLDS((R(5)+0x34ull), 4);
    x_MULSS(&x5_, XLD((R(3)+0x1cull), 4));
    x7_ = x15_;
    x_MULSS(&x1_, XLD((R(3)+0x10ull), 4));
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x7_, x6_);
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(3)+0x14ull), 4));
    x6_ = x15_;
    x_MULSS(&x4_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x7_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x_MULSS(&x15_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x6_, x12_);
    x2_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_ADDSS(&x15_, x5_);
    x5_ = x0_;
    x_MULSS(&x5_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(3)+0x10ull), 4));
    x_ADDSS(&x15_, x4_);
    x4_ = x0_;
    x_MULSS(&x0_, XLD((R(3)+0x20ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x6_, x3_);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    XSTS((R(5)+0xffffffffffffff94ull), x2_, 4);
    x2_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x3_ = x2_;
    x_MULSS(&x2_, x12_);
    x12_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x_MULSS(&x3_, XLD((R(3)), 4));
    x_MULSS(&x12_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x0_);
    x0_ = x12_;
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffff94ull), 4));
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffff98ull), 4));
    x12_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x2_, x5_);
    XSTS((R(5)+0x11cull), x7_, 4);
    R(2) = R(3);
    XSTS((R(5)+0x120ull), x6_, 4);
    R(1) = (R(5)+0xe0ull);
    XSTS((R(5)+0x124ull), x15_, 4);
    XSTS((R(5)+0x118ull), x0_, 4);
    XSTS((R(5)+0x110ull), x3_, 4);
    XSTS((R(5)+0x114ull), x2_, 4);
    XSTS((R(5)+0x128ull), x9_, 4);
    XSTS((R(5)+0x12cull), x8_, 4);
    XSTS((R(5)+0x130ull), x11_, 4);
    XSTS((R(5)+0x134ull), x12_, 4);
    XSTS((R(5)+0x138ull), x13_, 4);
    XSTS((R(5)+0x13cull), x14_, 4);
    R(4) -= 8; STS64(R(4), 0x1abcbf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b97710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LDS64((R(5)+0x320ull));
    R(2) = (R(5)+0x50ull);
    R(8) = R(15);
    R(1) = (R(5)+0xffffffffffffffe8ull);
    x0_ = XLD((R(0)), 4);
    XSTS((R(5)+0xf0ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(5)+0xf4ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0xf8ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    x0_ = XLD((R(3)+0x24ull), 4);
    XSTS((R(5)+0xfcull), x1_, 4);
    x1_ = XLD((R(3)+0x28ull), 4);
    XSTS((R(5)+0x100ull), x0_, 4);
    x0_ = XLD((R(3)+0x2cull), 4);
    XSTS((R(5)+0x104ull), x1_, 4);
    XSTS((R(5)+0x108ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1abcc63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18901a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(5)+0x328ull), 4);
    R(8) = (R(5)+0x110ull);
    x1_ = XLDS((R(5)+0x54ull), 4);
    R(1) = (R(5)+0x150ull);
    x0_ = XLDS((R(5)+0x50ull), 4);
    x3_ = x2_;
    x6_ = XLDS((R(5)+0x340ull), 4);
    R(2) = (uint32_t)(0x2ull);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x2_);
    XSTS((R(5)+0xb4ull), x1_, 4);
    x1_ = XLD((R(12)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(12)+0x4ull), 4));
    XSTS((R(5)+0xb0ull), x0_, 4);
    x0_ = XLDS((R(5)+0x58ull), 4);
    x_MULSS(&x1_, XLD((R(12)+0xcull), 4));
    x_MULSS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1e61018ull, 4)).f[0]);
    XSTS((R(5)+0xb8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(5)+0x338ull));
    XSTS((R(4)+0x50ull), x6_, 4);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x50ull);
    STS64((R(4)+0x40ull), R(15));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x308ull)));
    STS64((R(4)+0x28ull), R(3));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1abcd2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b3daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    x_DIVSS(&x10_, x3_);
    x0_ = x10_;
    x1_ = x10_;
    x_MULSS(&x0_, XLDS((R(4)+0x74ull), 4));
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    XSTS((R(5)+0xc0ull), x0_, 4);
    XSTS((R(5)+0xc4ull), x1_, 4);
    x0_ = XLDS(0x1f6e410ull, 16);
    R(1) = (R(5)+0x150ull);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(8) = (R(5)+0xc0ull);
    x_MULSS(&x10_, XLDS((R(4)+0x7cull), 4));
    R(2) = (R(5)+0xd0ull);
    R(0) = LDS64((R(5)+0x300ull));
    STS64((R(4)+0x38ull), R(1));
    { uint64_t a_ = R(0), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = 0x1abd710ull;
    XSTS((R(5)+0x60ull), x0_, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(5)+0x40ull);
    XSTS((R(5)+0x70ull), x1_, 16);
    x1_ = XLDS(0x1f6f840ull, 16);
    STS64((R(4)+0x28ull), 0x0ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xc8ull), x10_, 4);
    XSTS((R(5)+0x80ull), x0_, 16);
    XSTS((R(5)+0x90ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1abcde4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b52620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0x330ull));
    R(0) = (R(5)+0x50ull);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(14));
    R(1) = (R(5)+0x150ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(6));
    R(9) = R(13);
    STS64((R(4)+0x28ull), R(0));
    R(8) = R(12);
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1abce1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b3e770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1abce1c;
L_1abce1c:
    x15_ = XLDS((R(4)+0x320ull), 16);
    x13_ = XLDS((R(4)+0x340ull), 16);
    x12_ = XLDS((R(4)+0x350ull), 16);
    x11_ = XLDS((R(4)+0x360ull), 16);
    x10_ = XLDS((R(4)+0x370ull), 16);
    x9_ = XLDS((R(4)+0x380ull), 16);
    x8_ = XLDS((R(4)+0x390ull), 16);
    x7_ = XLDS((R(4)+0x3a0ull), 16);
    x6_ = XLDS((R(4)+0x3b0ull), 16);
    R(3) = LDS64((R(4)+0x410ull));
    x14_ = XLDS((R(4)+0x330ull), 16);
    { uint64_t a_ = R(4), b_ = 0x3c0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1abce90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x2_ = c->x[2], x3_ = c->x[3];
L_1abce90:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LDS8((R(4)+0x78ull)));
    R(9) = (R(1)+0xd0ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(10) = R(2);
    R(0) = LDS64((R(4)+0x70ull));
    x2_ = x3_;
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(8);
    R(0) = 0x1abdd70ull;
    R(1) = R(10);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1abcecbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[2] = x2_; F_1b568b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[2] = x2_; return;
}

void F_1abced0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1abced0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e410ull, 16);
    R(11) = R(2);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(3) = R(1);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x1ull);
    x0_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLDS(0x1f6f840ull, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abd0d8; }
    goto L_1abcf1b;
L_1abcf1b:
    { uint64_t a_ = LD32((R(9))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abcf3d; }
    goto L_1abcf21;
L_1abcf21:
    { uint64_t a_ = LD32((R(9)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abcf3d; }
    goto L_1abcf28;
L_1abcf28:
    { uint64_t a_ = LD32((R(9)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abcf3d; }
    goto L_1abcf2f;
L_1abcf2f:
    { uint64_t a_ = LD32((R(9)+0xcull)), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abd0d8; }
    goto L_1abcf3d;
L_1abcf3d:
    x3_ = XLDS(0x1f6db88ull, 4);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XSTS((R(4)+0x100ull), x6_, 16);
    x2_ = x3_;
    XSTS((R(4)+0xf0ull), x7_, 16);
    XSTS((R(4)+0xe0ull), x8_, 16);
    x8_ = XLD((R(9)+0xcull), 4);
    XSTS((R(4)+0xd0ull), x9_, 16);
    x7_ = x8_;
    XSTS((R(4)+0xc0ull), x10_, 16);
    x5_ = x8_;
    x10_ = XLD((R(9)), 4);
    XSTS((R(4)+0xb0ull), x11_, 16);
    x9_ = x10_;
    XSTS((R(4)+0xa0ull), x12_, 16);
    x_ADDSS(&x9_, x10_);
    x12_ = XLD((R(9)+0x4ull), 4);
    XSTS((R(4)+0x90ull), x13_, 16);
    x0_ = x12_;
    x13_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x0_, x12_);
    x6_ = x13_;
    STS32((R(4)+0x4cull), 0x0ull);
    x1_ = x13_;
    x_MULSS(&x6_, x9_);
    STS32((R(4)+0x5cull), 0x0ull);
    x_ADDSS(&x1_, x13_);
    x_MULSS(&x7_, x9_);
    STS32((R(4)+0x6cull), 0x0ull);
    x11_ = x12_;
    x_MULSS(&x5_, x0_);
    x_MULSS(&x11_, x0_);
    x4_ = x13_;
    x_MULSS(&x8_, x1_);
    x_MULSS(&x13_, x0_);
    x0_ = x6_;
    x_MULSS(&x4_, x1_);
    x_SUBSS(&x2_, x11_);
    x_MULSS(&x12_, x9_);
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x10_, x9_);
    x_ADDSS(&x5_, x6_);
    x9_ = XLDS((R(4)+0xd0ull), 16);
    x_SUBSS(&x2_, x4_);
    x6_ = XLDS((R(4)+0x100ull), 16);
    x1_ = x8_;
    x_ADDSS(&x1_, x12_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x_SUBSS(&x3_, x10_);
    XSTS((R(4)+0x60ull), x5_, 4);
    x10_ = XLDS((R(4)+0xc0ull), 16);
    x_SUBSS(&x12_, x8_);
    x8_ = XLDS((R(4)+0xe0ull), 16);
    x0_ = x13_;
    x_SUBSS(&x13_, x7_);
    XSTS((R(4)+0x40ull), x2_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    x_ADDSS(&x0_, x7_);
    x7_ = XLDS((R(4)+0xf0ull), 16);
    x1_ = x3_;
    x_SUBSS(&x3_, x11_);
    XSTS((R(4)+0x50ull), x12_, 4);
    x12_ = XLDS((R(4)+0xa0ull), 16);
    x_SUBSS(&x1_, x4_);
    x11_ = XLDS((R(4)+0xb0ull), 16);
    XSTS((R(4)+0x64ull), x13_, 4);
    x13_ = XLDS((R(4)+0x90ull), 16);
    XSTS((R(4)+0x58ull), x0_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    XSTS((R(4)+0x68ull), x3_, 4);
    goto L_1abd0d8;
L_1abd0d8:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abd117; }
    goto L_1abd0dd;
L_1abd0dd:
    { uint64_t a_ = LD32((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abd0f1; }
    goto L_1abd0e3;
L_1abd0e3:
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abd0f1; }
    goto L_1abd0ea;
L_1abd0ea:
    { uint64_t a_ = LD32((R(8)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abd117; }
    goto L_1abd0f1;
L_1abd0f1:
    x0_ = XLD((R(8)), 4);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x1_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    goto L_1abd117;
L_1abd117:
    x2_ = XLDS((R(4)+0x150ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = R(11);
    { uint64_t a_ = LDS8((R(4)+0x158ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS8((R(4)+0x160ull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (R(4)+0x40ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS8((R(4)+0x168ull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = LDS64((R(4)+0x148ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = LDS64((R(4)+0x140ull));
    if (CC_NE(&F)) {
    R(0) = R(8);
    }
    STS64((R(4)+0x28ull), R(3));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1abd182ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1b56180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1abd190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1abd190:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x68ull));
    R(3) = R(1);
    x0_ = XLD((R(8)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abd50b; }
    goto L_1abd1d3;
L_1abd1d3:
    x4_ = XLD((R(8)+0x8ull), 4);
    x3_ = XLD((R(8)+0x4ull), 4);
    x1_ = x4_;
    x6_ = XLD((R(7)), 4);
    x0_ = x3_;
    x7_ = XLD((R(7)+0x4ull), 4);
    x2_ = XLD((R(8)), 4);
    x5_ = XLD((R(7)+0x8ull), 4);
    x8_ = XLD((R(7)+0x18ull), 4);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(7)+0x10ull), 4);
    x0_ = x6_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(7)+0x14ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(7)+0x28ull), 4);
    x_ADDSS(&x2_, x1_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(7)+0x38ull), 4));
    x12_ = XLD((R(7)+0x20ull), 4);
    XST((R(5)+0x68ull), x2_, 4);
    x2_ = x7_;
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLD((R(7)+0x24ull), 4);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x14_ = XLD((R(7)+0x34ull), 4);
    x_MULSS(&x2_, x14_);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x15_ = XLD((R(7)+0x30ull), 4);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x68ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x4_, x11_);
    x_SUBSS(&x0_, x2_);
    XST((R(5)+0x68ull), x0_, 4);
    x0_ = XLD((R(8)), 4);
    x2_ = x0_;
    x0_ = x3_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(7)+0x38ull), 4));
    XST((R(5)+0x50ull), x2_, 4);
    x2_ = x10_;
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x50ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_SUBSS(&x0_, x2_);
    x2_ = x13_;
    x_MULSS(&x2_, x14_);
    XST((R(5)+0x50ull), x0_, 4);
    x0_ = XLD((R(8)), 4);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x0_, x4_);
    x4_ = XLD((R(7)+0x38ull), 4);
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(5)+0x68ull), 4);
    x_SUBSS(&x0_, x2_);
    XSTS((R(4)+0x34ull), x0_, 4);
    x3_ = XLD((R(8)+0x14ull), 4);
    x2_ = XLD((R(5)+0x50ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    XSTS((R(4)+0x70ull), x1_, 4);
    x1_ = XLD((R(8)+0xcull), 4);
    x_MULSS(&x1_, x6_);
    XSTS((R(4)+0x74ull), x2_, 4);
    x2_ = XLD((R(8)+0x10ull), 4);
    x0_ = x2_;
    x_MULSS(&x6_, x15_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x7_, x14_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x7_, x6_);
    x6_ = XLD((R(9)+0x4ull), 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = x3_;
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x0_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x7_, x5_);
    x_MULSS(&x3_, x11_);
    x_MULSS(&x8_, x4_);
    x_MULSS(&x11_, x4_);
    x4_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x0_, x7_);
    x7_ = XLD((R(8)+0xcull), 4);
    x5_ = x7_;
    x_MULSS(&x7_, x12_);
    x_MULSS(&x5_, x9_);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x10_, x14_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x7_, x2_);
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x13_, x14_);
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x9_, x15_);
    x3_ = XLD((R(9)), 4);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x10_, x9_);
    x_MULSS(&x12_, x15_);
    x_ADDSS(&x10_, x8_);
    x_ADDSS(&x13_, x12_);
    x_SUBSS(&x5_, x10_);
    x_ADDSS(&x13_, x11_);
    XSTS((R(4)+0x38ull), x5_, 4);
    XST((R(5)+0xffffffffffffff80ull), x5_, 4);
    x_SUBSS(&x7_, x13_);
    x5_ = x3_;
    x_MULSS(&x3_, XLD((R(7)+0x20ull), 4));
    x_MULSS(&x5_, XLD((R(7)), 4));
    XST((R(5)+0xffffffffffffff84ull), x7_, 4);
    x_ADDSS(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x6_, XLD((R(7)+0x24ull), 4));
    x_MULSS(&x0_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x4_, XLD((R(7)+0x28ull), 4));
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x40ull), x5_, 4);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x48ull), x6_, 4);
    XSTS((R(4)+0x44ull), x2_, 4);
    x2_ = XLDS((R(4)+0x30ull), 4);
    x3_ = XLDS((R(4)+0x38ull), 4);
    x15_ = XLD((R(0)+0xffffffffffffff58ull), 16);
    x14_ = XLD((R(0)+0xffffffffffffff68ull), 16);
    x13_ = XLD((R(0)+0xffffffffffffff78ull), 16);
    x12_ = XLD((R(0)+0xffffffffffffff88ull), 16);
    x11_ = XLD((R(0)+0xffffffffffffff98ull), 16);
    x10_ = XLD((R(0)+0xffffffffffffffa8ull), 16);
    x9_ = XLD((R(0)+0xffffffffffffffb8ull), 16);
    goto L_1abd583;
L_1abd50b:
    x0_ = XLD((R(8)), 4);
    x2_ = XLD((R(8)+0xcull), 4);
    x3_ = XLD((R(8)+0x10ull), 4);
    x7_ = XLD((R(8)+0x14ull), 4);
    x1_ = XLD((R(9)+0x4ull), 4);
    XST((R(5)+0x68ull), x0_, 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    XST((R(5)+0x50ull), x0_, 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(9)), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(9)+0x8ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(4)+0x7cull), x2_, 4);
    XST((R(5)+0xffffffffffffff80ull), x3_, 4);
    XST((R(5)+0xffffffffffffff84ull), x7_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    goto L_1abd583;
L_1abd583:
    x0_ = XLDS(0x1f6ffe0ull, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS(0x1f6d91cull, 4);
    R(1) = (uint32_t)(0x1ull);
    x_SUBSS(&x2_, XLD((R(5)+0x68ull), 4));
    x_SUBSS(&x3_, XLD((R(5)+0x50ull), 4));
    x_SUBSS(&x7_, XLDS((R(4)+0x34ull), 4));
    x_ANDPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    x_ANDPS(&x3_, x0_);
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1abd5bd; }
    goto L_1abd5bb;
L_1abd5bb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1abd5bd;
L_1abd5bd:
    x_ANDPS(&x7_, x0_);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1abd5c7; }
    goto L_1abd5c5;
L_1abd5c5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1abd5c7;
L_1abd5c7:
    x2_ = XLD((R(5)+0x60ull), 4);
    R(1) = (R(4)+0x70ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(2);
    R(0) = (uint32_t)(LD32((R(5)+0x70ull)));
    R(2) = (R(4)+0x40ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(3));
    if (CC_NE(&F)) { goto L_1abd5f1; }
    goto L_1abd5ea;
L_1abd5ea:
    R(4) -= 8; STS64(R(4), 0x1abd5efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5c2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1abd5f6;
L_1abd5f1:
    R(4) -= 8; STS64(R(4), 0x1abd5f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b597f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1abd5f6;
L_1abd5f6:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abd6e3; }
    goto L_1abd600;
L_1abd600:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abd6e1; }
    goto L_1abd609;
L_1abd609:
    x0_ = XLD((R(3)+0x8ull), 4);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(4)+0x60ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    R(1) = R(7);
    x0_ = XLD((R(3)+0x10ull), 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    x1_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1abd64aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_198e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    XST((R(3)+0x10ull), x2_, 4);
    XST((R(3)+0x8ull), x0_, 4);
    XST((R(3)+0xcull), x1_, 4);
    x7_ = XLD((R(3)+0x14ull), 4);
    x4_ = XLD((R(3)+0x18ull), 4);
    x2_ = x7_;
    x8_ = XLD((R(3)+0x1cull), 4);
    x3_ = x7_;
    x_MULSS(&x2_, XLD((R(7)), 4));
    x6_ = x8_;
    x_MULSS(&x3_, XLD((R(7)+0x4ull), 4));
    x5_ = x8_;
    x_MULSS(&x7_, XLD((R(7)+0x8ull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(7)+0x10ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)+0x14ull), 4));
    x_MULSS(&x4_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x6_, XLD((R(7)+0x20ull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x5_, XLD((R(7)+0x24ull), 4));
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x8_, XLD((R(7)+0x28ull), 4));
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x8_, x7_);
    XST((R(3)+0x14ull), x6_, 4);
    XST((R(3)+0x18ull), x5_, 4);
    XST((R(3)+0x1cull), x8_, 4);
    goto L_1abd6e1;
L_1abd6e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    goto L_1abd6e3;
L_1abd6e3:
    R(11) = (R(4)+0x130ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1abd710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1abd710:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(8);
    x_XORPS(&x0_, x0_);
    R(8) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(11) = R(1);
    R(1) = LDS64((R(4)+0xb8ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffa8ull), R(3));
    x_XORPS(&x1_, x1_);
    ST64((R(0)+0xffffffffffffffa0ull), R(1));
    R(1) = R(11);
    XST((R(0)+0xffffffffffffffd4ull), x0_, 4);
    XST((R(0)+0xffffffffffffffb8ull), x0_, 16);
    x0_ = XLDS(0x1f6e550ull, 16);
    ST32((R(0)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(8));
    R(8) = R(2);
    ST64((R(0)+0xffffffffffffff98ull), R(9));
    R(2) = (R(0)+0xffffffffffffffb8ull);
    R(9) = R(10);
    ST16((R(0)+0xffffffffffffffd0ull), (uint64_t)(uint16_t)R(3));
    XST((R(0)+0xffffffffffffffd8ull), x1_, 16);
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1abd778ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1b3f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1abd790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1abd790:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)+0x4ull), 4);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0x1cull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x24ull), 4));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)), 4);
    x4_ = x7_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_MULSS(&x4_, XLD((R(1)+0x10ull), 4));
    x3_ = x7_;
    x_MULSS(&x3_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x7_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x4_, x0_);
    x8_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x3_, x1_);
    x5_ = x8_;
    x6_ = x8_;
    x_MULSS(&x5_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x6_, XLD((R(1)+0x2cull), 4));
    x_MULSS(&x8_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x4_, XLD((R(1)+0x34ull), 4));
    x_ADDSS(&x3_, XLD((R(1)+0x38ull), 4));
    x_ADDSS(&x7_, XLD((R(1)+0x3cull), 4));
    R(1) = (uint32_t)(LD8((R(1)+0x9ull)));
    XST((R(0)+0xffffffffffffffb8ull), x4_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XST((R(0)+0xffffffffffffffbcull), x3_, 4);
    XST((R(0)+0xffffffffffffffc0ull), x7_, 4);
    R(0) = R(8);
    if (CC_NE(&F)) {
    R(0) = R(9);
    }
    if (CC_NE(&F)) {
    R(9) = R(8);
    }
    x2_ = XLD((R(0)+0x4ull), 4);
    x8_ = XLD((R(0)+0x8ull), 4);
    x0_ = x2_;
    x7_ = XLD((R(0)), 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x1cull), 4));
    x4_ = x7_;
    x_MULSS(&x1_, XLD((R(3)+0x20ull), 4));
    x3_ = x7_;
    x_MULSS(&x4_, XLD((R(3)+0x10ull), 4));
    x5_ = x8_;
    x_MULSS(&x3_, XLD((R(3)+0x14ull), 4));
    x6_ = x8_;
    x_MULSS(&x2_, XLD((R(3)+0x24ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x7_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x5_, XLD((R(3)+0x28ull), 4));
    x_MULSS(&x6_, XLD((R(3)+0x2cull), 4));
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x8_, XLD((R(3)+0x30ull), 4));
    x_ADDSS(&x4_, x5_);
    x2_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x3_, x6_);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x7_, x8_);
    x8_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x4_, XLD((R(3)+0x34ull), 4));
    x_ADDSS(&x3_, XLD((R(3)+0x38ull), 4));
    x_ADDSS(&x7_, XLD((R(3)+0x3cull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x20ull), 4));
    x5_ = x8_;
    x_MULSS(&x5_, XLD((R(3)+0x28ull), 4));
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(3)+0x2cull), 4));
    x_MULSS(&x8_, XLD((R(3)+0x30ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x24ull), 4));
    XSTS((R(4)+0x40ull), x4_, 4);
    XSTS((R(4)+0x44ull), x3_, 4);
    XSTS((R(4)+0x48ull), x7_, 4);
    x7_ = XLD((R(9)), 4);
    R(0) = (R(4)+0x30ull);
    x4_ = x7_;
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x4_, XLD((R(3)+0x10ull), 4));
    R(2) = (R(3)+0x40ull);
    R(1) = (R(3)+0x50ull);
    x3_ = x7_;
    R(9) = (R(4)+0x40ull);
    x_MULSS(&x3_, XLD((R(3)+0x14ull), 4));
    R(8) = (R(4)+0x50ull);
    x_MULSS(&x7_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x4_, XLD((R(3)+0x34ull), 4));
    x_ADDSS(&x3_, XLD((R(3)+0x38ull), 4));
    x_ADDSS(&x7_, XLD((R(3)+0x3cull), 4));
    XSTS((R(4)+0x30ull), x4_, 4);
    XSTS((R(4)+0x34ull), x3_, 4);
    XSTS((R(4)+0x38ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x1abd97dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a86130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abd99c; }
    goto L_1abd981;
L_1abd981:
    R(8) = LD64((R(3)));
    ST8((R(3)+0x8ull), 0x1ull);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abd9e2; }
    goto L_1abd98d;
L_1abd98d:
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1abd9ba; }
    goto L_1abd997;
L_1abd997:
    ST8((R(8)+0x18ull), 0x1ull);
    goto L_1abd99c;
L_1abd99c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1abd99e;
L_1abd99e:
    x6_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1abd9ba:
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1abd9da; }
    goto L_1abd9c4;
L_1abd9c4:
    R(0) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    R(2) = R(1);
    R(1) = LD64((R(8)));
    ST32((R(1)+R(2)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x8ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1abd9d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1abd99c;
L_1abd9da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1abd9e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1abd99c;
L_1abd9e2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1abd9e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1abd99e;
}

void F_1abd9f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1abd9f0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(8);
    x_XORPS(&x0_, x0_);
    R(8) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(11) = R(1);
    R(1) = LDS64((R(4)+0xb8ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffa8ull), R(3));
    x_XORPS(&x1_, x1_);
    ST64((R(0)+0xffffffffffffffa0ull), R(1));
    R(1) = R(11);
    XST((R(0)+0xffffffffffffffd4ull), x0_, 4);
    XST((R(0)+0xffffffffffffffb8ull), x0_, 16);
    x0_ = XLDS(0x1f6e550ull, 16);
    ST32((R(0)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(8));
    R(8) = R(2);
    ST64((R(0)+0xffffffffffffff98ull), R(9));
    R(2) = (R(0)+0xffffffffffffffb8ull);
    R(9) = R(10);
    ST16((R(0)+0xffffffffffffffd0ull), (uint64_t)(uint16_t)R(3));
    XST((R(0)+0xffffffffffffffd8ull), x1_, 16);
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1abda58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1b40060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1abda70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1abda70:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(2)+0x8ull), 4);
    R(3) = R(1);
    x2_ = XLD((R(2)+0x4ull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x28ull), 4));
    x4_ = x5_;
    x_MULSS(&x5_, XLD((R(1)+0x30ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0x1cull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x24ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0x2cull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = x12_;
    x_MULSS(&x13_, XLD((R(1)+0x14ull), 4));
    XSTS((R(4)+0x70ull), x14_, 16);
    R(0) = R(8);
    x14_ = x12_;
    x_MULSS(&x12_, XLD((R(1)+0x18ull), 4));
    x_MULSS(&x14_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x13_, x1_);
    R(1) = (uint32_t)(LD8((R(1)+0x9ull)));
    x_ADDSS(&x12_, x2_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_ADDSS(&x14_, x0_);
    if (CC_NE(&F)) {
    R(0) = R(9);
    }
    x_ADDSS(&x13_, x4_);
    if (CC_NE(&F)) {
    R(9) = R(8);
    }
    x_ADDSS(&x12_, x5_);
    x2_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x14_, x3_);
    x11_ = XLD((R(0)), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x1cull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(3)+0x20ull), 4));
    x9_ = x11_;
    x_MULSS(&x2_, XLD((R(3)+0x24ull), 4));
    x10_ = x11_;
    x8_ = XLD((R(9)+0x8ull), 4);
    x3_ = x5_;
    x_MULSS(&x9_, XLD((R(3)+0x10ull), 4));
    x4_ = x5_;
    x_MULSS(&x5_, XLD((R(3)+0x30ull), 4));
    x7_ = x8_;
    x_MULSS(&x10_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x11_, XLD((R(3)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x28ull), 4));
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x4_, XLD((R(3)+0x2cull), 4));
    x_ADDSS(&x11_, x2_);
    x2_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x9_, x3_);
    x_MULSS(&x7_, XLD((R(3)+0x2cull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x11_, x5_);
    XSTS((R(4)+0x50ull), x14_, 4);
    x5_ = x8_;
    XSTS((R(4)+0x40ull), x9_, 4);
    x_MULSS(&x5_, XLD((R(3)+0x28ull), 4));
    x1_ = x2_;
    x_MULSS(&x8_, XLD((R(3)+0x30ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x20ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x24ull), 4));
    XSTS((R(4)+0x44ull), x10_, 4);
    XSTS((R(4)+0x54ull), x13_, 4);
    XSTS((R(4)+0x58ull), x12_, 4);
    XSTS((R(4)+0x48ull), x11_, 4);
    x6_ = XLD((R(9)), 4);
    R(0) = (R(3)+0x50ull);
    x3_ = x6_;
    STS64((R(4)+0x28ull), R(0));
    x_MULSS(&x3_, XLD((R(3)+0x10ull), 4));
    R(1) = (R(3)+0x34ull);
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(4)+0x30ull);
    x4_ = x6_;
    R(8) = (R(4)+0x40ull);
    x_MULSS(&x4_, XLD((R(3)+0x14ull), 4));
    R(2) = (R(4)+0x50ull);
    R(1) = (R(4)+0x60ull);
    x_MULSS(&x6_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x6_, x2_);
    x2_ = x12_;
    x_ADDSS(&x3_, x5_);
    x5_ = x14_;
    x_SUBSS(&x12_, x11_);
    x_ADDSS(&x4_, x7_);
    x_SUBSS(&x14_, x9_);
    x_ADDSS(&x6_, x8_);
    x_SUBSS(&x5_, x3_);
    XSTS((R(4)+0x30ull), x3_, 4);
    x0_ = x12_;
    x3_ = x13_;
    x_SUBSS(&x3_, x4_);
    XSTS((R(4)+0x34ull), x4_, 4);
    x_SUBSS(&x13_, x10_);
    x_SUBSS(&x2_, x6_);
    XSTS((R(4)+0x38ull), x6_, 4);
    x_MULSS(&x12_, x5_);
    x_MULSS(&x0_, x3_);
    x1_ = x13_;
    x_MULSS(&x13_, x5_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x1_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x14_, x3_);
    x_SUBSS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x1_, 4);
    x_SUBSS(&x14_, x13_);
    XSTS((R(4)+0x64ull), x12_, 4);
    XSTS((R(4)+0x68ull), x14_, 4);
    R(4) -= 8; STS64(R(4), 0x1abdce3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a83180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abdd02; }
    goto L_1abdce7;
L_1abdce7:
    R(8) = LD64((R(3)));
    ST8((R(3)+0x8ull), 0x1ull);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abdd67; }
    goto L_1abdcf3;
L_1abdcf3:
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1abdd3f; }
    goto L_1abdcfd;
L_1abdcfd:
    ST8((R(8)+0x18ull), 0x1ull);
    goto L_1abdd02;
L_1abdd02:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1abdd04;
L_1abdd04:
    x14_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x100ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
L_1abdd3f:
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1abdd5f; }
    goto L_1abdd49;
L_1abdd49:
    R(0) = (uint32_t)(LDS32((R(4)+0x130ull)));
    R(2) = R(1);
    R(1) = LD64((R(8)));
    ST32((R(1)+R(2)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x8ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1abdd5dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1abdd02;
L_1abdd5f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1abdd65ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1abdd02;
L_1abdd67:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1abdd69ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1abdd04;
}

void F_1abdd70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1abdd70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0xb8ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x28ull), R(10));
    STS64((R(4)+0x20ull), R(9));
    R(9) = R(8);
    R(8) = R(2);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1abddadull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1b40510(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1abddc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1abddc0:
    R(11) = R(4);
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS((R(4)+0x198ull), 4);
    R(15) = R(1);
    x_MULSS(&x0_, XLD((R(1)+0x3cull), 4));
    R(0) = (uint32_t)(LDS32((R(4)+0x190ull)));
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    x10_ = XLDS((R(4)+0x1a0ull), 4);
    XST((R(11)+0xffffffffffffff38ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(11)+0xffffffffffffff28ull), x15_, 16);
    x15_ = XLDS((R(4)+0x1a8ull), 4);
    ST64((R(11)+0xffffffffffffffe8ull), R(5));
    R(5) = R(2);
    ST64((R(11)+0xffffffffffffffe0ull), R(6));
    R(6) = R(8);
    ST64((R(11)+0xffffffffffffffd8ull), R(7));
    R(7) = R(9);
    ST64((R(11)+0xffffffffffffffd0ull), R(14));
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    XSTS((R(4)+0x198ull), x0_, 4);
    XST((R(11)+0xffffffffffffff48ull), x13_, 16);
    XST((R(11)+0x8ull), x10_, 4);
    x8_ = XLD((R(2)+0x4ull), 4);
    x9_ = XLD((R(2)+0x8ull), 4);
    x13_ = XLDS(0x1f6db88ull, 4);
    x11_ = XLD((R(8)), 4);
    x0_ = x13_;
    x2_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x0_, x10_);
    x1_ = XLD((R(8)+0x8ull), 4);
    x3_ = x11_;
    x7_ = XLD((R(2)), 4);
    x12_ = XLD((R(9)), 4);
    x5_ = XLD((R(9)+0x4ull), 4);
    x4_ = x12_;
    x6_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x0_, x15_);
    R(14) = LD64((R(1)+0x20ull));
    XSTS((R(4)+0x190ull), x8_, 4);
    XSTS((R(4)+0x178ull), x9_, 4);
    x_MULSS(&x3_, x10_);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x4_, x15_);
    x_ADDSS(&x8_, x2_);
    x_MULSS(&x5_, x15_);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x6_, x15_);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x8_, x5_);
    x_ADDSS(&x9_, x6_);
    XSTS((R(4)+0x20ull), x7_, 4);
    XSTS((R(4)+0x24ull), x8_, 4);
    XSTS((R(4)+0x28ull), x9_, 4);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abdf8a; }
    goto L_1abdf36;
L_1abdf36:
    ST64((R(11)+0xfffffffffffffff0ull), R(3));
    R(8) = (R(4)+0x20ull);
    R(3) = LD64((R(1)+0x10ull));
    R(2) = (R(4)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1abdf50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ab7890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(3)), 4));
    x7_ = XLD((R(0)), 4);
    x8_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(3)+0x8ull), 4));
    R(3) = LDS64((R(4)+0x158ull));
    x9_ = XLD((R(0)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1abdf8a; }
    goto L_1abdf7c;
L_1abdf7c:
    XSTS((R(4)+0x170ull), x15_, 4);
    x15_ = x10_;
    goto L_1abdf8a;
L_1abdf8a:
    { uint64_t a_ = LD8((R(15)+0x28ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x409ull);
    R(1) = LD64((R(15)+0x18ull));
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x7_, x0_);
    x2_ = XLD((R(1)+0x4ull), 4);
    x10_ = XLD((R(1)), 4);
    x5_ = XLD((R(1)+0xcull), 4);
    x3_ = x10_;
    x4_ = XLD((R(1)+0x8ull), 4);
    x6_ = x5_;
    x_MULSS(&x9_, x0_);
    x1_ = x4_;
    x_MULSS(&x8_, x0_);
    x0_ = x2_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x3_, x7_);
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x1a0ull), x1_, 4);
    x1_ = x10_;
    x0_ = XLDS((R(4)+0x1a0ull), 4);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x4_, x3_);
    XSTS((R(4)+0x1a0ull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x10_, x8_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x8_);
    x8_ = x14_;
    x_MULSS(&x6_, x9_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x1a8ull), x1_, 4);
    x1_ = x2_;
    x0_ = XLDS((R(4)+0x1a8ull), 4);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x10_, x2_);
    x2_ = XLDS((R(4)+0x1a0ull), 4);
    x_ADDSS(&x2_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x10_, x5_);
    x_ADDSS(&x0_, XLD((R(1)+0x14ull), 4));
    XSTS((R(4)+0x1a0ull), x2_, 4);
    x_ADDSS(&x10_, x6_);
    XSTS((R(4)+0x1a8ull), x0_, 4);
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x10_, XLD((R(1)+0x18ull), 4));
    XSTS((R(4)+0x188ull), x10_, 4);
    x10_ = x14_;
    if (CC_E(&F)) { goto L_1abe365; }
    goto L_1abe0e5;
L_1abe0e5:
    x1_ = XLD((R(6)+0x4ull), 4);
    x8_ = XLD((R(6)+0x8ull), 4);
    x3_ = XLD((R(7)+0x4ull), 4);
    x4_ = XLD((R(7)+0x8ull), 4);
    R(0) = LD64((R(15)+0x30ull));
    x_SUBSS(&x12_, XLD((R(5)), 4));
    x_SUBSS(&x8_, XLDS((R(4)+0x178ull), 4));
    x_SUBSS(&x11_, XLD((R(5)), 4));
    x_SUBSS(&x1_, XLDS((R(4)+0x190ull), 4));
    x_SUBSS(&x3_, XLDS((R(4)+0x190ull), 4));
    XSTS((R(4)+0x180ull), x12_, 4);
    x0_ = x8_;
    x_MULSS(&x8_, XLDS((R(4)+0x180ull), 4));
    x12_ = x1_;
    x_MULSS(&x1_, XLDS((R(4)+0x180ull), 4));
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x4_, XLDS((R(4)+0x178ull), 4));
    x_MULSS(&x12_, x4_);
    x_SUBSS(&x12_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x11_, x3_);
    x_SUBSS(&x8_, x0_);
    x_SUBSS(&x11_, x1_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abe1e4; }
    goto L_1abe17e;
L_1abe17e:
    x9_ = x8_;
    x10_ = x8_;
    x_MULSS(&x9_, XLD((R(14)+0x4ull), 4));
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(14)), 4));
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(14)+0x8ull), 4));
    x_MULSS(&x8_, XLD((R(14)+0x1cull), 4));
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x10_, XLD((R(14)+0x10ull), 4));
    x0_ = x12_;
    x_MULSS(&x12_, XLD((R(14)+0x18ull), 4));
    x_MULSS(&x0_, XLD((R(14)+0xcull), 4));
    x_ADDSS(&x9_, x1_);
    x1_ = x11_;
    x_MULSS(&x11_, XLD((R(14)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(14)+0x14ull), 4));
    x_ADDSS(&x8_, x12_);
    x_ADDSS(&x8_, x11_);
    goto L_1abe2c2;
L_1abe1e4:
    x0_ = XLDS(0x1f6dca8ull, 4);
    x7_ = x5_;
    x2_ = XLD((R(1)+0x4ull), 4);
    x6_ = XLD((R(1)+0x8ull), 4);
    x9_ = x2_;
    x_MULSS(&x8_, x0_);
    x1_ = x6_;
    x_MULSS(&x12_, x0_);
    x10_ = x6_;
    x_MULSS(&x11_, x0_);
    x4_ = x8_;
    x8_ = XLD((R(1)), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x4_);
    x3_ = x8_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x7_, x5_);
    x_MULSS(&x9_, x11_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x3_, x12_);
    x_MULSS(&x10_, x12_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x9_, x0_);
    x0_ = x7_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x12_);
    x1_ = x8_;
    x_MULSS(&x9_, x5_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x6_, x3_);
    x0_ = x8_;
    x_MULSS(&x8_, x4_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x9_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, x12_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x8_, x2_);
    x0_ = x7_;
    x_MULSS(&x7_, x11_);
    x_MULSS(&x10_, x5_);
    x_MULSS(&x8_, x5_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x8_, x6_);
    goto L_1abe2c2;
L_1abe2c2:
    x_ADDSS(&x10_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x10_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x2_ = x10_;
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1abe310; }
    goto L_1abe2fc;
L_1abe2fc:
    x_DIVSS(&x13_, x0_);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x10_, x13_);
    x_MULSS(&x8_, x13_);
    goto L_1abe310;
L_1abe310:
    { uint64_t a_ = LD8((R(15)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abe353; }
    goto L_1abe317;
L_1abe317:
    x2_ = x10_;
    x0_ = x9_;
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x1_ = x8_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1abe353; }
    goto L_1abe33f;
L_1abe33f:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x9_, x0_);
    x_XORPS(&x10_, x0_);
    x_XORPS(&x8_, x0_);
    goto L_1abe353;
L_1abe353:
    x2_ = XLDS((R(4)+0x1a0ull), 4);
    x14_ = x9_;
    R(2) = (uint32_t)(0x40bull);
    goto L_1abe365;
L_1abe365:
    R(0) = (uint32_t)(LD32((R(15)+0x8ull)));
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x120ull), 16);
    R(14) = LDS64((R(4)+0x138ull));
    R(7) = LDS64((R(4)+0x140ull));
    R(6) = LDS64((R(4)+0x148ull));
    R(5) = LDS64((R(4)+0x150ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abe3ca; }
    goto L_1abe3c3;
L_1abe3c3:
    R(0) = (uint32_t)(0x2ull);
    goto L_1abe448;
L_1abe3ca:
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(1) = R(0);
    x1_ = XLDS((R(4)+0x50ull), 8);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(15))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(1)), x0_, 16);
    x0_ = XLDS((R(4)+0x1a8ull), 4);
    XST((R(1)+0x10ull), x1_, 8);
    ST16((R(1)+0x18ull), (uint64_t)(uint16_t)R(2));
    XST((R(1)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x188ull), 4);
    XST((R(1)+0x24ull), x0_, 4);
    x0_ = XLDS((R(4)+0x198ull), 4);
    XST((R(1)+0x1cull), x2_, 4);
    XST((R(1)+0x28ull), x14_, 4);
    XST((R(1)+0x2cull), x10_, 4);
    XST((R(1)+0x30ull), x8_, 4);
    XST((R(1)+0x34ull), x0_, 4);
    x0_ = XLDS((R(4)+0x170ull), 4);
    XST((R(1)+0x38ull), x0_, 4);
    XST((R(1)+0x3cull), x15_, 4);
    goto L_1abe448;
L_1abe448:
    R(11) = (R(4)+0x160ull);
    x8_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff40ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff30ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1abe470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1abe470:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)), 4);
    R(3) = R(1);
    x3_ = XLD((R(2)+0x4ull), 4);
    x5_ = x4_;
    x_MULSS(&x5_, XLD((R(1)+0x10ull), 4));
    x0_ = x3_;
    R(0) = R(8);
    x_MULSS(&x0_, XLD((R(1)+0x1cull), 4));
    x1_ = x3_;
    x_MULSS(&x3_, XLD((R(1)+0x24ull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x2_, x1_);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x4_, x3_);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)+0x8ull), 4);
    x6_ = x8_;
    x7_ = x8_;
    x_MULSS(&x6_, XLD((R(1)+0x28ull), 4));
    x_MULSS(&x7_, XLD((R(1)+0x2cull), 4));
    x_MULSS(&x8_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x5_, x6_);
    R(1) = (uint32_t)(LD8((R(1)+0x9ull)));
    x_ADDSS(&x2_, x7_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_ADDSS(&x4_, x8_);
    if (CC_NE(&F)) {
    R(0) = R(9);
    }
    x3_ = x5_;
    if (CC_NE(&F)) {
    R(9) = R(8);
    }
    x_UNPCKLPS(&x2_, x1_);
    x8_ = XLD((R(0)+0x8ull), 4);
    x_UNPCKLPS(&x3_, x4_);
    x6_ = x8_;
    x4_ = XLD((R(0)), 4);
    x7_ = x8_;
    x_MULSS(&x6_, XLD((R(3)+0x28ull), 4));
    x5_ = x4_;
    x_MULSS(&x5_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x7_, XLD((R(3)+0x2cull), 4));
    x_MULSS(&x8_, XLD((R(3)+0x30ull), 4));
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x18ull), 4));
    XSTS((R(4)+0x60ull), x3_, 16);
    x3_ = XLD((R(0)+0x4ull), 4);
    x0_ = x3_;
    x1_ = x3_;
    x_MULSS(&x3_, XLD((R(3)+0x24ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x20ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x4_, x8_);
    x8_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x2_, x7_);
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(3)+0x2cull), 4));
    x_ADDSS(&x5_, x6_);
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(3)+0x28ull), 4));
    x_MULSS(&x8_, XLD((R(3)+0x30ull), 4));
    x_UNPCKLPS(&x2_, x1_);
    x3_ = x5_;
    x_UNPCKLPS(&x3_, x4_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(4)+0x50ull), x3_, 16);
    x3_ = XLD((R(9)+0x4ull), 4);
    x0_ = x3_;
    x1_ = x3_;
    x_MULSS(&x0_, XLD((R(3)+0x1cull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x20ull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x24ull), 4));
    x4_ = XLD((R(9)), 4);
    R(0) = (R(11)+0xffffffffffffff98ull);
    x5_ = x4_;
    STS64((R(4)+0x30ull), R(0));
    x_MULSS(&x5_, XLD((R(3)+0x10ull), 4));
    R(0) = (R(11)+0xffffffffffffffa8ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(11)+0xffffffffffffffb8ull);
    x2_ = x4_;
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x2_, XLD((R(3)+0x14ull), 4));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(4)+0x50ull);
    x_MULSS(&x4_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x5_, x0_);
    R(2) = (R(4)+0x60ull);
    x0_ = XLD((R(3)+0x3cull), 4);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    R(1) = (R(11)+0xffffffffffffff88ull);
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x5_, x6_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x4_, x8_);
    x3_ = x5_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x4_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(3)+0x38ull), 4);
    XSTS((R(4)+0x40ull), x3_, 16);
    x3_ = XLD((R(3)+0x34ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(4)+0x70ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1abe66aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a74860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0xf0ull), x0_, 4);
    x0_ = XLDS((R(4)+0xf0ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x40ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1abe69d; }
    goto L_1abe682;
L_1abe682:
    R(8) = LD64((R(3)));
    ST8((R(3)+0x8ull), 0x1ull);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abe6e3; }
    goto L_1abe68e;
L_1abe68e:
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1abe6bb; }
    goto L_1abe698;
L_1abe698:
    ST8((R(8)+0x18ull), 0x1ull);
    goto L_1abe69d;
L_1abe69d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1abe69f;
L_1abe69f:
    R(11) = (R(4)+0xe0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1abe6bb:
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1abe6db; }
    goto L_1abe6c5;
L_1abe6c5:
    R(0) = (uint32_t)(LDS32((R(4)+0x110ull)));
    R(2) = R(1);
    R(1) = LD64((R(8)));
    ST32((R(1)+R(2)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x8ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1abe6d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1abe69d;
L_1abe6db:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1abe6e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1abe69d;
L_1abe6e3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1abe6e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1abe69f;
}

void F_1abe6f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1abe6f0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(10) = LD64((R(1)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xb8ull));
    ST64((R(11)+0xffffffffffffffa8ull), R(0));
    R(0) = (R(11)+0x28ull);
    ST64((R(11)+0xffffffffffffffa0ull), R(0));
    ST64((R(11)+0xffffffffffffff98ull), R(9));
    R(9) = R(8);
    R(8) = R(2);
    R(2) = (R(11)+0xffffffffffffffb8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10))); R(4) -= 8; STS64(R(4), 0x1abe72dull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1abe740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1abe740:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1abe914; }
    goto L_1abe749;
L_1abe749:
    R(0) = R(4);
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(3));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(0)+0x10ull), R(5));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    ST64((R(0)+0xfffffffffffffff8ull), R(7));
    R(9) = R(1);
    ST64((R(0)+0xfffffffffffffff0ull), R(12));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST64((R(0)+0xffffffffffffffe8ull), R(13));
    ST64((R(0)+0xffffffffffffffe0ull), R(14));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    R(15) = (uint32_t)((R(2)+0x1ull));
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = R(1);
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)), R(0));
    STS64((R(4)+0x10ull), R(3));
    R(5) = (R(1)+R(13)*8);
    goto L_1abe7a0;
L_1abe7a0:
    R(7) = (R(13)+0x1ull);
    R(10) = R(13);
    STS64((R(4)+0x18ull), R(7));
    R(1) = R(7);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1abe8c8; }
    goto L_1abe7bb;
L_1abe7bb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1abe873; }
    goto L_1abe7c4;
L_1abe7c4:
    R(8) = (R(0)+R(5));
    R(3) = 0xfffffffffffffff8ull;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(5)+0x18ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)(0x8ull);
    R(14) = 0xfffffffffffffff0ull;
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(3), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t b_ = R(7), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)((R(15)+R(0)*4));
    goto L_1abe803;
L_1abe803:
    x0_ = XLD((R(8)+R(9)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0xfffffffffffffff0ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1abe816; }
    goto L_1abe80f;
L_1abe80f:
    R(10) = R(1);
    R(8) = (R(14)+R(2));
    goto L_1abe816;
L_1abe816:
    x0_ = XLD((R(8)+R(9)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0xfffffffffffffff8ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1abe82a; }
    goto L_1abe822;
L_1abe822:
    R(10) = (R(1)+0x1ull);
    R(8) = (R(3)+R(2));
    goto L_1abe82a;
L_1abe82a:
    x0_ = XLD((R(8)+R(9)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1abe83d; }
    goto L_1abe835;
L_1abe835:
    R(10) = (R(1)+0x2ull);
    R(8) = (R(7)+R(2));
    goto L_1abe83d;
L_1abe83d:
    x0_ = XLD((R(8)+R(9)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1abe851; }
    goto L_1abe849;
L_1abe849:
    R(10) = (R(1)+0x3ull);
    R(8) = (R(6)+R(2));
    goto L_1abe851;
L_1abe851:
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1abe85dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1abe803; }
    goto L_1abe85f;
L_1abe85f:
    R(11) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x18ull));
    R(6) = LDS64((R(4)+0x10ull));
    goto L_1abe873;
L_1abe873:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1abe8af; }
    goto L_1abe878;
L_1abe878:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (R(10)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    goto L_1abe88b;
L_1abe88b:
    x0_ = XLD((R(8)+R(9)), 4);
    R(0) = (R(1)*8);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+R(9)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1abe8a6; }
    goto L_1abe8a0;
L_1abe8a0:
    R(10) = R(1);
    R(8) = R(0);
    goto L_1abe8a6;
L_1abe8a6:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1abe8adull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1abe88b; }
    goto L_1abe8af;
L_1abe8af:
    { uint64_t a_ = R(10), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abe8c4; }
    goto L_1abe8b4;
L_1abe8b4:
    R(1) = LD64((R(5)));
    R(0) = LD64((R(9)+R(10)*8));
    ST64((R(9)+R(10)*8), R(1));
    ST64((R(5)), R(0));
    goto L_1abe8c4;
L_1abe8c4:
    R(0) = LDS64((R(4)));
    goto L_1abe8c8;
L_1abe8c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    STS64((R(4)+0x8ull), R(3));
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(13) = R(7);
    STS64((R(4)+0x10ull), R(6));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1abe8e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1abe7a0; }
    goto L_1abe8e8;
L_1abe8e8:
    R(15) = LDS64((R(4)+0x20ull));
    R(14) = LDS64((R(4)+0x28ull));
    R(13) = LDS64((R(4)+0x30ull));
    R(12) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    goto L_1abe914;
L_1abe914:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1abe920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1abe920:
    STS64((R(4)+0x18ull), R(8));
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
    R(5) = (R(4)+0x20ull);
    R(0) = (uint32_t)(LDS32((R(5)+0x80ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0x60ull), R(3));
    R(3) = R(1);
    R(0) = (uint32_t)((R(0)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_A(&F));
    STS8((R(5)+0x10ull), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abe98b; }
    goto L_1abe961;
L_1abe961:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = 0x1d2a5a0ull;
    R(9) = (uint32_t)(0x41ull);
    R(1) = (R(5)+0x68ull);
    R(4) -= 8; STS64(R(4), 0x1abe979ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fd390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(9) = (uint32_t)(LDS8((R(5)+0x10ull)));
    R(10) = R(0);
    STS64((R(5)), R(0));
    STS64((R(5)+0x8ull), R(0));
    goto L_1abe9ba;
L_1abe98b:
    R(1) = (R(0)+0xfull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1abe99e; }
    goto L_1abe994;
L_1abe994:
    R(1) = 0xffffffffffffff0ull;
    goto L_1abe99e;
L_1abe99e:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x1abe9aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (R(4)+0x20ull);
    STS64((R(5)), R(10));
    STS64((R(5)+0x8ull), R(10));
    goto L_1abe9ba;
L_1abe9ba:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1abeb9e; }
    goto L_1abe9cd;
L_1abe9cd:
    goto L_1abe9d0;
L_1abe9d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1abeb79; }
    goto L_1abe9d9;
L_1abe9d9:
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    goto L_1abe9e0;
L_1abe9e0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1abeb67; }
    goto L_1abe9ef;
L_1abe9ef:
    x0_ = XLD((R(3)+R(12)*8), 4);
    R(0) = (uint32_t)((R(15)+R(13)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+R(2)*8), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1abea17; }
    goto L_1abea07;
L_1abea07:
    R(1) = LD64((R(3)+R(2)*8));
    R(0) = LD64((R(3)+R(12)*8));
    ST64((R(3)+R(12)*8), R(1));
    ST64((R(3)+R(2)*8), R(0));
    goto L_1abea17;
L_1abea17:
    x0_ = XLD((R(3)+R(12)*8), 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+R(8)*8), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1abea37; }
    goto L_1abea27;
L_1abea27:
    R(1) = LD64((R(3)+R(8)*8));
    R(0) = LD64((R(3)+R(12)*8));
    ST64((R(3)+R(12)*8), R(1));
    ST64((R(3)+R(8)*8), R(0));
    goto L_1abea37;
L_1abea37:
    x0_ = XLD((R(3)+R(2)*8), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+R(8)*8), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1abea53; }
    goto L_1abea43;
L_1abea43:
    R(1) = LD64((R(3)+R(8)*8));
    R(0) = LD64((R(3)+R(2)*8));
    ST64((R(3)+R(2)*8), R(1));
    ST64((R(3)+R(8)*8), R(0));
    goto L_1abea53;
L_1abea53:
    R(0) = LD64((R(3)+R(2)*8));
    R(1) = (uint32_t)((R(15)+0xffffffffffffffffull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(7) = R(12);
    R(1) = LD64((R(3)+R(9)*8));
    ST64((R(3)+R(2)*8), R(1));
    R(2) = R(9);
    ST64((R(3)+R(9)*8), R(0));
    goto L_1abea80;
L_1abea80:
    x0_ = XLD((R(3)+R(8)*8+0xfffffffffffffff8ull), 4);
    goto L_1abea90;
L_1abea90:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+R(7)*8), 4)).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1abea99ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1abea90; }
    goto L_1abea9b;
L_1abea9b:
    goto L_1abeaa0;
L_1abeaa0:
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+R(2)*8), 4)).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1abeaa7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1abeaa0; }
    goto L_1abeaa9;
L_1abeaa9:
    R(0) = LD64((R(3)+R(7)*8));
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1abeac0; }
    goto L_1abeab2;
L_1abeab2:
    R(1) = LD64((R(3)+R(2)*8));
    ST64((R(3)+R(7)*8), R(1));
    ST64((R(3)+R(2)*8), R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1abeabeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1abea80;
L_1abeac0:
    R(1) = LD64((R(3)+R(9)*8));
    ST64((R(3)+R(7)*8), R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST64((R(3)+R(9)*8), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(LDS32((R(5)+0x80ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    if (CC_GE(&F)) { goto L_1abeb21; }
    goto L_1abeae3;
L_1abeae3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1abeb09; }
    goto L_1abeae8;
L_1abeae8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(14)*4));
    STS32((R(5)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(2) = R(10);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1abeb02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)), R(10));
    goto L_1abeb09;
L_1abeb09:
    ST32((R(10)+R(14)*4), (uint64_t)(uint32_t)R(13));
    R(1) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)((R(6)+0x1ull));
    R(12) = (R(7)+0x1ull);
    ST32((R(10)+R(14)*4), (uint64_t)(uint32_t)R(1));
    goto L_1abeb59;
L_1abeb21:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1abeb47; }
    goto L_1abeb26;
L_1abeb26:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(14)*4));
    STS32((R(5)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(2) = R(10);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1abeb40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)), R(10));
    goto L_1abeb47;
L_1abeb47:
    R(1) = (uint32_t)((R(6)+0x1ull));
    ST32((R(10)+R(14)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    ST32((R(10)+R(14)*4), (uint64_t)(uint32_t)R(15));
    R(15) = (uint32_t)((R(6)+0xffffffffffffffffull));
    goto L_1abeb59;
L_1abeb59:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1abeb5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1abe9e0; }
    goto L_1abeb65;
L_1abeb65:
    goto L_1abeb79;
L_1abeb67:
    R(9) = LDS64((R(5)+0x70ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1abeb79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1abe740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_1abeb79;
L_1abeb79:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abeb95; }
    goto L_1abeb7e;
L_1abeb7e:
    R(10) = LDS64((R(5)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(10)+R(14)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)(LD32((R(10)+R(14)*4)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1abeb90ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1abe9d0;
L_1abeb95:
    R(9) = (uint32_t)(LDS8((R(5)+0x10ull)));
    R(10) = LDS64((R(5)+0x8ull));
    goto L_1abeb9e;
L_1abeb9e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abebaf; }
    goto L_1abeba3;
L_1abeba3:
    R(2) = R(10);
    R(1) = (R(5)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x1abebafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fd500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_1abebaf;
L_1abebaf:
    R(3) = LDS64((R(5)+0x60ull));
    R(4) = (R(5)+0x20ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1abebd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1abebd0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d26c68ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abebf2; }
    goto L_1abebe8;
L_1abebe8:
    R(2) = (uint32_t)(0xd50ull);
    R(4) -= 8; STS64(R(4), 0x1abebf2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1abebf2;
L_1abebf2:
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

void F_1abec00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1abec00:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3c370ull;
    R(7) = R(1);
    ST64((R(1)), R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1abec22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1acf2a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = 0x1d3b430ull;
    ST64((R(7)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abec3e; }
    goto L_1abec31;
L_1abec31:
    R(2) = (uint32_t)(0xd58ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1abec3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1abec3e;
L_1abec3e:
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

void F_1abec50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1abec50:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3c370ull;
    R(7) = R(1);
    ST64((R(1)), R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1abec72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1acf2a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = 0x1d3b430ull;
    ST64((R(7)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abec8e; }
    goto L_1abec81;
L_1abec81:
    R(2) = (uint32_t)(0xd60ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1abec8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1abec8e;
L_1abec8e:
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

void F_1abeca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1abeca0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff28ull);
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = (uint32_t)(LD32((R(1)+0x1000ull)));
    R(12) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1abfcd8; }
    goto L_1abece3;
L_1abece3:
    ST64((R(0)+0x18ull), R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd0ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(5)+0xffffffffffffff90ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abf0e6; }
    goto L_1abed03;
L_1abed03:
    x0_ = XLD((R(7)+0xcull), 4);
    R(1) = (uint32_t)(0x1ull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1abedb1; }
    goto L_1abed19;
L_1abed19:
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1abed85; }
    goto L_1abed22;
L_1abed22:
    R(8) = (uint32_t)((R(13)+0xfffffffffffffffdull));
    R(2) = (uint32_t)((R(3)+0x3ull));
    R(0) = (R(7)+0x8cull);
    goto L_1abed30;
L_1abed30:
    x1_ = XLD((R(0)+0xffffffffffffffc0ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1abed40; }
    goto L_1abed3a;
L_1abed3a:
    x0_ = x1_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1abed40;
L_1abed40:
    x1_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1abed50; }
    goto L_1abed49;
L_1abed49:
    x0_ = x1_;
    R(11) = (uint32_t)((R(2)+0xffffffffffffffffull));
    goto L_1abed50;
L_1abed50:
    x1_ = XLD((R(0)+0x40ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1abed60; }
    goto L_1abed5a;
L_1abed5a:
    x0_ = x1_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1abed60;
L_1abed60:
    x1_ = XLD((R(0)+0x80ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1abed74; }
    goto L_1abed6d;
L_1abed6d:
    x0_ = x1_;
    R(11) = (uint32_t)((R(2)+0x1ull));
    goto L_1abed74;
L_1abed74:
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1abed83ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1abed30; }
    goto L_1abed85;
L_1abed85:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1abedb1; }
    goto L_1abed8a;
L_1abed8a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(7)+0xcull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1abed97;
L_1abed97:
    x1_ = XLD((R(2)), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1abeda6; }
    goto L_1abeda0;
L_1abeda0:
    x0_ = x1_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1abeda6;
L_1abeda6:
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1abedafull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1abed97; }
    goto L_1abedb1;
L_1abedb1:
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x24ull)));
    ST32((R(7)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x28ull)));
    ST32((R(7)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2cull)));
    ST32((R(7)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x30ull)));
    ST8((R(7)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(7)+0x32ull)));
    ST16((R(7)+0x32ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x34ull)));
    ST32((R(7)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    ST32((R(7)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x3cull)));
    ST32((R(7)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { unsigned n_ = (unsigned)(0xeull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(7)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(7)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(7)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(7)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(7)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(7)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(7)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(7)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    ST32((R(7)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(7)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(7)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x30ull)));
    ST8((R(7)+0x70ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(1)+0x32ull)));
    ST16((R(7)+0x72ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    ST32((R(7)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(7)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    ST32((R(7)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(9) = (uint32_t)((R(10)+R(10)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((R(10)+R(9)));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(7)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(7)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(7)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(7)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(7)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(7)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(7)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(7)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(7)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    ST32((R(7)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(7)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(7)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x30ull)));
    ST8((R(7)+0xb0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(1)+0x32ull)));
    ST16((R(7)+0xb2ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    ST32((R(7)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(7)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    ST32((R(7)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(7)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(7)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(7)+0xc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(7)+0xccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(7)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(7)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(7)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(7)+0xdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(7)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    ST32((R(7)+0xe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(7)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(7)+0xecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x30ull)));
    ST8((R(7)+0xf0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(1)+0x32ull)));
    ST16((R(7)+0xf2ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    ST32((R(7)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(7)+0xf8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    if (CC_NE(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(3) = (uint32_t)R(3); }
    ST32((R(7)+0xfcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abf0d7; }
    goto L_1abf023;
L_1abf023:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(7)+0x100ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(7)+0x104ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(7)+0x108ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(7)+0x10cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(7)+0x110ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(7)+0x114ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(7)+0x118ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(7)+0x11cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(7)+0x120ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    ST32((R(7)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(7)+0x128ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(7)+0x12cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x30ull)));
    ST8((R(7)+0x130ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(1)+0x32ull)));
    ST16((R(7)+0x132ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    ST32((R(7)+0x134ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(7)+0x138ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    ST32((R(7)+0x13cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(6)+0x5ull));
    ST32((R(14)+0x1000ull), (uint64_t)(uint32_t)R(0));
    goto L_1abfcc8;
L_1abf0d7:
    R(0) = (uint32_t)((R(6)+0x4ull));
    ST32((R(14)+0x1000ull), (uint64_t)(uint32_t)R(0));
    goto L_1abfcc8;
L_1abf0e6:
    STS64((R(4)+0x1a0ull), R(15));
    R(6) = (R(5)+0xffffffffffffffa8ull);
    XSTS((R(4)+0x190ull), x6_, 16);
    R(14) = (uint32_t)(0x8ull);
    XSTS((R(4)+0x180ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0x170ull), x8_, 16);
    x8_ = XLDS(0x1f6da5cull, 4);
    XSTS((R(4)+0x160ull), x9_, 16);
    XSTS((R(4)+0x150ull), x10_, 16);
    XSTS((R(4)+0x140ull), x11_, 16);
    XSTS((R(4)+0x130ull), x12_, 16);
    XSTS((R(4)+0x120ull), x13_, 16);
    XSTS((R(4)+0x110ull), x14_, 16);
    XSTS((R(4)+0x100ull), x15_, 16);
    goto L_1abf160;
L_1abf160:
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1abf168ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1abf173ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(6)+0xfffffffffffffffcull), x0_, 4);
    x_ADDSS(&x7_, x8_);
    XST((R(6)+0xfffffffffffffff8ull), x6_, 4);
    ST32((R(6)), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1abf18cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1abf160; }
    goto L_1abf18e;
L_1abf18e:
    R(14) = LD64((R(5)+0x100ull));
    R(0) = 0xff7fffffff7fffffull;
    STS64((R(4)+0x40ull), R(0));
    x14_ = XLDS((R(4)+0x44ull), 4);
    x8_ = XLDS((R(4)+0x40ull), 4);
    STS64((R(4)+0x48ull), R(0));
    x12_ = XLDS((R(4)+0x4cull), 4);
    x13_ = XLDS((R(4)+0x48ull), 4);
    STS64((R(4)+0x50ull), R(0));
    x10_ = XLDS((R(4)+0x54ull), 4);
    x11_ = XLDS((R(4)+0x50ull), 4);
    STS64((R(4)+0x58ull), R(0));
    R(0) = 0x7f7fffff7f7fffffull;
    x15_ = XLDS((R(4)+0x5cull), 4);
    x9_ = XLDS((R(4)+0x58ull), 4);
    STS64((R(4)+0x78ull), R(0));
    x2_ = XLDS((R(4)+0x7cull), 4);
    x1_ = XLDS((R(4)+0x78ull), 4);
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    x7_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x6_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    STS64((R(4)+0x70ull), R(0));
    x0_ = XLDS((R(4)+0x74ull), 4);
    STS64((R(4)+0x68ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abf457; }
    goto L_1abf22d;
L_1abf22d:
    R(2) = LD64((R(5)+0x108ull));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x70ull), 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = XLDS((R(4)+0x6cull), 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = XLDS((R(4)+0x68ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x30ull), x7_, 4);
    XSTS((R(4)+0x2cull), x6_, 4);
    XSTS((R(4)+0x28ull), x2_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1abf280;
L_1abf280:
    x6_ = XLD((R(12)), 4);
    x7_ = XLD((R(12)+0x4ull), 4);
    x2_ = XLD((R(12)+0xcull), 4);
    x3_ = XLD((R(12)+0x10ull), 4);
    x4_ = XLD((R(12)+0x18ull), 4);
    x5_ = XLD((R(12)+0x1cull), 4);
    R(0) = (uint32_t)(LD8((R(2))));
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x2_, XLD((R(14)+R(1)*4+0x4ull), 4));
    x_MULSS(&x6_, XLD((R(14)+R(1)*4), 4));
    x_MULSS(&x7_, XLD((R(14)+R(1)*4), 4));
    x_MULSS(&x3_, XLD((R(14)+R(1)*4+0x4ull), 4));
    x_ADDSS(&x6_, x2_);
    x_MULSS(&x4_, XLD((R(14)+R(1)*4+0x8ull), 4));
    x_MULSS(&x5_, XLD((R(14)+R(1)*4+0x8ull), 4));
    x_ADDSS(&x7_, x3_);
    x3_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x6_, x4_);
    x4_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x7_, x5_);
    x5_ = XLDS((R(4)+0x3cull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 4));
    x1_ = x7_;
    x2_ = x7_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffa4ull), 4));
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffacull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffb8ull), 4));
    x_MINSS(&x4_, x1_);
    x_MAXSS(&x8_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffbcull), 4));
    x_MINSS(&x3_, x2_);
    XSTS((R(4)+0x34ull), x4_, 4);
    x_MAXSS(&x14_, x2_);
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffc8ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffc4ull), 4));
    x_MINSS(&x5_, x1_);
    XSTS((R(4)+0x38ull), x3_, 4);
    x_MAXSS(&x13_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffd4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x3cull), x5_, 4);
    x_MINSS(&x0_, x2_);
    x_MAXSS(&x12_, x2_);
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffe0ull), 4));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x24ull), 4);
    x_MINSS(&x0_, x1_);
    x_MAXSS(&x11_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffecull), 4));
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffdcull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_MINSS(&x0_, x2_);
    x_MAXSS(&x10_, x2_);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffe8ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_MINSS(&x0_, x1_);
    x_MAXSS(&x9_, x1_);
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    x_MULSS(&x7_, XLD((R(5)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x6_, XLD((R(5)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x7_, x6_);
    x_MINSS(&x0_, x7_);
    x_MAXSS(&x15_, x7_);
    XSTS((R(4)+0x30ull), x0_, 4);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1abf431ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1abf280; }
    goto L_1abf437;
L_1abf437:
    x0_ = XLDS((R(4)+0x20ull), 4);
    x1_ = XLDS((R(4)+0x24ull), 4);
    x2_ = XLDS((R(4)+0x28ull), 4);
    x6_ = XLDS((R(4)+0x2cull), 4);
    x7_ = XLDS((R(4)+0x30ull), 4);
    goto L_1abf469;
L_1abf457:
    x5_ = XLDS((R(4)+0x70ull), 4);
    x3_ = XLDS((R(4)+0x6cull), 4);
    x4_ = XLDS((R(4)+0x68ull), 4);
    goto L_1abf469;
L_1abf469:
    x_SUBSS(&x8_, x4_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SUBSS(&x14_, x3_);
    rt_ucomi(&F, x14_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1abf484; }
    goto L_1abf47b;
L_1abf47b:
    x8_ = x14_;
    R(1) = (uint32_t)(0x1ull);
    goto L_1abf484;
L_1abf484:
    x_SUBSS(&x13_, x5_);
    R(15) = (uint32_t)(0x2ull);
    rt_ucomi(&F, x13_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1abf49c; }
    goto L_1abf495;
L_1abf495:
    x8_ = x13_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_1abf49c;
L_1abf49c:
    x_SUBSS(&x12_, x0_);
    rt_ucomi(&F, x12_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1abf4b0; }
    goto L_1abf4a7;
L_1abf4a7:
    x8_ = x12_;
    R(1) = (uint32_t)(0x3ull);
    goto L_1abf4b0;
L_1abf4b0:
    x_SUBSS(&x11_, x1_);
    rt_ucomi(&F, x11_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1abf4c4; }
    goto L_1abf4bb;
L_1abf4bb:
    x8_ = x11_;
    R(1) = (uint32_t)(0x4ull);
    goto L_1abf4c4;
L_1abf4c4:
    x_SUBSS(&x10_, x2_);
    rt_ucomi(&F, x10_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1abf4d8; }
    goto L_1abf4cf;
L_1abf4cf:
    x8_ = x10_;
    R(1) = (uint32_t)(0x5ull);
    goto L_1abf4d8;
L_1abf4d8:
    x_SUBSS(&x9_, x6_);
    rt_ucomi(&F, x9_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1abf4ec; }
    goto L_1abf4e3;
L_1abf4e3:
    x8_ = x9_;
    R(1) = (uint32_t)(0x6ull);
    goto L_1abf4ec;
L_1abf4ec:
    x14_ = XLD((R(12)), 4);
    x_SUBSS(&x15_, x7_);
    x10_ = XLDS(0x1f6e0e4ull, 4);
    R(0) = (uint32_t)(0x7ull);
    x7_ = XLDS(0x1f6e28cull, 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(7) = LD64((R(5)+0xf8ull));
    R(15) = (uint32_t)((R(13)+0xfffffffffffffffdull));
    x9_ = x7_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    rt_ucomi(&F, x15_.f[0], (x8_).f[0]);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x15_ = XLD((R(12)+0x4ull), 4);
    x8_ = x10_;
    R(12) = LD64((R(5)+0x108ull));
    if (CC_A(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    R(1) = (R(1)+R(1)*2);
    x13_ = XLD((R(5)+R(1)*4+0xffffffffffffffa4ull), 4);
    x11_ = XLD((R(5)+R(1)*4+0xffffffffffffffa0ull), 4);
    x12_ = x13_;
    x_XORPS(&x12_, XLDS(0x1f70010ull, 16));
    goto L_1abf570;
L_1abf570:
    R(0) = (uint32_t)(LD8((R(12)+0xffffffffffffffffull)));
    x1_ = x14_;
    x2_ = x15_;
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x1_, XLD((R(14)+R(1)*4), 4));
    x5_ = XLD((R(14)+R(1)*4+0x8ull), 4);
    x4_ = XLD((R(14)+R(1)*4+0x4ull), 4);
    x6_ = x5_;
    x_MULSS(&x6_, XLD((R(7)+0x18ull), 4));
    x3_ = x4_;
    x_MULSS(&x5_, XLD((R(7)+0x1cull), 4));
    x_MULSS(&x3_, XLD((R(7)+0xcull), 4));
    x_MULSS(&x4_, XLD((R(7)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(14)+R(1)*4), 4));
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x5_, x2_);
    x0_ = x6_;
    x_MULSS(&x6_, x12_);
    x_MULSS(&x0_, x11_);
    x1_ = x5_;
    x_MULSS(&x5_, x11_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1abf5f4; }
    goto L_1abf5ee;
L_1abf5ee:
    x10_ = x1_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1abf5f4;
L_1abf5f4:
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1abf5ff; }
    goto L_1abf5f9;
L_1abf5f9:
    x7_ = x1_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1abf5ff;
L_1abf5ff:
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1abf60c; }
    goto L_1abf605;
L_1abf605:
    x8_ = x6_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1abf60c;
L_1abf60c:
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1abf619; }
    goto L_1abf612;
L_1abf612:
    x9_ = x6_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1abf619;
L_1abf619:
    R(0) = (uint32_t)(LD8((R(12))));
    x1_ = x14_;
    x2_ = x15_;
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x1_, XLD((R(14)+R(1)*4), 4));
    x5_ = XLD((R(14)+R(1)*4+0x8ull), 4);
    x4_ = XLD((R(14)+R(1)*4+0x4ull), 4);
    x6_ = x5_;
    x_MULSS(&x6_, XLD((R(7)+0x18ull), 4));
    x3_ = x4_;
    x_MULSS(&x5_, XLD((R(7)+0x1cull), 4));
    x_MULSS(&x3_, XLD((R(7)+0xcull), 4));
    x_MULSS(&x4_, XLD((R(7)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(14)+R(1)*4), 4));
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x5_, x2_);
    x0_ = x6_;
    x_MULSS(&x6_, x12_);
    x_MULSS(&x0_, x11_);
    x1_ = x5_;
    x_MULSS(&x5_, x11_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1abf69e; }
    goto L_1abf696;
L_1abf696:
    x10_ = x1_;
    R(6) = (uint32_t)((R(8)+0xffffffffffffffffull));
    goto L_1abf69e;
L_1abf69e:
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1abf6aa; }
    goto L_1abf6a3;
L_1abf6a3:
    x7_ = x1_;
    R(9) = (uint32_t)((R(8)+0xffffffffffffffffull));
    goto L_1abf6aa;
L_1abf6aa:
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1abf6b8; }
    goto L_1abf6b0;
L_1abf6b0:
    x8_ = x6_;
    R(11) = (uint32_t)((R(8)+0xffffffffffffffffull));
    goto L_1abf6b8;
L_1abf6b8:
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1abf6c6; }
    goto L_1abf6be;
L_1abf6be:
    x9_ = x6_;
    R(10) = (uint32_t)((R(8)+0xffffffffffffffffull));
    goto L_1abf6c6;
L_1abf6c6:
    R(0) = (uint32_t)(LD8((R(12)+0x1ull)));
    x1_ = x14_;
    x2_ = x15_;
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x1_, XLD((R(14)+R(1)*4), 4));
    x5_ = XLD((R(14)+R(1)*4+0x8ull), 4);
    x4_ = XLD((R(14)+R(1)*4+0x4ull), 4);
    x6_ = x5_;
    x_MULSS(&x6_, XLD((R(7)+0x18ull), 4));
    x3_ = x4_;
    x_MULSS(&x5_, XLD((R(7)+0x1cull), 4));
    x_MULSS(&x3_, XLD((R(7)+0xcull), 4));
    x_MULSS(&x4_, XLD((R(7)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(14)+R(1)*4), 4));
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x5_, x2_);
    x0_ = x6_;
    x_MULSS(&x6_, x12_);
    x_MULSS(&x0_, x11_);
    x1_ = x5_;
    x_MULSS(&x5_, x11_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1abf74b; }
    goto L_1abf744;
L_1abf744:
    x10_ = x1_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1abf74b;
L_1abf74b:
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1abf756; }
    goto L_1abf750;
L_1abf750:
    x7_ = x1_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1abf756;
L_1abf756:
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1abf763; }
    goto L_1abf75c;
L_1abf75c:
    x8_ = x6_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1abf763;
L_1abf763:
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1abf770; }
    goto L_1abf769;
L_1abf769:
    x9_ = x6_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1abf770;
L_1abf770:
    R(0) = (uint32_t)(LD8((R(12)+0x2ull)));
    x1_ = x14_;
    x2_ = x15_;
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x1_, XLD((R(14)+R(1)*4), 4));
    x5_ = XLD((R(14)+R(1)*4+0x8ull), 4);
    x4_ = XLD((R(14)+R(1)*4+0x4ull), 4);
    x6_ = x5_;
    x_MULSS(&x6_, XLD((R(7)+0x18ull), 4));
    x3_ = x4_;
    x_MULSS(&x5_, XLD((R(7)+0x1cull), 4));
    x_MULSS(&x3_, XLD((R(7)+0xcull), 4));
    x_MULSS(&x4_, XLD((R(7)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(14)+R(1)*4), 4));
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x5_, x2_);
    x0_ = x6_;
    x_MULSS(&x6_, x12_);
    x_MULSS(&x0_, x11_);
    x1_ = x5_;
    x_MULSS(&x5_, x11_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1abf7f6; }
    goto L_1abf7ee;
L_1abf7ee:
    x10_ = x1_;
    R(6) = (uint32_t)((R(8)+0x1ull));
    goto L_1abf7f6;
L_1abf7f6:
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1abf802; }
    goto L_1abf7fb;
L_1abf7fb:
    x7_ = x1_;
    R(9) = (uint32_t)((R(8)+0x1ull));
    goto L_1abf802;
L_1abf802:
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1abf810; }
    goto L_1abf808;
L_1abf808:
    x8_ = x6_;
    R(11) = (uint32_t)((R(8)+0x1ull));
    goto L_1abf810;
L_1abf810:
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1abf81e; }
    goto L_1abf816;
L_1abf816:
    x9_ = x6_;
    R(10) = (uint32_t)((R(8)+0x1ull));
    goto L_1abf81e;
L_1abf81e:
    { uint64_t a_ = R(12), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1abf82cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1abf570; }
    goto L_1abf832;
L_1abf832:
    R(7) = LD64((R(5)+0xffffffffffffff90ull));
    R(15) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1abf90f; }
    goto L_1abf845;
L_1abf845:
    R(7) = LD64((R(5)+0xf8ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(8), b_ = LD64((R(5)+0x108ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1abf856;
L_1abf856:
    R(0) = (uint32_t)(LD8((R(8))));
    x1_ = x14_;
    x2_ = x15_;
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x1_, XLD((R(14)+R(1)*4), 4));
    x5_ = XLD((R(14)+R(1)*4+0x8ull), 4);
    x4_ = XLD((R(14)+R(1)*4+0x4ull), 4);
    x6_ = x5_;
    x_MULSS(&x6_, XLD((R(7)+0x18ull), 4));
    x3_ = x4_;
    x_MULSS(&x5_, XLD((R(7)+0x1cull), 4));
    x_MULSS(&x3_, XLD((R(7)+0xcull), 4));
    x_MULSS(&x4_, XLD((R(7)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(14)+R(1)*4), 4));
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x5_, x2_);
    x0_ = x6_;
    x_MULSS(&x6_, x12_);
    x_MULSS(&x0_, x11_);
    x1_ = x5_;
    x_MULSS(&x5_, x11_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1abf8d8; }
    goto L_1abf8d2;
L_1abf8d2:
    x10_ = x1_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1abf8d8;
L_1abf8d8:
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1abf8e3; }
    goto L_1abf8dd;
L_1abf8dd:
    x7_ = x1_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1abf8e3;
L_1abf8e3:
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1abf8f0; }
    goto L_1abf8e9;
L_1abf8e9:
    x8_ = x6_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1abf8f0;
L_1abf8f0:
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1abf8fd; }
    goto L_1abf8f6;
L_1abf8f6:
    x9_ = x6_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1abf8fd;
L_1abf8fd:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1abf905ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1abf856; }
    goto L_1abf90b;
L_1abf90b:
    R(7) = LD64((R(5)+0xffffffffffffff90ull));
    goto L_1abf90f;
L_1abf90f:
    x15_ = XLDS((R(4)+0x100ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x14_ = XLDS((R(4)+0x110ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x13_ = XLDS((R(4)+0x120ull), 16);
    x12_ = XLDS((R(4)+0x130ull), 16);
    if (CC_E(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    x11_ = XLDS((R(4)+0x140ull), 16);
    x10_ = XLDS((R(4)+0x150ull), 16);
    x9_ = XLDS((R(4)+0x160ull), 16);
    x8_ = XLDS((R(4)+0x170ull), 16);
    x7_ = XLDS((R(4)+0x180ull), 16);
    x6_ = XLDS((R(4)+0x190ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abf97b; }
    goto L_1abf976;
L_1abf976:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abf97e; }
    goto L_1abf97b;
L_1abf97b:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1abf97e;
L_1abf97e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abf98d; }
    goto L_1abf983;
L_1abf983:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abf98d; }
    goto L_1abf988;
L_1abf988:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abf990; }
    goto L_1abf98d;
L_1abf98d:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1abf990;
L_1abf990:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(7)+0x58ull);
    R(14) = (uint32_t)((R(13)+0xfffffffffffffffdull));
    goto L_1abf9a0;
L_1abf9a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abf9b4; }
    goto L_1abf9a5;
L_1abf9a5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abf9b4; }
    goto L_1abf9aa;
L_1abf9aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abf9b4; }
    goto L_1abf9af;
L_1abf9af:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abfa27; }
    goto L_1abf9b4;
L_1abf9b4:
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffa8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffacull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffb0ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffb4ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffb8ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffbcull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffc0ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffc4ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffc8ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffccull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffd0ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffd4ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xffffffffffffffd8ull)));
    ST8((R(1)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0xffffffffffffffdaull)));
    ST16((R(1)+0x32ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffdcull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffe0ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffe4ull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    goto L_1abfa27;
L_1abfa27:
    R(0) = (uint32_t)((R(15)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abfa3e; }
    goto L_1abfa2f;
L_1abfa2f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abfa3e; }
    goto L_1abfa34;
L_1abfa34:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abfa3e; }
    goto L_1abfa39;
L_1abfa39:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abfab0; }
    goto L_1abfa3e;
L_1abfa3e:
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffe8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffecull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff0ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff4ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff8ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x18ull)));
    ST8((R(1)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x1aull)));
    ST16((R(1)+0x32ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    goto L_1abfab0;
L_1abfab0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abfac4; }
    goto L_1abfab5;
L_1abfab5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abfac4; }
    goto L_1abfaba;
L_1abfaba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abfac4; }
    goto L_1abfabf;
L_1abfabf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abfb37; }
    goto L_1abfac4;
L_1abfac4:
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x34ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x38ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x3cull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x40ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x44ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x48ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4cull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x50ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x54ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x58ull)));
    ST8((R(1)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x5aull)));
    ST16((R(1)+0x32ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x5cull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x60ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x64ull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    goto L_1abfb37;
L_1abfb37:
    R(0) = (uint32_t)((R(15)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abfb52; }
    goto L_1abfb3f;
L_1abfb3f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abfb52; }
    goto L_1abfb44;
L_1abfb44:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abfb52; }
    goto L_1abfb49;
L_1abfb49:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abfbe6; }
    goto L_1abfb52;
L_1abfb52:
    R(0) = (uint32_t)(LD32((R(2)+0x68ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x6cull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x70ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x74ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x78ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x7cull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x80ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x84ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x88ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8cull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x90ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x94ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x98ull)));
    ST8((R(1)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x9aull)));
    ST16((R(1)+0x32ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x9cull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xa0ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xa4ull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    goto L_1abfbe6;
L_1abfbe6:
    { uint64_t a_ = R(2), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1abfbf8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1abf9a0; }
    goto L_1abfbfe;
L_1abfbfe:
    R(15) = LDS64((R(4)+0x1a0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1abfcb3; }
    goto L_1abfc0f;
L_1abfc0f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (R(7)+0x18ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1abfc1d;
L_1abfc1d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abfc31; }
    goto L_1abfc22;
L_1abfc22:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abfc31; }
    goto L_1abfc27;
L_1abfc27:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1abfc31; }
    goto L_1abfc2c;
L_1abfc2c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1abfca3; }
    goto L_1abfc31;
L_1abfc31:
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffe8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffecull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff0ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff4ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff8ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x18ull)));
    ST8((R(1)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x1aull)));
    ST16((R(1)+0x32ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    goto L_1abfca3;
L_1abfca3:
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1abfcadull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1abfc1d; }
    goto L_1abfcb3;
L_1abfcb3:
    R(1) = LD64((R(5)+0xe0ull));
    R(0) = (uint32_t)(LD32((R(5)+0xe8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x1000ull), (uint64_t)(uint32_t)R(0));
    goto L_1abfcc8;
L_1abfcc8:
    R(3) = LDS64((R(4)+0x1f0ull));
    R(7) = LDS64((R(4)+0x1a8ull));
    goto L_1abfcd8;
L_1abfcd8:
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ + b_) & ~0ull;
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

void F_1abfcf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1abfcf0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(LD32((R(8)+0x10ull)));
    R(13) = R(9);
    R(12) = LD64((R(8)+0x18ull));
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x13_ = x1_;
    x_XORPS(&x1_, x1_);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x14_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(5)+0x90ull), x1_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x15_ = x1_;
    R(0) = LD64((R(5)+0xa0ull));
    x1_ = XLD((R(0)+0x8ull), 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x3_, x1_);
    x11_ = XLD((R(0)), 4);
    x12_ = x0_;
    x_ADDSS(&x12_, x0_);
    x9_ = x11_;
    x_ADDSS(&x9_, x11_);
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x8_ = x12_;
    x_MULSS(&x8_, x1_);
    x10_ = x12_;
    x_MULSS(&x10_, x0_);
    x6_ = x9_;
    x_MULSS(&x12_, x2_);
    x7_ = x9_;
    x_MULSS(&x7_, x2_);
    x5_ = x9_;
    x2_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x2_, x10_);
    x_MULSS(&x6_, x1_);
    x1_ = x3_;
    x_ADDSS(&x1_, x5_);
    x_MULSS(&x11_, x9_);
    x9_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x2_, x4_);
    x0_ = x6_;
    x_SUBSS(&x5_, x3_);
    x_SUBSS(&x0_, x12_);
    XSTS((R(4)+0x5cull), x1_, 4);
    x_ADDSS(&x12_, x6_);
    XSTS((R(4)+0x58ull), x2_, 4);
    x2_ = x9_;
    x_SUBSS(&x2_, x11_);
    XSTS((R(4)+0x64ull), x5_, 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = x8_;
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x70ull), x12_, 4);
    x_SUBSS(&x8_, x7_);
    x1_ = x2_;
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x1_, 4);
    XSTS((R(4)+0x74ull), x8_, 4);
    XSTS((R(4)+0x78ull), x2_, 4);
    XST((R(5)+0xffffffffffffff84ull), x0_, 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac0042; }
    goto L_1abfeb2;
L_1abfeb2:
    x8_ = XLDS((R(4)+0x70ull), 4);
    x9_ = XLDS((R(4)+0x74ull), 4);
    x7_ = XLDS((R(4)+0x78ull), 4);
    x6_ = XLDS((R(4)+0x60ull), 4);
    x2_ = XLDS((R(4)+0x64ull), 4);
    x3_ = XLDS((R(4)+0x68ull), 4);
    x4_ = XLDS((R(4)+0x6cull), 4);
    x5_ = XLDS((R(4)+0x5cull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*4);
    x0_ = XLD((R(12)+R(1)*4+0x8ull), 4);
    x1_ = XLD((R(12)+R(1)*4+0x4ull), 4);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x8_, x0_);
    x0_ = XLD((R(12)+R(1)*4), 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x6_, x4_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x7_, x6_);
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x5_, x3_);
    XSTS((R(4)+0x38ull), x7_, 4);
    x_ADDSS(&x8_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x9_, x5_);
    x_MULSS(&x7_, XLD((R(3)+0x14ull), 4));
    x0_ = x8_;
    XSTS((R(4)+0x30ull), x8_, 4);
    x_MULSS(&x0_, XLD((R(3)), 4));
    x6_ = x9_;
    x_MULSS(&x6_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x8_, XLD((R(3)+0xcull), 4));
    XSTS((R(4)+0x34ull), x9_, 4);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x9_, XLD((R(3)+0x10ull), 4));
    x_ADDSS(&x9_, x8_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x9_, x7_);
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1abffa5; }
    goto L_1abff9a;
L_1abff9a:
    x0_ = x6_;
    x6_ = x9_;
    x9_ = x0_;
    goto L_1abffa5;
L_1abffa5:
    R(0) = (R(4)+0x48ull);
    R(9) = R(13);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(4)+0x58ull);
    R(0) = (R(4)+0x44ull);
    R(1) = R(6);
    R(2) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    x_SUBSS(&x6_, x13_);
    x_ADDSS(&x9_, x13_);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(6)+0x58ull)); R(4) -= 8; STS64(R(4), 0x1abffd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x1_ = XLDS((R(4)+0x44ull), 4);
    rt_ucomi(&F, x9_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1ac00c5; }
    goto L_1abffe6;
L_1abffe6:
    x0_ = XLDS((R(4)+0x48ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1ac00c5; }
    goto L_1abfff5;
L_1abfff5:
    x_SUBSS(&x9_, x1_);
    x_SUBSS(&x0_, x6_);
    x_MINSS(&x9_, x0_);
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1ac002e; }
    goto L_1ac0009;
L_1ac0009:
    x0_ = XLDS((R(4)+0x34ull), 4);
    x14_ = x9_;
    x1_ = XLDS((R(4)+0x38ull), 4);
    x15_ = XLDS((R(4)+0x30ull), 4);
    XST((R(5)+0x90ull), x0_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    goto L_1ac002e;
L_1ac002e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac0033ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1abfeb2; }
    goto L_1ac0039;
L_1ac0039:
    x9_ = XLDS(0x1f6db88ull, 4);
    goto L_1ac0042;
L_1ac0042:
    { uint64_t a_ = LD8((R(5)+0xb8ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac0359; }
    goto L_1ac004f;
L_1ac004f:
    x3_ = XLD((R(3)+0xcull), 4);
    R(7) = (R(4)+0x4cull);
    x4_ = XLD((R(3)+0x10ull), 4);
    x_SUBSS(&x3_, XLD((R(3)), 4));
    x_SUBSS(&x4_, XLD((R(3)+0x4ull), 4));
    x5_ = XLD((R(3)+0x14ull), 4);
    x_SUBSS(&x5_, XLD((R(3)+0x8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ac00cc; }
    goto L_1ac0096;
L_1ac0096:
    x_XORPS(&x0_, x0_);
    x1_ = x9_;
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x5_, x1_);
    XSTS((R(4)+0x4cull), x3_, 4);
    XSTS((R(4)+0x50ull), x4_, 4);
    XSTS((R(4)+0x54ull), x5_, 4);
    goto L_1ac00d6;
L_1ac00c5:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ac050e;
L_1ac00cc:
    STS64((R(4)+0x4cull), R(14));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(14));
    goto L_1ac00d6;
L_1ac00d6:
    x12_ = XLD((R(7)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac0359; }
    goto L_1ac00e4;
L_1ac00e4:
    x10_ = XLDS(0x1f6ffe0ull, 4);
    x11_ = XLDS(0x1f6d8a4ull, 4);
    goto L_1ac0100;
L_1ac0100:
    x8_ = XLDS((R(4)+0x70ull), 4);
    R(1) = (R(14)+R(14)*4);
    x0_ = XLD((R(12)+R(1)*4+0x8ull), 4);
    x1_ = XLD((R(12)+R(1)*4+0x4ull), 4);
    x9_ = XLDS((R(4)+0x74ull), 4);
    x7_ = XLDS((R(4)+0x78ull), 4);
    x3_ = XLDS((R(4)+0x60ull), 4);
    x4_ = XLDS((R(4)+0x64ull), 4);
    x5_ = XLDS((R(4)+0x68ull), 4);
    x6_ = XLDS((R(4)+0x6cull), 4);
    x2_ = XLDS((R(4)+0x5cull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x7_, x0_);
    x0_ = XLD((R(12)+R(1)*4), 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x2_, x5_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x8_, x1_);
    x0_ = x9_;
    x_MULSS(&x9_, x12_);
    x_MULSS(&x0_, XLD((R(7)+0x8ull), 4));
    x4_ = x7_;
    x_MULSS(&x4_, XLD((R(7)+0x4ull), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(7)+0x8ull), 4));
    x_MULSS(&x8_, XLD((R(7)+0x4ull), 4));
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x7_, x12_);
    x_SUBSS(&x9_, x8_);
    x0_ = x4_;
    x_ANDPS(&x0_, x10_);
    x_SUBSS(&x3_, x7_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1ac01f3; }
    goto L_1ac01d4;
L_1ac01d4:
    x0_ = x3_;
    x_ANDPS(&x0_, x10_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1ac01f3; }
    goto L_1ac01e1;
L_1ac01e1:
    x0_ = x9_;
    x_ANDPS(&x0_, x10_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1ac034d; }
    goto L_1ac01f3;
L_1ac01f3:
    x0_ = x4_;
    x2_ = x3_;
    x_MULSS(&x2_, x3_);
    x1_ = x9_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ac0250; }
    goto L_1ac021a;
L_1ac021a:
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5)+0xffffffffffffff90ull);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x9_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x4_, 4);
    XST((R(5)+0xffffffffffffff94ull), x3_, 4);
    XST((R(5)+0xffffffffffffff98ull), x9_, 4);
    goto L_1ac0263;
L_1ac0250:
    ST64((R(5)+0xffffffffffffff9cull), 0x0ull);
    R(0) = (R(5)+0xffffffffffffff9cull);
    ST32((R(5)+0xffffffffffffffa4ull), 0x0ull);
    goto L_1ac0263;
L_1ac0263:
    x2_ = XLD((R(0)), 4);
    x6_ = XLD((R(0)+0x4ull), 4);
    x0_ = x2_;
    x3_ = XLD((R(0)+0x8ull), 4);
    x7_ = x6_;
    x_MULSS(&x7_, XLD((R(3)+0x4ull), 4));
    x1_ = x3_;
    x_MULSS(&x0_, XLD((R(3)), 4));
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    XSTS((R(4)+0x34ull), x6_, 4);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x6_, XLD((R(3)+0x10ull), 4));
    XSTS((R(4)+0x30ull), x2_, 4);
    x_MULSS(&x2_, XLD((R(3)+0xcull), 4));
    XSTS((R(4)+0x38ull), x3_, 4);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x3_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x6_, x3_);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1ac02c7; }
    goto L_1ac02be;
L_1ac02be:
    x0_ = x7_;
    x7_ = x6_;
    x6_ = x0_;
    goto L_1ac02c7;
L_1ac02c7:
    R(0) = (R(4)+0x44ull);
    R(9) = R(13);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(4)+0x58ull);
    R(0) = (R(4)+0x48ull);
    R(1) = R(6);
    R(2) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    x_SUBSS(&x7_, x13_);
    x_ADDSS(&x6_, x13_);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(6)+0x58ull)); R(4) -= 8; STS64(R(4), 0x1ac02f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x1_ = XLDS((R(4)+0x48ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac0301ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac00c5; }
    goto L_1ac0307;
L_1ac0307:
    x0_ = XLDS((R(4)+0x44ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac0310ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac00c5; }
    goto L_1ac0316;
L_1ac0316:
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x6_, x1_);
    x_MINSS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1ac034d; }
    goto L_1ac0328;
L_1ac0328:
    x1_ = XLDS((R(4)+0x38ull), 4);
    x14_ = x0_;
    x0_ = XLDS((R(4)+0x34ull), 4);
    x15_ = XLDS((R(4)+0x30ull), 4);
    XST((R(5)+0x90ull), x0_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    goto L_1ac034d;
L_1ac034d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac0353ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac0100; }
    goto L_1ac0359;
L_1ac0359:
    R(0) = LD64((R(5)+0xa0ull));
    x12_ = XLDS(0x1f6da9cull, 4);
    x10_ = XLD((R(6)), 4);
    x6_ = XLD((R(6)+0x4ull), 4);
    x_ADDSS(&x10_, x10_);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x6_, x6_);
    x5_ = XLD((R(0)+0xcull), 4);
    x0_ = x2_;
    x13_ = XLD((R(0)), 4);
    x11_ = x2_;
    x4_ = XLD((R(0)+0x8ull), 4);
    x3_ = x13_;
    x9_ = XLD((R(6)+0x8ull), 4);
    x7_ = x5_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x9_, x9_);
    x_MULSS(&x7_, x5_);
    x1_ = x4_;
    x_MULSS(&x3_, x10_);
    x8_ = x4_;
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x7_, x12_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x11_, x9_);
    x_MULSS(&x8_, x10_);
    x0_ = x4_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, x1_);
    x1_ = x13_;
    x_SUBSS(&x11_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x11_, x5_);
    x_MULSS(&x4_, x3_);
    x_ADDSS(&x11_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x13_, x6_);
    x_SUBSS(&x8_, x0_);
    x0_ = x7_;
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x0_, x6_);
    x1_ = x2_;
    x_MULSS(&x7_, x9_);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x11_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x1_, x3_);
    x3_ = XLD((R(5)+0x90ull), 4);
    x_SUBSS(&x13_, x2_);
    x2_ = XLD((R(3)+0x10ull), 4);
    x_ADDSS(&x2_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x8_, x5_);
    x_MULSS(&x13_, x5_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x2_, x12_);
    x0_ = XLD((R(3)+0x14ull), 4);
    x_ADDSS(&x13_, x7_);
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x8_, x1_);
    x1_ = XLD((R(3)), 4);
    x_ADDSS(&x1_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x13_, x4_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x8_, XLD((R(0)+0x14ull), 4));
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x13_, XLD((R(0)+0x18ull), 4));
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x1_, x11_);
    x_SUBSS(&x0_, x13_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1ac04e0; }
    goto L_1ac04ce;
L_1ac04ce:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x15_, x0_);
    x_XORPS(&x3_, x0_);
    x_XORPS(&x1_, x0_);
    goto L_1ac04e0;
L_1ac04e0:
    R(0) = LD64((R(5)+0xa8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac04f1; }
    goto L_1ac04ec;
L_1ac04ec:
    XST((R(0)), x14_, 4);
    goto L_1ac04f1;
L_1ac04f1:
    R(0) = LD64((R(5)+0xb0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac050c; }
    goto L_1ac04fd;
L_1ac04fd:
    XST((R(0)), x15_, 4);
    XST((R(0)+0x4ull), x3_, 4);
    XST((R(0)+0x8ull), x1_, 4);
    goto L_1ac050c;
L_1ac050c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ac050e;
L_1ac050e:
    R(11) = (R(4)+0x150ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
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
}
