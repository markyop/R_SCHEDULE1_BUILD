#define LIFTED 1
#include "rt.h"
void F_1531e80(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cd9804(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_1cfd03c(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_6025e0(CPU* __restrict);
void F_604a30(CPU* __restrict);
void F_61b3f0(CPU* __restrict);
void F_7424e0(CPU* __restrict);
void F_742540(CPU* __restrict);
void F_7fe790(CPU* __restrict);
void F_7ff4b0(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809bc0(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80d1f0(CPU* __restrict);
void F_8a01b0(CPU* __restrict);
void F_8e6300(CPU* __restrict);
void F_8e6400(CPU* __restrict);
void F_a27da0(CPU* __restrict);
void F_a287a0(CPU* __restrict);
void F_a33390(CPU* __restrict);
void F_a45c40(CPU* __restrict);
void F_ab60b0(CPU* __restrict);
void F_b33270(CPU* __restrict);
void F_eea600(CPU* __restrict);
void F_eeab60(CPU* __restrict);
void F_f00920(CPU* __restrict);
void F_f01780(CPU* __restrict);
void F_f020a0(CPU* __restrict);
void F_f02390(CPU* __restrict);
void F_f02980(CPU* __restrict);
void F_f03890(CPU* __restrict);
void F_f046e0(CPU* __restrict);
void F_f04990(CPU* __restrict);
void F_f04da0(CPU* __restrict);
void F_f05260(CPU* __restrict);
void F_f05da0(CPU* __restrict);
void F_f06790(CPU* __restrict);
void F_f06ab0(CPU* __restrict);
void F_f079d0(CPU* __restrict);
void F_f07dd0(CPU* __restrict);
void F_f08130(CPU* __restrict);
void F_f08480(CPU* __restrict);
void F_f08730(CPU* __restrict);
void F_f08760(CPU* __restrict);
void F_f087c0(CPU* __restrict);
void F_f08880(CPU* __restrict);
void F_f08ab0(CPU* __restrict);
void F_f08ad0(CPU* __restrict);
void F_f09190(CPU* __restrict);
void F_f09810(CPU* __restrict);
void F_f09900(CPU* __restrict);
void F_f09ba0(CPU* __restrict);
void F_f09ec0(CPU* __restrict);
void F_f0a320(CPU* __restrict);
void F_f0b1c0(CPU* __restrict);
void F_f0bf90(CPU* __restrict);
void F_f0c710(CPU* __restrict);
void F_f0c7c0(CPU* __restrict);
void F_f0c820(CPU* __restrict);
void F_f0c9b0(CPU* __restrict);
void F_f0cbd0(CPU* __restrict);
void F_f0ce10(CPU* __restrict);
void F_f0cee0(CPU* __restrict);
void F_f0cf50(CPU* __restrict);
void F_f0d2e0(CPU* __restrict);
void F_f0d4c0(CPU* __restrict);
void F_f0d560(CPU* __restrict);
void F_f0d6d0(CPU* __restrict);
void F_f0da20(CPU* __restrict);
void F_f0dbf0(CPU* __restrict);
void F_f0dc60(CPU* __restrict);
void F_f0dc90(CPU* __restrict);
void F_f0dcc0(CPU* __restrict);
void F_f0dde0(CPU* __restrict);
void F_f0e0a0(CPU* __restrict);
void F_f0e190(CPU* __restrict);
void F_f0e260(CPU* __restrict);
void F_f0e350(CPU* __restrict);
void F_f0e440(CPU* __restrict);
void F_f0e4d0(CPU* __restrict);
void F_f0e7f0(CPU* __restrict);
void F_f0ecb0(CPU* __restrict);
void F_f0ef20(CPU* __restrict);
void F_f0efb0(CPU* __restrict);
void F_f0f1d0(CPU* __restrict);
void F_f0fe10(CPU* __restrict);
void F_f13330(CPU* __restrict);
void F_f15610(CPU* __restrict);
void F_f156b0(CPU* __restrict);
void F_f15860(CPU* __restrict);
void F_f170b0(CPU* __restrict);
void F_f17a20(CPU* __restrict);
void F_f17c30(CPU* __restrict);
void F_f189e0(CPU* __restrict);
void F_f19460(CPU* __restrict);
void F_f1afd0(CPU* __restrict);
void F_f1bc50(CPU* __restrict);
void F_f1db50(CPU* __restrict);
void F_f1dbc0(CPU* __restrict);
void F_f1e650(CPU* __restrict);
void F_f22570(CPU* __restrict);
void F_f22940(CPU* __restrict);
void F_f22f50(CPU* __restrict);
void F_f23480(CPU* __restrict);
void F_f32110(CPU* __restrict);

void F_f08130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_f08130:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0841c; }
    goto L_f08146;
L_f08146:
    ST64((R(0)+0x10ull), R(6));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD8((R(6)+R(8)+0xffffffffffffffffull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    ST64((R(0)+0x18ull), R(7));
    R(7) = (R(6)+0xffffffffffffffffull);
    if (CC_E(&F)) { goto L_f08412; }
    goto L_f08161;
L_f08161:
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_f083dc; }
    goto L_f0818f;
L_f0818f:
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x20ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0833e; }
    goto L_f081b3;
L_f081b3:
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(3) = (R(9)+0x14ull);
    R(14) = (R(6)*4);
    goto L_f081d0;
L_f081d0:
    x11_ = XLD((R(3)+0xffffffffffffffecull), 4);
    x_XORPS(&x0_, x0_);
    x10_ = XLD((R(3)+0xfffffffffffffff0ull), 4);
    x_SUBSS(&x7_, x11_);
    x12_ = XLD((R(3)+0xfffffffffffffff4ull), 4);
    x_SUBSS(&x6_, x10_);
    x_SUBSS(&x8_, x12_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x6_, x8_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_f08218; }
    goto L_f0820f;
L_f0820f:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x6_);
    goto L_f08220;
L_f08218:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xf08220ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f08220;
L_f08220:
    x7_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x_ADDSS(&x9_, x0_);
    x6_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x11_, x7_);
    x8_ = XLD((R(3)), 4);
    x_SUBSS(&x10_, x6_);
    x_SUBSS(&x12_, x8_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x11_, x11_);
    x_MULSS(&x10_, x10_);
    x_MULSS(&x12_, x12_);
    x_ADDSS(&x10_, x11_);
    x_ADDSS(&x10_, x12_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_f0826f; }
    goto L_f08265;
L_f08265:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x10_);
    goto L_f08278;
L_f0826f:
    x0_ = x10_;
    R(4) -= 8; STS64(R(4), 0xf08278ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f08278;
L_f08278:
    x11_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x9_, x0_);
    x10_ = XLD((R(3)+0x8ull), 4);
    x_SUBSS(&x7_, x11_);
    x12_ = XLD((R(3)+0xcull), 4);
    x_SUBSS(&x6_, x10_);
    x_SUBSS(&x8_, x12_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x6_, x8_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_f082c5; }
    goto L_f082bc;
L_f082bc:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x6_);
    goto L_f082cd;
L_f082c5:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xf082cdull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f082cd;
L_f082cd:
    x7_ = XLD((R(3)+0x10ull), 4);
    x_ADDSS(&x9_, x0_);
    x6_ = XLD((R(3)+0x14ull), 4);
    x_SUBSS(&x11_, x7_);
    x8_ = XLD((R(3)+0x18ull), 4);
    x_SUBSS(&x10_, x6_);
    x_SUBSS(&x12_, x8_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x11_, x11_);
    x_MULSS(&x10_, x10_);
    x_MULSS(&x12_, x12_);
    x_ADDSS(&x10_, x11_);
    x_ADDSS(&x10_, x12_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_f0831d; }
    goto L_f08313;
L_f08313:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x10_);
    goto L_f08326;
L_f0831d:
    x0_ = x10_;
    R(4) -= 8; STS64(R(4), 0xf08326ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f08326;
L_f08326:
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_ADDSS(&x9_, x0_);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0xf08333ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_f081d0; }
    goto L_f08339;
L_f08339:
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f083ba; }
    goto L_f0833e;
L_f0833e:
    R(0) = (R(14)+R(14)*2);
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(3) = (R(5)+0x8ull);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(3) = (R(3)+R(0)*4);
    goto L_f08350;
L_f08350:
    x10_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x_XORPS(&x0_, x0_);
    x11_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x7_, x10_);
    x12_ = XLD((R(3)), 4);
    x_SUBSS(&x6_, x11_);
    x_SUBSS(&x8_, x12_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x6_, x8_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_f08397; }
    goto L_f0838e;
L_f0838e:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x6_);
    goto L_f0839f;
L_f08397:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xf0839full); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f0839f;
L_f0839f:
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_ADDSS(&x9_, x0_);
    x7_ = x10_;
    x6_ = x11_;
    x8_ = x12_;
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0xf083b8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_f08350; }
    goto L_f083ba;
L_f083ba:
    x11_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x40ull), 16);
    R(14) = LDS64((R(4)+0xb8ull));
    R(3) = LDS64((R(4)+0xa0ull));
    x12_ = XLDS((R(4)+0x20ull), 16);
    goto L_f083dc;
L_f083dc:
    x8_ = XLDS((R(4)+0x60ull), 16);
    x0_ = x9_;
    x9_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
    goto L_f083f9;
L_f083f9:
    R(6) = LDS64((R(4)+0xa8ull));
    R(7) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_f08412:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0xf0841aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_f083f9;
L_f0841c:
    R(0) = LDS64((R(4)+0xc0ull));
    x0_ = XLD((R(0)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x8ull), 4));
    x1_ = XLD((R(0)+0xcull), 4);
    x2_ = XLD((R(0)+0x10ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(1)), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f0846d; }
    goto L_f0845d;
L_f0845d:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_f0846d:
    x0_ = x2_;
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; TAIL F_1cfdb4c(c); return;
}

void F_f08480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_f08480:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd8ull), R(13));
    R(6) = R(1);
    R(10) = LD64((R(1)+R(5)*8+0x200ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    STS64((R(4)+0x90ull), R(10));
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(5)+0x18ull)));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0862a; }
    goto L_f084b7;
L_f084b7:
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST64((R(0)+0xffffffffffffffe0ull), R(12));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    goto L_f084d0;
L_f084d0:
    R(0) = LD64((R(6)+R(5)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(14)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(6)+R(5))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(3)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08607; }
    goto L_f084f1;
L_f084f1:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x80ull), R(7));
    { uint64_t a_ = R(8), b_ = LD64((R(6)+0x298ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (R(4)+0x80ull);
    R(2) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0xf08524ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_f03890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f085ff; }
    goto L_f0852c;
L_f0852c:
    R(12) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f08543; }
    goto L_f08539;
L_f08539:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf08541ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_f0c7c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_f0859b;
L_f08543:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f08562; }
    goto L_f08551;
L_f08551:
    R(2) = (uint32_t)(0x1ull);
    R(1) = (R(3)+0x18ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0xf08562ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_61b3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_f08562;
L_f08562:
    x1_ = XLDS((R(4)+0x30ull), 8);
    ST64((R(3)+0x28ull), 0x1ull);
    R(0) = LD64((R(3)+0x18ull));
    ST64((R(0)), R(12));
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(3)), x1_, 8);
    XST((R(3)+0xcull), x1_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x40ull));
    ST8((R(3)+0x38ull), 0x1ull);
    R(1) = (uint32_t)(LD32((R(0)+0x94ull)));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(1));
    goto L_f0859b;
L_f0859b:
    R(0) = (uint32_t)(LD8((R(3)+0x2baull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfbull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST32((R(3)+0x48ull), 0x7f7fffffull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST32((R(3)+0x4cull), 0x7f7fffffull);
    ST8((R(3)+0x2baull), (uint64_t)(uint8_t)R(0));
    ST32((R(3)+0x50ull), 0x7f7fffffull);
    ST64((R(3)+0x58ull), R(7));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(7));
    ST32((R(3)+0x144ull), (uint64_t)(uint32_t)R(7));
    ST32((R(3)+0x23cull), (uint64_t)(uint32_t)R(7));
    ST32((R(3)+0x1e0ull), (uint64_t)(uint32_t)R(7));
    ST64((R(3)+0x2b0ull), R(7));
    ST8((R(3)+0x2b9ull), (uint64_t)(uint8_t)R(7));
    ST32((R(3)+0x288ull), 0xbf800000ull);
    ST64((R(3)+0x258ull), R(7));
    ST32((R(3)+0x260ull), (uint64_t)(uint32_t)R(7));
    goto L_f085ff;
L_f085ff:
    R(10) = LDS64((R(4)+0x90ull));
    goto L_f08607;
L_f08607:
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xf0860dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_f084d0; }
    goto L_f08613;
L_f08613:
    R(15) = LDS64((R(4)+0x40ull));
    R(14) = LDS64((R(4)+0x48ull));
    R(12) = LDS64((R(4)+0x58ull));
    R(3) = LDS64((R(4)+0x88ull));
    goto L_f0862a;
L_f0862a:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(5)+0x18ull)));
    R(13) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f08724; }
    goto L_f0863d;
L_f0863d:
    goto L_f08640;
L_f08640:
    R(0) = LD64((R(6)+R(5)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(7)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(6)+R(5))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08718; }
    goto L_f08661;
L_f08661:
    R(1) = (uint32_t)(LD8((R(2)+0x2baull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08718; }
    goto L_f08671;
L_f08671:
    { uint64_t a_ = LD8((R(2)+0x15dull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08718; }
    goto L_f0867e;
L_f0867e:
    R(0) = (uint32_t)(LD8((R(2)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0870f; }
    goto L_f0868a;
L_f0868a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08718; }
    goto L_f08692;
L_f08692:
    R(8) = (uint32_t)(LD32((R(2)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f086a8; }
    goto L_f0869b;
L_f0869b:
    R(0) = LD64((R(2)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0)+0x94ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08718; }
    goto L_f086a8;
L_f086a8:
    { uint64_t a_ = LD32((R(2)+0x23cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08718; }
    goto L_f086b1;
L_f086b1:
    { uint64_t a_ = LD8((R(2)+0x238ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08718; }
    goto L_f086ba;
L_f086ba:
    x3_ = XLD((R(2)+0x208ull), 4);
    x_SUBSS(&x3_, XLD((R(2)+0x240ull), 4));
    x0_ = XLD((R(2)+0x20cull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x244ull), 4));
    x2_ = XLD((R(2)+0x210ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+0x248ull), 4));
    x1_ = XLD((R(2)+0x148ull), 4);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f08718; }
    goto L_f0870f;
L_f0870f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x20ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(2)+0x2baull), (uint64_t)(uint8_t)R(1));
    goto L_f08718;
L_f08718:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xf0871eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_f08640; }
    goto L_f08724;
L_f08724:
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_f08730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_f08730:
    R(0) = R(1);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(1)+0x280ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(0)+R(8)*8+0x200ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_f046e0(c); return;
}

void F_f08760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x2_ = c->x[2];
L_f08760:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(1)+0x280ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(8) = LD64((R(1)+R(8)*8+0x200ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf08795ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[2] = x2_; F_f04990(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x2_ = c->x[2]; 
    x2_ = XLD((R(6)+0x2d8ull), 4);
    R(2) = (R(6)+0x280ull);
    R(1) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[2] = x2_; TAIL F_f05260(c); return;
}

void F_f087c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f087c0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x27c0ull);
    R(4) -= 8; STS64(R(4), 0xf087d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f840ull, 16);
    R(8) = (R(4)+0x2cull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    STS64((R(4)+0x27a8ull), R(0));
    R(2) = (R(4)+0x20ull);
    STS32((R(4)+0x27b0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(4)+0x2754ull);
    STS64((R(4)+0x2794ull), R(0));
    XSTS((R(4)+0x2cull), x0_, 16);
    STS64((R(4)+0x20ull), 0x0ull);
    STS32((R(4)+0x28ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xf08825ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_a33390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(7)+0x2d0ull));
    R(2) = (R(7)+0x280ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(8) = (R(4)+0x40ull);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(3);
    R(9) = LD64((R(0)+0x360ull));
    R(9) = LD64((R(9)));
    R(4) -= 8; STS64(R(4), 0xf08851ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_f05da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = XLD((R(7)+0x2d8ull), 4);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf08861ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_f06790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x27d0ull));
    { uint64_t a_ = R(4), b_ = 0x27c0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_f08880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6];
L_f08880:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(14) = R(1);
    R(8) = LD64((R(1)+R(15)*8+0x200ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    STS64((R(4)+0x90ull), R(8));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(1)+0x18ull)));
    STS64((R(4)+0xa0ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f089ed; }
    goto L_f088bc;
L_f088bc:
    STS64((R(4)+0x98ull), R(5));
    STS64((R(4)+0x58ull), R(12));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x6_, 16);
    x6_ = XLDS(0x1f6e0e8ull, 4);
    STS64((R(4)+0x50ull), R(13));
    goto L_f088e0;
L_f088e0:
    R(0) = LD64((R(15)+R(14)+0x10ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(12)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = LD64((R(15)+R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = LD8((R(5)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f08905; }
    goto L_f088fd;
L_f088fd:
    x0_ = x6_;
    goto L_f089bd;
L_f08905:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(2) = (R(5)+0x240ull);
    R(1) = R(5);
    { uint64_t a_ = R(9), b_ = LD64((R(14)+0x298ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf08922ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_f0cbd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = LD8((R(5)+0x2b9ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLD((R(5)), 8);
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    XST((R(5)+0x240ull), x0_, 8);
    ST32((R(5)+0x248ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_f0895e; }
    goto L_f08941;
L_f08941:
    { uint64_t a_ = LD64((R(5)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0894c; }
    goto L_f08948;
L_f08948:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f08953;
L_f0894c:
    R(0) = LD64((R(5)+0x18ull));
    R(2) = LD64((R(0)));
    goto L_f08953;
L_f08953:
    R(8) = R(5);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xf0895eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_f0c710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_f0895e;
L_f0895e:
    R(0) = LDS64((R(4)+0x90ull));
    R(6) = (R(5)+0x23cull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x1e8ull);
    R(8) = (R(5)+0x238ull);
    STS64((R(4)+0x20ull), R(6));
    R(2) = (R(5)+0x208ull);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xf08994ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_f0c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = (uint32_t)(LD32((R(6))));
    R(9) = (R(5)+0x208ull);
    R(8) = (R(5)+0x238ull);
    STS64((R(4)+0x20ull), R(5));
    R(1) = (R(5)+0x240ull);
    R(4) -= 8; STS64(R(4), 0xf089b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_f08130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(8) = LDS64((R(4)+0x90ull));
    goto L_f089bd;
L_f089bd:
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    XST((R(5)+0x288ull), x0_, 4);
    { uint64_t a_ = R(12), b_ = LDS64((R(4)+0xa0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0xf089d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6];  } goto L_f088e0; }
    goto L_f089d6;
L_f089d6:
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(13) = LDS64((R(4)+0x50ull));
    R(12) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x98ull));
    goto L_f089ed;
L_f089ed:
    R(0) = LD64((R(14)+0x2d0ull));
    R(1) = LD64((R(0)+0x360ull));
    R(0) = LD64((R(14)+0x280ull));
    R(7) = LD64((R(1)));
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08a98; }
    goto L_f08a10;
L_f08a10:
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(14)+0x18ull)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f08a98; }
    goto L_f08a1e;
L_f08a1e:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f08a20;
L_f08a20:
    R(0) = LD64((R(15)+R(14)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(3)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(15)+R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08a90; }
    goto L_f08a3d;
L_f08a3d:
    { uint64_t a_ = LD64((R(2)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08a7a; }
    goto L_f08a44;
L_f08a44:
    R(0) = LD64((R(2)+0x18ull));
    R(8) = LD64((R(0)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08a7a; }
    goto L_f08a50;
L_f08a50:
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f08a7a; }
    goto L_f08a61;
L_f08a61:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f08a7a; }
    goto L_f08a75;
L_f08a75:
    R(8) = (uint32_t)(LD32((R(1))));
    goto L_f08a7d;
L_f08a7a:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f08a7d;
L_f08a7d:
    R(1) = LD64((R(14)+0x280ull));
    { uint64_t a_ = R(2), b_ = 0x240ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf08a90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_f32110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_f08a90;
L_f08a90:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0xf08a96ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6];  } goto L_f08a20; }
    goto L_f08a98;
L_f08a98:
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; return;
}

void F_f08ab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2]; XMM x1_ = c->x[1];
L_f08ab0:
    R(0) = R(1);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(0)+0x2d8ull), 4);
    c->r[0] = r0_; c->r[1] = r1_; c->x[1] = x1_; TAIL F_f07dd0(c); return;
}

void F_f08ad0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6];
L_f08ad0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd58ull);
    { uint64_t a_ = R(4), b_ = 0x370ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)), 16);
    R(6) = R(8);
    x1_ = XLD((R(1)+0x10ull), 16);
    R(14) = R(2);
    XST((R(5)+0x200ull), x0_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(5)+0x220ull), x0_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    XST((R(5)+0x210ull), x1_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(5)+0x240ull), x0_, 16);
    x0_ = XLD((R(9)+0x10ull), 16);
    ST64((R(5)+0x250ull), R(8));
    XST((R(5)+0x230ull), x1_, 16);
    x1_ = XLD((R(9)), 16);
    XST((R(5)+0x190ull), x0_, 16);
    x0_ = XLD((R(9)+0x30ull), 16);
    XST((R(5)+0x180ull), x1_, 16);
    x1_ = XLD((R(9)+0x20ull), 16);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(9)+0x50ull), 16);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(0) = LD64(0x21cc048ull);
    x6_ = XLD((R(5)+0x2d0ull), 4);
    XST((R(5)+0x1a0ull), x1_, 16);
    x1_ = XLD((R(9)+0x40ull), 16);
    R(0) = LD64((R(0)+0x20ull));
    XST((R(5)+0x1d0ull), x0_, 16);
    x0_ = XLD((R(9)+0x70ull), 16);
    ST64((R(5)+0x2b8ull), R(0));
    XST((R(5)+0x1c0ull), x1_, 16);
    x1_ = XLD((R(9)+0x60ull), 16);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x258ull), x6_, 4);
    XST((R(5)+0x1e0ull), x1_, 16);
    R(8) = (uint32_t)(LD32((R(0)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f08bd1; }
    goto L_f08bc9;
L_f08bc9:
    R(15) = (uint32_t)(0x1ull);
    goto L_f08c12;
L_f08bd1:
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    R(0) = (uint32_t)(0x66666667ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    R(0) = (uint32_t)((R(8)*4));
    R(1) = (uint32_t)(0x10ull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f08c0b; }
    goto L_f08c05;
L_f08c05:
    R(15) = (uint32_t)((R(1)+0xfffffffffffffff1ull));
    goto L_f08c12;
L_f08c0b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(15) = (uint32_t)R(15); }
    goto L_f08c12;
L_f08c12:
    R(10) = (uint32_t)(LD32((R(14)+0x18ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f08c79; }
    goto L_f08c23;
L_f08c23:
    R(7) = LD64((R(14)));
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(12) = LD64((R(14)+0x8ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(13) = LD64((R(14)+0x10ull));
    goto L_f08c40;
L_f08c40:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    ST64((R(8)+0xfffffffffffffff0ull), R(7));
    rt_div_ip = 0xf08c4bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; rt_idiv32(c, (uint64_t)(uint32_t)R(11)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    ST64((R(8)+0xfffffffffffffff8ull), R(12));
    R(2) = (R(1)*4);
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST64((R(8)), R(2));
    R(8) = (R(8)+0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0xf08c75ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_f08c40; }
    goto L_f08c77;
L_f08c77:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f08c79;
L_f08c79:
    R(1) = LD64((R(5)+0x2b8ull));
    R(0) = 0xf08480ull;
    STS64((R(4)+0x60ull), R(7));
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(7));
    R(2) = (R(4)+0x60ull);
    x0_ = XLDS((R(4)+0x60ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x40ull), 0x1ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    XSTS((R(4)+0x70ull), x0_, 16);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x68ull), R(7));
    R(4) -= 8; STS64(R(4), 0xf08cd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    STS64((R(4)+0x50ull), R(0));
    x0_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08d09; }
    goto L_f08ceb;
L_f08ceb:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(0);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0xf08d04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(13) = R(7);
    goto L_f08d0e;
L_f08d09:
    R(13) = LDS64((R(4)+0x60ull));
    goto L_f08d0e;
L_f08d0e:
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x18ull)));
    ST64((R(5)+0x2c0ull), R(13));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f08dd9; }
    goto L_f08d22;
L_f08d22:
    R(13) = 0x2e8ba2e8ba2e8ba3ull;
    goto L_f08d30;
L_f08d30:
    R(0) = LD64((R(14)+0x10ull));
    R(2) = LD64((R(14)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(7)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(3)+0x2baull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08dc6; }
    goto L_f08d4e;
L_f08d4e:
    R(1) = R(3);
    R(0) = R(13);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(0) = (uint32_t)(LD32((R(3)+0x2bcull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f08dbf; }
    goto L_f08d8b;
L_f08d8b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x24ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(6)+0xa0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x2bcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f08dbf; }
    goto L_f08dab;
L_f08dab:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08dbf; }
    goto L_f08db0;
L_f08db0:
    R(8) = (R(3)+0x294ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf08dbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_f00920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_f08dbf;
L_f08dbf:
    { uint64_t a_ = LD8((R(3)+0x2baull)), b_ = 0xdfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x2baull), r_);
    }
    goto L_f08dc6;
L_f08dc6:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0xf08dccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_f08d30; }
    goto L_f08dd2;
L_f08dd2:
    R(13) = LD64((R(5)+0x2c0ull));
    goto L_f08dd9;
L_f08dd9:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf08de1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_f01780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x1_ = x6_;
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf08decull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_f020a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(7) = (uint32_t)(LD32((R(6)+0x88ull)));
    R(1) = R(6);
    R(3) = (uint32_t)(LD32((R(6)+0x94ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = LD64((R(6)+0x330ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0xf08e0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_f02390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(2) = LD64((R(6)+0x330ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf08e22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_f02980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08e40; }
    goto L_f08e27;
L_f08e27:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(13);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0xf08e40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_f08e40;
L_f08e40:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x40ull), 0x1ull);
    STS64((R(4)+0x50ull), R(12));
    R(0) = 0xf08730ull;
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(4)+0x70ull);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x50ull), R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64(0x21cc048ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(1));
    XSTS((R(4)+0x70ull), x0_, 16);
    R(1) = LD64((R(0)+0x20ull));
    STS64((R(4)+0x58ull), R(12));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0xf08ea1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08ebe; }
    goto L_f08ea6;
L_f08ea6:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)((R(12)+0x1ull));
    R(2) = R(0);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0xf08ebeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_f08ebe;
L_f08ebe:
    STS64((R(4)+0x50ull), R(12));
    R(0) = 0xf08760ull;
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(4)+0x70ull);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS8((R(4)+0x40ull), 0x1ull);
    R(2) = (R(4)+0x50ull);
    STS64((R(4)+0x50ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64(0x21cc048ull);
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(1));
    XSTS((R(4)+0x70ull), x0_, 16);
    R(1) = LD64((R(0)+0x20ull));
    STS64((R(4)+0x58ull), R(12));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0xf08f1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08f3a; }
    goto L_f08f21;
L_f08f21:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(0);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0xf08f3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_f08f3a;
L_f08f3a:
    STS64((R(4)+0x50ull), R(12));
    R(0) = 0xf087c0ull;
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(4)+0x70ull);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS8((R(4)+0x40ull), 0x1ull);
    R(2) = (R(4)+0x50ull);
    STS64((R(4)+0x50ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64(0x21cc048ull);
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(1));
    XSTS((R(4)+0x70ull), x0_, 16);
    R(1) = LD64((R(0)+0x20ull));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x58ull), R(12));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0xf08f9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    STS64((R(4)+0x60ull), R(0));
    x0_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f08fd0; }
    goto L_f08fb2;
L_f08fb2:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(0);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0xf08fcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(3) = R(12);
    goto L_f08fd5;
L_f08fd0:
    R(3) = LDS64((R(4)+0x60ull));
    goto L_f08fd5;
L_f08fd5:
    R(8) = LD64((R(6)+0x360ull));
    R(1) = R(14);
    R(7) = LD64((R(5)+0x2b0ull));
    R(2) = R(7);
    R(8) = LD64((R(8)));
    R(4) -= 8; STS64(R(4), 0xf08ff1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_f06ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0900f; }
    goto L_f08ff6;
L_f08ff6:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(3);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0xf0900full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_f0900f;
L_f0900f:
    STS64((R(4)+0x50ull), R(12));
    R(0) = 0xf08880ull;
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(4)+0x70ull);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS8((R(4)+0x40ull), 0x1ull);
    R(2) = (R(4)+0x50ull);
    STS64((R(4)+0x50ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64(0x21cc048ull);
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(1));
    XSTS((R(4)+0x70ull), x0_, 16);
    R(1) = LD64((R(0)+0x20ull));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x58ull), R(12));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0xf09072ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    STS64((R(4)+0x60ull), R(0));
    x0_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f090a5; }
    goto L_f09087;
L_f09087:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(0);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0xf090a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(3) = R(12);
    goto L_f090aa;
L_f090a5:
    R(3) = LDS64((R(4)+0x60ull));
    goto L_f090aa;
L_f090aa:
    x3_ = x6_;
    R(8) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xf090b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_f04da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x3_ = x6_;
    R(8) = R(6);
    R(2) = R(7);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xf090c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_f079d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f090e7; }
    goto L_f090ce;
L_f090ce:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(3);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0xf090e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_f090e7;
L_f090e7:
    STS64((R(4)+0x50ull), R(12));
    R(0) = 0xf08ab0ull;
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(4)+0x70ull);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS8((R(4)+0x40ull), 0x1ull);
    R(2) = (R(4)+0x50ull);
    STS64((R(4)+0x50ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64(0x21cc048ull);
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(1));
    XSTS((R(4)+0x70ull), x0_, 16);
    R(1) = LD64((R(0)+0x20ull));
    STS64((R(4)+0x58ull), R(12));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0xf09145ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f09163; }
    goto L_f0914a;
L_f0914a:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(0);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0xf09163ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_f09163;
L_f09163:
    R(3) = LDS64((R(4)+0x3c8ull));
    x6_ = XLDS((R(4)+0x360ull), 16);
    { uint64_t a_ = R(4), b_ = 0x370ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_f09190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f09190:
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffca0ull);
    { uint64_t a_ = R(4), b_ = 0x460ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = LDS64((R(5)+0x3b0ull));
    R(3) = R(2);
    XSTS((R(4)+0x3d0ull), x13_, 16);
    x13_ = x3_;
    R(7) = R(1);
    R(15) = LD64((R(12)));
    STS64((R(4)+0x58ull), R(15));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f091fb; }
    goto L_f091d3;
L_f091d3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)), 0x7f7fffffull);
    ST32((R(1)+0x4ull), 0x7f7fffffull);
    ST32((R(1)+0x8ull), 0x7f7fffffull);
    ST64((R(1)+0x10ull), R(0));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0xfcull), (uint64_t)(uint32_t)R(0));
    goto L_f097ec;
L_f091fb:
    x0_ = XLD((R(8)), 8);
    XST((R(1)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0xfcull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x398ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x398ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    XST((R(1)+0x18ull), x13_, 4);
    ST64((R(1)+0x10ull), R(3));
    R(1) = R(12);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x458ull), R(13));
    STS64((R(4)+0x450ull), R(14));
    R(14) = LDS64((R(5)+0x3b8ull));
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0xf0925cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f1afd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = LD64((R(12)));
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f09278; }
    goto L_f09271;
L_f09271:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_f09294;
L_f09278:
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(13), b_ = LD64((R(1)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = LD32((R(13)+0x4ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)(0x0ull);
    if (CC_NE(&F)) {
    R(13) = R(3);
    }
    goto L_f09294;
L_f09294:
    R(0) = (uint32_t)(LDS32((R(5)+0x398ull)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f097dc; }
    goto L_f092a6;
L_f092a6:
    STS64((R(4)+0x490ull), R(6));
    R(1) = (R(5)+0xfffffffffffffff0ull);
    XSTS((R(4)+0x440ull), x6_, 16);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x430ull), x7_, 16);
    XSTS((R(4)+0x420ull), x8_, 16);
    XSTS((R(4)+0x410ull), x9_, 16);
    XSTS((R(4)+0x400ull), x10_, 16);
    XSTS((R(4)+0x3f0ull), x11_, 16);
    XSTS((R(4)+0x3e0ull), x12_, 16);
    XSTS((R(4)+0x3c0ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XSTS((R(4)+0x3b0ull), x15_, 16);
    x15_ = XLDS(0x1f6db88ull, 4);
    STS64((R(5)+0xffffffffffffff98ull), R(1));
    STS64((R(5)+0xffffffffffffffa0ull), R(0));
    goto L_f09320;
L_f09320:
    R(2) = LD64((R(1)));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0x100ull);
    R(0) = (R(5)+0x70ull);
    R(8) = R(14);
    R(1) = R(12);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xf09348ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f1bc50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0976b; }
    goto L_f09354;
L_f09354:
    R(12) = (R(5)+0x70ull);
    STS64((R(5)+0x398ull), R(0));
    R(6) = (R(5)+0x108ull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_f09370;
L_f09370:
    R(2) = LD64((R(12)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0938e; }
    goto L_f09379;
L_f09379:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xf09381ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f15610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(14)+0x80ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f09742; }
    goto L_f0938e;
L_f0938e:
    x6_ = XLD((R(6)+0xfffffffffffffff8ull), 4);
    x10_ = XLD((R(6)+0xfffffffffffffffcull), 4);
    x9_ = XLD((R(6)), 4);
    x7_ = XLD((R(6)+0x4ull), 4);
    x11_ = XLD((R(6)+0x8ull), 4);
    x8_ = XLD((R(6)+0xcull), 4);
    XSTS((R(4)+0x60ull), x6_, 4);
    XSTS((R(4)+0x64ull), x10_, 4);
    XSTS((R(4)+0x68ull), x9_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffff8cull), x11_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x8_, 4);
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0959f; }
    goto L_f093dd;
L_f093dd:
    R(8) = (uint32_t)(LD32((R(13)+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f093ff; }
    goto L_f093e6;
L_f093e6:
    XSTS((R(4)+0x70ull), x6_, 4);
    XSTS((R(4)+0x74ull), x10_, 4);
    XSTS((R(4)+0x78ull), x9_, 4);
    goto L_f0949f;
L_f093ff:
    R(1) = (R(13)+0x5cull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0xf0940cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a45c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffffc4ull), 4);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x10_);
    x0_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, XLD((R(13)+0x6cull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    x_MULSS(&x1_, x9_);
    XSTS((R(4)+0x70ull), x2_, 4);
    x2_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    x_ADDSS(&x3_, XLD((R(13)+0x70ull), 4));
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x74ull), x3_, 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(13)+0x74ull), 4));
    XSTS((R(4)+0x78ull), x2_, 4);
    goto L_f0949f;
L_f0949f:
    x12_ = XLDS((R(4)+0x70ull), 8);
    R(15) = (uint32_t)(LDS32((R(4)+0x78ull)));
    XSTS((R(4)+0x60ull), x12_, 8);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f094d3; }
    goto L_f094bc;
L_f094bc:
    XSTS((R(4)+0x7cull), x7_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x11_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x8_, 4);
    goto L_f09571;
L_f094d3:
    R(1) = (R(13)+0x5cull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0xf094e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a45c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffffc4ull), 4);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x11_);
    x0_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, XLD((R(13)+0x6cull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    x_MULSS(&x1_, x8_);
    XSTS((R(4)+0x7cull), x2_, 4);
    x2_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    x_ADDSS(&x3_, XLD((R(13)+0x70ull), 4));
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(13)+0x74ull), 4));
    XSTS((R(5)+0xffffffffffffff84ull), x2_, 4);
    goto L_f09571;
L_f09571:
    x10_ = XLDS((R(4)+0x7cull), 8);
    R(14) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    x7_ = x10_;
    x9_ = XLDS((R(4)+0x68ull), 4);
    x6_ = XLDS((R(4)+0x60ull), 4);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(14));
    x8_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x10_, 8);
    goto L_f095b5;
L_f0959f:
    R(15) = (uint32_t)(LDS32((R(4)+0x68ull)));
    x12_ = XLDS((R(4)+0x60ull), 8);
    R(14) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    x10_ = XLDS((R(5)+0xffffffffffffff88ull), 8);
    goto L_f095b5;
L_f095b5:
    R(0) = LDS64((R(5)+0x3a0ull));
    x_SUBSS(&x7_, x6_);
    x_SUBSS(&x8_, x9_);
    x3_ = XLD((R(0)), 4);
    x_SUBSS(&x3_, x6_);
    x0_ = x7_;
    x6_ = XLD((R(0)+0x8ull), 4);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x6_, x9_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_P(&F)) { goto L_f09601; }
    goto L_f095f1;
L_f095f1:
    if (CC_NE(&F)) { goto L_f09601; }
    goto L_f095f3;
L_f095f3:
    x_MULSS(&x6_, x6_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x6_, x3_);
    goto L_f0964b;
L_f09601:
    x1_ = x6_;
    x0_ = x3_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x0_ = x14_;
    x_DIVSS(&x1_, x2_);
    x2_ = x15_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x2_, x6_);
    x_SUBSS(&x1_, x3_);
    x6_ = x2_;
    x_MULSS(&x6_, x6_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x6_, x1_);
    goto L_f0964b;
L_f0964b:
    x0_ = x13_;
    x_MULSS(&x0_, x13_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f09736; }
    goto L_f0965d;
L_f0965d:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xfcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f09670; }
    goto L_f09668;
L_f09668:
    R(0) = R(7);
    goto L_f096fc;
L_f09670:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(2) = R(1);
    rt_ucomi(&F, x6_.f[0], (XLD((R(0)+R(7)+0x18ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_f0968d; }
    goto L_f0967e;
L_f0967e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f09736; }
    goto L_f09687;
L_f09687:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    goto L_f096f9;
L_f0968d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f096ae; }
    goto L_f09691;
L_f09691:
    R(0) = (R(7)+0x34ull);
    goto L_f09695;
L_f09695:
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_f096ae; }
    goto L_f0969e;
L_f0969e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf096a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f09695; }
    goto L_f096a8;
L_f096a8:
    if (CC_E(&F)) { goto L_f09736; }
    goto L_f096ae;
L_f096ae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((R(3)+0x1ull));
    R(0) = (uint32_t)(0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f096f2; }
    goto L_f096c5;
L_f096c5:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf096ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(11) = LDS64((R(5)+0x398ull));
    goto L_f096f2;
L_f096f2:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    goto L_f096f9;
L_f096f9:
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_f096fc;
L_f096fc:
    XST((R(0)+0x1cull), x12_, 8);
    XST((R(0)+0x28ull), x10_, 8);
    ST32((R(0)+0x24ull), (uint64_t)(uint32_t)R(15));
    R(15) = LDS64((R(4)+0x58ull));
    ST32((R(0)+0x30ull), (uint64_t)(uint32_t)R(14));
    R(14) = LDS64((R(5)+0x3b8ull));
    XST((R(0)+0x34ull), x6_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0xfcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f09742; }
    goto L_f0972c;
L_f0972c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0xfcull), (uint64_t)(uint32_t)R(0));
    goto L_f09742;
L_f09736:
    R(14) = LDS64((R(5)+0x3b8ull));
    R(15) = LDS64((R(4)+0x58ull));
    goto L_f09742;
L_f09742:
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(3) = (uint32_t)(0x0ull);
    STS64((R(5)+0x398ull), R(11));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0975aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f09370; }
    goto L_f09760;
L_f09760:
    R(6) = LDS64((R(5)+0xffffffffffffffa0ull));
    R(12) = LDS64((R(5)+0x3b0ull));
    goto L_f0976b;
L_f0976b:
    R(1) = LDS64((R(5)+0xffffffffffffff98ull));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(5)+0xffffffffffffff98ull), R(1));
    STS64((R(5)+0xffffffffffffffa0ull), R(6));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0977full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f09320; }
    goto L_f09785;
L_f09785:
    x15_ = XLDS((R(4)+0x3b0ull), 16);
    x14_ = XLDS((R(4)+0x3c0ull), 16);
    x12_ = XLDS((R(4)+0x3e0ull), 16);
    x11_ = XLDS((R(4)+0x3f0ull), 16);
    x10_ = XLDS((R(4)+0x400ull), 16);
    x9_ = XLDS((R(4)+0x410ull), 16);
    x8_ = XLDS((R(4)+0x420ull), 16);
    x7_ = XLDS((R(4)+0x430ull), 16);
    x6_ = XLDS((R(4)+0x440ull), 16);
    R(6) = LDS64((R(4)+0x490ull));
    goto L_f097dc;
L_f097dc:
    R(13) = LDS64((R(4)+0x458ull));
    R(14) = LDS64((R(4)+0x450ull));
    goto L_f097ec;
L_f097ec:
    x13_ = XLDS((R(4)+0x3d0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x460ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f09810(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_f09810:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x4ull), 4);
    x2_ = XLD((R(8)), 4);
    x0_ = x1_;
    x5_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(1)), 4));
    x_SUBSS(&x5_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLD((R(2)), 4);
    x4_ = x7_;
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f098f0; }
    goto L_f09859;
L_f09859:
    x_MULSS(&x7_, x2_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x2_, x5_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x2_, x3_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x1_, x2_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f098f0; }
    goto L_f09890;
L_f09890:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x6_, x4_);
    if (CC_A(&F)) { goto L_f098af; }
    goto L_f098a6;
L_f098a6:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_f098b7;
L_f098af:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf098b7ull); c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f098b7;
L_f098b7:
    R(0) = LDS64((R(4)+0x70ull));
    x1_ = x7_;
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    XST((R(0)), x1_, 4);
    R(0) = LDS64((R(4)+0x78ull));
    XST((R(0)), x0_, 4);
    R(0) = (uint32_t)(0x1ull);
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_f098f0:
    x7_ = XLDS((R(4)+0x20ull), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_f09900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_f09900:
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS((R(4)+0xd0ull), 4);
    R(11) = R(1);
    R(10) = LDS64((R(4)+0xe0ull));
    R(0) = LDS64((R(4)+0xe8ull));
    XSTS((R(4)+0x70ull), x8_, 16);
    x8_ = XLDS(0x1f6d8a4ull, 4);
    rt_ucomi(&F, x8_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_f09963; }
    goto L_f09938;
L_f09938:
    x3_ = XLDS((R(4)+0xd8ull), 4);
    STS64((R(4)+0xd8ull), R(0));
    STS64((R(4)+0xd0ull), R(10));
    x8_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; TAIL F_f09810(c); return;
L_f09963:
    x1_ = XLD((R(8)+0x4ull), 4);
    x2_ = XLD((R(9)), 4);
    x0_ = x1_;
    x3_ = XLD((R(9)+0x4ull), 4);
    x5_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x90ull), x6_, 16);
    x6_ = x2_;
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x80ull), x7_, 16);
    x7_ = x3_;
    XSTS((R(4)+0x60ull), x9_, 16);
    x9_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x50ull), x10_, 16);
    x_XORPS(&x7_, x9_);
    XSTS((R(4)+0x40ull), x11_, 16);
    x11_ = XLD((R(8)), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(10)), 0xff7fffffull);
    x10_ = x11_;
    ST32((R(0)), 0x7f7fffffull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULSS(&x6_, XLD((R(2)), 4));
    x_MULSS(&x1_, x2_);
    x_MULSS(&x10_, x2_);
    x_MULSS(&x11_, x7_);
    x_ADDSS(&x10_, x0_);
    XSTS((R(4)+0x30ull), x12_, 16);
    x0_ = x3_;
    x_XORPS(&x12_, x12_);
    x_MULSS(&x0_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x3_, XLD((R(11)+0x4ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(11)), 4));
    x1_ = x6_;
    x_ADDSS(&x3_, x0_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_f09a9e; }
    goto L_f09a28;
L_f09a28:
    x_SUBSS(&x3_, x10_);
    x0_ = x5_;
    x_DIVSS(&x0_, x6_);
    x1_ = x3_;
    x_SUBSS(&x3_, x4_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    x_ADDSS(&x1_, x4_);
    x4_ = XLD((R(10)), 4);
    x_XORPS(&x3_, x9_);
    x6_ = x4_;
    x_MULSS(&x3_, x0_);
    x_XORPS(&x1_, x9_);
    x_MULSS(&x1_, x0_);
    if (CC_BE(&F)) { goto L_f09a7c; }
    goto L_f09a5d;
L_f09a5d:
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f09a65; }
    goto L_f09a62;
L_f09a62:
    x1_ = x4_;
    goto L_f09a65;
L_f09a65:
    XST((R(10)), x1_, 4);
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_f09a76; }
    goto L_f09a73;
L_f09a73:
    x3_ = x0_;
    goto L_f09a76;
L_f09a76:
    XST((R(0)), x3_, 4);
    goto L_f09a99;
L_f09a7c:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f09a84; }
    goto L_f09a81;
L_f09a81:
    x3_ = x6_;
    goto L_f09a84;
L_f09a84:
    XST((R(10)), x3_, 4);
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f09a95; }
    goto L_f09a92;
L_f09a92:
    x1_ = x0_;
    goto L_f09a95;
L_f09a95:
    XST((R(0)), x1_, 4);
    goto L_f09a99;
L_f09a99:
    R(1) = (uint32_t)(0x1ull);
    goto L_f09a9e;
L_f09a9e:
    x10_ = XLDS((R(4)+0x50ull), 16);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(2)), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(11)), 4));
    x_MULSS(&x2_, XLD((R(11)+0x4ull), 4));
    x_ADDSS(&x1_, x0_);
    x6_ = XLDS((R(4)+0x90ull), 16);
    x_ADDSS(&x2_, x7_);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x0_ = x1_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_f09b63; }
    goto L_f09ae6;
L_f09ae6:
    x0_ = XLD((R(10)), 4);
    x_SUBSS(&x2_, x11_);
    x_DIVSS(&x5_, x1_);
    x1_ = x2_;
    x3_ = x0_;
    rt_ucomi(&F, x5_.f[0], (x12_).f[0]);
    x_ADDSS(&x1_, XLDS((R(4)+0xd8ull), 4));
    x_SUBSS(&x2_, XLDS((R(4)+0xd8ull), 4));
    x_XORPS(&x1_, x9_);
    x_XORPS(&x2_, x9_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x5_);
    if (CC_BE(&F)) { goto L_f09b41; }
    goto L_f09b22;
L_f09b22:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f09b2a; }
    goto L_f09b27;
L_f09b27:
    x1_ = x0_;
    goto L_f09b2a;
L_f09b2a:
    XST((R(10)), x1_, 4);
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f09b3b; }
    goto L_f09b38;
L_f09b38:
    x2_ = x0_;
    goto L_f09b3b;
L_f09b3b:
    XST((R(0)), x2_, 4);
    goto L_f09b5e;
L_f09b41:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f09b49; }
    goto L_f09b46;
L_f09b46:
    x2_ = x3_;
    goto L_f09b49;
L_f09b49:
    XST((R(10)), x2_, 4);
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f09b5a; }
    goto L_f09b57;
L_f09b57:
    x1_ = x0_;
    goto L_f09b5a;
L_f09b5a:
    XST((R(0)), x1_, 4);
    goto L_f09b5e;
L_f09b5e:
    R(1) = (uint32_t)(0x1ull);
    goto L_f09b63;
L_f09b63:
    x0_ = XLD((R(10)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)), 4)).f[0]);
    x12_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x60ull), 16);
    if (CC_A(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    x8_ = XLDS((R(4)+0x70ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_f09ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_f09ba0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x276cull)));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f09ea2; }
    goto L_f09bc2;
L_f09bc2:
    x5_ = XLD((R(1)+0x272cull), 4);
    x_XORPS(&x3_, x3_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x4_, x4_);
    x6_ = XLD((R(1)+0x273cull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)+0x274cull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(1)+0x2744ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(1)+0x2724ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(2)+0x4ull), 4));
    x10_ = XLD((R(1)+0x2734ull), 4);
    x_MULSS(&x9_, XLD((R(8)+0x4ull), 4));
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x10_, XLD((R(8)+0x8ull), 4));
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(1)+0x2714ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(1)+0x271cull), 4);
    XSTS((R(4)+0x30ull), x13_, 16);
    x13_ = x11_;
    x_MULSS(&x11_, XLD((R(8)), 4));
    x_MULSS(&x13_, XLD((R(2)), 4));
    XSTS((R(4)+0x20ull), x14_, 16);
    x14_ = x12_;
    x_MULSS(&x12_, XLD((R(8)), 4));
    x_ADDSS(&x11_, x9_);
    x_MULSS(&x14_, XLD((R(2)), 4));
    x_ADDSS(&x13_, x0_);
    x9_ = XLD((R(0)+0xffffffffffffffb8ull), 16);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x11_, x10_);
    x_MULSS(&x5_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x13_, x1_);
    x10_ = XLD((R(0)+0xffffffffffffffa8ull), 16);
    x1_ = x6_;
    x_MULSS(&x6_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x14_, x0_);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x13_, x8_);
    x_ADDSS(&x11_, x8_);
    x_XORPS(&x8_, x8_);
    x_ADDSS(&x14_, x1_);
    x_ADDSS(&x12_, x6_);
    x_SUBSS(&x3_, x13_);
    x_ADDSS(&x14_, x7_);
    x_ADDSS(&x12_, x7_);
    x7_ = x11_;
    x_SUBSS(&x7_, x13_);
    x_SUBSS(&x4_, x14_);
    x6_ = x12_;
    x_SUBSS(&x6_, x14_);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_f09d20; }
    goto L_f09d0e;
L_f09d0e:
    if (CC_NE(&F)) { goto L_f09d20; }
    goto L_f09d10;
L_f09d10:
    x2_ = x3_;
    x0_ = x4_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x4_);
    goto L_f09d67;
L_f09d20:
    x1_ = x7_;
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_DIVSS(&x1_, x2_);
    x2_ = x7_;
    x_MAXSS(&x0_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x2_, x1_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    goto L_f09d67;
L_f09d67:
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6d938ull, 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f09d98; }
    goto L_f09d7d;
L_f09d7d:
    x_MULSS(&x6_, x3_);
    x_MULSS(&x7_, x4_);
    x_SUBSS(&x6_, x7_);
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_f09e71; }
    goto L_f09d93;
L_f09d93:
    goto L_f09e31;
L_f09d98:
    x0_ = x6_;
    x1_ = x7_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f09dbb; }
    goto L_f09db2;
L_f09db2:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_f09dc3;
L_f09dbb:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf09dc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f09dc3;
L_f09dc3:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_f09dd6; }
    goto L_f09dcc;
L_f09dcc:
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x6_, x0_);
    goto L_f09de6;
L_f09dd6:
    x7_ = XLD(0x21cf2b0ull, 4);
    x6_ = XLD(0x21cf2b4ull, 4);
    goto L_f09de6;
L_f09de6:
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    x2_ = x12_;
    x_MULSS(&x2_, x7_);
    x0_ = x11_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x2_, XLDS(0x1f6d988ull, 4));
    x_MAXSS(&x2_, x8_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x13_, x6_);
    x_ADDSS(&x11_, x6_);
    x_ADDSS(&x14_, x7_);
    x_ADDSS(&x12_, x7_);
    goto L_f09e31;
L_f09e31:
    R(1) = (R(7)+R(7)*4);
    R(0) = (uint32_t)((R(7)+0x1ull));
    ST32((R(3)+0x276cull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+R(1)*4+0x9c0ull), x13_, 4);
    XST((R(3)+R(1)*4+0x9c4ull), x14_, 4);
    XST((R(3)+R(1)*4+0x9c8ull), x11_, 4);
    XST((R(3)+R(1)*4+0x9ccull), x12_, 4);
    ST32((R(3)+R(1)*4+0x9d0ull), 0x3f000000ull);
    goto L_f09e71;
L_f09e71:
    x13_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x90ull), 16);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    x14_ = XLDS((R(4)+0x20ull), 16);
    goto L_f09ea2;
L_f09ea2:
    R(3) = LDS64((R(4)+0xc0ull));
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_f09ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_f09ec0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)+0x4ull), 4);
    R(3) = R(1);
    x5_ = XLD((R(2)), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x2724ull), 4));
    x2_ = x5_;
    ST32((R(0)+0x8ull), 0x0ull);
    x_MULSS(&x2_, XLD((R(1)+0x2714ull), 4));
    x4_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0x2734ull), 4));
    x_ADDSS(&x2_, x0_);
    x6_ = XLD((R(9)), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x2728ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x272cull), 4));
    x_ADDSS(&x2_, x1_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0x2738ull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x2744ull), 4));
    x7_ = XLD((R(1)+0x2718ull), 4);
    x_MULSS(&x4_, XLD((R(1)+0x273cull), 4));
    XST((R(0)+0xffffffffffffffb8ull), x2_, 4);
    x2_ = x5_;
    x_MULSS(&x5_, XLD((R(1)+0x271cull), 4));
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x5_, x3_);
    x3_ = x6_;
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x5_, x4_);
    x4_ = XLD((R(9)+0x4ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x2724ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x5_, XLD((R(1)+0x274cull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x2748ull), 4));
    XST((R(0)+0xffffffffffffffc0ull), x5_, 4);
    x5_ = XLD((R(9)+0x8ull), 4);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(1)+0x2734ull), 4));
    XST((R(0)+0xffffffffffffffbcull), x2_, 4);
    x2_ = x6_;
    x_MULSS(&x6_, XLD((R(1)+0x271cull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x2714ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x2728ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0x272cull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(1)+0x2738ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x5_, XLD((R(1)+0x273cull), 4));
    x_ADDSS(&x6_, x4_);
    XST((R(0)+0xffffffffffffffa8ull), x2_, 4);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x6_, x5_);
    XST((R(0)+0xffffffffffffffacull), x3_, 4);
    XST((R(0)+0xffffffffffffffb0ull), x6_, 4);
    R(0) = LDS64((R(4)+0xc0ull));
    x2_ = XLD((R(0)+0x4ull), 4);
    x6_ = XLD((R(0)), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0x2724ull), 4));
    x7_ = x6_;
    x_MULSS(&x7_, XLD((R(1)+0x2714ull), 4));
    x_MULSS(&x6_, XLD((R(1)+0x271cull), 4));
    x3_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x2_, XLD((R(1)+0x272cull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(1)+0x2734ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x273cull), 4));
    x_ADDSS(&x6_, x2_);
    x0_ = XLD((R(1)+0x2758ull), 4);
    x_ADDSS(&x7_, x1_);
    XSTS((R(4)+0x30ull), x0_, 4);
    x_ADDSS(&x6_, x3_);
    x_XORPS(&x0_, x0_);
    R(0) = (R(4)+0x40ull);
    R(9) = R(8);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(8) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0xa0ull);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0xf0a0b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_f22f50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0a2fb; }
    goto L_f0a0bf;
L_f0a0bf:
    x2_ = XLDS((R(4)+0xa0ull), 4);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = R(7);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0a231; }
    goto L_f0a0d8;
L_f0a0d8:
    R(10) = (R(7)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(2) = (R(4)+0x68ull);
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    R(11) = (R(10)*4);
    goto L_f0a0f0;
L_f0a0f0:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2768ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0a223; }
    goto L_f0a101;
L_f0a101:
    x0_ = XLD((R(2)+0xfffffffffffffff8ull), 8);
    R(1) = (R(8)+R(8)*2);
    R(0) = (uint32_t)((R(8)+0x1ull));
    ST32((R(3)+0x2768ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+R(1)*8), x0_, 8);
    x0_ = x2_;
    XST((R(3)+R(1)*8+0x8ull), x7_, 4);
    XST((R(3)+R(1)*8+0xcull), x6_, 4);
    x_ADDSS(&x0_, XLD((R(3)+0x2754ull), 4));
    XST((R(3)+R(1)*8+0x10ull), x0_, 4);
    ST32((R(3)+R(1)*8+0x14ull), 0x3f800000ull);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2768ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0a223; }
    goto L_f0a14f;
L_f0a14f:
    x0_ = XLD((R(2)), 8);
    R(1) = (R(8)+R(8)*2);
    R(0) = (uint32_t)((R(8)+0x1ull));
    ST32((R(3)+0x2768ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+R(1)*8), x0_, 8);
    x0_ = x2_;
    XST((R(3)+R(1)*8+0x8ull), x7_, 4);
    XST((R(3)+R(1)*8+0xcull), x6_, 4);
    x_ADDSS(&x0_, XLD((R(3)+0x2754ull), 4));
    XST((R(3)+R(1)*8+0x10ull), x0_, 4);
    ST32((R(3)+R(1)*8+0x14ull), 0x3f800000ull);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2768ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0a223; }
    goto L_f0a19c;
L_f0a19c:
    x0_ = XLD((R(2)+0x8ull), 8);
    R(1) = (R(8)+R(8)*2);
    R(0) = (uint32_t)((R(8)+0x1ull));
    ST32((R(3)+0x2768ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+R(1)*8), x0_, 8);
    x0_ = x2_;
    XST((R(3)+R(1)*8+0x8ull), x7_, 4);
    XST((R(3)+R(1)*8+0xcull), x6_, 4);
    x_ADDSS(&x0_, XLD((R(3)+0x2754ull), 4));
    XST((R(3)+R(1)*8+0x10ull), x0_, 4);
    ST32((R(3)+R(1)*8+0x14ull), 0x3f800000ull);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2768ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0a223; }
    goto L_f0a1e6;
L_f0a1e6:
    x0_ = XLD((R(2)+0x10ull), 8);
    R(1) = (R(8)+R(8)*2);
    R(0) = (uint32_t)((R(8)+0x1ull));
    ST32((R(3)+0x2768ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+R(1)*8), x0_, 8);
    x0_ = x2_;
    XST((R(3)+R(1)*8+0x8ull), x7_, 4);
    XST((R(3)+R(1)*8+0xcull), x6_, 4);
    x_ADDSS(&x0_, XLD((R(3)+0x2754ull), 4));
    XST((R(3)+R(1)*8+0x10ull), x0_, 4);
    ST32((R(3)+R(1)*8+0x14ull), 0x3f800000ull);
    goto L_f0a223;
L_f0a223:
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xf0a22bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_f0a0f0; }
    goto L_f0a231;
L_f0a231:
    { uint64_t a_ = R(11), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0a294; }
    goto L_f0a236;
L_f0a236:
    R(8) = (R(4)+0x60ull);
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = (R(8)+R(11)*8);
    goto L_f0a242;
L_f0a242:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2768ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0a28a; }
    goto L_f0a24e;
L_f0a24e:
    x0_ = XLD((R(8)), 8);
    R(1) = (R(2)+R(2)*2);
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x2768ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+R(1)*8), x0_, 8);
    x0_ = x2_;
    XST((R(3)+R(1)*8+0x8ull), x7_, 4);
    XST((R(3)+R(1)*8+0xcull), x6_, 4);
    x_ADDSS(&x0_, XLD((R(3)+0x2754ull), 4));
    ST32((R(3)+R(1)*8+0x14ull), 0x3f800000ull);
    XST((R(3)+R(1)*8+0x10ull), x0_, 4);
    goto L_f0a28a;
L_f0a28a:
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xf0a292ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_f0a242; }
    goto L_f0a294;
L_f0a294:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0a2fb; }
    goto L_f0a299;
L_f0a299:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2770ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0a2fb; }
    goto L_f0a2a5;
L_f0a2a5:
    x0_ = XLDS((R(4)+0x60ull), 4);
    R(0) = (R(2)+0x58ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x34ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x2770ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+R(3)), x0_, 4);
    x1_ = XLDS((R(4)+0x64ull), 4);
    XST((R(1)+R(3)+0x4ull), x1_, 4);
    x0_ = XLDS((R(4)+0x68ull), 8);
    XST((R(1)+R(3)+0x8ull), x0_, 8);
    XST((R(1)+R(3)+0x10ull), x7_, 4);
    XST((R(1)+R(3)+0x14ull), x6_, 4);
    x_ADDSS(&x2_, XLD((R(3)+0x2754ull), 4));
    ST32((R(1)+R(3)+0x30ull), 0x3f800000ull);
    XST((R(1)+R(3)+0x2cull), x2_, 4);
    goto L_f0a2fb;
L_f0a2fb:
    R(3) = LDS64((R(4)+0xa8ull));
    x6_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_f0a320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f0a320:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(6));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffda8ull);
    { uint64_t a_ = R(4), b_ = 0x330ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)+0x4ull), 4);
    R(3) = R(1);
    x3_ = XLD((R(2)), 4);
    x5_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLD((R(9)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLD((R(1)+0x2728ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLD((R(1)+0x2738ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(1)+0x2718ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLD((R(1)+0x272cull), 4);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLD((R(1)+0x273cull), 4);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLD((R(1)+0x2724ull), 4);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x0_ = x12_;
    x13_ = XLD((R(1)+0x2734ull), 4);
    x_MULSS(&x0_, x4_);
    x1_ = x13_;
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x14_ = XLD((R(1)+0x2714ull), 4);
    x15_ = XLD((R(1)+0x271cull), 4);
    x2_ = x14_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, XLD((R(1)+0x2744ull), 4));
    XSTS((R(4)+0x60ull), x2_, 4);
    x2_ = x9_;
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x4_ = XLD((R(9)), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x5_);
    x5_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x2_, XLD((R(1)+0x2748ull), 4));
    XSTS((R(4)+0x64ull), x2_, 4);
    x2_ = x15_;
    x_MULSS(&x2_, x3_);
    x3_ = x9_;
    x_MULSS(&x3_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, XLD((R(1)+0x274cull), 4));
    XSTS((R(4)+0x68ull), x2_, 4);
    x2_ = x14_;
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = x8_;
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x6_);
    x0_ = x10_;
    x_MULSS(&x0_, x5_);
    XSTS((R(4)+0x50ull), x2_, 4);
    x_ADDSS(&x3_, x1_);
    x2_ = x15_;
    x1_ = x11_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x6_);
    XSTS((R(4)+0x54ull), x3_, 4);
    x_ADDSS(&x2_, x0_);
    R(0) = LD64((R(5)+0x280ull));
    x_ADDSS(&x2_, x1_);
    x3_ = x9_;
    R(9) = (R(4)+0x50ull);
    x0_ = x12_;
    R(2) = (R(4)+0x60ull);
    x1_ = x13_;
    R(1) = (R(5)+0x130ull);
    x5_ = XLD((R(0)+0x4ull), 4);
    x4_ = XLD((R(0)), 4);
    x6_ = XLD((R(0)+0x8ull), 4);
    R(0) = LD64((R(5)+0x288ull));
    XSTS((R(4)+0x58ull), x2_, 4);
    x2_ = x14_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x4_);
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x5_);
    x5_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x30ull), x2_, 4);
    x2_ = x15_;
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x3_, x1_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x1_ = x11_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x7_, x4_);
    x0_ = x12_;
    XSTS((R(4)+0x34ull), x3_, 4);
    x3_ = XLD((R(0)), 4);
    R(0) = LD64((R(5)+0x290ull));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x4_);
    x1_ = x13_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x12_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x13_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x9_, x7_);
    XSTS((R(4)+0x38ull), x2_, 4);
    x2_ = x14_;
    x_MULSS(&x14_, XLD((R(0)), 4));
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x14_, x12_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x8_, x5_);
    x0_ = x10_;
    x_MULSS(&x10_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x14_, x13_);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x11_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x9_, x8_);
    x_MULSS(&x1_, x5_);
    XSTS((R(4)+0x40ull), x2_, 4);
    x2_ = x15_;
    x_MULSS(&x15_, XLD((R(0)), 4));
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x30ull);
    x_MULSS(&x2_, x3_);
    STS64((R(4)+0x20ull), R(0));
    x_ADDSS(&x15_, x10_);
    XSTS((R(4)+0x44ull), x9_, 4);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x15_, x11_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x48ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0xf0a65dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f23480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = XLD((R(3)+0x2754ull), 4);
    R(8) = (uint32_t)(LDS32(0x1dab30cull));
    R(1) = (R(5)+0xffffffffffffff90ull);
    x6_ = XLD((R(3)+0x2758ull), 4);
    R(2) = (uint32_t)(0xcull);
    R(4) -= 8; STS64(R(4), 0xf0a683ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_80d1f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32(0x1dab30cull));
    R(1) = (R(4)+0x70ull);
    R(2) = (uint32_t)(0xdull);
    R(4) -= 8; STS64(R(4), 0xf0a699ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_80d1f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x6_;
    R(2) = (R(5)+0x130ull);
    x_XORPS(&x2_, x2_);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x_XORPS(&x6_, x6_);
    R(4) -= 8; STS64(R(4), 0xf0a6b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f22570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0xf0a6c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f22940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0xffffffffffffff80ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x280ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f0a6da; }
    goto L_f0a6d3;
L_f0a6d3:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_f0a821;
L_f0a6da:
    STS64((R(4)+0x368ull), R(13));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0a812; }
    goto L_f0a6ee;
L_f0a6ee:
    R(12) = LDS64((R(4)+0x70ull));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(3) = R(7);
    R(7) = R(12);
    R(14) = R(12);
    R(15) = (R(6)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t b_ = R(7), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(7) = r_;
    }
    goto L_f0a711;
L_f0a711:
    x12_ = XLD((R(14)+0x4ull), 4);
    x10_ = XLD((R(15)+R(12)+0x4ull), 4);
    x7_ = x12_;
    x11_ = XLD((R(14)), 4);
    x_SUBSS(&x7_, x10_);
    x9_ = XLD((R(15)+R(12)), 4);
    x8_ = x11_;
    x_SUBSS(&x8_, x9_);
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    x1_ = x7_;
    x0_ = x8_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f0a767; }
    goto L_f0a75e;
L_f0a75e:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_f0a776;
L_f0a767:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf0a76full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x280ull));
    goto L_f0a776;
L_f0a776:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_f0a78a; }
    goto L_f0a77f;
L_f0a77f:
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x8_, x0_);
    goto L_f0a79b;
L_f0a78a:
    x7_ = XLD(0x21cf2b0ull, 4);
    x8_ = XLD(0x21cf2b4ull, 4);
    goto L_f0a79b;
L_f0a79b:
    x3_ = x13_;
    x2_ = x13_;
    x_MULSS(&x3_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    x_MULSS(&x2_, x8_);
    x1_ = x3_;
    x_ADDSS(&x3_, x11_);
    x_ADDSS(&x1_, x9_);
    x0_ = x2_;
    x_ADDSS(&x2_, x12_);
    x_ADDSS(&x0_, x10_);
    XST((R(5)+R(6)+0xffffffffffffffb8ull), x3_, 4);
    XST((R(5)+R(6)+0xffffffffffffffb0ull), x1_, 4);
    XST((R(5)+R(6)+0xffffffffffffffbcull), x2_, 4);
    XST((R(5)+R(6)+0xffffffffffffffb4ull), x0_, 4);
    R(6) = R(3);
    x0_ = XLD((R(15)+R(12)), 8);
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(5)+R(15)+0x70ull), x0_, 8);
    R(15) = (R(7)+R(14));
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0a803ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0a711; }
    goto L_f0a809;
L_f0a809:
    R(3) = LD64((R(5)+0x260ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f0a812;
L_f0a812:
    R(6) = LD64((R(5)+0x280ull));
    R(13) = LDS64((R(4)+0x368ull));
    goto L_f0a821;
L_f0a821:
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0xf0a82bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; STS64(R(4), 0xf0a834ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS(0x1f6db88ull, 4);
    R(12) = (uint32_t)((R(6)+0xffffffffffffffffull));
    x8_ = XLDS(0x1f6d938ull, 4);
    R(10) = R(7);
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0ac51; }
    goto L_f0a85a;
L_f0a85a:
    R(9) = (R(5)+0xffffffffffffffc4ull);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(0) = R(2);
    R(11) = (R(14)+0xfffffffffffffffcull);
    R(15) = (uint32_t)(0x30ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    R(8) = (R(5)+0x84ull);
    R(1) = (R(5)+0xffffffffffffffc4ull);
    R(9) = R(7);
    R(10) = (R(11)*4);
    goto L_f0a8a0;
L_f0a8a0:
    x1_ = XLD((R(5)+R(2)*8+0x70ull), 4);
    x3_ = x6_;
    x0_ = XLD((R(5)+R(2)*8+0x74ull), 4);
    x_SUBSS(&x3_, x1_);
    x5_ = XLD((R(5)+R(0)+0xffffffffffffffb8ull), 4);
    x7_ = XLD((R(5)+R(0)+0xffffffffffffffbcull), 4);
    x10_ = XLD((R(8)+0xffffffffffffffecull), 4);
    x11_ = XLD((R(8)+0xfffffffffffffff0ull), 4);
    x4_ = x10_;
    x_SUBSS(&x4_, x1_);
    x2_ = x11_;
    x_SUBSS(&x2_, x0_);
    x1_ = x6_;
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(5)+R(0)+0xffffffffffffffb4ull), 4);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x1_, x4_);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    x4_ = x6_;
    x_SUBSS(&x3_, x1_);
    x1_ = XLD((R(5)+R(0)+0xffffffffffffffb0ull), 4);
    x_SUBSS(&x5_, x1_);
    x_SUBSS(&x4_, x1_);
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    x3_ = x6_;
    x_SUBSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_f0a93e; }
    goto L_f0a92e;
L_f0a92e:
    if (CC_NE(&F)) { goto L_f0a93e; }
    goto L_f0a930;
L_f0a930:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x4_);
    goto L_f0a985;
L_f0a93e:
    x1_ = x3_;
    x0_ = x4_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_DIVSS(&x1_, x2_);
    x2_ = x9_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x1_, x4_);
    x3_ = x2_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x1_);
    goto L_f0a985;
L_f0a985:
    x5_ = XLD((R(1)+0xfffffffffffffff4ull), 4);
    x2_ = x6_;
    x7_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x5_, XLD((R(1)+0xffffffffffffffecull), 4));
    x_SUBSS(&x7_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x12_ = XLD((R(8)+0xfffffffffffffff4ull), 4);
    x0_ = x6_;
    x13_ = XLD((R(8)+0xfffffffffffffff8ull), 4);
    x_SUBSS(&x0_, x11_);
    rt_ucomi(&F, x8_.f[0], (x3_).f[0]);
    x3_ = x12_;
    x1_ = x13_;
    x_SUBSS(&x3_, x10_);
    x4_ = x6_;
    x_SUBSS(&x4_, XLD((R(1)+0xffffffffffffffecull), 4));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    x_SUBSS(&x1_, x11_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(4)+R(2)+0x30ull), (uint64_t)(uint8_t)R(6));
    x_MULSS(&x0_, x3_);
    x3_ = x6_;
    x_SUBSS(&x3_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x_MULSS(&x2_, x1_);
    x_SUBSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_f0aa1f; }
    goto L_f0aa0f;
L_f0aa0f:
    if (CC_NE(&F)) { goto L_f0aa1f; }
    goto L_f0aa11;
L_f0aa11:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x4_);
    goto L_f0aa66;
L_f0aa1f:
    x1_ = x3_;
    x0_ = x4_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_DIVSS(&x1_, x2_);
    x2_ = x9_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x1_, x4_);
    x3_ = x2_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x1_);
    goto L_f0aa66;
L_f0aa66:
    x5_ = XLD((R(1)+0x4ull), 4);
    x2_ = x6_;
    x7_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x2_, x12_);
    x_SUBSS(&x5_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x7_, XLD((R(1)), 4));
    x10_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    x0_ = x6_;
    x11_ = XLD((R(8)), 4);
    x_SUBSS(&x0_, x13_);
    rt_ucomi(&F, x8_.f[0], (x3_).f[0]);
    x3_ = x10_;
    x1_ = x11_;
    x_SUBSS(&x3_, x12_);
    x4_ = x6_;
    x_SUBSS(&x4_, XLD((R(1)+0xfffffffffffffffcull), 4));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    x_SUBSS(&x1_, x13_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(4)+R(9)+0x30ull), (uint64_t)(uint8_t)R(2));
    x_MULSS(&x0_, x3_);
    x3_ = x6_;
    x_SUBSS(&x3_, XLD((R(1)), 4));
    x_MULSS(&x2_, x1_);
    x_SUBSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_f0aafc; }
    goto L_f0aaec;
L_f0aaec:
    if (CC_NE(&F)) { goto L_f0aafc; }
    goto L_f0aaee;
L_f0aaee:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x4_);
    goto L_f0ab43;
L_f0aafc:
    x1_ = x3_;
    x0_ = x4_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_DIVSS(&x1_, x2_);
    x2_ = x9_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x1_, x4_);
    x3_ = x2_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x1_);
    goto L_f0ab43;
L_f0ab43:
    x5_ = XLD((R(1)+0x14ull), 4);
    x2_ = x6_;
    x7_ = XLD((R(1)+0x18ull), 4);
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x5_, XLD((R(1)+0xcull), 4));
    x_SUBSS(&x7_, XLD((R(1)+0x10ull), 4));
    x1_ = XLD((R(8)+0x8ull), 4);
    x0_ = x6_;
    rt_ucomi(&F, x8_.f[0], (x3_).f[0]);
    x3_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x0_, x11_);
    x_SUBSS(&x3_, x10_);
    x4_ = x6_;
    x_SUBSS(&x4_, XLD((R(1)+0xcull), 4));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    x_SUBSS(&x1_, x11_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(4)+R(9)+0x31ull), (uint64_t)(uint8_t)R(2));
    x_MULSS(&x0_, x3_);
    x3_ = x6_;
    x_SUBSS(&x3_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x2_, x1_);
    x_SUBSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_f0abd4; }
    goto L_f0abc4;
L_f0abc4:
    if (CC_NE(&F)) { goto L_f0abd4; }
    goto L_f0abc6;
L_f0abc6:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x4_);
    goto L_f0ac1b;
L_f0abd4:
    x1_ = x3_;
    x0_ = x4_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_DIVSS(&x1_, x2_);
    x2_ = x9_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x1_, x4_);
    x3_ = x2_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x1_);
    goto L_f0ac1b;
L_f0ac1b:
    rt_ucomi(&F, x8_.f[0], (x3_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (R(15)+R(1));
    ST8((R(4)+R(9)+0x32ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(9)+0x3ull);
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0ac41ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0a8a0; }
    goto L_f0ac47;
L_f0ac47:
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0ac5c; }
    goto L_f0ac4c;
L_f0ac4c:
    goto L_f0ad82;
L_f0ac51:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0ad78; }
    goto L_f0ac59;
L_f0ac59:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    goto L_f0ac5c;
L_f0ac5c:
    R(0) = R(2);
    R(1) = (R(10)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = R(10);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    goto L_f0ac72;
L_f0ac72:
    x1_ = XLD((R(5)+R(2)*8+0x70ull), 4);
    x3_ = x6_;
    x0_ = XLD((R(5)+R(2)*8+0x74ull), 4);
    x_SUBSS(&x3_, x1_);
    x4_ = XLD((R(5)+R(1)+0x70ull), 4);
    x2_ = XLD((R(5)+R(1)+0x74ull), 4);
    x_SUBSS(&x4_, x1_);
    x5_ = XLD((R(5)+R(0)+0xffffffffffffffb8ull), 4);
    x_SUBSS(&x2_, x0_);
    x7_ = XLD((R(5)+R(0)+0xffffffffffffffbcull), 4);
    x1_ = x6_;
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(5)+R(0)+0xffffffffffffffb4ull), 4);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x1_, x4_);
    x4_ = x6_;
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x3_, x1_);
    x1_ = XLD((R(5)+R(0)+0xffffffffffffffb0ull), 4);
    x_SUBSS(&x5_, x1_);
    x_SUBSS(&x4_, x1_);
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    x3_ = x6_;
    x_SUBSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_f0ad08; }
    goto L_f0acf8;
L_f0acf8:
    if (CC_NE(&F)) { goto L_f0ad08; }
    goto L_f0acfa;
L_f0acfa:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x4_);
    goto L_f0ad4f;
L_f0ad08:
    x1_ = x3_;
    x0_ = x4_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_DIVSS(&x1_, x2_);
    x2_ = x9_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x1_, x4_);
    x3_ = x2_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x1_);
    goto L_f0ad4f;
L_f0ad4f:
    rt_ucomi(&F, x8_.f[0], (x3_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = R(9);
    ST8((R(4)+R(2)+0x30ull), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = R(10);
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0ad72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0ac72; }
    goto L_f0ad78;
L_f0ad78:
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0b085; }
    goto L_f0ad82;
L_f0ad82:
    R(0) = (R(4)+0x32ull);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(15) = (uint32_t)(0x3ull);
    R(11) = (R(14)+0xfffffffffffffffcull);
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    R(8) = (R(4)+0x32ull);
    R(2) = (R(5)+0x70ull);
    R(7) = (R(11)*4);
    goto L_f0adb0;
L_f0adb0:
    R(6) = (uint32_t)(LD8((R(4)+R(9)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0ae0d; }
    goto L_f0adbb;
L_f0adbb:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2770ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0ae0d; }
    goto L_f0adc8;
L_f0adc8:
    x0_ = XLD((R(5)+R(9)*8+0x70ull), 8);
    R(0) = (R(10)+0x58ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x34ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((R(10)+0x1ull));
    ST32((R(3)+0x2770ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    x1_ = XLD((R(2)), 8);
    XST((R(1)+0x8ull), x1_, 8);
    XST((R(1)+0x10ull), x14_, 4);
    XST((R(1)+0x14ull), x15_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x2754ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x30ull), 0x3f800000ull);
    goto L_f0ae0d;
L_f0ae0d:
    R(9) = (uint32_t)(LD8((R(8)+0xfffffffffffffffeull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0ae20; }
    goto L_f0ae17;
L_f0ae17:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0aeb9; }
    goto L_f0ae20;
L_f0ae20:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2768ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0ae64; }
    goto L_f0ae2d;
L_f0ae2d:
    x0_ = XLD((R(2)), 8);
    R(1) = (R(10)+R(10)*2);
    R(0) = (uint32_t)((R(10)+0x1ull));
    ST32((R(3)+0x2768ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+R(1)*8), x0_, 8);
    XST((R(3)+R(1)*8+0x8ull), x14_, 4);
    XST((R(3)+R(1)*8+0xcull), x15_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x2754ull)));
    ST32((R(3)+R(1)*8+0x10ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+R(1)*8+0x14ull), 0x3f800000ull);
    goto L_f0ae64;
L_f0ae64:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0aeb9; }
    goto L_f0ae69;
L_f0ae69:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2770ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0aeb9; }
    goto L_f0ae76;
L_f0ae76:
    x0_ = XLD((R(2)), 8);
    R(0) = (R(10)+0x58ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x34ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((R(10)+0x1ull));
    ST32((R(3)+0x2770ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    x1_ = XLD((R(2)+0x8ull), 8);
    XST((R(1)+0x8ull), x1_, 8);
    XST((R(1)+0x10ull), x14_, 4);
    XST((R(1)+0x14ull), x15_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x2754ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x30ull), 0x3f800000ull);
    goto L_f0aeb9;
L_f0aeb9:
    R(10) = (uint32_t)(LD8((R(8)+0xffffffffffffffffull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0aecc; }
    goto L_f0aec3;
L_f0aec3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0af67; }
    goto L_f0aecc;
L_f0aecc:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2768ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0af11; }
    goto L_f0aed9;
L_f0aed9:
    x0_ = XLD((R(2)+0x8ull), 8);
    R(1) = (R(9)+R(9)*2);
    R(0) = (uint32_t)((R(9)+0x1ull));
    ST32((R(3)+0x2768ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+R(1)*8), x0_, 8);
    XST((R(3)+R(1)*8+0x8ull), x14_, 4);
    XST((R(3)+R(1)*8+0xcull), x15_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x2754ull)));
    ST32((R(3)+R(1)*8+0x10ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+R(1)*8+0x14ull), 0x3f800000ull);
    goto L_f0af11;
L_f0af11:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0af67; }
    goto L_f0af16;
L_f0af16:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2770ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0af67; }
    goto L_f0af23;
L_f0af23:
    x0_ = XLD((R(2)+0x8ull), 8);
    R(0) = (R(9)+0x58ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x34ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((R(9)+0x1ull));
    ST32((R(3)+0x2770ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    x1_ = XLD((R(2)+0x10ull), 8);
    XST((R(1)+0x8ull), x1_, 8);
    XST((R(1)+0x10ull), x14_, 4);
    XST((R(1)+0x14ull), x15_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x2754ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x30ull), 0x3f800000ull);
    goto L_f0af67;
L_f0af67:
    R(9) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0af79; }
    goto L_f0af70;
L_f0af70:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0b014; }
    goto L_f0af79;
L_f0af79:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2768ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0afbe; }
    goto L_f0af86;
L_f0af86:
    x0_ = XLD((R(2)+0x10ull), 8);
    R(1) = (R(10)+R(10)*2);
    R(0) = (uint32_t)((R(10)+0x1ull));
    ST32((R(3)+0x2768ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+R(1)*8), x0_, 8);
    XST((R(3)+R(1)*8+0x8ull), x14_, 4);
    XST((R(3)+R(1)*8+0xcull), x15_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x2754ull)));
    ST32((R(3)+R(1)*8+0x10ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+R(1)*8+0x14ull), 0x3f800000ull);
    goto L_f0afbe;
L_f0afbe:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0b014; }
    goto L_f0afc3;
L_f0afc3:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2770ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0b014; }
    goto L_f0afd0;
L_f0afd0:
    x0_ = XLD((R(2)+0x10ull), 8);
    R(0) = (R(10)+0x58ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x34ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((R(10)+0x1ull));
    ST32((R(3)+0x2770ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    x1_ = XLD((R(2)+0x18ull), 8);
    XST((R(1)+0x8ull), x1_, 8);
    XST((R(1)+0x10ull), x14_, 4);
    XST((R(1)+0x14ull), x15_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x2754ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x30ull), 0x3f800000ull);
    goto L_f0b014;
L_f0b014:
    { uint64_t a_ = LD8((R(8)+0x1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0b020; }
    goto L_f0b01b;
L_f0b01b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0b065; }
    goto L_f0b020;
L_f0b020:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2768ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0b065; }
    goto L_f0b02d;
L_f0b02d:
    x0_ = XLD((R(2)+0x18ull), 8);
    R(1) = (R(9)+R(9)*2);
    R(0) = (uint32_t)((R(9)+0x1ull));
    ST32((R(3)+0x2768ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+R(1)*8), x0_, 8);
    XST((R(3)+R(1)*8+0x8ull), x14_, 4);
    XST((R(3)+R(1)*8+0xcull), x15_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x2754ull)));
    ST32((R(3)+R(1)*8+0x10ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+R(1)*8+0x14ull), 0x3f800000ull);
    goto L_f0b065;
L_f0b065:
    R(9) = (R(15)+R(8));
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0b075ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0adb0; }
    goto L_f0b07b;
L_f0b07b:
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0b091; }
    goto L_f0b080;
L_f0b080:
    goto L_f0b15d;
L_f0b085:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0b15d; }
    goto L_f0b08e;
L_f0b08e:
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    goto L_f0b091;
L_f0b091:
    R(2) = (R(7)*8);
    goto L_f0b099;
L_f0b099:
    R(10) = (uint32_t)(LD8((R(4)+R(9)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0b0f8; }
    goto L_f0b0a4;
L_f0b0a4:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2770ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0b0f8; }
    goto L_f0b0b1;
L_f0b0b1:
    x0_ = XLD((R(5)+R(9)*8+0x70ull), 8);
    R(0) = (R(8)+0x58ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x34ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((R(8)+0x1ull));
    ST32((R(3)+0x2770ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    x1_ = XLD((R(5)+R(2)+0x70ull), 8);
    XST((R(1)+0x8ull), x1_, 8);
    XST((R(1)+0x10ull), x14_, 4);
    XST((R(1)+0x14ull), x15_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x2754ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x30ull), 0x3f800000ull);
    goto L_f0b0f8;
L_f0b0f8:
    { uint64_t a_ = LD8((R(4)+R(7)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0b104; }
    goto L_f0b0ff;
L_f0b0ff:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0b14a; }
    goto L_f0b104;
L_f0b104:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2768ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0b14a; }
    goto L_f0b111;
L_f0b111:
    x0_ = XLD((R(5)+R(2)+0x70ull), 8);
    R(1) = (R(8)+R(8)*2);
    R(0) = (uint32_t)((R(8)+0x1ull));
    ST32((R(3)+0x2768ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+R(1)*8+0x8ull), x14_, 4);
    XST((R(3)+R(1)*8+0xcull), x15_, 4);
    XST((R(3)+R(1)*8), x0_, 8);
    R(0) = (uint32_t)(LD32((R(3)+0x2754ull)));
    ST32((R(3)+R(1)*8+0x10ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+R(1)*8+0x14ull), 0x3f800000ull);
    goto L_f0b14a;
L_f0b14a:
    R(9) = R(7);
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0b157ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0b099; }
    goto L_f0b15d;
L_f0b15d:
    R(11) = (R(4)+0x330ull);
    R(3) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f0b1c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f0b1c0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(15) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x_XORPS(&x6_, x6_);
    x7_ = XLD((R(1)+0x275cull), 4);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0xfffffffffffffff0ull), R(5));
    R(5) = R(8);
    ST64((R(0)+0xffffffffffffffe8ull), R(6));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x2768ull)));
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = R(2);
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    x12_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x40ull), x15_, 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0b717; }
    goto L_f0b263;
L_f0b263:
    x11_ = XLD((R(9)), 4);
    R(7) = (R(6)+0xfffffffffffffffcull);
    x13_ = XLD((R(9)+0x4ull), 4);
    R(3) = (R(1)+0x3cull);
    x14_ = XLD((R(2)), 4);
    x15_ = XLD((R(2)+0x4ull), 4);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(14) = (R(7)*4);
    goto L_f0b290;
L_f0b290:
    x4_ = XLD((R(3)+0xffffffffffffffd8ull), 4);
    x0_ = x9_;
    x5_ = XLD((R(3)+0xffffffffffffffd4ull), 4);
    x_SUBSS(&x0_, x4_);
    x3_ = x4_;
    x1_ = x11_;
    x_MULSS(&x4_, XLD((R(3)+0xffffffffffffffd0ull), 4));
    x2_ = x13_;
    x_MULSS(&x3_, XLD((R(3)+0xffffffffffffffccull), 4));
    x10_ = x15_;
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x3_, x1_);
    x1_ = x14_;
    x_ADDSS(&x4_, x2_);
    x2_ = XLD((R(3)+0xffffffffffffffc8ull), 4);
    x_SUBSS(&x2_, XLD((R(5)+0x4ull), 4));
    x_SUBSS(&x1_, x3_);
    x3_ = XLD((R(3)+0xffffffffffffffc4ull), 4);
    x_SUBSS(&x3_, XLD((R(5)), 4));
    x_SUBSS(&x10_, x4_);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    x4_ = x10_;
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f0b3ac; }
    goto L_f0b311;
L_f0b311:
    x8_ = x2_;
    x_MULSS(&x5_, x5_);
    x_MULSS(&x2_, x2_);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x8_, x10_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x2_, x3_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x2_, x5_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x1_, x2_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f0b3ac; }
    goto L_f0b350;
L_f0b350:
    x_XORPS(&x0_, x0_);
    x10_ = x9_;
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x_DIVSS(&x10_, x4_);
    if (CC_A(&F)) { goto L_f0b36a; }
    goto L_f0b361;
L_f0b361:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_f0b372;
L_f0b36a:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf0b372ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f0b372;
L_f0b372:
    x1_ = x8_;
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x0_, x10_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f0b39f; }
    goto L_f0b38e;
L_f0b38e:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_f0b39f; }
    goto L_f0b393;
L_f0b393:
    x_XORPS(&x1_, x12_);
    x_ADDSS(&x1_, x1_);
    x_DIVSS(&x1_, x0_);
    goto L_f0b39f;
L_f0b39f:
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f0b3ac; }
    goto L_f0b3a4;
L_f0b3a4:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_f0b3ac; }
    goto L_f0b3a9;
L_f0b3a9:
    x7_ = x1_;
    goto L_f0b3ac;
L_f0b3ac:
    x4_ = XLD((R(3)+0xfffffffffffffff0ull), 4);
    x0_ = x9_;
    x5_ = XLD((R(3)+0xffffffffffffffecull), 4);
    x_SUBSS(&x0_, x4_);
    x3_ = x4_;
    x1_ = x11_;
    x_MULSS(&x4_, XLD((R(3)+0xffffffffffffffe8ull), 4));
    x2_ = x13_;
    x_MULSS(&x3_, XLD((R(3)+0xffffffffffffffe4ull), 4));
    x10_ = x15_;
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x3_, x1_);
    x1_ = x14_;
    x_ADDSS(&x4_, x2_);
    x2_ = XLD((R(3)+0xffffffffffffffe0ull), 4);
    x_SUBSS(&x2_, XLD((R(5)+0x4ull), 4));
    x_SUBSS(&x1_, x3_);
    x3_ = XLD((R(3)+0xffffffffffffffdcull), 4);
    x_SUBSS(&x3_, XLD((R(5)), 4));
    x_SUBSS(&x10_, x4_);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    x4_ = x10_;
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f0b4c8; }
    goto L_f0b42d;
L_f0b42d:
    x8_ = x2_;
    x_MULSS(&x5_, x5_);
    x_MULSS(&x2_, x2_);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x8_, x10_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x2_, x3_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x2_, x5_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x1_, x2_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f0b4c8; }
    goto L_f0b46c;
L_f0b46c:
    x_XORPS(&x0_, x0_);
    x10_ = x9_;
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x_DIVSS(&x10_, x4_);
    if (CC_A(&F)) { goto L_f0b486; }
    goto L_f0b47d;
L_f0b47d:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_f0b48e;
L_f0b486:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf0b48eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f0b48e;
L_f0b48e:
    x1_ = x8_;
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x0_, x10_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f0b4bb; }
    goto L_f0b4aa;
L_f0b4aa:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_f0b4bb; }
    goto L_f0b4af;
L_f0b4af:
    x_XORPS(&x1_, x12_);
    x_ADDSS(&x1_, x1_);
    x_DIVSS(&x1_, x0_);
    goto L_f0b4bb;
L_f0b4bb:
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f0b4c8; }
    goto L_f0b4c0;
L_f0b4c0:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_f0b4c8; }
    goto L_f0b4c5;
L_f0b4c5:
    x7_ = x1_;
    goto L_f0b4c8;
L_f0b4c8:
    x4_ = XLD((R(3)+0x8ull), 4);
    x0_ = x9_;
    x5_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x0_, x4_);
    x3_ = x4_;
    x1_ = x11_;
    x_MULSS(&x4_, XLD((R(3)), 4));
    x2_ = x13_;
    x_MULSS(&x3_, XLD((R(3)+0xfffffffffffffffcull), 4));
    x10_ = x15_;
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x3_, x1_);
    x1_ = x14_;
    x_ADDSS(&x4_, x2_);
    x2_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x_SUBSS(&x2_, XLD((R(5)+0x4ull), 4));
    x_SUBSS(&x1_, x3_);
    x3_ = XLD((R(3)+0xfffffffffffffff4ull), 4);
    x_SUBSS(&x3_, XLD((R(5)), 4));
    x_SUBSS(&x10_, x4_);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    x4_ = x10_;
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f0b5e3; }
    goto L_f0b548;
L_f0b548:
    x8_ = x2_;
    x_MULSS(&x5_, x5_);
    x_MULSS(&x2_, x2_);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x8_, x10_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x2_, x3_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x2_, x5_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x1_, x2_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f0b5e3; }
    goto L_f0b587;
L_f0b587:
    x_XORPS(&x0_, x0_);
    x10_ = x9_;
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x_DIVSS(&x10_, x4_);
    if (CC_A(&F)) { goto L_f0b5a1; }
    goto L_f0b598;
L_f0b598:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_f0b5a9;
L_f0b5a1:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf0b5a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f0b5a9;
L_f0b5a9:
    x1_ = x8_;
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x0_, x10_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f0b5d6; }
    goto L_f0b5c5;
L_f0b5c5:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_f0b5d6; }
    goto L_f0b5ca;
L_f0b5ca:
    x_XORPS(&x1_, x12_);
    x_ADDSS(&x1_, x1_);
    x_DIVSS(&x1_, x0_);
    goto L_f0b5d6;
L_f0b5d6:
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f0b5e3; }
    goto L_f0b5db;
L_f0b5db:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_f0b5e3; }
    goto L_f0b5e0;
L_f0b5e0:
    x7_ = x1_;
    goto L_f0b5e3;
L_f0b5e3:
    x4_ = XLD((R(3)+0x20ull), 4);
    x0_ = x9_;
    x5_ = XLD((R(3)+0x1cull), 4);
    x_SUBSS(&x0_, x4_);
    x3_ = x4_;
    x1_ = x11_;
    x_MULSS(&x4_, XLD((R(3)+0x18ull), 4));
    x2_ = x13_;
    x_MULSS(&x3_, XLD((R(3)+0x14ull), 4));
    x10_ = x15_;
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x3_, x1_);
    x1_ = x14_;
    x_ADDSS(&x4_, x2_);
    x2_ = XLD((R(3)+0x10ull), 4);
    x_SUBSS(&x2_, XLD((R(5)+0x4ull), 4));
    x_SUBSS(&x1_, x3_);
    x3_ = XLD((R(3)+0xcull), 4);
    x_SUBSS(&x3_, XLD((R(5)), 4));
    x_SUBSS(&x10_, x4_);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    x4_ = x10_;
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f0b6ff; }
    goto L_f0b664;
L_f0b664:
    x8_ = x2_;
    x_MULSS(&x5_, x5_);
    x_MULSS(&x2_, x2_);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x8_, x10_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x2_, x3_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x2_, x5_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x1_, x2_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f0b6ff; }
    goto L_f0b6a3;
L_f0b6a3:
    x_XORPS(&x0_, x0_);
    x10_ = x9_;
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x_DIVSS(&x10_, x4_);
    if (CC_A(&F)) { goto L_f0b6bd; }
    goto L_f0b6b4;
L_f0b6b4:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_f0b6c5;
L_f0b6bd:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf0b6c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f0b6c5;
L_f0b6c5:
    x1_ = x8_;
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x0_, x10_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f0b6f2; }
    goto L_f0b6e1;
L_f0b6e1:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_f0b6f2; }
    goto L_f0b6e6;
L_f0b6e6:
    x_XORPS(&x1_, x12_);
    x_ADDSS(&x1_, x1_);
    x_DIVSS(&x1_, x0_);
    goto L_f0b6f2;
L_f0b6f2:
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f0b6ff; }
    goto L_f0b6f7;
L_f0b6f7:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_f0b6ff; }
    goto L_f0b6fc;
L_f0b6fc:
    x7_ = x1_;
    goto L_f0b6ff;
L_f0b6ff:
    { uint64_t a_ = R(3), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0b707ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0b290; }
    goto L_f0b70d;
L_f0b70d:
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0b736; }
    goto L_f0b712;
L_f0b712:
    goto L_f0b86e;
L_f0b717:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0b86e; }
    goto L_f0b720;
L_f0b720:
    x11_ = XLD((R(9)), 4);
    x13_ = XLD((R(9)+0x4ull), 4);
    x14_ = XLD((R(2)), 4);
    x15_ = XLD((R(2)+0x4ull), 4);
    goto L_f0b736;
L_f0b736:
    R(0) = (R(14)+R(14)*2);
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(3) = (R(15)+0x14ull);
    R(3) = (R(3)+R(0)*8);
    goto L_f0b745;
L_f0b745:
    x4_ = XLD((R(3)), 4);
    x0_ = x9_;
    x5_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x0_, x4_);
    x3_ = x4_;
    x1_ = x11_;
    x_MULSS(&x4_, XLD((R(3)+0xfffffffffffffff8ull), 4));
    x2_ = x13_;
    x_MULSS(&x3_, XLD((R(3)+0xfffffffffffffff4ull), 4));
    x10_ = x15_;
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(3)+0xfffffffffffffff0ull), 4);
    x_SUBSS(&x1_, XLD((R(5)+0x4ull), 4));
    x_ADDSS(&x4_, x2_);
    x2_ = x14_;
    x_SUBSS(&x2_, x3_);
    x3_ = XLD((R(3)+0xffffffffffffffecull), 4);
    x_SUBSS(&x3_, XLD((R(5)), 4));
    x_SUBSS(&x10_, x4_);
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    x4_ = x10_;
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f0b860; }
    goto L_f0b7c5;
L_f0b7c5:
    x8_ = x1_;
    x_MULSS(&x5_, x5_);
    x_MULSS(&x1_, x1_);
    x0_ = x3_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x8_, x10_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x1_, x3_);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x2_, x1_);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f0b860; }
    goto L_f0b804;
L_f0b804:
    x_XORPS(&x0_, x0_);
    x10_ = x9_;
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    x_DIVSS(&x10_, x4_);
    if (CC_A(&F)) { goto L_f0b81e; }
    goto L_f0b815;
L_f0b815:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_f0b826;
L_f0b81e:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf0b826ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f0b826;
L_f0b826:
    x1_ = x8_;
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x0_, x10_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f0b853; }
    goto L_f0b842;
L_f0b842:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_f0b853; }
    goto L_f0b847;
L_f0b847:
    x_XORPS(&x1_, x12_);
    x_ADDSS(&x1_, x1_);
    x_DIVSS(&x1_, x0_);
    goto L_f0b853;
L_f0b853:
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f0b860; }
    goto L_f0b858;
L_f0b858:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_f0b860; }
    goto L_f0b85d;
L_f0b85d:
    x7_ = x1_;
    goto L_f0b860;
L_f0b860:
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0b868ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0b745; }
    goto L_f0b86e;
L_f0b86e:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x2770ull)));
    R(14) = LDS64((R(4)+0xe0ull));
    R(6) = LDS64((R(4)+0x100ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0ba51; }
    goto L_f0b88e;
L_f0b88e:
    x11_ = XLDS(0x1f6da9cull, 4);
    R(3) = (R(15)+0x11ecull);
    R(13) = LDS64((R(4)+0x138ull));
    goto L_f0b8b0;
L_f0b8b0:
    x3_ = XLD((R(3)+0x24ull), 4);
    R(0) = (R(4)+0x120ull);
    x10_ = XLD((R(12)), 4);
    R(9) = (R(3)+0x14ull);
    x8_ = XLD((R(12)+0x4ull), 4);
    R(8) = (R(3)+0xcull);
    x1_ = x3_;
    STS64((R(4)+0x38ull), R(0));
    x_MULSS(&x1_, XLD((R(3)+0x4ull), 4));
    R(0) = (R(4)+0x148ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(4)+0x128ull);
    x2_ = x9_;
    STS32((R(4)+0x148ull), 0x0ull);
    x_SUBSS(&x2_, x3_);
    STS32((R(4)+0x120ull), 0x0ull);
    x_MULSS(&x3_, XLD((R(3)+0x8ull), 4));
    R(1) = R(5);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(13)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(13)), 4));
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(3)+0x20ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x_SUBSS(&x8_, x3_);
    x_SUBSS(&x10_, x1_);
    x1_ = XLD((R(3)+0x1cull), 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    XSTS((R(4)+0x12cull), x8_, 4);
    XSTS((R(4)+0x128ull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0xf0b96aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f09900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0ba40; }
    goto L_f0b972;
L_f0b972:
    x2_ = XLDS((R(4)+0x148ull), 4);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f0b99a; }
    goto L_f0b980;
L_f0b980:
    x0_ = XLDS((R(4)+0x120ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_f0b99a; }
    goto L_f0b98e;
L_f0b98e:
    x_XORPS(&x2_, x12_);
    x_ADDSS(&x2_, x2_);
    x_DIVSS(&x2_, x0_);
    goto L_f0b99a;
L_f0b99a:
    x3_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x4_ = XLD((R(3)), 4);
    x_SUBSS(&x3_, XLD((R(3)+0xfffffffffffffff4ull), 4));
    x_SUBSS(&x4_, XLD((R(3)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x10_, x2_);
    x_MULSS(&x8_, x2_);
    x_ADDSS(&x10_, XLD((R(5)), 4));
    x1_ = x4_;
    x0_ = x3_;
    x_ADDSS(&x8_, XLD((R(5)+0x4ull), 4));
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x10_, XLD((R(3)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x8_, XLD((R(3)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_f0b9ed; }
    goto L_f0b9e6;
L_f0b9e6:
    if (CC_NE(&F)) { goto L_f0b9ed; }
    goto L_f0b9e8;
L_f0b9e8:
    x1_ = x6_;
    goto L_f0ba15;
L_f0b9ed:
    x_MULSS(&x8_, x4_);
    x_MULSS(&x10_, x3_);
    x_ADDSS(&x8_, x10_);
    x_DIVSS(&x8_, x1_);
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_f0ba0c; }
    goto L_f0ba07;
L_f0ba07:
    x1_ = x6_;
    goto L_f0ba15;
L_f0ba0c:
    x1_ = x9_;
    x_MINSS(&x1_, x8_);
    goto L_f0ba15;
L_f0ba15:
    x_ADDSS(&x1_, x1_);
    x0_ = x9_;
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x0_, x11_);
    x_MULSS(&x2_, x0_);
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f0ba40; }
    goto L_f0ba38;
L_f0ba38:
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_f0ba40; }
    goto L_f0ba3d;
L_f0ba3d:
    x7_ = x2_;
    goto L_f0ba40;
L_f0ba40:
    { uint64_t a_ = R(3), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0ba48ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0b8b0; }
    goto L_f0ba4e;
L_f0ba4e:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f0ba51;
L_f0ba51:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x276cull)));
    x13_ = XLDS(0x1f6ffe0ull, 4);
    x2_ = XLDS(0x1f6e0e4ull, 4);
    R(7) = LDS64((R(4)+0xf8ull));
    R(3) = LDS64((R(4)+0x130ull));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0bd5f; }
    goto L_f0ba83;
L_f0ba83:
    x14_ = XLD((R(5)), 4);
    R(1) = (R(2)+0xfffffffffffffffcull);
    x15_ = XLD((R(5)+0x4ull), 4);
    R(0) = (R(15)+0x9e0ull);
    x8_ = XLD((R(12)+0x4ull), 4);
    x10_ = XLD((R(12)), 4);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(13) = (R(1)*4);
    goto L_f0bac0;
L_f0bac0:
    x11_ = XLD((R(0)+0xffffffffffffffe8ull), 4);
    x4_ = x14_;
    x12_ = XLD((R(0)+0xffffffffffffffecull), 4);
    x5_ = x15_;
    x_SUBSS(&x11_, XLD((R(0)+0xffffffffffffffe0ull), 4));
    x_SUBSS(&x12_, XLD((R(0)+0xffffffffffffffe4ull), 4));
    x_SUBSS(&x4_, XLD((R(0)+0xffffffffffffffe0ull), 4));
    x_SUBSS(&x5_, XLD((R(0)+0xffffffffffffffe4ull), 4));
    x3_ = x11_;
    x0_ = x12_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x1_ = x3_;
    x_ANDPS(&x1_, x13_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f0bb56; }
    goto L_f0bb14;
L_f0bb14:
    x1_ = x9_;
    x0_ = x5_;
    x_DIVSS(&x1_, x3_);
    x3_ = x4_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x3_, x12_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x3_, x1_);
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_f0bb56; }
    goto L_f0bb39;
L_f0bb39:
    x_MULSS(&x4_, x8_);
    x_MULSS(&x5_, x10_);
    x_SUBSS(&x4_, x5_);
    x_MULSS(&x4_, x1_);
    rt_ucomi(&F, x6_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f0bb56; }
    goto L_f0bb50;
L_f0bb50:
    rt_ucomi(&F, x4_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_f0bb59; }
    goto L_f0bb56;
L_f0bb56:
    x3_ = x2_;
    goto L_f0bb59;
L_f0bb59:
    x11_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x5_ = x14_;
    x12_ = XLD((R(0)), 4);
    x_DIVSS(&x3_, XLD((R(0)+0xfffffffffffffff0ull), 4));
    x_SUBSS(&x11_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x_SUBSS(&x12_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_SUBSS(&x5_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x_MINSS(&x3_, x7_);
    x7_ = x15_;
    x_SUBSS(&x7_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x4_ = x11_;
    x0_ = x12_;
    x_MULSS(&x4_, x8_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x4_, x0_);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x1_ = x4_;
    x_ANDPS(&x1_, x13_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f0bbf7; }
    goto L_f0bbb5;
L_f0bbb5:
    x1_ = x9_;
    x0_ = x7_;
    x_DIVSS(&x1_, x4_);
    x4_ = x5_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x4_, x12_);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x4_, x1_);
    rt_ucomi(&F, x6_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f0bbf7; }
    goto L_f0bbda;
L_f0bbda:
    x_MULSS(&x5_, x8_);
    x_MULSS(&x7_, x10_);
    x_SUBSS(&x5_, x7_);
    x_MULSS(&x5_, x1_);
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_f0bbf7; }
    goto L_f0bbf1;
L_f0bbf1:
    rt_ucomi(&F, x5_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_f0bbfa; }
    goto L_f0bbf7;
L_f0bbf7:
    x4_ = x2_;
    goto L_f0bbfa;
L_f0bbfa:
    x11_ = XLD((R(0)+0x10ull), 4);
    x5_ = x14_;
    x12_ = XLD((R(0)+0x14ull), 4);
    x7_ = x15_;
    x_DIVSS(&x4_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x11_, XLD((R(0)+0x8ull), 4));
    x_SUBSS(&x12_, XLD((R(0)+0xcull), 4));
    x_SUBSS(&x5_, XLD((R(0)+0x8ull), 4));
    x_SUBSS(&x7_, XLD((R(0)+0xcull), 4));
    x_MINSS(&x4_, x3_);
    x3_ = x11_;
    x0_ = x12_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x1_ = x3_;
    x_ANDPS(&x1_, x13_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f0bc99; }
    goto L_f0bc57;
L_f0bc57:
    x1_ = x9_;
    x0_ = x7_;
    x_DIVSS(&x1_, x3_);
    x3_ = x5_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x3_, x12_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x3_, x1_);
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_f0bc99; }
    goto L_f0bc7c;
L_f0bc7c:
    x_MULSS(&x5_, x8_);
    x_MULSS(&x7_, x10_);
    x_SUBSS(&x5_, x7_);
    x_MULSS(&x5_, x1_);
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_f0bc99; }
    goto L_f0bc93;
L_f0bc93:
    rt_ucomi(&F, x5_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_f0bc9c; }
    goto L_f0bc99;
L_f0bc99:
    x3_ = x2_;
    goto L_f0bc9c;
L_f0bc9c:
    x11_ = XLD((R(0)+0x24ull), 4);
    x5_ = x15_;
    x12_ = XLD((R(0)+0x28ull), 4);
    x_DIVSS(&x3_, XLD((R(0)+0x18ull), 4));
    x_SUBSS(&x11_, XLD((R(0)+0x1cull), 4));
    x_SUBSS(&x12_, XLD((R(0)+0x20ull), 4));
    x_SUBSS(&x5_, XLD((R(0)+0x20ull), 4));
    x_MINSS(&x3_, x4_);
    x4_ = x14_;
    x_SUBSS(&x4_, XLD((R(0)+0x1cull), 4));
    x7_ = x11_;
    x0_ = x12_;
    x_MULSS(&x7_, x8_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x7_, x0_);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x1_ = x7_;
    x_ANDPS(&x1_, x13_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f0bd3b; }
    goto L_f0bcf9;
L_f0bcf9:
    x1_ = x9_;
    x0_ = x5_;
    x_DIVSS(&x1_, x7_);
    x7_ = x4_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x7_, x12_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x7_, x1_);
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_f0bd3b; }
    goto L_f0bd1e;
L_f0bd1e:
    x_MULSS(&x4_, x8_);
    x_MULSS(&x5_, x10_);
    x_SUBSS(&x4_, x5_);
    x_MULSS(&x4_, x1_);
    rt_ucomi(&F, x6_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f0bd3b; }
    goto L_f0bd35;
L_f0bd35:
    rt_ucomi(&F, x4_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_f0bd3e; }
    goto L_f0bd3b;
L_f0bd3b:
    x7_ = x2_;
    goto L_f0bd3e;
L_f0bd3e:
    x_DIVSS(&x7_, XLD((R(0)+0x2cull), 4));
    { uint64_t a_ = R(0), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MINSS(&x7_, x3_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0bd4full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0bac0; }
    goto L_f0bd55;
L_f0bd55:
    { uint64_t a_ = R(13), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0bd81; }
    goto L_f0bd5a;
L_f0bd5a:
    goto L_f0be47;
L_f0bd5f:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0be47; }
    goto L_f0bd68;
L_f0bd68:
    x14_ = XLD((R(5)), 4);
    x15_ = XLD((R(5)+0x4ull), 4);
    x8_ = XLD((R(12)+0x4ull), 4);
    x10_ = XLD((R(12)), 4);
    goto L_f0bd81;
L_f0bd81:
    R(0) = (R(13)+0x7dull);
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(0)+R(0)*4);
    R(1) = (R(15)+R(0)*4);
    goto L_f0bd90;
L_f0bd90:
    x12_ = XLD((R(1)+0x4ull), 4);
    x3_ = x14_;
    x13_ = XLD((R(1)+0x8ull), 4);
    x4_ = x15_;
    x_SUBSS(&x12_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x13_, XLD((R(1)), 4));
    x_SUBSS(&x3_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x4_, XLD((R(1)), 4));
    x5_ = x12_;
    x0_ = x13_;
    x_MULSS(&x5_, x8_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x5_, x0_);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x1_ = x5_;
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f0be2a; }
    goto L_f0bde5;
L_f0bde5:
    x11_ = x9_;
    x1_ = x3_;
    x_MULSS(&x1_, x13_);
    x0_ = x4_;
    x_DIVSS(&x11_, x5_);
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, x11_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f0be2a; }
    goto L_f0be0c;
L_f0be0c:
    x_MULSS(&x3_, x8_);
    x_MULSS(&x4_, x10_);
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x3_, x11_);
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_f0be2a; }
    goto L_f0be24;
L_f0be24:
    rt_ucomi(&F, x3_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_f0be2d; }
    goto L_f0be2a;
L_f0be2a:
    x1_ = x2_;
    goto L_f0be2d;
L_f0be2d:
    x_DIVSS(&x1_, XLD((R(1)+0xcull), 4));
    { uint64_t a_ = R(1), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MINSS(&x1_, x7_);
    x7_ = x1_;
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0be41ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0bd90; }
    goto L_f0be47;
L_f0be47:
    x0_ = XLD((R(12)), 4);
    R(0) = LDS64((R(4)+0x140ull));
    x10_ = x0_;
    x1_ = XLD((R(12)+0x4ull), 4);
    x11_ = XLD((R(15)+0x2764ull), 4);
    x8_ = x1_;
    x15_ = XLDS((R(4)+0x40ull), 16);
    x_SUBSS(&x10_, XLD((R(0)), 4));
    x_SUBSS(&x8_, XLD((R(0)+0x4ull), 4));
    R(0) = LDS64((R(4)+0x138ull));
    x14_ = XLDS((R(4)+0x50ull), 16);
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x_SUBSS(&x0_, XLD((R(0)), 4));
    x_SUBSS(&x1_, XLD((R(0)+0x4ull), 4));
    R(13) = LDS64((R(4)+0xe8ull));
    R(12) = LDS64((R(4)+0xf0ull));
    R(5) = LDS64((R(4)+0x108ull));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f0bed6; }
    goto L_f0becd;
L_f0becd:
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x1_);
    goto L_f0bee1;
L_f0bed6:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf0bedeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    goto L_f0bee1;
L_f0bee1:
    x_MULSS(&x10_, x10_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x8_, x8_);
    x_MULSS(&x6_, x11_);
    x_ADDSS(&x8_, x10_);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x_MULSS(&x6_, XLD((R(15)+0x2708ull), 4));
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_f0bf1a; }
    goto L_f0bf10;
L_f0bf10:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x8_);
    goto L_f0bf23;
L_f0bf1a:
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0xf0bf23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f0bf23;
L_f0bf23:
    x_MULSS(&x7_, XLD((R(15)+0x2760ull), 4));
    R(11) = (R(4)+0x110ull);
    x8_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x7_, XLDS(0x1f6d9d0ull, 4));
    x11_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x_MULSS(&x0_, XLD((R(15)+0x2704ull), 4));
    x_DIVSS(&x9_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x9_, XLD((R(15)+0x270cull), 4));
    x_ADDSS(&x6_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x0_ = x6_;
    x6_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f0bf90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f0bf90:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6d8c8ull, 4);
    R(5) = R(9);
    XSTS((R(4)+0x150ull), x11_, 16);
    R(14) = R(8);
    x11_ = XLDS((R(4)+0x218ull), 4);
    R(6) = R(1);
    rt_ucomi(&F, x1_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_f0c6ee; }
    goto L_f0bfce;
L_f0bfce:
    { uint64_t a_ = LD32((R(1)+0x276cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0bfe4; }
    goto L_f0bfd7;
L_f0bfd7:
    { uint64_t a_ = LD32((R(1)+0x2768ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0c6ee; }
    goto L_f0bfe4;
L_f0bfe4:
    XSTS((R(4)+0x180ull), x8_, 16);
    x_XORPS(&x0_, x0_);
    x8_ = XLDS((R(4)+0x210ull), 4);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    STS32((R(4)+0x38ull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XSTS((R(4)+0x120ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    x_UNPCKLPS(&x0_, x14_);
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x48ull), x14_, 4);
    XSTS((R(4)+0x218ull), x8_, 4);
    if (CC_BE(&F)) { goto L_f0c05e; }
    goto L_f0c035;
L_f0c035:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f0c037;
L_f0c037:
    x8_ = XLDS((R(4)+0x180ull), 16);
    x14_ = XLDS((R(4)+0x120ull), 16);
    goto L_f0c049;
L_f0c049:
    x11_ = XLDS((R(4)+0x150ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_f0c05e:
    STS64((R(4)+0x1e0ull), R(3));
    STS64((R(4)+0x1f0ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x1f8ull), R(12));
    STS64((R(4)+0x1b8ull), R(13));
    STS64((R(4)+0x1b0ull), R(15));
    XSTS((R(4)+0x1a0ull), x6_, 16);
    XSTS((R(4)+0x190ull), x7_, 16);
    XSTS((R(4)+0x170ull), x9_, 16);
    XSTS((R(4)+0x160ull), x10_, 16);
    XSTS((R(4)+0x140ull), x12_, 16);
    XSTS((R(4)+0x130ull), x13_, 16);
    XSTS((R(4)+0x110ull), x15_, 16);
    x15_ = XLDS(0x1f6da9cull, 4);
    { uint64_t a_ = LD32((R(1)+0x2770ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0c1b8; }
    goto L_f0c0da;
L_f0c0da:
    x9_ = XLDS(0x1f6d8a4ull, 4);
    R(3) = (R(1)+0x11ecull);
    goto L_f0c0f0;
L_f0c0f0:
    x1_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x0_ = XLD((R(3)), 4);
    x3_ = XLD((R(3)+0xfffffffffffffff4ull), 4);
    x2_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x_MULSS(&x1_, x15_);
    x_MULSS(&x0_, x15_);
    x_MULSS(&x3_, x15_);
    x_MULSS(&x2_, x15_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x0_, x2_);
    XST((R(3)+0xcull), x1_, 4);
    XST((R(3)+0x10ull), x0_, 4);
    x7_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x6_ = XLD((R(3)), 4);
    x_SUBSS(&x7_, XLD((R(3)+0xfffffffffffffff4ull), 4));
    x_SUBSS(&x6_, XLD((R(3)+0xfffffffffffffff8ull), 4));
    x0_ = x7_;
    XST((R(3)+0x14ull), x7_, 4);
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    XST((R(3)+0x18ull), x6_, 4);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f0c169; }
    goto L_f0c160;
L_f0c160:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_f0c171;
L_f0c169:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf0c171ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f0c171;
L_f0c171:
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    XST((R(3)+0x1cull), x0_, 4);
    if (CC_BE(&F)) { goto L_f0c18a; }
    goto L_f0c17c;
L_f0c17c:
    x6_ = x14_;
    x7_ = x14_;
    x0_ = x14_;
    goto L_f0c197;
L_f0c18a:
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    x_MULSS(&x0_, x15_);
    goto L_f0c197;
L_f0c197:
    XST((R(3)+0x1cull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    XST((R(3)+0x14ull), x7_, 4);
    XST((R(3)+0x18ull), x6_, 4);
    { uint64_t a_ = R(3), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0x2770ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0c1b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0c0f0; }
    goto L_f0c1b8;
L_f0c1b8:
    x10_ = XLDS(0x1f6db88ull, 4);
    R(0) = LDS64((R(4)+0x220ull));
    x1_ = x10_;
    x_DIVSS(&x1_, x8_);
    x0_ = XLD((R(0)), 16);
    XST((R(6)+0x2700ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(0)+0x10ull)));
    XST((R(6)+0x2764ull), x1_, 4);
    x0_ = x10_;
    x_DIVSS(&x0_, x11_);
    ST32((R(6)+0x2710ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    XST((R(6)+0x275cull), x11_, 4);
    XST((R(6)+0x2760ull), x0_, 4);
    x3_ = XLD((R(14)+0x4ull), 4);
    x2_ = XLD((R(14)+0x8ull), 4);
    x0_ = x3_;
    x9_ = XLD((R(6)+0x2724ull), 4);
    x1_ = x2_;
    x5_ = XLD((R(6)+0x272cull), 4);
    x11_ = XLD((R(14)), 4);
    x7_ = XLD((R(6)+0x2714ull), 4);
    x4_ = x11_;
    x12_ = XLD((R(5)), 4);
    x8_ = XLD((R(6)+0x2734ull), 4);
    x13_ = x12_;
    x6_ = XLD((R(6)+0x273cull), 4);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x4_, x7_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x13_, x7_);
    x_ADDSS(&x4_, x1_);
    XSTS((R(4)+0x228ull), x4_, 4);
    x4_ = XLD((R(6)+0x271cull), 4);
    x_MULSS(&x12_, x4_);
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x11_, x3_);
    x3_ = XLD((R(5)+0x8ull), 4);
    x1_ = x3_;
    x_MULSS(&x3_, x6_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x11_, x2_);
    x2_ = XLD((R(5)+0x4ull), 4);
    x0_ = x2_;
    x_MULSS(&x2_, x5_);
    x_MULSS(&x0_, x9_);
    x9_ = XLDS(0x1f6de98ull, 4);
    x_ADDSS(&x12_, x2_);
    x2_ = x10_;
    XSTS((R(4)+0x208ull), x11_, 4);
    x_ADDSS(&x13_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(6)+0x2711ull)));
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDSS(&x13_, x1_);
    x1_ = XLDS(0x1f6dea8ull, 4);
    x_MAXSS(&x2_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDSS(&x12_, x3_);
    XSTS((R(4)+0x44ull), x13_, 4);
    x_MINSS(&x1_, x2_);
    x2_ = x10_;
    x_MAXSS(&x2_, x0_);
    XSTS((R(4)+0x40ull), x12_, 4);
    R(15) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x1_ = XLDS(0x1f6dd90ull, 4);
    x_MINSS(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(15) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    R(13) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x_DIVSS(&x9_, x0_);
    x0_ = x12_;
    x1_ = x13_;
    R(4) -= 8; STS64(R(4), 0xf0c359ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x200ull), x0_, 4);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), 0x0ull);
    R(12) = (uint32_t)((R(5)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0c417; }
    goto L_f0c37a;
L_f0c37a:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x11_ = t_; }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x_CVTDQ2PS(&x11_, x11_);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_f0c390;
L_f0c390:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x8_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x8_, x8_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x7_ = t_; }
    x_CVTDQ2PS(&x7_, x7_);
    x_DIVSS(&x8_, x11_);
    x_MULSS(&x7_, x15_);
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x7_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0c403; }
    goto L_f0c3bd;
L_f0c3bd:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    goto L_f0c3c3;
L_f0c3c3:
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0xf0c3cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x7_;
    x_MULSS(&x6_, x8_);
    R(4) -= 8; STS64(R(4), 0xf0c3dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x7_, x9_);
    XST((R(4)+R(3)*8+0x60ull), x6_, 4);
    XST((R(4)+R(3)*8+0x64ull), x0_, 4);
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0c3f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0c3c3; }
    goto L_f0c3fa;
L_f0c3fa:
    x0_ = XLDS((R(4)+0x200ull), 4);
    goto L_f0c403;
L_f0c403:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0c40bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0c390; }
    goto L_f0c40d;
L_f0c40d:
    x11_ = XLDS((R(4)+0x208ull), 4);
    goto L_f0c417;
L_f0c417:
    x2_ = XLDS((R(4)+0x218ull), 4);
    x9_ = x13_;
    x0_ = XLDS((R(4)+0x228ull), 4);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(LD8((R(6)+0x2712ull)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = LDS64((R(4)+0x1b8ull));
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(6)+0x2700ull), 4);
    x_MULSS(&x9_, x0_);
    x_SUBSS(&x10_, x0_);
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x5cull), x11_, 4);
    x11_ = x12_;
    R(12) = LDS64((R(4)+0x1f8ull));
    x_MULSS(&x11_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLDS(0x1f6d99cull, 4));
    x_MULSS(&x10_, x2_);
    XSTS((R(4)+0x50ull), x13_, 4);
    x_ADDSS(&x9_, x0_);
    XSTS((R(4)+0x54ull), x12_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, XLDS(0x1f6d99cull, 4));
    x_ADDSS(&x2_, XLDS(0x1f6d91cull, 4));
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x2_, x2_);
    XSTS((R(4)+0x218ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0c5f0; }
    goto L_f0c4c7;
L_f0c4c7:
    goto L_f0c4d0;
L_f0c4d0:
    x8_ = XLDS(0x1f6e0e4ull, 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x12_ = x14_;
    x13_ = x14_;
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0c5d8; }
    goto L_f0c4ec;
L_f0c4ec:
    x15_ = XLDS((R(4)+0x40ull), 4);
    x14_ = XLDS((R(4)+0x44ull), 4);
    goto L_f0c500;
L_f0c500:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0c525; }
    goto L_f0c505;
L_f0c505:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0c525; }
    goto L_f0c509;
L_f0c509:
    x6_ = x14_;
    x7_ = x15_;
    XSTS((R(4)+0x228ull), x6_, 4);
    XSTS((R(4)+0x22cull), x7_, 4);
    goto L_f0c572;
L_f0c525:
    x0_ = x10_;
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(4)+R(3)*8+0x64ull), 4));
    x6_ = x9_;
    x_MULSS(&x0_, XLD((R(4)+R(3)*8+0x60ull), 4));
    x7_ = x11_;
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x6_, x0_);
    x0_ = x7_;
    XSTS((R(4)+0x22cull), x7_, 4);
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    XSTS((R(4)+0x228ull), x6_, 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f0c5bc; }
    goto L_f0c572;
L_f0c572:
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x30ull), 0x0ull);
    R(9) = (R(4)+0x58ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(4)+0x30ull);
    R(1) = R(6);
    R(2) = (R(4)+0x228ull);
    R(4) -= 8; STS64(R(4), 0xf0c59full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0b1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f0c5b1; }
    goto L_f0c5a5;
L_f0c5a5:
    x8_ = x0_;
    x12_ = x6_;
    x13_ = x7_;
    goto L_f0c5b1;
L_f0c5b1:
    x2_ = XLDS((R(4)+0x218ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_f0c5bc;
L_f0c5bc:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0c5c2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0c500; }
    goto L_f0c5c8;
L_f0c5c8:
    x14_ = XLDS((R(4)+0x48ull), 4);
    x15_ = XLDS(0x1f6da9cull, 4);
    goto L_f0c5d8;
L_f0c5d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    x_MULSS(&x10_, x15_);
    x9_ = x12_;
    x11_ = x13_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0c5eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0c4d0; }
    goto L_f0c5f0;
L_f0c5f0:
    x3_ = XLD((R(6)+0x2718ull), 4);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(6)+0x2714ull), 4));
    x1_ = x11_;
    R(0) = LDS64((R(4)+0x1e8ull));
    x_MULSS(&x1_, XLD((R(6)+0x271cull), 4));
    R(15) = LDS64((R(4)+0x1b0ull));
    x2_ = XLD((R(6)+0x2728ull), 4);
    x15_ = XLDS((R(4)+0x110ull), 16);
    x13_ = XLDS((R(4)+0x130ull), 16);
    x12_ = XLDS((R(4)+0x140ull), 16);
    x10_ = XLDS((R(4)+0x160ull), 16);
    x7_ = XLDS((R(4)+0x190ull), 16);
    x6_ = XLDS((R(4)+0x1a0ull), 16);
    R(3) = LDS64((R(4)+0x1e0ull));
    x_MULSS(&x3_, x14_);
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(6)+0x2724ull), 4));
    x_MULSS(&x9_, XLD((R(6)+0x2734ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(6)+0x2738ull), 4);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x3_, x1_);
    x1_ = x11_;
    x_MULSS(&x11_, XLD((R(6)+0x273cull), 4));
    x_MULSS(&x1_, XLD((R(6)+0x272cull), 4));
    x_ADDSS(&x0_, x9_);
    x9_ = XLDS((R(4)+0x170ull), 16);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x0_, x11_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = x3_;
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x_UNPCKLPS(&x0_, x2_);
    XST((R(0)), x0_, 8);
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(7) = LDS64((R(4)+0x1f0ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0c6e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0c037;
L_f0c6ee:
    x0_ = XLD((R(9)), 8);
    XST((R(2)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0c700ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0c049;
}

void F_f0c710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_f0c710:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(8);
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0c741; }
    goto L_f0c72d;
L_f0c72d:
    R(3) = LDS64((R(4)+0x38ull));
    R(5) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; TAIL F_f0c7c0(c); return;
L_f0c741:
    R(0) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x30ull), R(7));
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f0c765; }
    goto L_f0c754;
L_f0c754:
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0xf0c765ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_61b3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_f0c765;
L_f0c765:
    R(7) = LDS64((R(4)+0x30ull));
    ST64((R(3)+0x28ull), 0x1ull);
    R(0) = LD64((R(3)+0x18ull));
    ST64((R(0)), R(6));
    x0_ = XLD((R(5)), 8);
    XST((R(3)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)), 8);
    XST((R(3)+0xcull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    R(5) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x40ull));
    ST8((R(3)+0x38ull), 0x1ull);
    R(1) = (uint32_t)(LD32((R(0)+0x94ull)));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_f0c7c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_f0c7c0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(7) = R(1);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f0c7ec; }
    goto L_f0c7db;
L_f0c7db:
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0xf0c7ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_61b3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_f0c7ec;
L_f0c7ec:
    R(3) = LDS64((R(4)+0x30ull));
    ST64((R(7)+0x28ull), 0x1ull);
    R(0) = LD64((R(7)+0x18ull));
    ST64((R(0)), 0x0ull);
    R(0) = LD64((R(7)+0x40ull));
    ST8((R(7)+0x38ull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(0)+0x94ull)));
    ST32((R(7)+0x3cull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_f0c820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_f0c820:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(3));
    ST64((R(11)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(3) = R(1);
    STS32((R(4)+0x48ull), 0x4ull);
    R(14) = R(8);
    R(8) = (R(1)+0xcull);
    R(13) = R(9);
    R(1) = (R(11)+0x30ull);
    R(12) = R(2);
    ST64((R(11)+0xffffffffffffffc8ull), R(1));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(4)+0xb0ull));
    ST64((R(11)+0xffffffffffffffc0ull), R(9));
    R(9) = LD64((R(3)+0x18ull));
    ST64((R(11)+0xffffffffffffffb8ull), R(14));
    ST64((R(11)+0xffffffffffffffb0ull), R(2));
    R(2) = R(3);
    ST32((R(11)+0x30ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf0c885ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_f189e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(5) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0c8a2; }
    goto L_f0c893;
L_f0c893:
    R(1) = LDS64((R(4)+0xa0ull));
    ST32((R(1)), (uint64_t)(uint32_t)R(6));
    goto L_f0c98f;
L_f0c8a2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0c8f9; }
    goto L_f0c8a8;
L_f0c8a8:
    x3_ = XLDS(0x1f6d8f0ull, 4);
    R(1) = R(14);
    R(2) = R(12);
    x_XORPS(&x2_, x2_);
    goto L_f0c8c0;
L_f0c8c0:
    { uint64_t a_ = LD8((R(1))), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0c8f9; }
    goto L_f0c8c5;
L_f0c8c5:
    x1_ = XLD((R(3)), 4);
    x_SUBSS(&x1_, XLD((R(2)), 4));
    x0_ = XLD((R(3)+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_f0c8f9; }
    goto L_f0c8ec;
L_f0c8ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xf0c8f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_f0c8c0; }
    goto L_f0c8f9;
L_f0c8f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0c95b; }
    goto L_f0c8ff;
L_f0c8ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0c973; }
    goto L_f0c903;
L_f0c903:
    STS64((R(4)+0x80ull), R(7));
    R(1) = R(14);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(8) = R(3);
    R(2) = (R(7)+R(14));
    R(4) -= 8; STS64(R(4), 0xf0c920ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (R(7)*8);
    R(1) = R(13);
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (R(3)*8);
    R(4) -= 8; STS64(R(4), 0xf0c93bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (R(7)+R(7)*2);
    R(1) = R(12);
    R(8) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(12)+R(0)*4);
    R(4) -= 8; STS64(R(4), 0xf0c953ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = LDS64((R(4)+0x80ull));
    goto L_f0c95b;
L_f0c95b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0c973; }
    goto L_f0c95f;
L_f0c95f:
    goto L_f0c960;
L_f0c960:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(14))), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0c971; }
    goto L_f0c968;
L_f0c968:
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xf0c96dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_f0c960; }
    goto L_f0c96f;
L_f0c96f:
    goto L_f0c973;
L_f0c971:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_f0c973;
L_f0c973:
    R(0) = LDS64((R(4)+0xa0ull));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x18ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    goto L_f0c98f;
L_f0c98f:
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x38ull));
    R(5) = LD64((R(11)+0x40ull));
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_f0c9b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_f0c9b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x28ull)), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(10) = R(8);
    R(3) = R(2);
    R(7) = R(1);
    if (CC_B(&F)) { goto L_f0ca93; }
    goto L_f0c9e2;
L_f0c9e2:
    R(0) = LD64((R(1)+0x18ull));
    R(12) = (R(1)+0x18ull);
    R(9) = LD64((R(12)+0x10ull));
    STS64((R(4)+0x28ull), R(10));
    R(2) = LD64((R(0)));
    R(8) = LD64((R(0)+R(9)*8+0xfffffffffffffff8ull));
    R(0) = (R(1)+0xcull);
    R(9) = R(1);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf0ca10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_f17a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0ca28; }
    goto L_f0ca19;
L_f0ca19:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(2) = (uint32_t)((R(8)+0x8ull));
    R(4) -= 8; STS64(R(4), 0xf0ca28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_f17c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_f0ca28;
L_f0ca28:
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0ca93; }
    goto L_f0ca2f;
L_f0ca2f:
    R(1) = (uint32_t)(LD32((R(7)+0x28ull)));
    R(14) = LD64((R(12)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0ca93; }
    goto L_f0ca3a;
L_f0ca3a:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0cb2c; }
    goto L_f0ca48;
L_f0ca48:
    R(0) = LD64((R(3)+0x30ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0cb22; }
    goto L_f0ca5c;
L_f0ca5c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    if (CC_S(&F)) { goto L_f0ca93; }
    goto L_f0ca64;
L_f0ca64:
    R(5) = LD64((R(3)+0xe8ull));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    goto L_f0ca70;
L_f0ca70:
    R(2) = LD64((R(14)+R(6)*8));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xf0ca7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_f15860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0ca8d; }
    goto L_f0ca84;
L_f0ca84:
    { uint64_t a_ = LD32((R(0)+0x14ull)), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0cac0; }
    goto L_f0ca8d;
L_f0ca8d:
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf0ca91ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f0ca70; }
    goto L_f0ca93;
L_f0ca93:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_f0ca95;
L_f0ca95:
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    R(7) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_f0cac0:
    R(8) = (uint32_t)(LD32((R(2)+0x14ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_f0cad3; }
    goto L_f0cace;
L_f0cace:
    R(1) = R(11);
    goto L_f0cae5;
L_f0cad3:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = LD64((R(3)+0xe8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_f0cae5;
L_f0cae5:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0caef; }
    goto L_f0caea;
L_f0caea:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_f0cb00;
L_f0caef:
    R(0) = LD64((R(3)+0xe8ull));
    { uint64_t a_ = R(7), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_f0cb00;
L_f0cb00:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf0cb1cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f0cac0; }
    goto L_f0cb1e;
L_f0cb1e:
    ST64((R(3)+0x18ull), R(7));
    goto L_f0cb22;
L_f0cb22:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0cb48; }
    goto L_f0cb2c;
L_f0cb2c:
    x_XORPS(&x0_, x0_);
    XST((R(3)+0x8ull), x0_, 16);
    XST((R(3)+0x18ull), x0_, 16);
    XST((R(3)+0x28ull), x0_, 16);
    XST((R(3)+0x38ull), x0_, 16);
    XST((R(3)+0x48ull), x0_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf0cb43ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f0ca93;
L_f0cb48:
    R(0) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0cb5f; }
    goto L_f0cb52;
L_f0cb52:
    STS64((R(4)+0x30ull), R(0));
    R(11) = (uint32_t)(0x1ull);
    goto L_f0cba3;
L_f0cb5f:
    R(1) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf0cb66ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f0ca93; }
    goto L_f0cb6c;
L_f0cb6c:
    R(2) = R(11);
    goto L_f0cb70;
L_f0cb70:
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    ST64((R(4)+R(2)*8+0x30ull), R(0));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0cba3; }
    goto L_f0cb85;
L_f0cb85:
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_f0cba3; }
    goto L_f0cb8f;
L_f0cb8f:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = LD64((R(3)+0xe8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf0cba1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f0cb70; }
    goto L_f0cba3;
L_f0cba3:
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x30ull);
    XST((R(3)+0x8ull), x0_, 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = R(12);
    XST((R(3)+0x18ull), x0_, 16);
    XST((R(3)+0x28ull), x0_, 16);
    XST((R(3)+0x38ull), x0_, 16);
    XST((R(3)+0x48ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xf0cbcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_eea600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf0cbcaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f0ca95;
}

void F_f0cbd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_f0cbd0:
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(10) = R(9);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)), 4)).f[0]);
    R(11) = R(8);
    R(9) = R(2);
    R(15) = R(1);
    if (CC_P(&F)) { goto L_f0cc13; }
    goto L_f0cbf3;
L_f0cbf3:
    if (CC_NE(&F)) { goto L_f0cc13; }
    goto L_f0cbf5;
L_f0cbf5:
    x0_ = XLD((R(2)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_f0cc13; }
    goto L_f0cc00;
L_f0cc00:
    if (CC_NE(&F)) { goto L_f0cc13; }
    goto L_f0cc02;
L_f0cc02:
    x0_ = XLD((R(2)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_f0cc13; }
    goto L_f0cc0d;
L_f0cc0d:
    if (CC_E(&F)) { goto L_f0ce00; }
    goto L_f0cc13;
L_f0cc13:
    R(0) = LD64((R(1)+0x18ull));
    R(1) = R(11);
    STS64((R(4)+0x128ull), R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xf8ull), R(7));
    STS32((R(4)+0x120ull), (uint64_t)(uint32_t)R(3));
    R(2) = LD64((R(0)));
    R(0) = LD64((R(8)+0xe0ull));
    R(8) = R(15);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(4)+0x120ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0xf0cc70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_f19460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0cdf0; }
    goto L_f0cc7b;
L_f0cc7b:
    R(11) = LD64((R(15)+0x18ull));
    STS64((R(4)+0xf0ull), R(12));
    R(12) = (uint32_t)(LD32((R(15)+0x28ull)));
    STS64((R(4)+0xe8ull), R(13));
    R(13) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x120ull)));
    STS64((R(4)+0xe0ull), R(14));
    R(14) = (uint32_t)((R(12)+0xffffffffffffffffull));
    STS64((R(4)+0x120ull), R(13));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_f0cdbc; }
    goto L_f0ccbc;
L_f0ccbc:
    R(9) = (R(13)+0xffffffffffffffffull);
    goto L_f0ccc0;
L_f0ccc0:
    R(1) = (uint32_t)((R(13)+0xffffffffffffffffull));
    R(0) = R(9);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_f0ccdf; }
    goto L_f0cccc;
L_f0cccc:
    R(2) = LD64((R(11)+R(8)*8));
    goto L_f0ccd0;
L_f0ccd0:
    { uint64_t a_ = R(2), b_ = LD64((R(4)+R(0)*8+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0cced; }
    goto L_f0ccd7;
L_f0ccd7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf0ccddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f0ccd0; }
    goto L_f0ccdf;
L_f0ccdf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf0cce6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f0ccc0; }
    goto L_f0cce8;
L_f0cce8:
    goto L_f0cdbc;
L_f0cced:
    STS64((R(4)+0x108ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    STS64((R(4)+0x100ull), R(6));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0cd36; }
    goto L_f0cd11;
L_f0cd11:
    R(0) = LD64((R(15)+0x30ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f0cd32; }
    goto L_f0cd20;
L_f0cd20:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(15)+0x18ull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xf0cd32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_61b3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_f0cd32;
L_f0cd32:
    ST64((R(15)+0x28ull), R(6));
    goto L_f0cd36;
L_f0cd36:
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(1)+R(0)*8);
    R(1) = (R(1)+R(6)*8);
    R(4) -= 8; STS64(R(4), 0xf0cd57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0cd87; }
    goto L_f0cd5c;
L_f0cd5c:
    R(0) = LDS64((R(4)+0x120ull));
    R(2) = (R(4)+R(0)*8+0x58ull);
    goto L_f0cd70;
L_f0cd70:
    R(0) = LD64((R(2)));
    R(2) = (R(2)+0xfffffffffffffff8ull);
    R(1) = LD64((R(15)+0x18ull));
    ST64((R(1)+R(3)*8), R(0));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf0cd85ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f0cd70; }
    goto L_f0cd87;
L_f0cd87:
    R(0) = LD64((R(15)+0x30ull));
    R(6) = LDS64((R(4)+0x100ull));
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x108ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f0cdb8; }
    goto L_f0cda6;
L_f0cda6:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(15)+0x18ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf0cdb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_61b3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_f0cdb8;
L_f0cdb8:
    ST64((R(15)+0x28ull), R(3));
    goto L_f0cdbc;
L_f0cdbc:
    R(8) = LD64((R(15)+0x18ull));
    R(9) = (R(4)+0x50ull);
    R(1) = LDS64((R(4)+0x130ull));
    R(2) = R(15);
    R(8) = LD64((R(8)));
    R(4) -= 8; STS64(R(4), 0xf0cdd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_f170b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(14) = LDS64((R(4)+0xe0ull));
    R(13) = LDS64((R(4)+0xe8ull));
    R(12) = LDS64((R(4)+0xf0ull));
    goto L_f0cdf0;
L_f0cdf0:
    R(3) = LDS64((R(4)+0x128ull));
    R(7) = LDS64((R(4)+0xf8ull));
    goto L_f0ce00;
L_f0ce00:
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_f0ce10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_f0ce10:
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
    R(14) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x70ull)));
    R(15) = R(2);
    R(0) = LD64((R(1)+0x30ull));
    R(12) = R(9);
    R(5) = (uint32_t)(LDS8((R(4)+0x78ull)));
    R(13) = R(8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = R(1);
    R(2) = (uint32_t)((R(14)+0xfull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f0ce6a; }
    goto L_f0ce58;
L_f0ce58:
    R(9) = (uint32_t)(0x8ull);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0xf0ce6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_f0ce6a;
L_f0ce6a:
    x0_ = XLD((R(15)), 8);
    R(8) = (R(12)+R(14)*8);
    XST((R(6)+0xcull), x0_, 8);
    R(1) = (R(6)+0x18ull);
    R(0) = (uint32_t)(LD32((R(15)+0x8ull)));
    R(2) = R(12);
    ST32((R(6)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf0ce8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_7424e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    ST8((R(6)+0x38ull), 0x1ull);
    R(2) = (R(6)+0xcull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(r_);
    }
    R(9) = R(15);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = R(13);
    ST8((R(6)+0x38ull), (uint64_t)(uint8_t)R(5));
    R(0) = LD64((R(6)+0x28ull));
    R(8) = LD64((R(6)+0x18ull));
    R(8) = LD64((R(8)+R(0)*8+0xfffffffffffffff8ull));
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; TAIL F_f170b0(c); return;
}

void F_f0cee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_f0cee0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)));
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0cf41; }
    goto L_f0cef1;
L_f0cef1:
    R(2) = LD64((R(2)+0x30ull));
    R(8) = (uint32_t)(0x52ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf0cf07ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_809ee0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(3)));
    R(8) = (uint32_t)(0x52ull);
    R(1) = LD64(0x21cbb60ull);
    R(2) = LD64((R(2)+0x38ull));
    R(4) -= 8; STS64(R(4), 0xf0cf20ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_809ee0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0cf3a; }
    goto L_f0cf28;
L_f0cf28:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x52ull);
    R(4) -= 8; STS64(R(4), 0xf0cf3aull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_809ee0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_f0cf3a;
L_f0cf3a:
    ST64((R(3)), 0x0ull);
    goto L_f0cf41;
L_f0cf41:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_f0cf50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_f0cf50:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(9);
    R(5) = R(8);
    R(14) = R(2);
    R(6) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0cf82; }
    goto L_f0cf7d;
L_f0cf7d:
    R(3) = LD64((R(0)));
    goto L_f0cf85;
L_f0cf82:
    R(3) = R(12);
    goto L_f0cf85;
L_f0cf85:
    R(4) -= 8; STS64(R(4), 0xf0cf8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_f0cee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbb60ull);
    R(13) = 0x1dab61aull;
    R(2) = (uint32_t)(0x48ull);
    STS32((R(4)+0x30ull), 0x3aull);
    STS64((R(4)+0x28ull), R(13));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(9) = (uint32_t)((R(2)+0xaull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffc0ull));
    R(4) -= 8; STS64(R(4), 0xf0cfbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0cfe3; }
    goto L_f0cfc1;
L_f0cfc1:
    ST64((R(0)+0x8ull), R(12));
    ST64((R(0)+0x10ull), R(12));
    ST64((R(0)+0x18ull), R(12));
    ST64((R(0)+0x20ull), R(12));
    ST64((R(0)+0x28ull), R(12));
    ST64((R(0)+0x30ull), R(12));
    ST64((R(0)+0x38ull), R(12));
    ST64((R(0)+0x40ull), R(12));
    goto L_f0cfe6;
L_f0cfe3:
    R(0) = R(12);
    goto L_f0cfe6;
L_f0cfe6:
    ST64((R(6)), R(0));
    ST64((R(0)), R(3));
    R(0) = LD64((R(6)));
    ST64((R(0)+0x8ull), R(14));
    R(0) = LD64((R(6)));
    ST64((R(0)+0x10ull), R(5));
    R(1) = LD64((R(6)));
    x0_ = XLD((R(7)), 8);
    XST((R(1)+0x18ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(6)));
    R(0) = LDS64((R(4)+0xb0ull));
    x0_ = XLD((R(0)), 8);
    XST((R(1)+0x24ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)));
    ST64((R(0)+0x30ull), R(12));
    R(0) = LD64((R(6)));
    ST64((R(0)+0x38ull), R(12));
    R(0) = LD64((R(6)));
    ST32((R(0)+0x40ull), (uint64_t)(uint32_t)R(12));
    R(0) = LDS64((R(4)+0xb8ull));
    R(3) = LD64((R(0)+0xe8ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0d2c2; }
    goto L_f0d053;
L_f0d053:
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x4ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0d2c2; }
    goto L_f0d063;
L_f0d063:
    R(10) = LD64((R(3)+0x30ull));
    STS64((R(4)+0x90ull), R(15));
    R(15) = (uint32_t)(0xffffull);
    goto L_f0d075;
L_f0d075:
    R(0) = (uint32_t)(LD16((R(10))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0d0b4; }
    goto L_f0d07f;
L_f0d07f:
    R(8) = LD64((R(3)+0x50ull));
    R(9) = LD64((R(3)+0x10ull));
    goto L_f0d090;
L_f0d090:
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_f0d0a9; }
    goto L_f0d09e;
L_f0d09e:
    { uint64_t a_ = LD32((R(0)+0x14ull)), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f0d0a9; }
    goto L_f0d0a7;
L_f0d0a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_f0d0a9;
L_f0d0a9:
    R(0) = (uint32_t)(LD16((R(8)+R(1)*2)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf0d0b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f0d090; }
    goto L_f0d0b4;
L_f0d0b4:
    { uint64_t a_ = R(10), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf0d0bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f0d075; }
    goto L_f0d0be;
L_f0d0be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0d2ba; }
    goto L_f0d0c6;
L_f0d0c6:
    R(0) = LD64((R(6)));
    R(9) = (uint32_t)((R(11)+0x52ull));
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((R(11)+0x10ull));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x30ull), 0x58ull);
    ST32((R(0)+0x40ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x28ull), R(13));
    R(2) = (R(7)*4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0xf0d0fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64((R(6)));
    R(2) = (R(7)+R(7)*2);
    R(9) = (uint32_t)(0x52ull);
    STS32((R(4)+0x30ull), 0x59ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS64((R(4)+0x28ull), R(13));
    ST64((R(1)+0x30ull), R(0));
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((R(9)+0xffffffffffffffbeull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0xf0d134ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64((R(6)));
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(7);
    STS64((R(4)+0x40ull), R(12));
    STS32((R(4)+0x48ull), 0x1ull);
    STS64((R(4)+0x50ull), R(12));
    ST64((R(1)+0x38ull), R(0));
    R(1) = (R(4)+0x40ull);
    STS64((R(4)+0x58ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0xf0d169ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_742540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = LDS64((R(4)+0x40ull));
    STS64((R(4)+0x50ull), R(7));
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0d20d; }
    goto L_f0d180;
L_f0d180:
    R(11) = R(12);
    R(14) = R(12);
    goto L_f0d190;
L_f0d190:
    R(0) = LD64((R(3)+0x30ull));
    R(1) = (uint32_t)(LD16((R(14)+R(0))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0d202; }
    goto L_f0d19f;
L_f0d19f:
    R(9) = (R(11)+R(11)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    goto L_f0d1b0;
L_f0d1b0:
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_f0d1f3; }
    goto L_f0d1c1;
L_f0d1c1:
    { uint64_t a_ = LD32((R(2)+0x14ull)), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f0d1f3; }
    goto L_f0d1ca;
L_f0d1ca:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+R(11)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    R(0) = LD64((R(6)));
    x0_ = XLD((R(2)), 8);
    R(1) = LD64((R(0)+0x38ull));
    XST((R(1)+R(9)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_f0d1f3;
L_f0d1f3:
    R(0) = LD64((R(3)+0x50ull));
    R(1) = (uint32_t)(LD16((R(0)+R(10)*2)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf0d200ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f0d1b0; }
    goto L_f0d202;
L_f0d202:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf0d20bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f0d190; }
    goto L_f0d20d;
L_f0d20d:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0d2b0; }
    goto L_f0d21a;
L_f0d21a:
    R(9) = R(12);
    R(14) = R(12);
    goto L_f0d220;
L_f0d220:
    R(0) = LD64((R(3)+0x30ull));
    R(1) = (uint32_t)(LD16((R(14)+R(0))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0d29f; }
    goto L_f0d22f;
L_f0d22f:
    goto L_f0d230;
L_f0d230:
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_f0d290; }
    goto L_f0d241;
L_f0d241:
    { uint64_t a_ = LD32((R(2)+0x14ull)), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f0d290; }
    goto L_f0d24a;
L_f0d24a:
    R(0) = LD64((R(6)));
    R(1) = LD64((R(0)+0x30ull));
    ST32((R(1)+R(9)*4), 0xffffffffull);
    R(1) = (uint32_t)(LD32((R(2)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_f0d28d; }
    goto L_f0d264;
L_f0d264:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = R(12);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0d28d; }
    goto L_f0d26f;
L_f0d26f:
    goto L_f0d270;
L_f0d270:
    { uint64_t a_ = LD32((R(8)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0d282; }
    goto L_f0d276;
L_f0d276:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf0d27eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f0d270; }
    goto L_f0d280;
L_f0d280:
    goto L_f0d28d;
L_f0d282:
    R(0) = LD64((R(6)));
    R(1) = LD64((R(0)+0x30ull));
    ST32((R(1)+R(9)*4), (uint64_t)(uint32_t)R(2));
    goto L_f0d28d;
L_f0d28d:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    goto L_f0d290;
L_f0d290:
    R(0) = LD64((R(3)+0x50ull));
    R(1) = (uint32_t)(LD16((R(0)+R(10)*2)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf0d29dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f0d230; }
    goto L_f0d29f;
L_f0d29f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(3)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf0d2aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f0d220; }
    goto L_f0d2b0;
L_f0d2b0:
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xf0d2baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_f0d2ba;
L_f0d2ba:
    R(15) = LDS64((R(4)+0x90ull));
    goto L_f0d2c2;
L_f0d2c2:
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x38ull));
    R(5) = LD64((R(11)+0x40ull));
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_f0d2e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f0d2e0:
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(2);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0xf0d2f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f0cee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD64((R(14))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0d4a5; }
    goto L_f0d300;
L_f0d300:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x48ull);
    STS32((R(4)+0x30ull), 0x95ull);
    STS64((R(4)+0x70ull), R(15));
    R(15) = 0x1dab61aull;
    STS64((R(4)+0x28ull), R(15));
    R(9) = (uint32_t)((R(2)+0xaull));
    STS32((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffc0ull));
    R(4) -= 8; STS64(R(4), 0xf0d33aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0d35c; }
    goto L_f0d342;
L_f0d342:
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x0_, 16);
    XST((R(2)+0x20ull), x0_, 16);
    XST((R(2)+0x30ull), x0_, 16);
    ST64((R(2)+0x40ull), R(0));
    goto L_f0d35e;
L_f0d35c:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f0d35e;
L_f0d35e:
    ST64((R(6)), R(2));
    R(0) = LD64((R(14)));
    R(1) = LD64((R(0)+0x8ull));
    ST64((R(2)+0x8ull), R(1));
    R(0) = LD64((R(14)));
    R(1) = LD64((R(6)));
    R(0) = LD64((R(0)+0x10ull));
    ST64((R(1)+0x10ull), R(0));
    R(0) = LD64((R(14)));
    R(1) = LD64((R(6)));
    x0_ = XLD((R(0)+0x20ull), 4);
    x1_ = XLD((R(0)+0x1cull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(1)+0x18ull), x0_, 8);
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)));
    R(1) = LD64((R(6)));
    x0_ = XLD((R(0)+0x20ull), 4);
    x1_ = XLD((R(0)+0x1cull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(1)+0x24ull), x0_, 8);
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0d4a0; }
    goto L_f0d3dd;
L_f0d3dd:
    R(0) = LD64((R(6)));
    R(9) = (uint32_t)(0x52ull);
    STS64((R(4)+0x60ull), R(3));
    R(3) = R(1);
    STS32((R(4)+0x30ull), 0x9eull);
    STS64((R(4)+0x68ull), R(7));
    R(7) = (R(1)*4);
    ST32((R(0)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)((R(9)+0xffffffffffffffbeull));
    R(1) = LD64(0x21cbb60ull);
    R(2) = R(7);
    STS64((R(4)+0x28ull), R(15));
    STS32((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xf0d426ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(6)));
    R(3) = (R(3)+R(3)*2);
    R(9) = (uint32_t)(0x52ull);
    STS32((R(4)+0x30ull), 0x9full);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    STS64((R(4)+0x28ull), R(15));
    R(2) = R(3);
    ST64((R(1)+0x30ull), R(0));
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((R(9)+0xffffffffffffffbeull));
    STS32((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xf0d463ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(6)));
    R(8) = R(7);
    ST64((R(1)+0x38ull), R(0));
    R(2) = LD64((R(14)));
    R(1) = LD64((R(6)));
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(1)+0x30ull));
    R(4) -= 8; STS64(R(4), 0xf0d480ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(14)));
    R(8) = R(3);
    R(1) = LD64((R(6)));
    R(2) = LD64((R(2)+0x38ull));
    R(1) = LD64((R(1)+0x38ull));
    R(4) -= 8; STS64(R(4), 0xf0d496ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = LDS64((R(4)+0x68ull));
    R(3) = LDS64((R(4)+0x60ull));
    goto L_f0d4a0;
L_f0d4a0:
    R(15) = LDS64((R(4)+0x70ull));
    goto L_f0d4a5;
L_f0d4a5:
    R(6) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_f0d4c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f0d4c0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    R(1) = LD64((R(1)+0x28ull));
    R(7) = R(2);
    R(8) = LD64((R(3)+0x38ull));
    R(9) = (R(1)+R(8)*4);
    R(8) = R(9);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(8) = R(6);
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0d509; }
    goto L_f0d4fd;
L_f0d4fd:
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(4) -= 8; STS64(R(4), 0xf0d509ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f0d509;
L_f0d509:
    x1_ = XLDS(0x1f6db88ull, 4);
    ST32((R(3)+0x50ull), 0xffffull);
    x0_ = x1_;
    ST32((R(3)+0x54ull), 0xffffull);
    ST32((R(3)+0x58ull), 0xffff0001ull);
    ST32((R(3)+0x5cull), 0xffff0001ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(6));
    x_DIVSS(&x0_, XLD((R(7)), 4));
    R(6) = LDS64((R(4)+0x40ull));
    x_DIVSS(&x1_, XLD((R(7)+0x4ull), 4));
    XST((R(3)+0x48ull), x0_, 4);
    XST((R(3)+0x4cull), x1_, 4);
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_f0d560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6], x7_ = c->x[7];
L_f0d560:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    R(3) = R(8);
    XSTS((R(4)+0x20ull), x7_, 16);
    R(12) = R(2);
    x7_ = XLD((R(1)+0x48ull), 4);
    R(7) = R(1);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    R(4) -= 8; STS64(R(4), 0xf0d5a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x6_ = XLD((R(7)+0x4cull), 4);
    R(15) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    R(4) -= 8; STS64(R(4), 0xf0d5b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x_MULSS(&x7_, XLD((R(3)+0x8ull), 4));
    R(6) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0xf0d5c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x_MULSS(&x6_, XLD((R(3)+0xcull), 4));
    R(14) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xf0d5dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(7)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(13) = (uint32_t)(LD32((R(7)+0x38ull)));
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(7)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x54ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(7)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(7)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x5cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(7)+0x5cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f0d699; }
    goto L_f0d61e;
L_f0d61e:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)0x127409full; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_f0d624;
L_f0d624:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f0d68d; }
    goto L_f0d62c;
L_f0d62c:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(15) * (int64_t)(int32_t)0x466f45dull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_f0d633;
L_f0d633:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0d699; }
    goto L_f0d63b;
L_f0d63b:
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x466f45dull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(8)), R(12));
    R(0) = LD64((R(7)+0x28ull));
    R(1) = (uint32_t)(LD32((R(0)+R(2)*4)));
    ST16((R(8)+0xcull), (uint64_t)(uint16_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(1));
    ST16((R(8)+0xeull), (uint64_t)(uint16_t)R(6));
    R(0) = LD64((R(7)+0x28ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xf0d687ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_f0d633; }
    goto L_f0d689;
L_f0d689:
    R(1) = (uint32_t)(LDS32((R(4)+0x70ull)));
    goto L_f0d68d;
L_f0d68d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x127409full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xf0d697ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_f0d624; }
    goto L_f0d699;
L_f0d699:
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(11) = (R(4)+0x40ull);
    R(3) = LD64((R(11)+0x38ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
    x7_ = XLDS((R(4)+0x20ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_f0d6d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6], x7_ = c->x[7];
L_f0d6d0:
    STS64((R(4)+0x18ull), R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x60ull), x6_, 16);
    R(7) = R(8);
    XSTS((R(4)+0x50ull), x7_, 16);
    R(3) = R(2);
    x7_ = XLD((R(1)+0x48ull), 4);
    R(5) = R(1);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    R(4) -= 8; STS64(R(4), 0xf0d712ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(6) = (uint32_t)(LD32((R(5)+0x50ull)));
    x6_ = XLD((R(5)+0x4cull), 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0xf0d734ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(12) = (uint32_t)(LD32((R(5)+0x54ull)));
    x_MULSS(&x7_, XLD((R(3)+0x8ull), 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(12) = (uint32_t)R(12); }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0xf0d755ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(14) = (uint32_t)(LD32((R(5)+0x58ull)));
    x_MULSS(&x6_, XLD((R(3)+0xcull), 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(14) = (uint32_t)R(14); }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0xf0d776ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LD32((R(5)+0x5cull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x38ull)));
    x7_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0d843; }
    goto L_f0d7a8;
L_f0d7a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0d843; }
    goto L_f0d7b1;
L_f0d7b1:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x466f45dull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(12)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x127409full; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(8)+0xffffffffffffffffull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(5)+0x28ull));
    R(8) = (uint32_t)(LD32((R(0)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0d828; }
    goto L_f0d7e1;
L_f0d7e1:
    R(0) = LD64((R(5)+0x8ull));
    goto L_f0d7f0;
L_f0d7f0:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = LD16((R(1)+0xcull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0d822; }
    goto L_f0d804;
L_f0d804:
    { uint64_t a_ = LD16((R(1)+0xeull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0d822; }
    goto L_f0d80b;
L_f0d80b:
    R(1) = LD64((R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    ST64((R(7)+R(10)*8), R(1));
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0da10; }
    goto L_f0d822;
L_f0d822:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xf0d826ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_f0d7f0; }
    goto L_f0d828;
L_f0d828:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_f0d82b;
L_f0d82b:
    R(3) = LDS64((R(4)+0xc0ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; return;
L_f0d843:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(14)+R(6)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(13) = (uint32_t)(0xffffffffull);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)+R(12)));
    STS32((R(4)+0xc8ull), (uint64_t)(uint32_t)R(3));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((R(8)+0x1ull));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((R(0)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(1));
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xf0d8b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_f0d828; }
    goto L_f0d8b6;
L_f0d8b6:
    R(9) = R(10);
    goto L_f0d8c0;
L_f0d8c0:
    R(14) = (uint32_t)((R(6)+R(5)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(5) = (uint32_t)(LDS32((R(4)+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LDS32((R(4)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0d9b6; }
    goto L_f0d8dd;
L_f0d8dd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LDS32((R(4)+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f0d9b6; }
    goto L_f0d8e8;
L_f0d8e8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0d9b6; }
    goto L_f0d8f1;
L_f0d8f1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LDS32((R(4)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f0d9b6; }
    goto L_f0d8fb;
L_f0d8fb:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(14) * (int64_t)(int32_t)0x466f45dull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(5) * (int64_t)(int32_t)0x127409full; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x3cull)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(1)+0x28ull));
    R(3) = (uint32_t)(LD32((R(0)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0da0b; }
    goto L_f0d937;
L_f0d937:
    R(13) = LD64((R(1)+0x8ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    goto L_f0d940;
L_f0d940:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(1)+0xcull))));
    R(3) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0d995; }
    goto L_f0d956;
L_f0d956:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(1)+0xeull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0d995; }
    goto L_f0d95e;
L_f0d95e:
    R(2) = LD64((R(1)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = R(10);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0d980; }
    goto L_f0d96c;
L_f0d96c:
    goto L_f0d970;
L_f0d970:
    { uint64_t a_ = LD64((R(7)+R(0)*8)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0d980; }
    goto L_f0d976;
L_f0d976:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xf0d97eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_f0d970; }
    goto L_f0d980;
L_f0d980:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0d995; }
    goto L_f0d985;
L_f0d985:
    ST64((R(7)+R(9)*8), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0da10; }
    goto L_f0d995;
L_f0d995:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xf0d998ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_f0d940; }
    goto L_f0d99a;
L_f0d99a:
    R(13) = (uint32_t)(LDS32((R(4)+0x28ull)));
    R(2) = (uint32_t)(LDS32((R(4)+0x24ull)));
    goto L_f0d9a3;
L_f0d9a3:
    R(12) = (uint32_t)(LDS32((R(4)+0x20ull)));
    R(1) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    R(3) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    goto L_f0d9b6;
L_f0d9b6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0d9d8; }
    goto L_f0d9bb;
L_f0d9bb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_f0d9ca; }
    goto L_f0d9bf;
L_f0d9bf:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0d9d8; }
    goto L_f0d9c8;
L_f0d9c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    goto L_f0d9ca;
L_f0d9ca:
    if (CC_LE(&F)) { goto L_f0d9ea; }
    goto L_f0d9cc;
L_f0d9cc:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0d9ea; }
    goto L_f0d9d8;
L_f0d9d8:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t b_ = (uint64_t)(uint32_t)R(3), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(4)+0xc8ull), (uint64_t)(uint32_t)R(3));
    goto L_f0d9ea;
L_f0d9ea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xf0d9fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_f0d828; }
    goto L_f0da02;
L_f0da02:
    R(5) = (uint32_t)(LDS32((R(4)+0x44ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xf0da06ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_f0d8c0;
L_f0da0b:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xf0da0eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_f0d9a3;
L_f0da10:
    R(0) = (uint32_t)(0x40ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xf0da15ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_f0d82b;
}

void F_f0da20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_f0da20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)));
    R(14) = R(1);
    R(0) = LD64((R(10)+0x8ull));
    R(9) = (R(10)+0x8ull);
    R(3) = R(10);
    R(7) = R(10);
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0da7a; }
    goto L_f0da4f;
L_f0da4f:
    R(8) = LD64((R(2)));
    goto L_f0da52;
L_f0da52:
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f0da61; }
    goto L_f0da5b;
L_f0da5b:
    R(0) = LD64((R(0)+0x10ull));
    goto L_f0da74;
L_f0da61:
    { uint64_t a_ = LD8((R(7)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0da6e; }
    goto L_f0da67;
L_f0da67:
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(7) = R(0);
    }
    goto L_f0da6e;
L_f0da6e:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    goto L_f0da74;
L_f0da74:
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xf0da78ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_f0da52; }
    goto L_f0da7a;
L_f0da7a:
    { uint64_t a_ = LD8((R(7)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = R(7);
    if (CC_NE(&F)) {
    R(0) = R(9);
    }
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0daa9; }
    goto L_f0da8e;
L_f0da8e:
    R(0) = LD64((R(2)));
    goto L_f0da91;
L_f0da91:
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x20ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f0da9f; }
    goto L_f0da97;
L_f0da97:
    R(7) = R(1);
    R(1) = LD64((R(1)));
    goto L_f0daa3;
L_f0da9f:
    R(1) = LD64((R(1)+0x10ull));
    goto L_f0daa3;
L_f0daa3:
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xf0daa7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_f0da91; }
    goto L_f0daa9;
L_f0daa9:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(3);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0db05; }
    goto L_f0dab3;
L_f0dab3:
    R(1) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0dae8; }
    goto L_f0dac0;
L_f0dac0:
    R(1) = LD64((R(0)+0x8ull));
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0dae3; }
    goto L_f0daca;
L_f0daca:
    goto L_f0dad0;
L_f0dad0:
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0dae3; }
    goto L_f0dad6;
L_f0dad6:
    R(0) = R(1);
    R(1) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xf0dae1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_f0dad0; }
    goto L_f0dae3;
L_f0dae3:
    R(0) = R(1);
    goto L_f0db00;
L_f0dae8:
    R(0) = R(1);
    R(1) = LD64((R(1)));
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0db00; }
    goto L_f0daf4;
L_f0daf4:
    R(0) = R(1);
    R(1) = LD64((R(1)));
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xf0dafeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_f0daf4; }
    goto L_f0db00;
L_f0db00:
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xf0db03ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_f0dab3; }
    goto L_f0db05;
L_f0db05:
    { uint64_t a_ = R(3), b_ = LD64((R(10))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0db1d; }
    goto L_f0db0a;
L_f0db0a:
    { uint64_t a_ = LD8((R(7)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0db1d; }
    goto L_f0db10;
L_f0db10:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xf0db18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_ab60b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_f0dbd7;
L_f0db1d:
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0dbd7; }
    goto L_f0db26;
L_f0db26:
    goto L_f0db30;
L_f0db30:
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (R(3)+0x10ull);
    R(2) = R(3);
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0db88; }
    goto L_f0db41;
L_f0db41:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0db63; }
    goto L_f0db4b;
L_f0db4b:
    goto L_f0db50;
L_f0db50:
    { uint64_t a_ = R(3), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0db63; }
    goto L_f0db56;
L_f0db56:
    R(3) = R(0);
    R(0) = LD64((R(0)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xf0db61ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_f0db50; }
    goto L_f0db63;
L_f0db63:
    R(1) = LD64((R(2)+0x8ull));
    R(3) = R(0);
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0dbb9; }
    goto L_f0db70;
L_f0db70:
    R(0) = R(2);
    goto L_f0db73;
L_f0db73:
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0dbb9; }
    goto L_f0db79;
L_f0db79:
    R(0) = R(1);
    R(1) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xf0db84ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_f0db73; }
    goto L_f0db86;
L_f0db86:
    goto L_f0dbb9;
L_f0db88:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0dba0; }
    goto L_f0db94;
L_f0db94:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xf0db9eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_f0db94; }
    goto L_f0dba0;
L_f0dba0:
    R(0) = LD64((R(1)));
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0dbb9; }
    goto L_f0dbac;
L_f0dbac:
    goto L_f0dbb0;
L_f0dbb0:
    R(1) = LD64((R(1)));
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xf0dbb7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_f0dbb0; }
    goto L_f0dbb9;
L_f0dbb9:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xf0dbc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_8a01b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = (uint32_t)(0x28ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0xf0dbceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xf0dbd1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_f0db30; }
    goto L_f0dbd7;
L_f0dbd7:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(6);
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_f0dbf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_f0dbf0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)));
    R(6) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0dc55; }
    goto L_f0dc05;
L_f0dc05:
    R(0) = (uint32_t)(LD8((R(1)+0x18ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0dc55; }
    goto L_f0dc0f;
L_f0dc0f:
    STS64((R(4)+0x40ull), R(7));
    R(7) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0dc36; }
    goto L_f0dc1d;
L_f0dc1d:
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_f0dc21;
L_f0dc21:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf0dc29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x2c0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0xf0dc34ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_f0dc21; }
    goto L_f0dc36;
L_f0dc36:
    R(8) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(2) = LD64((R(6)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf0dc49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = LDS64((R(4)+0x40ull));
    ST64((R(6)), 0x0ull);
    goto L_f0dc55;
L_f0dc55:
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_f0dc60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_f0dc60:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0x60ull);
    STS64((R(4)+0x20ull), 0x4ull);
    R(8) = (uint32_t)((R(9)+0xffffffffffffffa1ull));
    R(4) -= 8; STS64(R(4), 0xf0dc7cull); c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_8e6300(c); r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_f0dc90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_f0dc90:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0x2c0ull);
    STS64((R(4)+0x20ull), 0x8ull);
    R(8) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0xf0dcaeull); c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_8e6300(c); r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_f0dcc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_f0dcc0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)));
    R(14) = R(1);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(8);
    R(3) = R(2);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    R(9) = R(6);
    R(0) = LD64((R(6)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0dd28; }
    goto L_f0dcf8;
L_f0dcf8:
    R(10) = LD64((R(8)));
    goto L_f0dd00;
L_f0dd00:
    STS64((R(4)+0x40ull), R(0));
    { uint64_t a_ = LD64((R(0)+0x20ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f0dd15; }
    goto L_f0dd0b;
L_f0dd0b:
    R(0) = LD64((R(0)+0x10ull));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    goto L_f0dd23;
L_f0dd15:
    R(9) = R(0);
    STS32((R(4)+0x48ull), 0x1ull);
    R(0) = LD64((R(0)));
    goto L_f0dd23;
L_f0dd23:
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0xf0dd26ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_f0dd00; }
    goto L_f0dd28;
L_f0dd28:
    { uint64_t a_ = LD8((R(9)+0x19ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0dd3b; }
    goto L_f0dd2e;
L_f0dd2e:
    R(0) = LD64((R(9)+0x20ull));
    { uint64_t a_ = LD64((R(8))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f0dd3b; }
    goto L_f0dd37;
L_f0dd37:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_f0ddb4;
L_f0dd3b:
    R(0) = 0x666666666666666ull;
    { uint64_t a_ = LD64((R(14)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0ddd6; }
    goto L_f0dd4f;
L_f0dd4f:
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(0) = 0x1e293e8ull;
    R(2) = (uint32_t)(0x28ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)((R(2)+0xffffffffffffffe4ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe8ull));
    R(4) -= 8; STS64(R(4), 0xf0dd7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(8) = R(0);
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(7)));
    R(1) = R(14);
    XSTS((R(4)+0x40ull), x0_, 16);
    ST64((R(8)+0x20ull), R(0));
    ST64((R(8)), R(6));
    ST64((R(8)+0x8ull), R(6));
    ST64((R(8)+0x10ull), R(6));
    ST16((R(8)+0x18ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xf0ddafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_7fe790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(9) = R(0);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_f0ddb4;
L_f0ddb4:
    R(6) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x80ull));
    ST8((R(3)+0x8ull), (uint64_t)(uint8_t)R(0));
    R(0) = R(3);
    ST64((R(3)), R(9));
    R(3) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; return;
L_f0ddd6:
    R(4) -= 8; STS64(R(4), 0xf0dddbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_7ff4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; rt_trap(c, 0xf0dddbull, "int3"); return;
}

void F_f0dde0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_f0dde0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    R(15) = R(2);
    R(10) = R(1);
    R(5) = R(8);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0e089; }
    goto L_f0ddfe;
L_f0ddfe:
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0e089; }
    goto L_f0de07;
L_f0de07:
    { uint64_t a_ = R(5), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0de21; }
    goto L_f0de0c;
L_f0de0c:
    x0_ = XLD((R(10)), 16);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    XST((R(5)), x0_, 16);
    { uint64_t a_ = R(5), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf0de1full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f0de07; }
    goto L_f0de21;
L_f0de21:
    R(11) = R(5);
    STS64((R(4)+0x60ull), R(3));
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    STS64((R(4)+0x68ull), R(6));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(9) = R(11);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0df2b; }
    goto L_f0de44;
L_f0de44:
    R(3) = (R(11)+0xffffffffffffffffull);
    STS64((R(4)+0x70ull), R(14));
    R(6) = R(9);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_f0de60;
L_f0de60:
    x2_ = XLD((R(6)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(9), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(6) = (R(6)+0xfffffffffffffff0ull);
    R(2) = R(9);
    R(8) = R(9);
    XSTS((R(4)+0x30ull), x2_, 16);
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0debb; }
    goto L_f0de7b;
L_f0de7b:
    goto L_f0de80;
L_f0de80:
    R(1) = (R(8)+R(8));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(7)+R(0)*8+0x18ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+R(0)*8+0x28ull), 4)).f[0]);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(7)+R(0)*8), 16);
    XST((R(7)+R(2)*8), x0_, 16);
    R(2) = R(8);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf0deb9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f0de80; }
    goto L_f0debb;
L_f0debb:
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0dedc; }
    goto L_f0dec0;
L_f0dec0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0dedc; }
    goto L_f0dec6;
L_f0dec6:
    R(0) = R(11);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(7)+R(0)*8+0xfffffffffffffff0ull), 16);
    XST((R(7)+R(2)*8), x0_, 16);
    R(2) = (R(11)+0xffffffffffffffffull);
    goto L_f0dedc;
L_f0dedc:
    R(0) = (R(2)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0df16; }
    goto L_f0dee8;
L_f0dee8:
    x1_ = XLDS((R(4)+0x38ull), 4);
    goto L_f0def0;
L_f0def0:
    R(1) = R(0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x1_.f[0], (XLD((R(7)+R(1)*8+0x8ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f0df16; }
    goto L_f0defd;
L_f0defd:
    x0_ = XLD((R(7)+R(1)*8), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(7)+R(2)*8), x0_, 16);
    R(2) = R(0);
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf0df14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f0def0; }
    goto L_f0df16;
L_f0df16:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(7)+R(2)*8), x2_, 16);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf0df20ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f0de60; }
    goto L_f0df26;
L_f0df26:
    R(14) = LDS64((R(4)+0x70ull));
    goto L_f0df2b;
L_f0df2b:
    { uint64_t a_ = R(10), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0e015; }
    goto L_f0df34;
L_f0df34:
    goto L_f0df40;
L_f0df40:
    x0_ = XLD((R(7)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+0x8ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f0e008; }
    goto L_f0df50;
L_f0df50:
    R(9) = (R(11)+0xffffffffffffffffull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0df9c; }
    goto L_f0df61;
L_f0df61:
    R(1) = (R(8)+R(8));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(7)+R(0)*8+0x18ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+R(0)*8+0x28ull), 4)).f[0]);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(7)+R(0)*8), 16);
    XST((R(7)+R(2)*8), x0_, 16);
    R(2) = R(8);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf0df9aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f0df61; }
    goto L_f0df9c;
L_f0df9c:
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0dfbd; }
    goto L_f0dfa1;
L_f0dfa1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0dfbd; }
    goto L_f0dfa7;
L_f0dfa7:
    R(0) = R(11);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(7)+R(0)*8+0xfffffffffffffff0ull), 16);
    XST((R(7)+R(2)*8), x0_, 16);
    R(2) = (R(11)+0xffffffffffffffffull);
    goto L_f0dfbd;
L_f0dfbd:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0dffd; }
    goto L_f0dfc2;
L_f0dfc2:
    goto L_f0dfd0;
L_f0dfd0:
    x0_ = XLD((R(10)+0x8ull), 4);
    R(0) = (R(2)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = R(0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+R(1)*8+0x8ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f0dffd; }
    goto L_f0dfea;
L_f0dfea:
    x0_ = XLD((R(7)+R(1)*8), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(7)+R(2)*8), x0_, 16);
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf0dffbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f0dfd0; }
    goto L_f0dffd;
L_f0dffd:
    x0_ = XLD((R(10)), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(7)+R(2)*8), x0_, 16);
    goto L_f0e008;
L_f0e008:
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf0e00full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f0df40; }
    goto L_f0e015;
L_f0e015:
    { uint64_t a_ = R(11), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0e073; }
    goto L_f0e01b;
L_f0e01b:
    R(3) = (uint32_t)(LDS8((R(4)+0x80ull)));
    R(6) = (R(5)+0xfffffffffffffff0ull);
    goto L_f0e030;
L_f0e030:
    x0_ = XLD((R(6)), 16);
    R(8) = R(6);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(3));
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (R(4)+0x30ull);
    XSTS((R(4)+0x30ull), x0_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(7)), 16);
    R(1) = R(7);
    XST((R(6)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xf0e05bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_f0e0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf0e071ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f0e030; }
    goto L_f0e073;
L_f0e073:
    R(3) = LDS64((R(4)+0x60ull));
    R(0) = R(5);
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_f0e089:
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_f0e0a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_f0e0a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    R(6) = (R(8)+0xffffffffffffffffull);
    R(10) = R(1);
    R(3) = R(6);
    R(7) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(11) = R(2);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0e10f; }
    goto L_f0e0c7;
L_f0e0c7:
    goto L_f0e0d0;
L_f0e0d0:
    R(1) = (R(11)+R(11));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(10)+R(0)*8+0x18ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+R(0)*8+0x28ull), 4)).f[0]);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(0) = R(11);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(10)+R(0)*8), 16);
    XST((R(10)+R(2)*8), x0_, 16);
    R(2) = R(11);
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf0e10dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f0e0d0; }
    goto L_f0e10f;
L_f0e10f:
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0e12e; }
    goto L_f0e114;
L_f0e114:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0e12e; }
    goto L_f0e11a;
L_f0e11a:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(10)+R(8)*8+0xfffffffffffffff0ull), 16);
    XST((R(10)+R(2)*8), x0_, 16);
    R(2) = R(6);
    goto L_f0e12e;
L_f0e12e:
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0e170; }
    goto L_f0e133;
L_f0e133:
    goto L_f0e140;
L_f0e140:
    x0_ = XLD((R(9)+0x8ull), 4);
    R(0) = (R(2)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = R(0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+R(1)*8+0x8ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f0e170; }
    goto L_f0e15b;
L_f0e15b:
    x0_ = XLD((R(10)+R(1)*8), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(10)+R(2)*8), x0_, 16);
    R(2) = R(0);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf0e16eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f0e140; }
    goto L_f0e170;
L_f0e170:
    x0_ = XLD((R(9)), 16);
    R(3) = LDS64((R(4)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    XST((R(10)+R(2)*8), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_f0e190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_f0e190:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(2)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(1);
    if (CC_NE(&F)) { goto L_f0e1b8; }
    goto L_f0e19d;
L_f0e19d:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_f0e1b8:
    R(1) = (R(2)+0x5cull);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(2) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xf0e1cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_a45c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(8)+0x4ull), 4);
    R(0) = R(9);
    x4_ = XLD((R(8)), 4);
    x2_ = x6_;
    x5_ = XLD((R(8)+0x8ull), 4);
    x3_ = x6_;
    x_MULSS(&x6_, XLDS((R(4)+0x38ull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLDS((R(4)+0x20ull), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x30ull), 4));
    x_MULSS(&x3_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, XLDS((R(4)+0x28ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x24ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x5_;
    x_MULSS(&x5_, XLDS((R(4)+0x48ull), 4));
    x_ADDSS(&x6_, x4_);
    x_MULSS(&x1_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x3_, x0_);
    XST((R(9)), x2_, 4);
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x3_, x1_);
    XST((R(9)+0x8ull), x6_, 4);
    x6_ = XLDS((R(4)+0x60ull), 16);
    XST((R(9)+0x4ull), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_f0e260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_f0e260:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(2)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = R(8);
    R(10) = R(1);
    if (CC_NE(&F)) { goto L_f0e28b; }
    goto L_f0e270;
L_f0e270:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_f0e28b:
    R(8) = (R(2)+0x5cull);
    XSTS((R(4)+0x60ull), x6_, 16);
    { uint64_t a_ = R(2), b_ = 0x6cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xf0e2a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_a33390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(11)+0x4ull), 4);
    R(0) = R(10);
    x4_ = XLD((R(11)), 4);
    x2_ = x6_;
    x_MULSS(&x2_, XLDS((R(4)+0x30ull), 4));
    x3_ = x6_;
    x_MULSS(&x6_, XLDS((R(4)+0x38ull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLDS((R(4)+0x20ull), 4));
    x5_ = XLD((R(11)+0x8ull), 4);
    x_MULSS(&x3_, XLDS((R(4)+0x34ull), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLDS((R(4)+0x40ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, XLDS((R(4)+0x28ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x24ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x5_;
    x_MULSS(&x5_, XLDS((R(4)+0x48ull), 4));
    x_ADDSS(&x6_, x4_);
    x_MULSS(&x1_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x2_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x3_, x1_);
    XST((R(10)), x2_, 4);
    x_ADDSS(&x6_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x3_, XLDS((R(4)+0x54ull), 4));
    XST((R(10)+0x8ull), x6_, 4);
    x6_ = XLDS((R(4)+0x60ull), 16);
    XST((R(10)+0x4ull), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_f0e350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f0e350:
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = LD64((R(1)));
    R(9) = R(1);
    R(10) = (uint32_t)(0x1ull);
    R(6) = LD64((R(0)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x20ull)));
    R(2) = R(0);
    R(8) = (uint32_t)((R(0)+0xffffffffffffffffull));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(1)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LD64((R(0)+R(2)*8+0xfffffffffffffff8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0e3e6; }
    goto L_f0e383;
L_f0e383:
    STS64((R(4)+0x10ull), R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_f0e390;
L_f0e390:
    R(8) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0e3b7; }
    goto L_f0e39a;
L_f0e39a:
    R(1) = LD64((R(9)));
    R(0) = LD64((R(1)+R(2)*8));
    R(1) = LD64((R(1)+R(2)*8+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x10ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f0e3b7; }
    goto L_f0e3b1;
L_f0e3b1:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_f0e3b7;
L_f0e3b7:
    R(1) = LD64((R(9)));
    R(0) = LD64((R(1)+R(2)*8));
    ST64((R(1)+R(3)*8), R(0));
    R(0) = (uint32_t)((R(10)*2+0x1ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(3) = R(2);
    R(2) = (R(2)*2+0x1ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf0e3dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f0e390; }
    goto L_f0e3e1;
L_f0e3e1:
    R(3) = LDS64((R(4)+0x10ull));
    goto L_f0e3e6;
L_f0e3e6:
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0e42b; }
    goto L_f0e3f4;
L_f0e3f4:
    x1_ = XLD((R(7)+0x10ull), 4);
    goto L_f0e400;
L_f0e400:
    R(8) = LD64((R(9)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(10) = LD64((R(8)+R(0)*8));
    x0_ = XLD((R(10)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f0e42b; }
    goto L_f0e415;
L_f0e415:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(8)+R(0)*8), R(10));
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf0e429ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f0e400; }
    goto L_f0e42b;
L_f0e42b:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(0) = R(6);
    R(1) = LD64((R(9)));
    R(6) = LDS64((R(4)+0x18ull));
    ST64((R(1)+R(2)*8), R(7));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_f0e440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f0e440:
    STS64((R(4)+0x8ull), R(3));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x20ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0e4c8; }
    goto L_f0e456;
L_f0e456:
    R(1) = R(0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(3)));
    goto L_f0e460;
L_f0e460:
    { uint64_t a_ = LD64((R(0))), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0e47a; }
    goto L_f0e465;
L_f0e465:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf0e472ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f0e460; }
    goto L_f0e474;
L_f0e474:
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_f0e47a:
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0e4be; }
    goto L_f0e48a;
L_f0e48a:
    x1_ = XLD((R(11)+0x10ull), 4);
    goto L_f0e490;
L_f0e490:
    R(9) = LD64((R(3)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(10) = LD64((R(9)+R(1)*8));
    x0_ = XLD((R(10)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f0e4be; }
    goto L_f0e4a5;
L_f0e4a5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(9)+R(0)*8), R(10));
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf0e4bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f0e490; }
    goto L_f0e4be;
L_f0e4be:
    R(0) = LD64((R(3)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(0)+R(1)*8), R(11));
    goto L_f0e4c8;
L_f0e4c8:
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_f0e4d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_f0e4d0:
    STS64((R(4)+0x8ull), R(3));
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(10) = R(1);
    R(3) = R(2);
    R(1) = (R(11)+R(11)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xfffffffbull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0e682; }
    goto L_f0e4ef;
L_f0e4ef:
    R(0) = (uint32_t)((R(9)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffbull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0e522; }
    goto L_f0e4fa;
L_f0e4fa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0e7e8; }
    goto L_f0e503;
L_f0e503:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_f0e510;
L_f0e510:
    ST64((R(10)+R(0)*8), R(1));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf0e51aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f0e510; }
    goto L_f0e51c;
L_f0e51c:
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_f0e522:
    x0_ = XLD((R(2)+R(1)*4+0xfffffffffffffff4ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f0e5d7; }
    goto L_f0e533;
L_f0e533:
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0e5a6; }
    goto L_f0e539;
L_f0e539:
    R(9) = (R(11)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(2) = (R(10)+0x8ull);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(8) = (R(3)+0xcull);
    R(1) = (R(9)*4);
    goto L_f0e560;
L_f0e560:
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffff4ull)));
    R(8) = (R(8)+0x30ull);
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(2)+0x20ull);
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffc8ull)));
    ST32((R(2)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffd0ull)));
    ST32((R(2)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffd4ull)));
    ST32((R(2)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffdcull)));
    ST32((R(2)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffe0ull)));
    ST32((R(2)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffe8ull)));
    ST32((R(2)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffecull)));
    ST32((R(2)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf0e5a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f0e560; }
    goto L_f0e5a6;
L_f0e5a6:
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0e7e8; }
    goto L_f0e5af;
L_f0e5af:
    R(0) = (R(1)+R(1)*2);
    R(2) = (R(3)+R(0)*4);
    goto L_f0e5b7;
L_f0e5b7:
    R(0) = (uint32_t)(LD32((R(2))));
    R(2) = (R(2)+0xcull);
    ST32((R(10)+R(1)*8), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff8ull)));
    ST32((R(10)+R(1)*8+0x4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf0e5cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f0e5b7; }
    goto L_f0e5d1;
L_f0e5d1:
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_f0e5d7:
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0e646; }
    goto L_f0e5dd;
L_f0e5dd:
    R(9) = (R(11)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = (R(11)+0xffffffffffffffffull);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(8) = (R(11)+R(8)*2);
    R(2) = (R(10)+0x8ull);
    R(8) = (R(3)+R(8)*4);
    R(1) = (R(9)*4);
    goto L_f0e600;
L_f0e600:
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    R(8) = (R(8)+0xffffffffffffffd0ull);
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(2)+0x20ull);
    R(0) = (uint32_t)(LD32((R(8)+0x30ull)));
    ST32((R(2)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    ST32((R(2)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    ST32((R(2)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(2)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(2)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(2)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(2)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf0e644ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f0e600; }
    goto L_f0e646;
L_f0e646:
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0e7e8; }
    goto L_f0e64f;
L_f0e64f:
    R(0) = R(11);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+0xffffffffffffffffull);
    R(2) = (R(0)+R(2)*2);
    R(2) = (R(3)+R(2)*4);
    goto L_f0e661;
L_f0e661:
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    R(2) = (R(2)+0xfffffffffffffff4ull);
    ST32((R(10)+R(1)*8), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(10)+R(1)*8+0x4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf0e67aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f0e661; }
    goto L_f0e67c;
L_f0e67c:
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_f0e682:
    x0_ = XLD((R(2)+R(1)*4+0xfffffffffffffffcull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f0e73f; }
    goto L_f0e694;
L_f0e694:
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0e706; }
    goto L_f0e69a;
L_f0e69a:
    R(9) = (R(11)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(2) = (R(10)+0x8ull);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(8) = (R(3)+0x4ull);
    R(1) = (R(9)*4);
    goto L_f0e6c0;
L_f0e6c0:
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(8) = (R(8)+0x30ull);
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(2)+0x20ull);
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffd0ull)));
    ST32((R(2)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffe0ull)));
    ST32((R(2)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffdcull)));
    ST32((R(2)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffecull)));
    ST32((R(2)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffe8ull)));
    ST32((R(2)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffff8ull)));
    ST32((R(2)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffff4ull)));
    ST32((R(2)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf0e704ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f0e6c0; }
    goto L_f0e706;
L_f0e706:
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0e7e8; }
    goto L_f0e70f;
L_f0e70f:
    R(2) = (R(1)*2+0x1ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(2) = (R(3)+R(2)*4);
    goto L_f0e71e;
L_f0e71e:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    R(2) = (R(2)+0xcull);
    ST32((R(10)+R(1)*8), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff4ull)));
    ST32((R(10)+R(1)*8+0x4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf0e737ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f0e71e; }
    goto L_f0e739;
L_f0e739:
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_f0e73f:
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0e7b6; }
    goto L_f0e745;
L_f0e745:
    R(9) = (R(11)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = (R(11)+0xffffffffffffffffull);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(8) = (R(11)+R(8)*2);
    R(2) = (R(10)+0x8ull);
    R(8) = (R(3)+R(8)*4);
    R(1) = (R(9)*4);
    goto L_f0e770;
L_f0e770:
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(8) = (R(8)+0xffffffffffffffd0ull);
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(2)+0x20ull);
    R(0) = (uint32_t)(LD32((R(8)+0x30ull)));
    ST32((R(2)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    ST32((R(2)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    ST32((R(2)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST32((R(2)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(2)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(2)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(2)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf0e7b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f0e770; }
    goto L_f0e7b6;
L_f0e7b6:
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0e7e8; }
    goto L_f0e7bb;
L_f0e7bb:
    R(0) = R(11);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+0xffffffffffffffffull);
    R(2) = (R(0)+R(2)*2);
    R(2) = (R(3)+R(2)*4);
    goto L_f0e7cd;
L_f0e7cd:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    R(2) = (R(2)+0xfffffffffffffff4ull);
    ST32((R(10)+R(1)*8), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(10)+R(1)*8+0x4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf0e7e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f0e7cd; }
    goto L_f0e7e8;
L_f0e7e8:
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_f0e7f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f0e7f0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(9)+0x8ull), 4);
    x0_ = XLD((R(9)), 4);
    x1_ = XLD((R(9)+0x4ull), 4);
    x3_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x5_ = x7_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(8)), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_SUBSS(&x5_, x9_);
    x10_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x0_, x9_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_SUBSS(&x1_, x10_);
    x11_ = XLD((R(8)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_SUBSS(&x2_, x11_);
    R(0) = LDS64((R(4)+0xf0ull));
    x_SUBSS(&x3_, x11_);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x8_ = x5_;
    XSTS((R(4)+0xe0ull), x0_, 4);
    x13_ = XLD((R(0)), 4);
    x14_ = XLD((R(0)+0x4ull), 4);
    x4_ = x13_;
    x15_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x4_, x9_);
    XSTS((R(4)+0xd8ull), x2_, 4);
    x6_ = x14_;
    x2_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x6_, x10_);
    x_MULSS(&x8_, x0_);
    x_SUBSS(&x2_, x10_);
    XSTS((R(4)+0xe8ull), x1_, 4);
    x12_ = x15_;
    x_SUBSS(&x12_, x11_);
    x_MULSS(&x5_, x4_);
    x0_ = x2_;
    XSTS((R(4)+0xf0ull), x6_, 4);
    x_MULSS(&x0_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLDS((R(4)+0xd8ull), 4));
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x3_, x12_);
    x_XORPS(&x6_, x6_);
    x_ADDSS(&x5_, x2_);
    XSTS((R(4)), x4_, 4);
    x_ADDSS(&x8_, x1_);
    XSTS((R(4)+0x4ull), x12_, 4);
    x_ADDSS(&x5_, x3_);
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_f0e92f; }
    goto L_f0e926;
L_f0e926:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_f0ec4d; }
    goto L_f0e92f;
L_f0e92f:
    x4_ = XLD((R(2)+0x4ull), 4);
    x3_ = x7_;
    x_SUBSS(&x4_, XLD((R(9)+0x4ull), 4));
    x_SUBSS(&x3_, XLD((R(9)), 4));
    x2_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(9)+0x8ull), 4));
    x12_ = x4_;
    x_MULSS(&x4_, XLDS((R(4)+0xf0ull), 4));
    x_MULSS(&x12_, XLDS((R(4)+0xe8ull), 4));
    x0_ = x3_;
    x_MULSS(&x3_, XLDS((R(4)), 4));
    x1_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0xe0ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0xd8ull), 4));
    x_ADDSS(&x4_, x3_);
    x3_ = XLDS((R(4)+0x4ull), 4);
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x12_, x1_);
    x_ADDSS(&x4_, x2_);
    rt_ucomi(&F, x12_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_f0e9cd; }
    goto L_f0e9a3;
L_f0e9a3:
    rt_ucomi(&F, x12_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_f0e9cd; }
    goto L_f0e9a9;
L_f0e9a9:
    x0_ = XLD((R(9)), 4);
    XST((R(1)), x0_, 4);
    x0_ = XLD((R(9)+0x4ull), 4);
    XST((R(1)+0x4ull), x0_, 4);
    x0_ = XLD((R(9)+0x8ull), 4);
    XST((R(1)+0x8ull), x0_, 4);
    goto L_f0ec5e;
L_f0e9cd:
    x1_ = x4_;
    x0_ = x12_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    XSTS((R(4)+0x10ull), x1_, 4);
    if (CC_B(&F)) { goto L_f0ea44; }
    goto L_f0e9ec;
L_f0e9ec:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_f0ea44; }
    goto L_f0e9f2;
L_f0e9f2:
    rt_ucomi(&F, x6_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_f0ea44; }
    goto L_f0e9f8;
L_f0e9f8:
    x1_ = XLDS((R(4)+0xe8ull), 4);
    x0_ = x8_;
    x2_ = XLDS((R(4)+0xd8ull), 4);
    x_SUBSS(&x0_, x12_);
    x_DIVSS(&x8_, x0_);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x11_, x2_);
    goto L_f0ec4d;
L_f0ea44:
    x0_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x7_, x13_);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x0_, x14_);
    x_SUBSS(&x1_, x15_);
    x2_ = x7_;
    x_MULSS(&x2_, XLDS((R(4)+0xe0ull), 4));
    XSTS((R(4)+0x8ull), x0_, 4);
    x_MULSS(&x0_, XLDS((R(4)+0xe8ull), 4));
    XSTS((R(4)+0xcull), x1_, 4);
    x_MULSS(&x1_, XLDS((R(4)+0xd8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x8ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0xf0ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)), 4);
    x_MULSS(&x7_, x1_);
    x_ADDSS(&x7_, x0_);
    x0_ = XLDS((R(4)+0xcull), 4);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x7_, x0_);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_f0ead9; }
    goto L_f0eabe;
L_f0eabe:
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_f0ead9; }
    goto L_f0eac3;
L_f0eac3:
    XST((R(1)), x13_, 4);
    XST((R(1)+0x4ull), x14_, 4);
    XST((R(1)+0x8ull), x15_, 4);
    goto L_f0ec5e;
L_f0ead9:
    x3_ = x2_;
    x0_ = x7_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x3_, x0_);
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_f0eb35; }
    goto L_f0eaf1;
L_f0eaf1:
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_f0eb35; }
    goto L_f0eaf6;
L_f0eaf6:
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_f0eb35; }
    goto L_f0eafb;
L_f0eafb:
    x2_ = XLDS((R(4)+0x4ull), 4);
    x0_ = x5_;
    x_SUBSS(&x0_, x7_);
    x_DIVSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0xf0ull), 4);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x11_, x2_);
    goto L_f0ec4d;
L_f0eb35:
    x1_ = x7_;
    x0_ = x2_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_f0ebc5; }
    goto L_f0eb4d;
L_f0eb4d:
    x_SUBSS(&x4_, x12_);
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_f0ebc5; }
    goto L_f0eb57;
L_f0eb57:
    x_SUBSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_f0ebc5; }
    goto L_f0eb60;
L_f0eb60:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x2_, x4_);
    x1_ = XLD((R(9)), 4);
    x3_ = XLD((R(9)+0x8ull), 4);
    x_DIVSS(&x4_, x2_);
    x2_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x13_, x4_);
    x_MULSS(&x14_, x4_);
    x_MULSS(&x15_, x4_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x13_, x1_);
    x_ADDSS(&x14_, x2_);
    x_ADDSS(&x15_, x3_);
    XST((R(1)), x13_, 4);
    XST((R(1)+0x4ull), x14_, 4);
    XST((R(1)+0x8ull), x15_, 4);
    goto L_f0ec5e;
L_f0ebc5:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x1_, x3_);
    x2_ = XLDS((R(4)), 4);
    x4_ = XLDS((R(4)+0x4ull), 4);
    x5_ = XLDS((R(4)+0xe8ull), 4);
    x6_ = XLDS((R(4)+0xd8ull), 4);
    x_ADDSS(&x1_, XLDS((R(4)+0x10ull), 4));
    x_DIVSS(&x0_, x1_);
    x1_ = x0_;
    x_MULSS(&x0_, XLDS((R(4)+0x10ull), 4));
    x_MULSS(&x1_, x3_);
    x3_ = XLDS((R(4)+0xf0ull), 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x6_, x1_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x10_, x5_);
    x_ADDSS(&x11_, x6_);
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x11_, x4_);
    goto L_f0ec4d;
L_f0ec4d:
    XST((R(1)+0x8ull), x11_, 4);
    XST((R(1)+0x4ull), x10_, 4);
    XST((R(1)), x9_, 4);
    goto L_f0ec5e;
L_f0ec5e:
    x13_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0xc8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(0) = R(1);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f0ecb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f0ecb0:
    STS64((R(4)+0x18ull), R(3));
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
    R(14) = R(9);
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(5) = R(8);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0xf0ecd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = 0x4924924924924925ull;
    goto L_f0ecf0;
L_f0ecf0:
    R(7) = (uint32_t)(LD32(0x20cc360ull));
    { uint64_t a_ = LD32(0x20cc360ull), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32(0x20cc360ull, r_);
    }
    STS32((R(4)+0xd8ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf0ed05ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f0ecf0; }
    goto L_f0ed07;
L_f0ed07:
    R(1) = LD64((R(6)+0x38ull));
    R(8) = R(12);
    STS64((R(4)+0x78ull), R(12));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0ed2a; }
    goto L_f0ed18;
L_f0ed18:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xf0ed22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(0);
    STS64((R(4)+0x78ull), R(0));
    goto L_f0ed2a;
L_f0ed2a:
    R(3) = LD64((R(6)+0x48ull));
    R(0) = R(13);
    R(1) = LD64((R(6)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0ed82; }
    goto L_f0ed4e;
L_f0ed4e:
    goto L_f0ed50;
L_f0ed50:
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xe0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD32((R(0)+R(3))), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0ed7a; }
    goto L_f0ed62;
L_f0ed62:
    { uint64_t a_ = R(0), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = 0xffffffffffffffffull;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f0ed7d;
L_f0ed7a:
    R(2) = R(1);
    goto L_f0ed7d;
L_f0ed7d:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf0ed80ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f0ed50; }
    goto L_f0ed82;
L_f0ed82:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0eda0; }
    goto L_f0ed87;
L_f0ed87:
    R(0) = LD64((R(8)));
    R(1) = (R(4)+0x40ull);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(8);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0xf0ed9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS64((R(4)+0x78ull), R(12));
    goto L_f0eda0;
L_f0eda0:
    R(0) = LD64((R(6)+0x50ull));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0edad; }
    goto L_f0eda9;
L_f0eda9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0edb0; }
    goto L_f0edad;
L_f0edad:
    R(3) = R(0);
    goto L_f0edb0;
L_f0edb0:
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf0edb3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f0ecf0; }
    goto L_f0edb9;
L_f0edb9:
    R(8) = (R(4)+0xd8ull);
    R(1) = R(6);
    R(2) = (R(4)+0xd0ull);
    R(4) -= 8; STS64(R(4), 0xf0edd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f1dbc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LDS64((R(4)+0xd0ull));
    R(9) = 0x2aaaaaaaaaaaaaabull;
    x0_ = XLD((R(5)), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x0_ = XLD((R(14)), 8);
    XST((R(1)+0x68ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    R(14) = (R(1)+0xc0ull);
    ST32((R(1)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xf0ull));
    x0_ = XLD((R(0)), 16);
    R(0) = R(9);
    XST((R(1)+0x58ull), x0_, 16);
    R(8) = LD64((R(14)));
    R(1) = LD64((R(14)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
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
    { uint64_t a_ = R(15), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f0eef0; }
    goto L_f0ee4f;
L_f0ee4f:
    { uint64_t a_ = R(15), b_ = 0x7fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_f0ef12; }
    goto L_f0ee5c;
L_f0ee5c:
    R(1) = LD64((R(14)+0x8ull));
    R(0) = R(9);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS32((R(4)+0x30ull), 0x5eull);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x52ull);
    R(6) = R(2);
    R(2) = (R(15)+R(15)*2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(0) = R(6);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (uint32_t)((R(9)+0xffffffffffffffbeull));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = 0x1dab61aull;
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0xf0eeb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(10) = LD64((R(14)));
    R(11) = R(0);
    R(3) = LD64((R(14)+0x8ull));
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0eedf; }
    goto L_f0eebf;
L_f0eebf:
    goto L_f0eec0;
L_f0eec0:
    x0_ = XLD((R(10)), 8);
    XST((R(11)), x0_, 8);
    R(11) = (R(11)+0xcull);
    R(2) = (uint32_t)(LD32((R(10)+0x8ull)));
    { uint64_t a_ = R(10), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST32((R(11)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf0eeddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f0eec0; }
    goto L_f0eedf;
L_f0eedf:
    R(9) = R(15);
    R(8) = R(6);
    R(2) = R(0);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xf0eef0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f1db50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f0eef0;
L_f0eef0:
    R(0) = (uint32_t)(LDS32((R(4)+0xd8ull)));
    R(3) = LDS64((R(4)+0xe0ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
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
L_f0ef12:
    R(4) -= 8; STS64(R(4), 0xf0ef17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0xf0ef17ull, "int3"); return;
}

void F_f0ef20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f0ef20:
    STS64((R(4)+0x18ull), R(3));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0xf0ef39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)), 16);
    R(8) = (R(4)+0x78ull);
    R(1) = R(7);
    R(2) = (R(4)+0x70ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xf0ef6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_f1dbc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LDS64((R(4)+0x70ull));
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(3) = LDS64((R(4)+0x80ull));
    x1_ = XLDS((R(4)+0x30ull), 16);
    XST((R(0)), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    XST((R(0)+0x30ull), x1_, 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_f0efb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_f0efb0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    R(7) = R(2);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xf0efd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0f0c9; }
    goto L_f0efe4;
L_f0efe4:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f0f1b2; }
    goto L_f0eff3;
L_f0eff3:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    R(0) = LD64((R(3)+0x88ull));
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(14)+R(0)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0f1b2; }
    goto L_f0f013;
L_f0f013:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf0f01bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(10) = LD64((R(3)+0x88ull));
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_E(&F)) { goto L_f0f1b2; }
    goto L_f0f02b;
L_f0f02b:
    R(8) = (uint32_t)(LD32((R(10)+0xbcull)));
    R(2) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0f1b2; }
    goto L_f0f040;
L_f0f040:
    R(9) = LD64((R(3)+0x78ull));
    goto L_f0f050;
L_f0f050:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD64((R(9)+R(0)*8)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (R(9)+R(0)*8);
    if (CC_E(&F)) { goto L_f0f072; }
    goto L_f0f060;
L_f0f060:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xf0f06bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_f0f050; }
    goto L_f0f06d;
L_f0f06d:
    goto L_f0f1b2;
L_f0f072:
    R(1) = (uint32_t)(LD32((R(9)+R(0)*8+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0f085; }
    goto L_f0f07c;
L_f0f07c:
    ST32((R(10)+0xbcull), (uint64_t)(uint32_t)R(1));
    goto L_f0f090;
L_f0f085:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(9)+R(0)*8+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_f0f090;
L_f0f090:
    R(0) = LD64((R(3)+0x78ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD8((R(0)+R(1)*8+0xcull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(10)+R(0)*8+0x48ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(1) = LD64((R(3)+0x78ull));
    ST32((R(1)+R(2)*8+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(8));
    goto L_f0f1b2;
L_f0f0c9:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0f1b2; }
    goto L_f0f0d2;
L_f0f0d2:
    R(0) = R(7);
    STS64((R(4)+0x30ull), R(5));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f0f1ad; }
    goto L_f0f0ef;
L_f0f0ef:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x68ull));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = LD32((R(14)+R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0f1ad; }
    goto L_f0f109;
L_f0f109:
    { uint64_t a_ = LD64((R(14)+R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0f1ad; }
    goto L_f0f115;
L_f0f115:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf0f11dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = LD64((R(3)+0x68ull));
    R(0) = LD64((R(2)+R(14)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f0f1ad; }
    goto L_f0f12f;
L_f0f12f:
    R(0) = LD64((R(2)+R(14)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(9) = (uint32_t)(0xffffffffull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(10) = (R(0)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0f1ad; }
    goto L_f0f153;
L_f0f153:
    R(2) = LD64((R(3)+0x78ull));
    goto L_f0f160;
L_f0f160:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD64((R(2)+R(0)*8)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (R(2)+R(0)*8);
    if (CC_E(&F)) { goto L_f0f17f; }
    goto L_f0f170;
L_f0f170:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xf0f17bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_f0f160; }
    goto L_f0f17d;
L_f0f17d:
    goto L_f0f1ad;
L_f0f17f:
    R(1) = (uint32_t)(LD32((R(2)+R(0)*8+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0f18e; }
    goto L_f0f189;
L_f0f189:
    ST32((R(10)), (uint64_t)(uint32_t)R(1));
    goto L_f0f198;
L_f0f18e:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(2)+R(0)*8+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_f0f198;
L_f0f198:
    R(0) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(1) = LD64((R(3)+0x78ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(1)+R(2)*8+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(8));
    goto L_f0f1ad;
L_f0f1ad:
    R(5) = LDS64((R(4)+0x30ull));
    goto L_f0f1b2;
L_f0f1b2:
    R(3) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_f0f1d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f0f1d0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x4c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(2)+0x20ull));
    R(10) = LD64((R(2)+0x28ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1f6db88ull, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(0);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(2)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(6) = (R(0)+R(0)*2);
    R(11) = (uint32_t)(LD16((R(10)+R(6)*4+0x8ull)));
    R(15) = (uint32_t)((R(8)+0x1ull));
    R(0) = (uint32_t)(LD16((R(7)+R(1)*2)));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(9) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD8((R(7)+0x1cull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(8);
    }
    R(0) = (uint32_t)(LD16((R(7)+R(1)*2)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    x0_ = XLD((R(3)+R(9)*4), 8);
    XSTS((R(4)+0x24ull), x0_, 8);
    R(5) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(3)+R(9)*4+0x8ull)));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0f699; }
    goto L_f0f286;
L_f0f286:
    x2_ = XLD((R(3)+R(5)*4), 4);
    x3_ = XLD((R(3)+R(5)*4+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(3)+R(9)*4), 4));
    x_SUBSS(&x3_, XLD((R(3)+R(9)*4+0x8ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    x1_ = x3_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS(0x1f6d888ull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f0f2d2; }
    goto L_f0f2bd;
L_f0f2bd:
    R(0) = LDS64((R(4)+0x508ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(0x80000000ull);
    goto L_f0fdcc;
L_f0f2d2:
    R(0) = (uint32_t)(LD32((R(10)+R(6)*4)));
    x9_ = x15_;
    x5_ = XLDS(0x1f6d8f0ull, 4);
    x8_ = XLDS(0x1f6db70ull, 4);
    x_DIVSS(&x9_, x1_);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(2)+0x30ull));
    R(14) = (R(0)+R(1)*4);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f0f5a9; }
    goto L_f0f306;
L_f0f306:
    R(7) = R(15);
    R(2) = (R(4)+0x34ull);
    R(6) = (R(4)+0x30ull);
    R(1) = (R(14)+0x20ull);
    goto L_f0f320;
L_f0f320:
    x6_ = XLD((R(1)+0xffffffffffffffe0ull), 4);
    x4_ = x15_;
    x7_ = XLD((R(1)+0xffffffffffffffe8ull), 4);
    x_SUBSS(&x6_, XLD((R(3)+R(9)*4), 4));
    x_SUBSS(&x7_, XLD((R(3)+R(9)*4+0x8ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x1_ = x7_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x1_, x9_);
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x4_, x0_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f0f3bb; }
    goto L_f0f363;
L_f0f363:
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_f0f3bb; }
    goto L_f0f369;
L_f0f369:
    x1_ = x4_;
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_f0f3bb; }
    goto L_f0f390;
L_f0f390:
    XST((R(6)), x4_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    x0_ = XLD((R(1)+0xffffffffffffffe0ull), 8);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    XST((R(2)), x0_, 8);
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x3full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0f66e; }
    goto L_f0f3bb;
L_f0f3bb:
    x6_ = XLD((R(1)+0xffffffffffffffecull), 4);
    x4_ = x15_;
    x7_ = XLD((R(1)+0xfffffffffffffff4ull), 4);
    x_SUBSS(&x6_, XLD((R(3)+R(9)*4), 4));
    x_SUBSS(&x7_, XLD((R(3)+R(9)*4+0x8ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x1_ = x7_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x1_, x9_);
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x4_, x0_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f0f456; }
    goto L_f0f3fe;
L_f0f3fe:
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_f0f456; }
    goto L_f0f404;
L_f0f404:
    x1_ = x4_;
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_f0f456; }
    goto L_f0f42b;
L_f0f42b:
    XST((R(6)), x4_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    x0_ = XLD((R(1)+0xffffffffffffffecull), 8);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    XST((R(2)), x0_, 8);
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff4ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x3full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0f66e; }
    goto L_f0f456;
L_f0f456:
    x6_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    x4_ = x15_;
    x7_ = XLD((R(1)), 4);
    x_SUBSS(&x6_, XLD((R(3)+R(9)*4), 4));
    x_SUBSS(&x7_, XLD((R(3)+R(9)*4+0x8ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x1_ = x7_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x1_, x9_);
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x4_, x0_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f0f4ef; }
    goto L_f0f498;
L_f0f498:
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_f0f4ef; }
    goto L_f0f49e;
L_f0f49e:
    x1_ = x4_;
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_f0f4ef; }
    goto L_f0f4c5;
L_f0f4c5:
    XST((R(6)), x4_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    x0_ = XLD((R(1)+0xfffffffffffffff8ull), 8);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    XST((R(2)), x0_, 8);
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x3full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0f66e; }
    goto L_f0f4ef;
L_f0f4ef:
    x6_ = XLD((R(1)+0x4ull), 4);
    x4_ = x15_;
    x7_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x6_, XLD((R(3)+R(9)*4), 4));
    x_SUBSS(&x7_, XLD((R(3)+R(9)*4+0x8ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x1_ = x7_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x1_, x9_);
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x4_, x0_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f0f58a; }
    goto L_f0f532;
L_f0f532:
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_f0f58a; }
    goto L_f0f538;
L_f0f538:
    x1_ = x4_;
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_f0f58a; }
    goto L_f0f55f;
L_f0f55f:
    XST((R(6)), x4_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    x0_ = XLD((R(1)+0x4ull), 8);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    XST((R(2)), x0_, 8);
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x3full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0f66e; }
    goto L_f0f58a;
L_f0f58a:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (R(11)+0xfffffffffffffffdull);
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0f599ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0f320; }
    goto L_f0f59f;
L_f0f59f:
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0f5b5; }
    goto L_f0f5a4;
L_f0f5a4:
    goto L_f0f66e;
L_f0f5a9:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0f66e; }
    goto L_f0f5b2;
L_f0f5b2:
    R(7) = R(15);
    goto L_f0f5b5;
L_f0f5b5:
    R(0) = R(7);
    R(2) = (R(4)+0x24ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(8)+R(8)*2);
    R(1) = (R(14)+R(0)*4);
    goto L_f0f5cc;
L_f0f5cc:
    x6_ = XLD((R(1)), 4);
    x4_ = x15_;
    x7_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x6_, XLD((R(3)+R(9)*4), 4));
    x_SUBSS(&x7_, XLD((R(3)+R(9)*4+0x8ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x1_ = x7_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x1_, x9_);
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x4_, x0_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f0f65e; }
    goto L_f0f60e;
L_f0f60e:
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_f0f65e; }
    goto L_f0f614;
L_f0f614:
    x1_ = x4_;
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_f0f65e; }
    goto L_f0f63b;
L_f0f63b:
    XST((R(2)+0xfffffffffffffffcull), x4_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    x0_ = XLD((R(1)), 8);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    XST((R(2)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x3full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0f66e; }
    goto L_f0f65e;
L_f0f65e:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0f668ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0f5cc; }
    goto L_f0f66e;
L_f0f66e:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (R(4)+0x20ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(4)+0x30ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(2);
    R(0) = (R(4)+0x30ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0xf0f699ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f1e650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f0f699;
L_f0f699:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(4)+R(1)*8+0x20ull), 0x3f800000ull);
    x0_ = XLD((R(3)+R(5)*4), 8);
    XST((R(4)+R(1)*8+0x24ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(3)+R(5)*4+0x8ull)));
    ST32((R(4)+R(1)*8+0x2cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0fd84; }
    goto L_f0f6c7;
L_f0f6c7:
    STS64((R(4)+0x4e0ull), R(12));
    R(11) = (uint32_t)((R(15)+0xffffffffffffffffull));
    XSTS((R(4)+0x470ull), x10_, 16);
    R(14) = (uint32_t)((R(15)+0xfffffffffffffff0ull));
    XSTS((R(4)+0x460ull), x11_, 16);
    R(15) = (uint32_t)(0x10ull);
    XSTS((R(4)+0x450ull), x12_, 16);
    R(12) = 0x1ffffffffffffffeull;
    XSTS((R(4)+0x430ull), x14_, 16);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_f0f710;
L_f0f710:
    x4_ = XLDS(0x1f6e0e4ull, 4);
    R(1) = (uint32_t)(0x1ull);
    R(6) = (uint32_t)(0xffffffffull);
    R(2) = 0xffffffffffffffffull;
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0fd1d; }
    goto L_f0f734;
L_f0f734:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0fbe0; }
    goto L_f0f73e;
L_f0f73e:
    R(3) = (uint32_t)((R(11)+0xfffffffffffffffdull));
    goto L_f0f742;
L_f0f742:
    R(0) = R(7);
    x11_ = x4_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x12_ = x4_;
    x1_ = XLD((R(4)+R(0)*8+0x18ull), 4);
    x0_ = XLD((R(4)+R(0)*8+0x1cull), 4);
    x2_ = XLD((R(4)+R(0)*8+0x14ull), 4);
    x8_ = XLD((R(4)+R(0)*8+0x34ull), 4);
    x10_ = XLD((R(4)+R(0)*8+0x38ull), 4);
    x_SUBSS(&x8_, x2_);
    x9_ = XLD((R(4)+R(0)*8+0x3cull), 4);
    x_SUBSS(&x10_, x1_);
    x6_ = XLD((R(4)+R(0)*8+0x2cull), 4);
    x_SUBSS(&x9_, x0_);
    x3_ = XLD((R(4)+R(0)*8+0x28ull), 4);
    x_SUBSS(&x6_, x0_);
    x5_ = XLD((R(4)+R(0)*8+0x24ull), 4);
    x_SUBSS(&x3_, x1_);
    x0_ = x8_;
    x_SUBSS(&x5_, x2_);
    x7_ = x10_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x7_, x10_);
    x1_ = x9_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x7_, x1_);
    rt_ucomi(&F, x7_.f[0], (x13_).f[0]);
    if (CC_P(&F)) { goto L_f0f7e5; }
    goto L_f0f7cd;
L_f0f7cd:
    if (CC_NE(&F)) { goto L_f0f7e5; }
    goto L_f0f7cf;
L_f0f7cf:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x3_, x6_);
    goto L_f0f853;
L_f0f7e5:
    x2_ = x3_;
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x1_ = x6_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = x13_;
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_DIVSS(&x2_, x7_);
    x_MAXSS(&x0_, x2_);
    x_MINSS(&x1_, x0_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x8_, x1_);
    x_SUBSS(&x10_, x3_);
    x_MULSS(&x9_, x1_);
    x_SUBSS(&x8_, x5_);
    x_SUBSS(&x9_, x6_);
    x3_ = x10_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x8_, x8_);
    x_MULSS(&x9_, x9_);
    x_ADDSS(&x3_, x8_);
    x_ADDSS(&x3_, x9_);
    goto L_f0f853;
L_f0f853:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f0f85b; }
    goto L_f0f858;
L_f0f858:
    x4_ = x3_;
    goto L_f0f85b;
L_f0f85b:
    x1_ = XLD((R(4)+R(0)*8+0x28ull), 4);
    R(8) = R(7);
    x0_ = XLD((R(4)+R(0)*8+0x2cull), 4);
    x14_ = x4_;
    x2_ = XLD((R(4)+R(0)*8+0x24ull), 4);
    x7_ = XLD((R(4)+R(0)*8+0x44ull), 4);
    x9_ = XLD((R(4)+R(0)*8+0x48ull), 4);
    x_SUBSS(&x7_, x2_);
    x8_ = XLD((R(4)+R(0)*8+0x4cull), 4);
    x_SUBSS(&x9_, x1_);
    x6_ = XLD((R(4)+R(0)*8+0x3cull), 4);
    x_SUBSS(&x8_, x0_);
    x5_ = XLD((R(4)+R(0)*8+0x34ull), 4);
    x_SUBSS(&x6_, x0_);
    rt_ucomi(&F, x11_.f[0], (x3_).f[0]);
    x0_ = x7_;
    x_SUBSS(&x5_, x2_);
    x10_ = x9_;
    x_MULSS(&x0_, x7_);
    if (CC_BE(&F)) {
    R(8) = R(2);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_MULSS(&x10_, x9_);
    rt_ucomi(&F, x12_.f[0], (x3_).f[0]);
    x3_ = XLD((R(4)+R(0)*8+0x38ull), 4);
    x_ADDSS(&x10_, x0_);
    x_SUBSS(&x3_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    if (CC_BE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(2) = (uint32_t)R(2); }
    x_ADDSS(&x10_, x1_);
    rt_ucomi(&F, x10_.f[0], (x13_).f[0]);
    if (CC_P(&F)) { goto L_f0f906; }
    goto L_f0f8ee;
L_f0f8ee:
    if (CC_NE(&F)) { goto L_f0f906; }
    goto L_f0f8f0;
L_f0f8f0:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x3_, x6_);
    goto L_f0f970;
L_f0f906:
    x2_ = x3_;
    x0_ = x5_;
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = x13_;
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_DIVSS(&x2_, x10_);
    x_MAXSS(&x0_, x2_);
    x_MINSS(&x1_, x0_);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x7_, x1_);
    x_SUBSS(&x9_, x3_);
    x_MULSS(&x8_, x1_);
    x_SUBSS(&x7_, x5_);
    x_SUBSS(&x8_, x6_);
    x3_ = x9_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x3_, x8_);
    goto L_f0f970;
L_f0f970:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f0f978; }
    goto L_f0f975;
L_f0f975:
    x4_ = x3_;
    goto L_f0f978;
L_f0f978:
    x1_ = XLD((R(4)+R(0)*8+0x38ull), 4);
    R(9) = (R(7)+0x1ull);
    x0_ = XLD((R(4)+R(0)*8+0x3cull), 4);
    R(10) = (uint32_t)((R(1)+0x1ull));
    x2_ = XLD((R(4)+R(0)*8+0x34ull), 4);
    x12_ = x4_;
    x7_ = XLD((R(4)+R(0)*8+0x54ull), 4);
    x9_ = XLD((R(4)+R(0)*8+0x58ull), 4);
    x_SUBSS(&x7_, x2_);
    x8_ = XLD((R(4)+R(0)*8+0x5cull), 4);
    x_SUBSS(&x9_, x1_);
    x6_ = XLD((R(4)+R(0)*8+0x4cull), 4);
    x_SUBSS(&x8_, x0_);
    x5_ = XLD((R(4)+R(0)*8+0x44ull), 4);
    x_SUBSS(&x6_, x0_);
    rt_ucomi(&F, x14_.f[0], (x3_).f[0]);
    x3_ = XLD((R(4)+R(0)*8+0x48ull), 4);
    x_SUBSS(&x5_, x2_);
    x_SUBSS(&x3_, x1_);
    x10_ = x9_;
    x_MULSS(&x10_, x9_);
    x0_ = x7_;
    if (CC_BE(&F)) {
    R(9) = R(8);
    }
    if (CC_BE(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(10) = (uint32_t)R(10); }
    x_MULSS(&x0_, x7_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x10_, x1_);
    rt_ucomi(&F, x10_.f[0], (x13_).f[0]);
    if (CC_P(&F)) { goto L_f0fa23; }
    goto L_f0fa0b;
L_f0fa0b:
    if (CC_NE(&F)) { goto L_f0fa23; }
    goto L_f0fa0d;
L_f0fa0d:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x3_, x6_);
    goto L_f0fa8d;
L_f0fa23:
    x2_ = x3_;
    x0_ = x5_;
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = x13_;
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_DIVSS(&x2_, x10_);
    x_MAXSS(&x0_, x2_);
    x_MINSS(&x1_, x0_);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x7_, x1_);
    x_SUBSS(&x9_, x3_);
    x_MULSS(&x8_, x1_);
    x_SUBSS(&x7_, x5_);
    x_SUBSS(&x8_, x6_);
    x3_ = x9_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x3_, x8_);
    goto L_f0fa8d;
L_f0fa8d:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f0fa95; }
    goto L_f0fa92;
L_f0fa92:
    x4_ = x3_;
    goto L_f0fa95;
L_f0fa95:
    x1_ = XLD((R(4)+R(0)*8+0x48ull), 4);
    R(6) = (R(7)+0x2ull);
    x0_ = XLD((R(4)+R(0)*8+0x4cull), 4);
    R(8) = (uint32_t)((R(1)+0x2ull));
    x2_ = XLD((R(4)+R(0)*8+0x44ull), 4);
    x11_ = x4_;
    x7_ = XLD((R(4)+R(0)*8+0x64ull), 4);
    x9_ = XLD((R(4)+R(0)*8+0x68ull), 4);
    x_SUBSS(&x7_, x2_);
    x8_ = XLD((R(4)+R(0)*8+0x6cull), 4);
    x_SUBSS(&x9_, x1_);
    x6_ = XLD((R(4)+R(0)*8+0x5cull), 4);
    x_SUBSS(&x8_, x0_);
    x5_ = XLD((R(4)+R(0)*8+0x54ull), 4);
    x_SUBSS(&x6_, x0_);
    rt_ucomi(&F, x12_.f[0], (x3_).f[0]);
    x3_ = XLD((R(4)+R(0)*8+0x58ull), 4);
    x_SUBSS(&x5_, x2_);
    x_SUBSS(&x3_, x1_);
    x10_ = x9_;
    x_MULSS(&x10_, x9_);
    x0_ = x7_;
    if (CC_BE(&F)) {
    R(6) = R(9);
    }
    if (CC_BE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(8) = (uint32_t)R(8); }
    x_MULSS(&x0_, x7_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x10_, x1_);
    rt_ucomi(&F, x10_.f[0], (x13_).f[0]);
    if (CC_P(&F)) { goto L_f0fb40; }
    goto L_f0fb28;
L_f0fb28:
    if (CC_NE(&F)) { goto L_f0fb40; }
    goto L_f0fb2a;
L_f0fb2a:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x3_, x6_);
    goto L_f0fbaa;
L_f0fb40:
    x2_ = x3_;
    x0_ = x5_;
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = x13_;
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_DIVSS(&x2_, x10_);
    x_MAXSS(&x0_, x2_);
    x_MINSS(&x1_, x0_);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x7_, x1_);
    x_SUBSS(&x9_, x3_);
    x_MULSS(&x8_, x1_);
    x_SUBSS(&x7_, x5_);
    x_SUBSS(&x8_, x6_);
    x3_ = x9_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x3_, x8_);
    goto L_f0fbaa;
L_f0fbaa:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f0fbb2; }
    goto L_f0fbaf;
L_f0fbaf:
    x4_ = x3_;
    goto L_f0fbb2;
L_f0fbb2:
    rt_ucomi(&F, x11_.f[0], (x3_).f[0]);
    R(2) = (R(7)+0x3ull);
    if (CC_BE(&F)) {
    R(2) = R(6);
    }
    R(6) = (uint32_t)((R(1)+0x3ull));
    if (CC_BE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0fbceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0f742; }
    goto L_f0fbd4;
L_f0fbd4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0fd1d; }
    goto L_f0fbdd;
L_f0fbdd:
    goto L_f0fbe0;
L_f0fbe0:
    R(0) = R(7);
    x11_ = x4_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x12_ = x4_;
    x1_ = XLD((R(4)+R(0)*8+0x18ull), 4);
    x0_ = XLD((R(4)+R(0)*8+0x1cull), 4);
    x2_ = XLD((R(4)+R(0)*8+0x14ull), 4);
    x7_ = XLD((R(4)+R(0)*8+0x34ull), 4);
    x10_ = XLD((R(4)+R(0)*8+0x38ull), 4);
    x_SUBSS(&x7_, x2_);
    x8_ = XLD((R(4)+R(0)*8+0x3cull), 4);
    x_SUBSS(&x10_, x1_);
    x6_ = XLD((R(4)+R(0)*8+0x2cull), 4);
    x_SUBSS(&x8_, x0_);
    x3_ = XLD((R(4)+R(0)*8+0x28ull), 4);
    x_SUBSS(&x6_, x0_);
    x5_ = XLD((R(4)+R(0)*8+0x24ull), 4);
    x_SUBSS(&x3_, x1_);
    x0_ = x7_;
    x_SUBSS(&x5_, x2_);
    x9_ = x10_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x9_, x10_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x9_, x1_);
    rt_ucomi(&F, x9_.f[0], (x13_).f[0]);
    if (CC_P(&F)) { goto L_f0fc84; }
    goto L_f0fc6c;
L_f0fc6c:
    if (CC_NE(&F)) { goto L_f0fc84; }
    goto L_f0fc6e;
L_f0fc6e:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x3_, x6_);
    goto L_f0fcee;
L_f0fc84:
    x2_ = x3_;
    x0_ = x5_;
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = x13_;
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_DIVSS(&x2_, x9_);
    x_MAXSS(&x0_, x2_);
    x_MINSS(&x1_, x0_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x7_, x1_);
    x_SUBSS(&x10_, x3_);
    x_MULSS(&x8_, x1_);
    x_SUBSS(&x7_, x5_);
    x_SUBSS(&x8_, x6_);
    x3_ = x10_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x3_, x8_);
    goto L_f0fcee;
L_f0fcee:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f0fcf6; }
    goto L_f0fcf3;
L_f0fcf3:
    x4_ = x3_;
    goto L_f0fcf6;
L_f0fcf6:
    rt_ucomi(&F, x11_.f[0], (x3_).f[0]);
    R(0) = R(7);
    if (CC_BE(&F)) {
    R(0) = R(2);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = R(0);
    rt_ucomi(&F, x12_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(8) = (uint32_t)R(8); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0fd17ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0fbe0; }
    goto L_f0fd1d;
L_f0fd1d:
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0fd48; }
    goto L_f0fd22;
L_f0fd22:
    R(0) = R(2);
    R(7) = (R(4)+0x20ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = (R(4)+0x30ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = R(5);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_movs(c, 8, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    goto L_f0fd48;
L_f0fd48:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0fd52ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0f710; }
    goto L_f0fd58;
L_f0fd58:
    x14_ = XLDS((R(4)+0x430ull), 16);
    x12_ = XLDS((R(4)+0x450ull), 16);
    x11_ = XLDS((R(4)+0x460ull), 16);
    x10_ = XLDS((R(4)+0x470ull), 16);
    R(12) = LDS64((R(4)+0x4e0ull));
    goto L_f0fd84;
L_f0fd84:
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0fdbc; }
    goto L_f0fd8c;
L_f0fd8c:
    R(1) = LDS64((R(4)+0x500ull));
    R(2) = (R(4)+0x24ull);
    goto L_f0fda0;
L_f0fda0:
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(2) = (R(2)+0x10ull);
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0xcull);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0fdbaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0fda0; }
    goto L_f0fdbc;
L_f0fdbc:
    R(0) = LDS64((R(4)+0x508ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(0x40000000ull);
    goto L_f0fdcc;
L_f0fdcc:
    R(11) = (R(4)+0x4c0ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f0fe10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f0fe10:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10c15; }
    goto L_f0fe19;
L_f0fe19:
    R(11) = R(4);
    ST32((R(11)+0x20ull), (uint64_t)(uint32_t)R(9));
    ST64((R(11)+0x18ull), R(8));
    ST64((R(11)+0x10ull), R(2));
    ST64((R(11)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffba8ull);
    { uint64_t a_ = R(4), b_ = 0x538ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8))));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = R(8);
    R(15) = R(1);
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f10c09; }
    goto L_f0fe53;
L_f0fe53:
    ST64((R(11)+0xffffffffffffffd8ull), R(7));
    ST64((R(11)+0xffffffffffffffd0ull), R(12));
    ST64((R(11)+0xffffffffffffffc8ull), R(13));
    ST64((R(11)+0xffffffffffffffc0ull), R(14));
    XST((R(11)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(11)+0xffffffffffffff98ull), x7_, 16);
    XST((R(11)+0xffffffffffffff88ull), x8_, 16);
    XST((R(11)+0xffffffffffffff78ull), x9_, 16);
    XST((R(11)+0xffffffffffffff68ull), x10_, 16);
    XST((R(11)+0xffffffffffffff58ull), x11_, 16);
    XST((R(11)+0xffffffffffffff48ull), x12_, 16);
    XST((R(11)+0xffffffffffffff38ull), x13_, 16);
    XST((R(11)+0xffffffffffffff28ull), x14_, 16);
    XST((R(11)+0xffffffffffffff18ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0xf0feafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), 0x5eull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x60ull), R(14));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((R(14)+0x38ull));
    R(9) = (uint32_t)((R(14)+0x52ull));
    R(8) = (uint32_t)((R(14)+0x10ull));
    R(4) -= 8; STS64(R(4), 0xf0fee8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LD64((R(5)+0x468ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(10);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(14));
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(0));
    ST16((R(0)+0x18ull), 0x101ull);
    { uint64_t a_ = R(1), b_ = LD64((R(15)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x58ull), R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x4ull)));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x1cull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(10)+0x8ull));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST64((R(5)+0xffffffffffffffe8ull), R(1));
    { uint64_t a_ = LD32((R(0)+0x14ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1084b; }
    goto L_f0ff3b;
L_f0ff3b:
    x6_ = XLDS(0x1f6ffe0ull, 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x15_ = XLDS(0x1f6d95cull, 4);
    R(12) = (uint32_t)(0x8000ull);
    x7_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x13_, x13_);
    x8_ = XLDS(0x1f6dfd4ull, 4);
    ST64((R(5)+0xffffffffffffff80ull), R(1));
    goto L_f0ff70;
L_f0ff70:
    R(9) = R(1);
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(9), b_ = LD64((R(10)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(5)+0xfffffffffffffff0ull), R(9));
    R(7) = (uint32_t)(LD8((R(9)+0x1cull)));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1082e; }
    goto L_f0ff98;
L_f0ff98:
    goto L_f0ffa0;
L_f0ffa0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD16((R(9)+R(1)*2+0xcull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_f10819; }
    goto L_f0ffb2;
L_f0ffb2:
    R(13) = (uint32_t)((uint64_t)(uint8_t)R(0));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0ffc9; }
    goto L_f0ffc0;
L_f0ffc0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f10819; }
    goto L_f0ffc9;
L_f0ffc9:
    R(0) = (uint32_t)(LD16((R(9)+R(1)*2)));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(6) = LD64((R(10)+0x20ull));
    ST64((R(5)+0xffffffffffffffd8ull), R(6));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    ST64((R(5)+0xffffffffffffffc8ull), R(2));
    R(2) = R(10);
    if (CC_E(&F)) {
    R(1) = R(14);
    }
    R(0) = (uint32_t)(LD16((R(9)+R(1)*2)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(4)+0x48ull);
    ST64((R(5)+0xffffffffffffffd0ull), R(1));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x1f0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xf10021ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0f1d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xfffffffcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1003e; }
    goto L_f10033;
L_f10033:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_f103a6;
L_f1003e:
    x12_ = XLD((R(5)+0x480ull), 4);
    R(2) = (R(5)+0x1f0ull);
    x_MULSS(&x12_, XLDS(0x1f6da9cull, 4));
    R(1) = (R(5)+0x170ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0xf10069ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+R(7)*8+0x168ull);
    ST64((R(5)+0xffffffffffffffe0ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xfffffffbull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1009a; }
    goto L_f1007e;
L_f1007e:
    R(0) = (uint32_t)((R(13)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffbull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1008f; }
    goto L_f10089;
L_f10089:
    x14_ = x13_;
    goto L_f100a3;
L_f1008f:
    x14_ = XLD((R(5)+0x1f8ull), 4);
    goto L_f100a3;
L_f1009a:
    x14_ = XLD((R(5)+0x1f0ull), 4);
    goto L_f100a3;
L_f100a3:
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x1cull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = R(3);
    { uint64_t a_ = R(8), b_ = LD64((R(15)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(13));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(9));
    R(0) = LD64((R(3)+0x8ull));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    STS16((R(4)+0x40ull), (uint64_t)(uint16_t)R(1));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(2));
    ST64((R(5)+0xffffffffffffffc0ull), R(9));
    ST64((R(5)+0xffffffffffffffa0ull), R(8));
    { uint64_t a_ = LD32((R(0)+0x14ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f103a6; }
    goto L_f100f4;
L_f100f4:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_f10100;
L_f10100:
    R(14) = LD64((R(3)+0x18ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(7) = R(9);
    R(8) = (uint32_t)(LD8((R(14)+0x1cull)));
    STS64((R(4)+0x78ull), R(8));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10362; }
    goto L_f10120;
L_f10120:
    { uint64_t a_ = LD16((R(14)+R(7)*2+0xcull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f10350; }
    goto L_f1012c;
L_f1012c:
    R(0) = (uint32_t)(LD16((R(14)+R(7)*2)));
    R(2) = LD64((R(3)+0x20ull));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xfffffffbull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1015b; }
    goto L_f10142;
L_f10142:
    R(0) = (uint32_t)((R(13)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffbull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10153; }
    goto L_f1014d;
L_f1014d:
    x1_ = x13_;
    goto L_f10160;
L_f10153:
    x1_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    goto L_f10160;
L_f1015b:
    x1_ = XLD((R(2)+R(1)*4), 4);
    goto L_f10160;
L_f10160:
    x0_ = x14_;
    x_SUBSS(&x0_, x1_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    if (CC_A(&F)) { goto L_f1034b; }
    goto L_f10175;
L_f10175:
    R(0) = (R(4)+0x68ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x28ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (R(5)+0x2b0ull);
    R(2) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xf10199ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0f1d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1033f; }
    goto L_f101a5;
L_f101a5:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(2) = (R(5)+0x2b0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(5)+0xf0ull);
    R(4) -= 8; STS64(R(4), 0xf101beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(11) = (R(5)+0xf0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(11) = (R(11)+R(0)*8);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1033f; }
    goto L_f101e5;
L_f101e5:
    R(1) = (R(5)+0x174ull);
    goto L_f101f0;
L_f101f0:
    R(2) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f10327; }
    goto L_f101fb;
L_f101fb:
    x11_ = XLD((R(1)+0x4ull), 4);
    R(0) = (R(5)+0xf8ull);
    x10_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x8_ = x11_;
    x_SUBSS(&x8_, x10_);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    goto L_f10220;
L_f10220:
    x6_ = XLD((R(0)), 4);
    x9_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x5_ = x6_;
    x_SUBSS(&x5_, x9_);
    x7_ = x9_;
    x1_ = x5_;
    x_MINSS(&x1_, x8_);
    x_MULSS(&x1_, XLDS(0x1f6d9d0ull, 4));
    x_MINSS(&x1_, x15_);
    x0_ = x1_;
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x0_, x10_);
    x_SUBSS(&x6_, x1_);
    x_MAXSS(&x7_, x0_);
    x0_ = x11_;
    x_SUBSS(&x0_, x1_);
    x_MINSS(&x6_, x0_);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_f10314; }
    goto L_f10274;
L_f10274:
    x3_ = XLD((R(1)+0x8ull), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(1)), 4);
    x1_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x3_, x2_);
    x_SUBSS(&x4_, x1_);
    x_DIVSS(&x3_, x8_);
    x_DIVSS(&x4_, x5_);
    x0_ = x3_;
    x_MULSS(&x0_, x10_);
    x5_ = x4_;
    x_MULSS(&x9_, x4_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x3_;
    x_MULSS(&x5_, x7_);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x1_, x9_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x4_, x3_);
    x_SUBSS(&x5_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x5_);
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f103c0; }
    goto L_f102ed;
L_f102ed:
    x0_ = x12_;
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x0_, x12_);
    x_MULSS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_f103c0; }
    goto L_f10307;
L_f10307:
    x_MULSS(&x4_, x4_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_f103c0; }
    goto L_f10314;
L_f10314:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1031eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f10220; }
    goto L_f10324;
L_f10324:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f10327;
L_f10327:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf10331ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f101f0; }
    goto L_f10337;
L_f10337:
    x6_ = XLDS(0x1f6ffe0ull, 4);
    goto L_f1033f;
L_f1033f:
    R(3) = LD64((R(5)+0x470ull));
    R(8) = LDS64((R(4)+0x78ull));
    goto L_f1034b;
L_f1034b:
    R(1) = (uint32_t)(LDS16((R(4)+0x40ull)));
    goto L_f10350;
L_f10350:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf10358ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f10120; }
    goto L_f1035e;
L_f1035e:
    R(2) = (uint32_t)(LDS32((R(4)+0x44ull)));
    goto L_f10362;
L_f10362:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    x6_ = XLDS(0x1f6ffe0ull, 4);
    { uint64_t a_ = R(15), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)(LDS16((R(4)+0x40ull)));
    R(9) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf10384ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f10100; }
    goto L_f1038a;
L_f1038a:
    x7_ = XLDS(0x1f6db88ull, 4);
    x8_ = XLDS(0x1f6dfd4ull, 4);
    R(15) = LD64((R(5)+0x460ull));
    R(6) = LD64((R(5)+0xffffffffffffffd8ull));
    goto L_f103a6;
L_f103a6:
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f107e9; }
    goto L_f103b4;
L_f103b4:
    R(12) = LD64((R(5)+0x470ull));
    goto L_f10443;
L_f103c0:
    R(1) = LD64((R(5)+0xffffffffffffffc0ull));
    R(3) = LD64((R(5)+0x470ull));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf103cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1035e; }
    goto L_f103d1;
L_f103d1:
    x0_ = XLD((R(5)+0xf0ull), 4);
    R(2) = (R(5)+0x170ull);
    rt_ucomi(&F, x0_.f[0], (XLD((R(5)+0x170ull), 4)).f[0]);
    R(9) = LD64((R(5)+0xffffffffffffffe0ull));
    R(0) = (R(5)+0xf0ull);
    ST32((R(5)+R(1)*4+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(6));
    x0_ = XLD((R(9)), 4);
    if (CC_BE(&F)) {
    R(0) = R(2);
    }
    R(2) = (uint32_t)(LDS32((R(4)+0x44ull)));
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)), 4)).f[0]);
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(5)+R(1)*8+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(9);
    if (CC_A(&F)) {
    R(0) = R(11);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(5)+R(1)*8+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0xffffffffffffffa0ull)), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+R(1)*8+0x28ull), R(0));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    ST64((R(5)+0xffffffffffffffc0ull), R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf10433ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f10362;
L_f10440:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f10443;
L_f10443:
    R(8) = (uint32_t)(LD32((R(15)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1050e; }
    goto L_f10451;
L_f10451:
    R(0) = (uint32_t)(LD32((R(15)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10466; }
    goto L_f10459;
L_f10459:
    R(3) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f10504; }
    goto L_f10464;
L_f10464:
    goto L_f1046b;
L_f10466:
    R(3) = (uint32_t)(0x4ull);
    goto L_f1046b;
L_f1046b:
    R(2) = LD64((R(15)+0x78ull));
    R(0) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x38ull), 0x58ull);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0x10ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    STS32((R(4)+0x20ull), 0x52ull);
    R(4) -= 8; STS64(R(4), 0xf104a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809bc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10501; }
    goto L_f104ae;
L_f104ae:
    R(1) = (uint32_t)(LD32((R(15)+0x74ull)));
    R(8) = (uint32_t)((R(3)+0xffffffffffffffffull));
    ST64((R(15)+0x78ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f104e3; }
    goto L_f104bf;
L_f104bf:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    goto L_f104d0;
L_f104d0:
    R(0) = LD64((R(15)+0x78ull));
    R(2) = (R(2)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf104e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f104d0; }
    goto L_f104e3;
L_f104e3:
    R(0) = LD64((R(15)+0x78ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(0)+R(1)*8+0x8ull), 0xffffffffull);
    R(0) = (uint32_t)(LD32((R(15)+0x74ull)));
    ST32((R(15)+0x70ull), (uint64_t)(uint32_t)R(0));
    ST32((R(15)+0x74ull), (uint64_t)(uint32_t)R(3));
    goto L_f10501;
L_f10501:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f10504;
L_f10504:
    R(8) = (uint32_t)(LD32((R(15)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10525; }
    goto L_f1050e;
L_f1050e:
    R(1) = LD64((R(15)+0x78ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+R(2)*8+0x8ull)));
    ST32((R(15)+0x70ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+R(2)*8+0x8ull), (uint64_t)(uint32_t)R(9));
    goto L_f10525;
L_f10525:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f108ae; }
    goto L_f1052f;
L_f1052f:
    R(0) = LD64((R(5)+R(7)*8+0x28ull));
    R(10) = LD64((R(5)+0x468ull));
    R(9) = (uint32_t)(LDS32((R(4)+0x6cull)));
    R(11) = LD64((R(5)+0xffffffffffffff80ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(15)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(2)), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST8((R(2)+0xcull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0xdull), (uint64_t)(uint8_t)R(9));
    R(0) = LD64((R(10)+0x10ull));
    R(1) = (uint32_t)(LD32((R(0)+R(11)*4)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(10)+0x10ull));
    ST32((R(0)+R(11)*4), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f105ba; }
    goto L_f10575;
L_f10575:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f105ba; }
    goto L_f1057b;
L_f1057b:
    R(0) = LD64((R(5)+0xffffffffffffffc8ull));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = LD64((R(5)+0xffffffffffffffd0ull));
    x4_ = XLD((R(5)+R(7)*8+0x8ull), 4);
    x3_ = XLD((R(5)+R(7)*8+0xcull), 4);
    x6_ = x4_;
    x0_ = XLD((R(6)+R(0)*4), 4);
    x5_ = x3_;
    x2_ = XLD((R(6)+R(1)*4), 4);
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x5_, x0_);
    x0_ = XLD((R(6)+R(1)*4), 4);
    x_SUBSS(&x0_, XLD((R(6)+R(0)*4), 4));
    goto L_f105fb;
L_f105ba:
    R(0) = LD64((R(5)+0xffffffffffffffc8ull));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = LD64((R(5)+0xffffffffffffffd0ull));
    x4_ = XLD((R(5)+R(7)*8+0x8ull), 4);
    x3_ = XLD((R(5)+R(7)*8+0xcull), 4);
    x6_ = x4_;
    x0_ = XLD((R(6)+R(0)*4+0x8ull), 4);
    x5_ = x3_;
    x2_ = XLD((R(6)+R(1)*4+0x8ull), 4);
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x5_, x0_);
    x0_ = XLD((R(6)+R(1)*4+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(6)+R(0)*4+0x8ull), 4));
    goto L_f105fb;
L_f105fb:
    x_DIVSS(&x6_, x2_);
    x_DIVSS(&x5_, x0_);
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_f10611; }
    goto L_f10608;
L_f10608:
    x0_ = x6_;
    x6_ = x5_;
    x5_ = x0_;
    goto L_f10611;
L_f10611:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(7)*4+0xfffffffffffffff8ull)));
    x0_ = x13_;
    R(6) = (uint32_t)(LD16((R(5)+R(7)*8+0x28ull)));
    x_MAXSS(&x0_, x6_);
    x1_ = x7_;
    R(11) = (uint32_t)(0x0ull);
    x_MINSS(&x1_, x0_);
    x0_ = x13_;
    x_MAXSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x1_ = x7_;
    ST8((R(2)+0xeull), (uint64_t)(uint8_t)R(0));
    x_MINSS(&x1_, x0_);
    x_MULSS(&x1_, x8_);
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    ST8((R(2)+0xfull), (uint64_t)(uint8_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = LD64((R(12)+0x20ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(12)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD16((R(2)+R(1)*2)));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(9) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD8((R(2)+0x1cull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(11);
    }
    R(0) = (uint32_t)(LD16((R(2)+R(1)*2)));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1069a; }
    goto L_f1068a;
L_f1068a:
    x0_ = XLD((R(8)+R(9)*4+0x8ull), 4);
    x1_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    goto L_f106a6;
L_f1069a:
    x0_ = XLD((R(8)+R(9)*4), 4);
    x1_ = XLD((R(8)+R(1)*4), 4);
    goto L_f106a6;
L_f106a6:
    x_SUBSS(&x1_, x0_);
    x_SUBSS(&x4_, x0_);
    x_SUBSS(&x3_, x0_);
    x_DIVSS(&x4_, x1_);
    x_DIVSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_f106c8; }
    goto L_f106bf;
L_f106bf:
    x0_ = x3_;
    x3_ = x4_;
    x4_ = x0_;
    goto L_f106c8;
L_f106c8:
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    x0_ = x13_;
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0xffffffffffffffe8ull)), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MAXSS(&x0_, x3_);
    R(1) = LD64(0x21cbb60ull);
    x1_ = x7_;
    R(3) = LDS64((R(4)+0x58ull));
    R(2) = (uint32_t)(0x38ull);
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+R(7)*4+0xfffffffffffffff8ull)));
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffff94ull), (uint64_t)(uint8_t)R(0));
    x0_ = x13_;
    STS32((R(4)+0x30ull), 0x5eull);
    x_MAXSS(&x0_, x4_);
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(11));
    R(9) = (uint32_t)((R(2)+0x1aull));
    ST8((R(5)+0xffffffffffffff95ull), (uint64_t)(uint8_t)R(13));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffd8ull));
    x_MULSS(&x1_, x8_);
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x1_ = x7_;
    ST8((R(5)+0xffffffffffffff96ull), (uint64_t)(uint8_t)R(0));
    x_MINSS(&x1_, x0_);
    x_MULSS(&x1_, x8_);
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    ST8((R(5)+0xffffffffffffff97ull), (uint64_t)(uint8_t)R(0));
    R(0) = 0x1dab61aull;
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(11));
    R(4) -= 8; STS64(R(4), 0xf10751ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(8));
    XST((R(0)+0x28ull), x0_, 16);
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(6));
    ST64((R(0)), R(3));
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(3));
    ST16((R(0)+0x18ull), 0x0ull);
    R(1) = LDS64((R(4)+0x58ull));
    R(2) = LD64((R(1)+0x8ull));
    ST64((R(5)+0xffffffffffffffa0ull), R(2));
    { uint64_t a_ = LD8((R(2)+0x19ull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f107aa; }
    goto L_f10787;
L_f10787:
    ST64((R(5)+0xffffffffffffffa0ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(2)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1079c; }
    goto L_f10790;
L_f10790:
    R(2) = LD64((R(2)));
    ST32((R(5)+0xffffffffffffffa8ull), 0x1ull);
    goto L_f107a4;
L_f1079c:
    R(2) = LD64((R(2)+0x10ull));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(8));
    goto L_f107a4;
L_f107a4:
    { uint64_t a_ = LD8((R(2)+0x19ull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf107a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f10787; }
    goto L_f107aa;
L_f107aa:
    { uint64_t a_ = LDS64((R(4)+0x60ull)), b_ = 0x7fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10c16; }
    goto L_f107b9;
L_f107b9:
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(8) = R(0);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(4)+0x58ull);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xf107d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7fe790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LD64((R(5)+0xffffffffffffffd8ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf107dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f10440; }
    goto L_f107e2;
L_f107e2:
    R(3) = LD64((R(5)+0x470ull));
    goto L_f107e9;
L_f107e9:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f107ec;
L_f107ec:
    x6_ = XLDS(0x1f6ffe0ull, 4);
    R(12) = (uint32_t)(0x8000ull);
    R(10) = LD64((R(5)+0x468ull));
    R(8) = (uint32_t)(LDS32((R(4)+0x4cull)));
    R(9) = LD64((R(5)+0xfffffffffffffff0ull));
    R(11) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(7) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(6) = (uint32_t)(LD32((R(5)+0x478ull)));
    goto L_f10819;
L_f10819:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf10824ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0ffa0; }
    goto L_f1082a;
L_f1082a:
    R(1) = LD64((R(5)+0xffffffffffffff80ull));
    goto L_f1082e;
L_f1082e:
    R(0) = LD64((R(10)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(11));
    ST64((R(5)+0xffffffffffffff80ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf10845ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0ff70; }
    goto L_f1084b;
L_f1084b:
    { uint64_t a_ = LDS64((R(4)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10b62; }
    goto L_f10857;
L_f10857:
    R(0) = LDS64((R(4)+0x58ull));
    R(14) = LD64((R(3)+0x10ull));
    R(3) = LD64((R(0)));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10b62; }
    goto L_f1086c;
L_f1086c:
    R(12) = LD64((R(5)+0x470ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f10880;
L_f10880:
    R(8) = (uint32_t)(LD32((R(15)+0x70ull)));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f10a34; }
    goto L_f10892;
L_f10892:
    R(0) = (uint32_t)(LD32((R(15)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10993; }
    goto L_f1089e;
L_f1089e:
    R(7) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f10a2a; }
    goto L_f108a9;
L_f108a9:
    goto L_f10998;
L_f108ae:
    R(3) = LD64((R(5)+0x470ull));
    R(2) = LD64((R(5)+0x468ull));
    R(1) = LD64((R(3)+0x8ull));
    R(2) = LD64((R(2)+0x8ull));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(9) = (uint32_t)(LD32((R(2)+0xcull)));
    R(8) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(2) = 0x1ecc7c0ull;
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(1) = (R(5)+0xc0ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf108edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = 0x1dab61aull;
    ST8((R(5)+0x98ull), 0x1ull);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x58ull), R(12));
    ST64((R(5)+0x60ull), R(12));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST64((R(5)+0x68ull), R(12));
    ST64((R(5)+0xa0ull), R(14));
    ST32((R(5)+0xa8ull), (uint64_t)(uint32_t)R(14));
    ST64((R(5)+0xb0ull), R(12));
    ST64((R(5)+0xb8ull), R(12));
    if (CC_E(&F)) { goto L_f1092f; }
    goto L_f1092c;
L_f1092c:
    R(0) = LD64((R(0)));
    goto L_f1092f;
L_f1092f:
    R(1) = (R(5)+0x50ull);
    ST64((R(5)+0x50ull), R(0));
    ST64((R(5)+0x70ull), R(12));
    ST32((R(5)+0x78ull), 0x2cbull);
    ST32((R(5)+0x7cull), 0xffffffffull);
    ST64((R(5)+0x80ull), 0x200ull);
    ST32((R(5)+0x88ull), (uint64_t)(uint32_t)R(14));
    ST64((R(5)+0x90ull), R(14));
    R(4) -= 8; STS64(R(4), 0xf10967ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0xe0ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1096eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f107ec; }
    goto L_f10974;
L_f10974:
    R(8) = (uint32_t)(LD32((R(5)+0xe4ull)));
    R(2) = LD64((R(5)+0xc0ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf1098eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1098eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f107ec;
L_f10993:
    R(7) = (uint32_t)(0x4ull);
    goto L_f10998;
L_f10998:
    R(2) = LD64((R(15)+0x78ull));
    R(0) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x10ull);
    STS32((R(4)+0x38ull), 0x58ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    STS32((R(4)+0x20ull), 0x52ull);
    R(4) -= 8; STS64(R(4), 0xf109d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809bc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10a23; }
    goto L_f109db;
L_f109db:
    R(1) = (uint32_t)(LD32((R(15)+0x74ull)));
    R(8) = (uint32_t)((R(7)+0xffffffffffffffffull));
    ST64((R(15)+0x78ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f10a05; }
    goto L_f109ec;
L_f109ec:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    goto L_f109f2;
L_f109f2:
    R(0) = LD64((R(15)+0x78ull));
    R(2) = (R(2)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf10a03ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f109f2; }
    goto L_f10a05;
L_f10a05:
    R(0) = LD64((R(15)+0x78ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(0)+R(1)*8+0x8ull), 0xffffffffull);
    R(0) = (uint32_t)(LD32((R(15)+0x74ull)));
    ST32((R(15)+0x70ull), (uint64_t)(uint32_t)R(0));
    ST32((R(15)+0x74ull), (uint64_t)(uint32_t)R(7));
    goto L_f10a23;
L_f10a23:
    R(10) = LD64((R(5)+0x468ull));
    goto L_f10a2a;
L_f10a2a:
    R(8) = (uint32_t)(LD32((R(15)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10a4b; }
    goto L_f10a34;
L_f10a34:
    R(1) = LD64((R(15)+0x78ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+R(2)*8+0x8ull)));
    ST32((R(15)+0x70ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+R(2)*8+0x8ull), (uint64_t)(uint32_t)R(13));
    goto L_f10a4b;
L_f10a4b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f10aec; }
    goto L_f10a55;
L_f10a55:
    R(1) = LD64((R(10)+0x8ull));
    R(2) = LD64((R(12)+0x8ull));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(9) = (uint32_t)(LD32((R(2)+0xcull)));
    R(8) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(2) = 0x1ecc7c0ull;
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(1) = (R(5)+0x28ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf10a84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(13));
    R(2) = 0x1dab61aull;
    R(1) = R(0);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    R(9) = (uint32_t)(0xffffffffull);
    STS32((R(4)+0x20ull), 0x200ull);
    R(8) = (uint32_t)(0x308ull);
    R(4) -= 8; STS64(R(4), 0xf10ab1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6025e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0x48ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f10acb; }
    goto L_f10ab7;
L_f10ab7:
    R(8) = (uint32_t)(LD32((R(5)+0x4cull)));
    R(2) = LD64((R(5)+0x28ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf10acbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f10acb;
L_f10acb:
    R(2) = R(12);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xf10ad6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f13330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(3)+0x28ull));
    R(8) = R(0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(15);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf10aeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0efb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f10b09;
L_f10aec:
    x0_ = XLD((R(3)+0x28ull), 16);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(15)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 16);
    R(0) = (uint32_t)(LD32((R(14)+R(6)*4)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(14)+R(6)*4), (uint64_t)(uint32_t)R(8));
    goto L_f10b09;
L_f10b09:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10b38; }
    goto L_f10b13;
L_f10b13:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f10b33; }
    goto L_f10b1d;
L_f10b1d:
    goto L_f10b20;
L_f10b20:
    { uint64_t a_ = R(3), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f10b33; }
    goto L_f10b26;
L_f10b26:
    R(3) = R(0);
    R(0) = LD64((R(0)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf10b31ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f10b20; }
    goto L_f10b33;
L_f10b33:
    R(3) = R(0);
    goto L_f10b50;
L_f10b38:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f10b50; }
    goto L_f10b44;
L_f10b44:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf10b4eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f10b44; }
    goto L_f10b50;
L_f10b50:
    R(10) = LD64((R(5)+0x468ull));
    { uint64_t a_ = R(3), b_ = LDS64((R(4)+0x58ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf10b5cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f10880; }
    goto L_f10b62;
L_f10b62:
    R(8) = LDS64((R(4)+0x58ull));
    R(2) = (R(4)+0x58ull);
    R(1) = (R(4)+0x58ull);
    R(8) = LD64((R(8)+0x8ull));
    R(4) -= 8; STS64(R(4), 0xf10b7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_eeab60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(4)+0x58ull));
    R(8) = (uint32_t)(0x52ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf10b91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS((R(4)+0x480ull), 16);
    x13_ = XLDS((R(4)+0x490ull), 16);
    x12_ = XLDS((R(4)+0x4a0ull), 16);
    x11_ = XLDS((R(4)+0x4b0ull), 16);
    x10_ = XLDS((R(4)+0x4c0ull), 16);
    x9_ = XLDS((R(4)+0x4d0ull), 16);
    x8_ = XLDS((R(4)+0x4e0ull), 16);
    x7_ = XLDS((R(4)+0x4f0ull), 16);
    x6_ = XLDS((R(4)+0x500ull), 16);
    R(14) = LDS64((R(4)+0x518ull));
    R(13) = LDS64((R(4)+0x520ull));
    R(12) = LDS64((R(4)+0x528ull));
    R(7) = LDS64((R(4)+0x530ull));
    x15_ = XLDS((R(4)+0x470ull), 16);
    goto L_f10c09;
L_f10c09:
    { uint64_t a_ = R(4), b_ = 0x538ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    goto L_f10c15;
L_f10c15:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_f10c16:
    R(4) -= 8; STS64(R(4), 0xf10c1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7ff4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0xf10c1bull, "int3"); return;
}
