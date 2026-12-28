#define LIFTED 1
#include "rt.h"
void F_18f5c60(CPU* __restrict);
void F_18fc400(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_1985430(CPU* __restrict);
void F_19ea4a0(CPU* __restrict);
void F_1a696f0(CPU* __restrict);
void F_1a6c7a0(CPU* __restrict);
void F_1a6c820(CPU* __restrict);
void F_1a6c880(CPU* __restrict);
void F_1a6c8e0(CPU* __restrict);
void F_1a6c960(CPU* __restrict);
void F_1a6cbb0(CPU* __restrict);
void F_1a74710(CPU* __restrict);
void F_1a74c80(CPU* __restrict);
void F_1a866f0(CPU* __restrict);
void F_1a874c0(CPU* __restrict);
void F_1a89410(CPU* __restrict);
void F_1a89ac0(CPU* __restrict);
void F_1a8aed0(CPU* __restrict);
void F_1a8af40(CPU* __restrict);
void F_1a8b040(CPU* __restrict);
void F_1a8b3d0(CPU* __restrict);
void F_1a8b870(CPU* __restrict);
void F_1a8ba70(CPU* __restrict);
void F_1a8bfc0(CPU* __restrict);
void F_1a8d090(CPU* __restrict);
void F_1a8d1c0(CPU* __restrict);
void F_1a8d320(CPU* __restrict);
void F_1a8d4a0(CPU* __restrict);
void F_1a8dde0(CPU* __restrict);
void F_1a8e040(CPU* __restrict);
void F_1a91440(CPU* __restrict);
void F_1a91850(CPU* __restrict);
void F_1a91930(CPU* __restrict);
void F_1a91980(CPU* __restrict);
void F_1a91b00(CPU* __restrict);
void F_1a91e80(CPU* __restrict);
void F_1a920e0(CPU* __restrict);
void F_1a92450(CPU* __restrict);
void F_1a92760(CPU* __restrict);
void F_1a92da0(CPU* __restrict);
void F_1a92fd0(CPU* __restrict);
void F_1a93630(CPU* __restrict);
void F_1a936c0(CPU* __restrict);
void F_1a93d70(CPU* __restrict);
void F_1a94200(CPU* __restrict);
void F_1a944a0(CPU* __restrict);
void F_1a944f0(CPU* __restrict);
void F_1a94530(CPU* __restrict);
void F_1a94610(CPU* __restrict);
void F_1a94640(CPU* __restrict);
void F_1a94680(CPU* __restrict);
void F_1a94710(CPU* __restrict);
void F_1a94820(CPU* __restrict);
void F_1a94860(CPU* __restrict);
void F_1a94880(CPU* __restrict);
void F_1a953a0(CPU* __restrict);
void F_1a95bf0(CPU* __restrict);
void F_1a966a0(CPU* __restrict);
void F_1a96790(CPU* __restrict);
void F_1a96870(CPU* __restrict);
void F_1a96a60(CPU* __restrict);
void F_1a96a90(CPU* __restrict);
void F_1a96ab0(CPU* __restrict);
void F_1a96b10(CPU* __restrict);
void F_1a96b60(CPU* __restrict);
void F_1a96bf0(CPU* __restrict);
void F_1a96c40(CPU* __restrict);
void F_1a96c90(CPU* __restrict);
void F_1a96d30(CPU* __restrict);
void F_1a96f60(CPU* __restrict);
void F_1a97220(CPU* __restrict);
void F_1a97260(CPU* __restrict);
void F_1a972a0(CPU* __restrict);
void F_1a972e0(CPU* __restrict);
void F_1a97dc0(CPU* __restrict);
void F_1a9ab20(CPU* __restrict);
void F_1a9da60(CPU* __restrict);
void F_1aa1b20(CPU* __restrict);
void F_1aa5530(CPU* __restrict);
void F_1aa5c90(CPU* __restrict);
void F_1b2fb90(CPU* __restrict);
void F_1b3b340(CPU* __restrict);
void F_1b42a30(CPU* __restrict);
void F_1b44460(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1ce0270(CPU* __restrict);

void F_1a91440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1a91440:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x10ull));
    R(3) = R(2);
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    R(14) = R(1);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLD((R(1)), 4);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    x10_ = XLD((R(2)), 4);
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    x7_ = x10_;
    x11_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x7_, x9_);
    x6_ = x11_;
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    x12_ = XLD((R(1)+0x8ull), 4);
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    x_MULSS(&x6_, x12_);
    if (CC_B(&F)) { goto L_1a91554; }
    goto L_1a914ba;
L_1a914ba:
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1a91554; }
    goto L_1a914c4;
L_1a914c4:
    x0_ = XLD((R(7)+0x40ull), 4);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a91554; }
    goto L_1a914da;
L_1a914da:
    x0_ = XLD((R(7)+0x44ull), 4);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a91554; }
    goto L_1a914e8;
L_1a914e8:
    R(0) = (R(11)+0x8ull);
    x2_ = x6_;
    R(9) = (R(11)+0x10ull);
    STS64((R(4)+0x20ull), R(0));
    x1_ = x7_;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a91503ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a8af40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(4)+0x1a0ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x2_ = XLDS((R(4)+0x1a8ull), 4);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a9151full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a8d320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(14)+0x18ull));
    x1_ = XLD((R(3)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_1a91554; }
    goto L_1a91537;
L_1a91537:
    if (CC_B(&F)) { goto L_1a91554; }
    goto L_1a91539;
L_1a91539:
    x2_ = x11_;
    x1_ = x10_;
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1a91549ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a8d1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_1a91813;
L_1a91554:
    x1_ = XLD((R(3)+0xcull), 4);
    x2_ = x7_;
    x_ANDPS(&x9_, XLDS(0x1f6ffe0ull, 16));
    x10_ = x1_;
    R(2) = (uint32_t)(LD32((R(7)+0x38ull)));
    x_ANDPS(&x12_, XLDS(0x1f6ffe0ull, 16));
    STS64((R(4)+0x1b0ull), R(5));
    STS64((R(4)+0x178ull), R(6));
    STS64((R(4)+0x170ull), R(12));
    R(5) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    STS64((R(4)+0x168ull), R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x9_, x1_);
    STS64((R(4)+0x160ull), R(15));
    x_MULSS(&x10_, x1_);
    x_SUBSS(&x2_, x9_);
    x_MULSS(&x12_, x1_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1a915c0; }
    goto L_1a915bb;
L_1a915bb:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1a915fe;
L_1a915c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a915fe; }
    goto L_1a915cf;
L_1a915cf:
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a915f9; }
    goto L_1a915db;
L_1a915db:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_E(&F)) { goto L_1a915f9; }
    goto L_1a915e7;
L_1a915e7:
    x_UNPCKLPS(&x2_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    goto L_1a915f9;
L_1a915f9:
    R(5) = CVTT64((double)(x2_).f[0]);
    goto L_1a915fe;
L_1a915fe:
    x_ADDSS(&x7_, x9_);
    R(12) = (uint32_t)((R(2)+0xffffffffffffffffull));
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1a91612; }
    goto L_1a9160d;
L_1a9160d:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1a91654;
L_1a91612:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a91654; }
    goto L_1a91622;
L_1a91622:
    R(1) = (uint32_t)(CVTT32((double)(x7_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9164f; }
    goto L_1a9162e;
L_1a9162e:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_E(&F)) { goto L_1a9164f; }
    goto L_1a9163a;
L_1a9163a:
    x_UNPCKLPS(&x7_, x7_);
    R(0) = (uint32_t)(x_MOVMSKPS(x7_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x7_ = t_; }
    x_CVTDQ2PS(&x7_, x7_);
    goto L_1a9164f;
L_1a9164f:
    R(12) = CVTT64((double)(x7_).f[0]);
    goto L_1a91654;
L_1a91654:
    R(2) = (uint32_t)(LD32((R(7)+0x3cull)));
    x1_ = x6_;
    x_SUBSS(&x1_, x12_);
    R(15) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1a9166e; }
    goto L_1a91669;
L_1a91669:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1a916ad;
L_1a9166e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a916ad; }
    goto L_1a9167e;
L_1a9167e:
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a916a8; }
    goto L_1a9168a;
L_1a9168a:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a916a8; }
    goto L_1a91696;
L_1a91696:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a916a8;
L_1a916a8:
    R(15) = CVTT64((double)(x1_).f[0]);
    goto L_1a916ad;
L_1a916ad:
    x_ADDSS(&x6_, x12_);
    R(6) = (uint32_t)((R(2)+0xffffffffffffffffull));
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1a916c0; }
    goto L_1a916bb;
L_1a916bb:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1a91701;
L_1a916c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a91701; }
    goto L_1a916cf;
L_1a916cf:
    R(1) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a916fc; }
    goto L_1a916db;
L_1a916db:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_E(&F)) { goto L_1a916fc; }
    goto L_1a916e7;
L_1a916e7:
    x_UNPCKLPS(&x6_, x6_);
    R(0) = (uint32_t)(x_MOVMSKPS(x6_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x6_, x6_);
    goto L_1a916fc;
L_1a916fc:
    R(6) = CVTT64((double)(x6_).f[0]);
    goto L_1a91701;
L_1a91701:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a917e9; }
    goto L_1a9170a;
L_1a9170a:
    goto L_1a91710;
L_1a91710:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a917de; }
    goto L_1a9171c;
L_1a9171c:
    goto L_1a91720;
L_1a91720:
    x0_ = XLD((R(3)), 4);
    R(0) = (R(4)+0x60ull);
    x1_ = XLD((R(3)+0x4ull), 4);
    R(9) = (R(4)+0x50ull);
    STS8((R(4)+0x40ull), 0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS8((R(4)+0x38ull), 0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    XSTS((R(4)+0x50ull), x0_, 4);
    R(1) = R(14);
    x0_ = XLD((R(3)+0x8ull), 4);
    STS8((R(4)+0x30ull), 0x1ull);
    STS64((R(4)+0x28ull), R(13));
    XSTS((R(4)+0x58ull), x0_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a91770ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a8bfc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a917d4; }
    goto L_1a91777;
L_1a91777:
    x3_ = XLD((R(3)), 4);
    x4_ = XLD((R(3)+0x4ull), 4);
    x5_ = XLD((R(3)+0x8ull), 4);
    goto L_1a91790;
L_1a91790:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x1_ = x3_;
    x2_ = x4_;
    x0_ = x5_;
    R(2) = (R(1)+R(1)*2);
    x_SUBSS(&x2_, XLD((R(4)+R(2)*4+0x64ull), 4));
    x_SUBSS(&x1_, XLD((R(4)+R(2)*4+0x60ull), 4));
    x_SUBSS(&x0_, XLD((R(4)+R(2)*4+0x68ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1a91849; }
    goto L_1a917cc;
L_1a917cc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1a917d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1a91790; }
    goto L_1a917d4;
L_1a917d4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1a917d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1a91720; }
    goto L_1a917de;
L_1a917de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1a917e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1a91710; }
    goto L_1a917e9;
L_1a917e9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a917eb;
L_1a917eb:
    R(13) = LDS64((R(4)+0x168ull));
    R(12) = LDS64((R(4)+0x170ull));
    R(6) = LDS64((R(4)+0x178ull));
    R(5) = LDS64((R(4)+0x1b0ull));
    R(15) = LDS64((R(4)+0x160ull));
    goto L_1a91813;
L_1a91813:
    R(11) = (R(4)+0x180ull);
    x6_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_1a91849:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1a9184bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1a917eb;
}

void F_1a91850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_1a91850:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    R(6) = LD64((R(1)+0x50ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(10) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(6)+R(7)*4))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a918a3; }
    goto L_1a9187a;
L_1a9187a:
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a918a3; }
    goto L_1a91884;
L_1a91884:
    R(2) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(6)+R(0)*4))));
    R(0) = (uint32_t)((R(2)+R(7)));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(6)+R(0)*4))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a918a8;
L_1a918a3:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a918a8;
L_1a918a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a918cf; }
    goto L_1a918ad;
L_1a918ad:
    R(0) = (uint32_t)(LD32((R(3)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a918cf; }
    goto L_1a918b7;
L_1a918b7:
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(6)+R(0)*4))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(7)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(6)+R(0)*4))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a918d4;
L_1a918cf:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a918d4;
L_1a918d4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a918ee; }
    goto L_1a918d8;
L_1a918d8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a918ee; }
    goto L_1a918dc;
L_1a918dc:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x8ull));
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_1a918ee:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_L(&F)) { goto L_1a91908; }
    goto L_1a918f6;
L_1a918f6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x8ull));
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_1a91908:
    R(6) = LDS64((R(4)+0x10ull));
    R(1) = (uint32_t)((R(10)+R(8)));
    R(7) = LDS64((R(4)+0x18ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x58ull), 4)).f[0]);
    R(3) = LDS64((R(4)+0x8ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_1a91930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1a91930:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = 0x1d2b270ull;
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x1a91945ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1ce0270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a91965; }
    goto L_1a91949;
L_1a91949:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1d26c50ull;
    goto L_1a91952;
L_1a91952:
    R(1) = (uint32_t)(LD8((R(3)+R(0))));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(2)+R(0)+0xffffffffffffffffull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9196d; }
    goto L_1a9195f;
L_1a9195f:
    { uint64_t a_ = R(0), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x1a91963ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_1a91952; }
    goto L_1a91965;
L_1a91965:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_1a9196d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1a91980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15];
L_1a91980:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x90ull);
    STS64((R(4)+0x130ull), R(6));
    STS64((R(4)+0x20ull), R(0));
    R(5) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a919adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1a8dde0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (R(4)+0x50ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a919fb; }
    goto L_1a919b9;
L_1a919b9:
    STS64((R(4)+0x138ull), R(14));
    R(3) = (R(4)+0x30ull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(7) = (R(4)+0x90ull);
    goto L_1a919d1;
L_1a919d1:
    R(8) = R(6);
    R(2) = R(7);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1a919dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1a8d090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(3) = (R(3)+0x4ull);
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a919f1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a919d1; }
    goto L_1a919f3;
L_1a919f3:
    R(14) = LDS64((R(4)+0x138ull));
    goto L_1a919fb;
L_1a919fb:
    R(7) = LDS64((R(4)+0x158ull));
    R(9) = (R(4)+0x50ull);
    R(6) = LDS64((R(4)+0x130ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(7)), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a91ae2; }
    goto L_1a91a1e;
L_1a91a1e:
    R(8) = (uint32_t)(LDS16((R(4)+0x150ull)));
    R(11) = (R(4)+0x30ull);
    goto L_1a91a30;
L_1a91a30:
    { uint64_t a_ = LD32((R(11))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(LD32((R(9))));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    if (CC_BE(&F)) { goto L_1a91aac; }
    goto L_1a91a3e;
L_1a91a3e:
    R(2) = LD64((R(5)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_1a91a52; }
    goto L_1a91a48;
L_1a91a48:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD8((R(2)+R(0)*4+0x2ull)));
    goto L_1a91a5a;
L_1a91a52:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD8((R(2)+R(0)*4+0x3ull)));
    goto L_1a91a5a;
L_1a91a5a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD32((R(9)+0x4ull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_1a91a7a; }
    goto L_1a91a70;
L_1a91a70:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD8((R(2)+R(0)*4+0x2ull)));
    goto L_1a91a82;
L_1a91a7a:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD8((R(2)+R(0)*4+0x3ull)));
    goto L_1a91a82;
L_1a91a82:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a91a9b; }
    goto L_1a91a8e;
L_1a91a8e:
    ST8((R(7)), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a91aa1; }
    goto L_1a91a97;
L_1a91a97:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a91ae4;
L_1a91a9b:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a91acf; }
    goto L_1a91aa1;
L_1a91aa1:
    ST8((R(7)), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a91aa8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a91a97; }
    goto L_1a91aaa;
L_1a91aaa:
    goto L_1a91acf;
L_1a91aac:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x50ull));
    if (CC_E(&F)) { goto L_1a91abe; }
    goto L_1a91ab7;
L_1a91ab7:
    R(2) = (uint32_t)(LD8((R(0)+R(1)*4+0x2ull)));
    goto L_1a91ac3;
L_1a91abe:
    R(2) = (uint32_t)(LD8((R(0)+R(1)*4+0x3ull)));
    goto L_1a91ac3;
L_1a91ac3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a91acdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a91a97; }
    goto L_1a91acf;
L_1a91acf:
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a91adcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a91a30; }
    goto L_1a91ae2;
L_1a91ae2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a91ae4;
L_1a91ae4:
    R(3) = LDS64((R(4)+0x140ull));
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1a91b00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1a91b00:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(2);
    { uint64_t a_ = LD8((R(1)+0xaull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(7) = R(1);
    if (CC_E(&F)) { goto L_1a91b3d; }
    goto L_1a91b1e;
L_1a91b1e:
    R(6) = LD64((R(1)+0x50ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a91b39; }
    goto L_1a91b27;
L_1a91b27:
    R(4) -= 8; STS64(R(4), 0x1a91b2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a91b39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_1a91b39;
L_1a91b39:
    ST64((R(7)+0x50ull), R(3));
    goto L_1a91b3d;
L_1a91b3d:
    R(0) = (R(4)+0xb0ull);
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x46ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x48ull);
    R(0) = (R(4)+0xc0ull);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(9));
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(4) -= 8; STS64(R(4), 0x1a91b6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a91e12; }
    goto L_1a91b77;
L_1a91b77:
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    XSTS((R(4)+0x80ull), x6_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    XSTS((R(4)+0x50ull), x9_, 16);
    XSTS((R(4)+0x40ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x1a91ba6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    ST32((R(7)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a91bb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    ST32((R(7)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a91bccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    XST((R(7)+0x40ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a91be1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    XST((R(7)+0x44ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a91bf6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    XST((R(7)+0x48ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a91c0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x1a91c1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    XST((R(7)+0x58ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a91c30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6cbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    ST16((R(7)+0x5cull), (uint64_t)(uint16_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a91c44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    ST32((R(7)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a91c57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    x8_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1a91c6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    x7_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1a91c7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1a91c91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    x10_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1a91ca5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    x9_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1a91cb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x1_ = XLDS(0x1f6da9cull, 4);
    x4_ = x10_;
    x3_ = x9_;
    x_ADDSS(&x4_, x8_);
    x2_ = x0_;
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x2_, x6_);
    x_SUBSS(&x10_, x8_);
    x_SUBSS(&x9_, x7_);
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x3_, x1_);
    XST((R(7)+0x20ull), x4_, 4);
    x_MULSS(&x2_, x1_);
    XST((R(7)+0x24ull), x3_, 4);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x0_, x1_);
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    XST((R(7)+0x28ull), x2_, 4);
    XST((R(7)+0x2cull), x10_, 4);
    XST((R(7)+0x30ull), x9_, 4);
    XST((R(7)+0x34ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a91d31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    ST32((R(7)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a91d44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    ST32((R(7)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a91d57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    R(2) = R(14);
    XST((R(7)+0x70ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a91d6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x3cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x10_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
    XST((R(7)+0x74ull), x0_, 4);
    ST64((R(7)+0x50ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a91e62; }
    goto L_1a91da3;
L_1a91da3:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a91db3; }
    goto L_1a91dae;
L_1a91dae:
    R(2) = R(3);
    goto L_1a91dde;
L_1a91db3:
    R(4) -= 8; STS64(R(4), 0x1a91db8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(9) = 0x1d3b960ull;
    STS32((R(4)+0x20ull), 0x103ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(6);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a91ddbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(2) = R(0);
    goto L_1a91dde;
L_1a91dde:
    ST64((R(7)+0x50ull), R(2));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a91e16; }
    goto L_1a91de7;
L_1a91de7:
    R(4) -= 8; STS64(R(4), 0x1a91decull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = R(0);
    R(8) = 0x1d3b960ull;
    R(0) = 0x1d3b9b0ull;
    R(9) = (uint32_t)(0x106ull);
    R(2) = (uint32_t)(0x10ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a91e12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1a91e12;
L_1a91e12:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a91e64;
L_1a91e16:
    R(8) = (uint32_t)(LD32((R(7)+0x6cull)));
    R(1) = R(14);
    R(0) = LD64((R(14)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a91e26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    { uint64_t a_ = LDS8((R(4)+0xb0ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a91e62; }
    goto L_1a91e2f;
L_1a91e2f:
    { uint64_t a_ = LD32((R(7)+0x6cull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a91e62; }
    goto L_1a91e34;
L_1a91e34:
    goto L_1a91e40;
L_1a91e40:
    R(2) = LD64((R(7)+0x50ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(2)+R(8)*4)));
    R(0) = (uint32_t)(LD8((R(2)+R(8)*4+0x1ull)));
    ST8((R(2)+R(8)*4), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+R(8)*4+0x1ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x6cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a91e60ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a91e40; }
    goto L_1a91e62;
L_1a91e62:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a91e64;
L_1a91e64:
    R(3) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1a91e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1a91e80:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(2);
    { uint64_t a_ = LD8((R(1)+0xaull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_1a91ebf; }
    goto L_1a91ea0;
L_1a91ea0:
    R(6) = LD64((R(1)+0x50ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a91ebb; }
    goto L_1a91ea9;
L_1a91ea9:
    R(4) -= 8; STS64(R(4), 0x1a91eaeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a91ebbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1a91ebb;
L_1a91ebb:
    ST64((R(3)+0x50ull), R(7));
    goto L_1a91ebf;
L_1a91ebf:
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    x_XORPS(&x0_, x0_);
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4ull)));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x20ull)));
    ST32((R(3)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(14)+0x24ull)));
    ST16((R(3)+0x5cull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(3)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(3)+0x40ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    XST((R(3)+0x44ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(14)+0x4ull)));
    ST64((R(3)+0x50ull), R(7));
    x1_.f[0] = (float)((int64_t)(int64_t)R(0));
    XST((R(3)+0x48ull), x1_, 4);
    R(5) = (uint32_t)(LD32((R(14)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(5) * (int64_t)(int32_t)LD32((R(14))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(3)+0x70ull), 0x7f7fffffull);
    ST32((R(3)+0x74ull), 0xff7fffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9201e; }
    goto L_1a91f43;
L_1a91f43:
    STS64((R(4)+0x70ull), R(15));
    R(15) = (R(5)*4);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a91f82; }
    goto L_1a91f57;
L_1a91f57:
    R(4) -= 8; STS64(R(4), 0x1a91f5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x1d3b960ull;
    STS32((R(4)+0x20ull), 0x134ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(15);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a91f7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(7) = R(0);
    goto L_1a91f82;
L_1a91f82:
    R(15) = LDS64((R(4)+0x70ull));
    ST64((R(3)+0x50ull), R(7));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a91fc0; }
    goto L_1a91f90;
L_1a91f90:
    R(4) -= 8; STS64(R(4), 0x1a91f95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = 0x1d3b960ull;
    R(0) = 0x1d3b9b0ull;
    R(9) = (uint32_t)(0x137ull);
    R(2) = (uint32_t)((R(7)+0x10ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a91fb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a920bc;
L_1a91fc0:
    R(8) = LD64((R(14)+0x18ull));
    R(1) = (uint32_t)(0x7fffull);
    R(2) = (uint32_t)(0xffff8000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a92000; }
    goto L_1a91fd2;
L_1a91fd2:
    R(9) = (uint32_t)(LD32((R(14)+0x10ull)));
    goto L_1a91fe0;
L_1a91fe0:
    R(0) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(7) = (R(7)+0x4ull);
    if (CC_L(&F)) {
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(0));
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(0));
    }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a91ffeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a91fe0; }
    goto L_1a92000;
L_1a92000:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(1)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(2)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    XST((R(3)+0x70ull), x0_, 4);
    XST((R(3)+0x74ull), x1_, 4);
    goto L_1a9201e;
L_1a9201e:
    XSTS((R(4)+0x40ull), x6_, 16);
    R(2) = (uint32_t)(0x7full);
    R(1) = R(3);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1a92035ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1a93d70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(3)+0x38ull)));
    x_XORPS(&x6_, x6_);
    x7_ = XLD((R(3)+0x74ull), 4);
    x_XORPS(&x5_, x5_);
    R(2) = (uint32_t)(LD32((R(3)+0x3cull)));
    x4_ = x7_;
    x_SUBSS(&x7_, XLD((R(3)+0x70ull), 4));
    x_ADDSS(&x4_, XLD((R(3)+0x70ull), 4));
    x1_ = XLDS(0x1f6da9cull, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULSS(&x7_, x1_);
    x_MULSS(&x4_, x1_);
    ST32((R(3)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x6_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(3)+0x24ull), x4_, 4);
    x5_.f[0] = (float)((int64_t)(int64_t)R(1));
    x3_ = x6_;
    x_MULSS(&x6_, x1_);
    x0_ = x5_;
    x_MULSS(&x3_, x1_);
    x_MULSS(&x0_, x1_);
    XST((R(3)+0x20ull), x3_, 4);
    x_MULSS(&x5_, x1_);
    XST((R(3)+0x28ull), x0_, 4);
    XST((R(3)+0x2cull), x6_, 4);
    x6_ = XLDS((R(4)+0x40ull), 16);
    XST((R(3)+0x30ull), x7_, 4);
    x7_ = XLDS((R(4)+0x30ull), 16);
    XST((R(3)+0x34ull), x5_, 4);
    goto L_1a920bc;
L_1a920bc:
    R(3) = LDS64((R(4)+0x78ull));
    R(5) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a920e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_1a920e0:
    R(0) = R(4);
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    ST64((R(0)+0xffffffffffffffe8ull), R(5));
    ST64((R(0)+0xffffffffffffffe0ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = R(9);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); R(4) -= 8; STS64(R(4), 0x1a92116ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(10) = LD64((R(7)));
    R(1) = R(7);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1a92126ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = (uint32_t)(LD32((R(13))));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = XLD((R(7)+0x70ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x6_ = XLD((R(7)+0x74ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)(LD32((R(13)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (CC_B(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(10) = (uint32_t)R(10); }
    R(2) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    if (CC_S(&F)) {
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a922fb; }
    goto L_1a92187;
L_1a92187:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS64((R(4)+0x90ull), R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x80ull), R(14));
    if (CC_S(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    STS64((R(4)+0x78ull), R(15));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0x7full);
    STS32((R(4)+0xd8ull), (uint64_t)(uint32_t)R(0));
    goto L_1a921c0;
L_1a921c0:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a922c6; }
    goto L_1a921cc;
L_1a921cc:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(15) = (uint32_t)((R(0)+R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    goto L_1a921e0;
L_1a921e0:
    R(0) = LD64((R(13)+0x18ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(13)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(14) = LD64((R(7)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4)));
    ST32((R(14)+R(15)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(7)+0x5cull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9221b; }
    goto L_1a92201;
L_1a92201:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a92261; }
    goto L_1a92205;
L_1a92205:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a92261; }
    goto L_1a92209;
L_1a92209:
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a92261; }
    goto L_1a92212;
L_1a92212:
    R(0) = (uint32_t)(LD32((R(7)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a92261; }
    goto L_1a9221b;
L_1a9221b:
    R(0) = (R(4)+0xc0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS16((R(4)+0x20ull), (uint64_t)(uint16_t)R(9));
    R(1) = R(7);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1a9223full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1a91980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a92269; }
    goto L_1a92243;
L_1a92243:
    { uint64_t a_ = LDS8((R(4)+0xc0ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a92261; }
    goto L_1a9224c;
L_1a9224c:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a9225dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1a91850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a92269; }
    goto L_1a92261;
L_1a92261:
    { uint64_t a_ = LD8((R(14)+R(15)*4+0x3ull)), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(14)+R(15)*4+0x3ull), r_);
    }
    goto L_1a9226f;
L_1a92269:
    { uint64_t a_ = LD8((R(14)+R(15)*4+0x3ull)), b_ = 0x80ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(14)+R(15)*4+0x3ull), r_);
    }
    goto L_1a9226f;
L_1a9226f:
    R(0) = LD64((R(7)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    R(9) = (uint32_t)(0x7full);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(15)*4))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    x_CVTDQ2PS(&x1_, x1_);
    x0_ = x1_;
    x_MAXSS(&x1_, x6_);
    x_MINSS(&x0_, x7_);
    x6_ = x1_;
    x7_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a922a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a921e0; }
    goto L_1a922ae;
L_1a922ae:
    R(0) = (uint32_t)(LDS32((R(4)+0xd8ull)));
    R(8) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(10) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(6) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    goto L_1a922c6;
L_1a922c6:
    R(3) = (uint32_t)(LDS32((R(4)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0xd8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a922d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a921c0; }
    goto L_1a922de;
L_1a922de:
    R(8) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = LDS64((R(4)+0x78ull));
    R(14) = LDS64((R(4)+0x80ull));
    R(12) = LDS64((R(4)+0x90ull));
    goto L_1a922fb;
L_1a922fb:
    { uint64_t a_ = LDS8((R(4)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(13) = LDS64((R(4)+0x88ull));
    R(6) = LDS64((R(4)+0x98ull));
    R(5) = LDS64((R(4)+0xa0ull));
    if (CC_E(&F)) { goto L_1a923fa; }
    goto L_1a92321;
L_1a92321:
    x7_ = XLDS(0x1f6e0e4ull, 4);
    x6_ = XLDS(0x1f6e28cull, 4);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a923c2; }
    goto L_1a9233f;
L_1a9233f:
    R(1) = LD64((R(7)+0x50ull));
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffcull));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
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
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_1a92360;
L_1a92360:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(1)+0xfffffffffffffff8ull))));
    R(1) = (R(1)+0x10ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(1)+0xffffffffffffffecull))));
    x_CVTDQ2PS(&x2_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(1)+0xfffffffffffffff0ull))));
    x0_ = x2_;
    x_MAXSS(&x2_, x6_);
    x_MINSS(&x0_, x7_);
    x_CVTDQ2PS(&x3_, x3_);
    x1_ = x3_;
    x_MAXSS(&x3_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x_MINSS(&x1_, x0_);
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(1)+0xfffffffffffffff4ull))));
    x_CVTDQ2PS(&x2_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    x0_ = x2_;
    x_MAXSS(&x2_, x3_);
    x_MINSS(&x0_, x1_);
    x_CVTDQ2PS(&x6_, x6_);
    x7_ = x6_;
    x_MAXSS(&x6_, x2_);
    x_MINSS(&x7_, x0_);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a923c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a92360; }
    goto L_1a923c2;
L_1a923c2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a923fa; }
    goto L_1a923c7;
L_1a923c7:
    R(1) = LD64((R(7)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (R(1)+R(9)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1a923d5;
L_1a923d5:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)))));
    R(2) = (R(2)+0x4ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x0_ = x1_;
    x_MAXSS(&x1_, x6_);
    x_MINSS(&x0_, x7_);
    x6_ = x1_;
    x7_ = x0_;
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a923f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a923d5; }
    goto L_1a923fa;
L_1a923fa:
    XST((R(7)+0x74ull), x6_, 4);
    x0_ = x6_;
    x_SUBSS(&x6_, x7_);
    XST((R(7)+0x70ull), x7_, 4);
    x_ADDSS(&x0_, x7_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x_MULSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    XST((R(7)+0x30ull), x6_, 4);
    x6_ = XLDS((R(4)+0x60ull), 16);
    XST((R(7)+0x24ull), x0_, 4);
    { uint64_t a_ = LD32((R(7)+0x78ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x78ull), r_);
    }
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a92450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a92450:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(8)+0x24ull), 4);
    x_SUBSS(&x3_, XLD((R(2)+0x24ull), 4));
    x4_ = XLD((R(2)+0x4ull), 4);
    x2_ = XLD((R(8)+0x2cull), 4);
    x0_ = x4_;
    x_SUBSS(&x2_, XLD((R(2)+0x2cull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x6_ = x3_;
    x7_ = XLD((R(8)+0x28ull), 4);
    x_SUBSS(&x7_, XLD((R(2)+0x28ull), 4));
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_MULSS(&x0_, x7_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x30ull), x13_, 16);
    XSTS((R(4)+0x20ull), x14_, 16);
    x14_ = XLD((R(2)), 4);
    x_MULSS(&x6_, x14_);
    XSTS((R(4)+0x10ull), x15_, 16);
    x15_ = x14_;
    XST((R(0)+0x8ull), x14_, 4);
    x5_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x6_, x0_);
    x10_ = XLD((R(2)+0xcull), 4);
    x1_ = x5_;
    x_MULSS(&x1_, x2_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x14_ = x10_;
    x_MULSS(&x3_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x14ull), 4));
    XSTS((R(4)+0xd8ull), x6_, 4);
    x6_ = x7_;
    x_MULSS(&x6_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x7_, XLD((R(2)+0x1cull), 4));
    XST((R(0)+0x10ull), x10_, 4);
    x_ADDSS(&x6_, x0_);
    x12_ = XLD((R(2)+0x18ull), 4);
    XST((R(0)+0x18ull), x12_, 4);
    x_ADDSS(&x7_, x3_);
    x0_ = XLD((R(8)+0x20ull), 4);
    x8_ = XLD((R(2)+0x14ull), 4);
    x9_ = XLD((R(2)+0x20ull), 4);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(8)+0x1cull), 4);
    x11_ = XLD((R(2)+0x10ull), 4);
    x_ADDSS(&x7_, x2_);
    x13_ = XLD((R(2)+0x1cull), 4);
    x2_ = x4_;
    x_MULSS(&x5_, x0_);
    x3_ = x11_;
    XSTS((R(4)), x6_, 4);
    x4_ = x13_;
    XSTS((R(4)+0x4ull), x7_, 4);
    x6_ = x8_;
    x_MULSS(&x6_, x0_);
    x7_ = x9_;
    x_MULSS(&x7_, x0_);
    x0_ = XLD((R(8)+0x18ull), 4);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x12_, x0_);
    x0_ = XLD((R(8)+0x14ull), 4);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x15_, x2_);
    x_ADDSS(&x14_, x3_);
    x_ADDSS(&x12_, x4_);
    x_ADDSS(&x15_, x5_);
    x5_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x14_, x6_);
    x6_ = x8_;
    x_ADDSS(&x12_, x7_);
    x1_ = XLD((R(8)+0x10ull), 4);
    R(11) = (R(4)+0xb8ull);
    x10_ = XLD((R(0)+0x8ull), 4);
    x7_ = x9_;
    x9_ = XLD((R(0)+0x10ull), 4);
    x3_ = x11_;
    x8_ = XLD((R(0)+0x18ull), 4);
    x4_ = x13_;
    x2_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x6_, x0_);
    x0_ = XLD((R(8)+0xcull), 4);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x1_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x10_, x2_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x9_, x3_);
    x2_ = XLD((R(2)+0x14ull), 4);
    x3_ = XLD((R(2)+0x20ull), 4);
    x_ADDSS(&x8_, x4_);
    x4_ = XLD((R(0)+0x18ull), 4);
    x_ADDSS(&x10_, x5_);
    x5_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x13_, x1_);
    x_ADDSS(&x9_, x6_);
    x6_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x8_, x7_);
    x7_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x11_, x1_);
    x1_ = XLD((R(0)+0x10ull), 4);
    R(0) = R(1);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = XLD((R(8)), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x7_, x5_);
    x0_ = XLDS((R(4)+0xd8ull), 4);
    x_ADDSS(&x1_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_ADDSS(&x4_, x13_);
    x13_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSS(&x7_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x4_, x3_);
    XST((R(1)), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(1)+0x4ull), x1_, 4);
    x1_ = XLDS((R(4)+0x4ull), 4);
    XST((R(1)+0x8ull), x4_, 4);
    XST((R(1)+0xcull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(1)+0x10ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XST((R(1)+0x14ull), x8_, 4);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XST((R(1)+0x18ull), x15_, 4);
    x15_ = XLDS((R(4)+0x10ull), 16);
    XST((R(1)+0x1cull), x14_, 4);
    x14_ = XLDS((R(4)+0x20ull), 16);
    XST((R(1)+0x20ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(1)+0x24ull), x0_, 4);
    x0_ = XLDS((R(4)), 4);
    XST((R(1)+0x28ull), x0_, 4);
    XST((R(1)+0x2cull), x1_, 4);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a92760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a92760:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe48ull);
    { uint64_t a_ = R(4), b_ = 0x278ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x48ull), 4);
    R(7) = R(1);
    x2_ = XLD((R(1)+0x44ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLD((R(1)+0x40ull), 4);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x_UNPCKLPS(&x10_, x0_);
    x_UNPCKLPS(&x2_, x9_);
    x_UNPCKLPS(&x10_, x2_);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(0) = R(8);
    XST((R(5)+0xffffffffffffffe0ull), x10_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x11_, 16);
    ST32((R(5)+0x1c0ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a92d47; }
    goto L_1a9280f;
L_1a9280f:
    x12_ = XLDS(0x1d3b7b0ull, 16);
    ST32((R(5)+0x1d8ull), 0xbf000000ull);
    x13_ = XLD((R(5)+0x1d8ull), 4);
    ST32((R(5)+0x1d8ull), 0xbf000000ull);
    x15_ = XLD((R(5)+0x1d8ull), 4);
    STS32((R(4)+0x50ull), 0x40000000ull);
    x14_ = XLDS((R(4)+0x50ull), 4);
    STS32((R(4)+0x50ull), 0x40000000ull);
    x8_ = XLDS((R(4)+0x50ull), 4);
    ST32((R(5)+0x1d8ull), 0xbf000000ull);
    x0_ = XLD((R(5)+0x1d8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    STS32((R(4)+0x50ull), 0x40000000ull);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    x_SHUFPS(&x14_, x14_, 0);
    x_SHUFPS(&x15_, x15_, 0);
    XST((R(5)+0x40ull), x8_, 16);
    goto L_1a928a4;
L_1a928a4:
    R(10) = (uint32_t)(LD32((R(0))));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(13) = LD64((R(7)+0x8ull));
    R(2) = (uint32_t)(0x1ull);
    R(12) = LD64((R(7)+0x20ull));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    ST32((R(5)+0x1d8ull), (uint64_t)(uint32_t)R(10));
    R(0) = LD64((R(13)+0x18ull));
    rt_ucomi(&F, x9_.f[0], (XLD((R(0)+0x18ull), 4)).f[0]);
    if (CC_A(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    rt_ucomi(&F, x9_.f[0], (XLD((R(0)+0x14ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1a928d5; }
    goto L_1a928d3;
L_1a928d3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_1a928d5;
L_1a928d5:
    R(14) = LD64((R(13)+0x10ull));
    R(2) = (R(4)+0x58ull);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(9) = (R(4)+0x58ull);
    R(0) = (uint32_t)(0x2ull);
    R(8) = (R(4)+0x58ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = (R(2)+R(0)*4);
    R(0) = (uint32_t)((R(1)+0x1ull));
    STS64((R(4)+0x20ull), R(2));
    R(9) = (R(9)+R(0)*4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1a9290full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1985430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (R(4)+0x58ull);
    R(15) = (uint32_t)(0x3ull);
    R(3) = (R(5)+0xffffffffffffffa0ull);
    goto L_1a92920;
L_1a92920:
    R(8) = (uint32_t)(LD32((R(6))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_XORPS(&x0_, x0_);
    rt_div_ip = 0x1a9292bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div32(c, LD32((R(14)+0x3cull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    x_XORPS(&x1_, x1_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x50ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(5)+0xb0ull);
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(8)*4))));
    R(8) = R(12);
    x1_.f[0] = (float)((int64_t)(int64_t)R(9));
    R(9) = (R(4)+0x68ull);
    XSTS((R(4)+0x68ull), x0_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    R(1) = R(13);
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x70ull), x1_, 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a9297aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8e040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (R(3)+0xcull);
    R(6) = (R(6)+0x4ull);
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(3)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a92997ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a92920; }
    goto L_1a92999;
L_1a92999:
    R(0) = LD64((R(7)+0x18ull));
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x4_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x3_ = XLD((R(0)), 16);
    x_UNPCKLPS(&x4_, x0_);
    x5_ = x3_;
    x_UNPCKLPS(&x2_, x9_);
    x_ANDPS(&x5_, x12_);
    x_UNPCKLPS(&x4_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x4_);
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 201);
    x1_ = x5_;
    x_SHUFPS(&x3_, x3_, 255);
    x_SHUFPS(&x1_, x5_, 210);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x7_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_UNPCKLPS(&x2_, x9_);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x7_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x3_, x13_);
    x_MULPS(&x3_, x4_);
    x4_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x_ADDPS(&x7_, x3_);
    x3_ = XLD((R(0)), 16);
    x5_ = x3_;
    x_SHUFPS(&x3_, x3_, 255);
    x_ANDPS(&x5_, x12_);
    x6_ = x5_;
    x1_ = x5_;
    x_SHUFPS(&x6_, x5_, 201);
    x_ADDPS(&x7_, x0_);
    x_SHUFPS(&x1_, x5_, 210);
    x0_ = XLD((R(5)+0xffffffffffffffacull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x4_, x2_);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x7_, x14_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x7_, XLD((R(0)+0x10ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x6_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x_SUBPS(&x6_, x1_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x6_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x3_, x15_);
    x_MULPS(&x3_, x4_);
    x4_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_ADDPS(&x6_, x3_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x_MULPS(&x6_, x8_);
    x_ADDPS(&x6_, XLD((R(0)+0x10ull), 16));
    x3_ = XLD((R(0)), 16);
    x5_ = x3_;
    x_UNPCKLPS(&x2_, x9_);
    x_ANDPS(&x5_, x12_);
    x_UNPCKLPS(&x4_, x2_);
    x0_ = x5_;
    x_SHUFPS(&x3_, x3_, 255);
    x8_ = x5_;
    x_MULPS(&x0_, x4_);
    x1_ = x5_;
    x_SHUFPS(&x8_, x5_, 201);
    x_SHUFPS(&x1_, x5_, 210);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x8_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_SUBPS(&x8_, x1_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x8_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x8_, x3_);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x8_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x8_, XLD((R(0)+0x10ull), 16));
    { uint64_t a_ = LD8((R(7)+0x14ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a92b86; }
    goto L_1a92b38;
L_1a92b38:
    x2_ = x7_;
    x1_ = x8_;
    x_SUBPS(&x1_, x6_);
    x_SUBPS(&x2_, x6_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 201);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x3_, x0_);
    x_SHUFPS(&x1_, x1_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x10_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 78);
    x_ADDPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_AE(&F)) { goto L_1a92cf5; }
    goto L_1a92b86;
L_1a92b86:
    x1_ = x6_;
    ST32((R(5)+0x6cull), 0x5ull);
    x_ADDPS(&x1_, x7_);
    ST8((R(5)+0x70ull), 0x0ull);
    R(0) = (R(5)+0x50ull);
    XST((R(5)+0x80ull), x7_, 16);
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(1) = 0x1d3ba48ull;
    STS64((R(4)+0x78ull), R(1));
    R(0) = 0x1d3b9d8ull;
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(9) = (R(5)+0xc0ull);
    R(0) = LD64((R(7)+0x28ull));
    x_ADDPS(&x1_, x8_);
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(8) = (R(5));
    XST((R(5)+0x90ull), x6_, 16);
    R(2) = (R(4)+0x78ull);
    XST((R(5)+0xa0ull), x8_, 16);
    R(1) = (R(5)+0xffffffffffffff88ull);
    ST32((R(5)+0x60ull), 0x0ull);
    ST32((R(5)+0x64ull), 0x7f7fffffull);
    ST32((R(5)+0x68ull), 0x7f7fffffull);
    STS32((R(4)+0x50ull), 0x3eaaaa9full);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(7)+0x58ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    XST((R(5)+0x50ull), x1_, 16);
    x_SUBPS(&x1_, XLD((R(0)), 16));
    R(0) = (R(5)+0x30ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x10ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1a92c5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a866f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a92cdd; }
    goto L_1a92c62;
L_1a92c62:
    x1_ = XLD((R(5)+0x10ull), 16);
    rt_ucomi(&F, x1_.f[0], (x11_).f[0]);
    ST8((R(7)+0x12ull), 0x1ull);
    if (CC_BE(&F)) { goto L_1a92d27; }
    goto L_1a92c74;
L_1a92c74:
    x0_ = XLD((R(7)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a92cdd; }
    goto L_1a92c7d;
L_1a92c7d:
    R(0) = LD64((R(7)+0x50ull));
    R(1) = (uint32_t)(LD32((R(5)+0x1d8ull)));
    XST((R(7)+0x30ull), x1_, 16);
    XST((R(0)+0x34ull), x1_, 4);
    x1_ = XLD((R(5)+0x20ull), 16);
    XST((R(0)+0x28ull), x1_, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)+0x2cull), x0_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(0)+0x30ull), x1_, 4);
    R(0) = LD64((R(7)+0x50ull));
    x1_ = XLD((R(5)+0x30ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)+0x1cull), x1_, 4);
    XST((R(0)+0x20ull), x0_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(0)+0x24ull), x1_, 4);
    R(0) = LD64((R(7)+0x50ull));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(7)+0x15ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a92d43; }
    goto L_1a92cdd;
L_1a92cdd:
    x12_ = XLDS(0x1d3b7b0ull, 16);
    R(8) = 0x1d3ae80ull;
    STS64((R(4)+0x78ull), R(8));
    ST64((R(5)+0xffffffffffffff88ull), R(8));
    goto L_1a92cf5;
L_1a92cf5:
    R(2) = (uint32_t)(LD32((R(5)+0x1c0ull)));
    R(0) = LD64((R(5)+0x1d0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x1c0ull), (uint64_t)(uint32_t)R(2));
    ST64((R(5)+0x1d0ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(5)+0x1c8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a92d47; }
    goto L_1a92d1d;
L_1a92d1d:
    x8_ = XLD((R(5)+0x40ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a92d22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a928a4;
L_1a92d27:
    R(0) = LD64((R(7)+0x50ull));
    R(1) = (uint32_t)(LD32((R(5)+0x1d8ull)));
    ST32((R(0)+0x34ull), 0x0ull);
    R(0) = LD64((R(7)+0x50ull));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(1));
    ST8((R(7)+0x13ull), 0x1ull);
    goto L_1a92d43;
L_1a92d43:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a92d49;
L_1a92d47:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a92d49;
L_1a92d49:
    R(11) = (R(4)+0x278ull);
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

void F_1a92da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_1a92da0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x9d8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(15) = R(8);
    ST64((R(0)+0xffffffffffffffe0ull), R(12));
    R(3) = R(1);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd8ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a92e3e; }
    goto L_1a92dc9;
L_1a92dc9:
    ST64((R(0)+0x8ull), R(5));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST64((R(0)+0x18ull), R(6));
    R(6) = (R(0)+0xfffffffffffff6c8ull);
    ST64((R(0)+0xffffffffffffffe8ull), R(7));
    R(7) = R(8);
    goto L_1a92df0;
L_1a92df0:
    R(0) = (uint32_t)(LD32((R(7))));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(3)+0x30ull));
    R(8) = R(6);
    R(1) = LD64((R(3)+0x8ull));
    STS8((R(4)+0x38ull), 0x1ull);
    STS8((R(4)+0x30ull), 0x1ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(12));
    R(4) -= 8; STS64(R(4), 0x1a92e18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(6), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(7) = (R(7)+0x4ull);
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x1a92e24ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1a92df0; }
    goto L_1a92e26;
L_1a92e26:
    R(7) = LDS64((R(4)+0x9d0ull));
    R(6) = LDS64((R(4)+0xa00ull));
    R(5) = LDS64((R(4)+0x9f0ull));
    goto L_1a92e3e;
L_1a92e3e:
    R(0) = (uint32_t)(LD16((R(3)+0x10ull)));
    R(2) = (R(4)+0xb0ull);
    x1_ = XLDS(0x1f6e0e4ull, 4);
    x_XORPS(&x0_, x0_);
    R(9) = LD64((R(3)+0x20ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = LD64((R(3)+0x18ull));
    x_XORPS(&x6_, x6_);
    STS64((R(4)+0x50ull), R(12));
    STS16((R(4)+0x9f8ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x14ull)));
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(4)+0x9f8ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0xa0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    x0_ = XLD((R(3)+0x38ull), 4);
    STS64((R(4)+0x28ull), R(12));
    XSTS((R(4)+0x20ull), x0_, 4);
    XSTS((R(4)+0x94ull), x1_, 4);
    STS32((R(4)+0x70ull), 0xffffffffull);
    STS16((R(4)+0x78ull), (uint64_t)(uint16_t)R(12));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(12));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1a92ee3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1b3b340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x9c0ull));
    R(12) = LDS64((R(4)+0x9c8ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a92fb9; }
    goto L_1a92efb;
L_1a92efb:
    R(2) = LD64((R(3)+0x28ull));
    x0_ = XLDS((R(4)+0x94ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x34ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1a92fb9; }
    goto L_1a92f12;
L_1a92f12:
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(1) = (uint32_t)(LD32((R(15)+R(0)*4)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0x28ull));
    x0_ = XLDS((R(4)+0x88ull), 4);
    XST((R(0)+0x28ull), x0_, 4);
    x1_ = XLDS((R(4)+0x8cull), 4);
    XST((R(0)+0x2cull), x1_, 4);
    x0_ = XLDS((R(4)+0x90ull), 4);
    XST((R(0)+0x30ull), x0_, 4);
    R(0) = LD64((R(3)+0x28ull));
    x0_ = XLDS((R(4)+0x7cull), 4);
    XST((R(0)+0x1cull), x0_, 4);
    x1_ = XLDS((R(4)+0x80ull), 4);
    XST((R(0)+0x20ull), x1_, 4);
    x0_ = XLDS((R(4)+0x84ull), 4);
    XST((R(0)+0x24ull), x0_, 4);
    R(0) = LD64((R(3)+0x28ull));
    x1_ = XLDS((R(4)+0x94ull), 4);
    XST((R(0)+0x34ull), x1_, 4);
    x0_ = XLDS((R(4)+0x94ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    ST8((R(3)+0x12ull), 0x1ull);
    if (CC_NE(&F)) { goto L_1a92fb3; }
    goto L_1a92f9a;
L_1a92f9a:
    ST8((R(3)+0x13ull), 0x1ull);
    goto L_1a92f9e;
L_1a92f9e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x6_ = XLDS((R(4)+0x9b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x9d8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
L_1a92fb3:
    { uint64_t a_ = LD8((R(3)+0x15ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x1a92fb7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1a92f9e; }
    goto L_1a92fb9;
L_1a92fb9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x6_ = XLDS((R(4)+0x9b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x9d8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_1a92fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a92fd0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe98ull);
    { uint64_t a_ = R(4), b_ = 0x230ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f840ull, 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(7) = R(8);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    ST64((R(5)+0xffffffffffffffb8ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffc0ull), 0x0ull);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a935d9; }
    goto L_1a93063;
L_1a93063:
    x13_ = XLDS(0x1f70010ull, 4);
    R(13) = (R(1)+0x170ull);
    R(12) = (R(1)+0x80ull);
    goto L_1a93080;
L_1a93080:
    R(0) = (uint32_t)(LD32((R(7))));
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(1) = LD64((R(3)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffa8ull);
    STS8((R(4)+0x38ull), 0x0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1a930adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(3)+0x14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLD((R(3)+0x164ull), 4);
    R(14) = (uint32_t)(LD32((R(7))));
    x8_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x9_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x15_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x10_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x11_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x12_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    XST((R(5)+0x188ull), x0_, 4);
    if (CC_NE(&F)) { goto L_1a9317b; }
    goto L_1a930ee;
L_1a930ee:
    x2_ = x11_;
    x6_ = x10_;
    x_SUBSS(&x6_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x_SUBSS(&x2_, XLD((R(5)+0xffffffffffffff84ull), 4));
    x7_ = x12_;
    x4_ = x9_;
    x_SUBSS(&x7_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_SUBSS(&x4_, x11_);
    x1_ = x8_;
    x0_ = x6_;
    x_SUBSS(&x1_, x10_);
    x3_ = x2_;
    x5_ = x15_;
    x_SUBSS(&x5_, x12_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x6_, x5_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x2_, x5_);
    x0_ = x7_;
    x_MULSS(&x7_, x4_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x3_, XLD((R(3)+0x19cull), 4));
    x_SUBSS(&x7_, x2_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x7_, XLD((R(3)+0x1a4ull), 4));
    x_MULSS(&x6_, XLD((R(3)+0x1a0ull), 4));
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x6_, x7_);
    rt_ucomi(&F, x6_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1a935ca; }
    goto L_1a9317b;
L_1a9317b:
    x6_ = XLD((R(3)+0x30ull), 16);
    R(0) = (R(5)+0x20ull);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_XORPS(&x0_, x0_);
    x7_ = XLD((R(3)+0x40ull), 16);
    x2_ = x9_;
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x3_ = x15_;
    x_UNPCKLPS(&x3_, x8_);
    x8_ = XLD((R(3)+0x50ull), 16);
    x_UNPCKLPS(&x2_, x14_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x11_;
    x9_ = x3_;
    x_UNPCKLPS(&x2_, x14_);
    x_SHUFPS(&x9_, x3_, 0);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_MULPS(&x0_, x6_);
    STS64((R(4)+0x78ull), R(0));
    R(0) = 0x1d3b9d8ull;
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, x7_);
    ST32((R(5)+0x178ull), 0x3eaaaa9full);
    x_MULPS(&x9_, x4_);
    STS64((R(4)+0x70ull), R(0));
    R(0) = 0x1d3aee0ull;
    ST32((R(5)+0x3cull), 0x5ull);
    ST8((R(5)+0x40ull), 0x0ull);
    ST32((R(5)+0x30ull), 0x0ull);
    x_ADDPS(&x9_, x0_);
    ST32((R(5)+0x34ull), 0x7f7fffffull);
    ST32((R(5)+0x38ull), 0x7f7fffffull);
    STS64((R(4)+0x68ull), R(12));
    STS64((R(4)+0x60ull), R(0));
    x_ADDPS(&x9_, x3_);
    x3_ = x12_;
    x_UNPCKLPS(&x3_, x10_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x5_ = x3_;
    x_SHUFPS(&x5_, x3_, 0);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_ADDPS(&x9_, x8_);
    x_MULPS(&x0_, x6_);
    x_UNPCKLPS(&x2_, x14_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x5_, x4_);
    XST((R(5)+0x70ull), x9_, 16);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_ADDPS(&x5_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_ADDPS(&x5_, x8_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x2_, x4_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x60ull), x5_, 16);
    x0_ = XLD((R(5)+0x178ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x3_);
    x_ADDPS(&x2_, x8_);
    x1_ = x2_;
    XST((R(5)+0x50ull), x2_, 16);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x1_, x9_);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x1a8ull), 4);
    XST((R(5)+0x20ull), x1_, 16);
    x_SUBPS(&x1_, XLD((R(12)), 16));
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(0) = (R(5));
    STS64((R(4)+0x40ull), R(0));
    R(9) = (R(5)+0x80ull);
    R(0) = (R(5)+0x10ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = (R(5)+0xffffffffffffffe0ull);
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x28ull), R(13));
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a9331aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a874c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a935b9; }
    goto L_1a93322;
L_1a93322:
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a93390; }
    goto L_1a9332e;
L_1a9332e:
    ST8((R(3)+0x13ull), 0x1ull);
    R(0) = (uint32_t)(0x402ull);
    ST32((R(3)+0x140ull), (uint64_t)(uint32_t)R(14));
    ST16((R(3)+0x148ull), (uint64_t)(uint16_t)R(0));
    x2_ = XLD((R(3)+0x190ull), 4);
    x1_ = XLD((R(3)+0x194ull), 4);
    x_XORPS(&x2_, x13_);
    x0_ = XLD((R(3)+0x198ull), 4);
    x_XORPS(&x1_, x13_);
    x_XORPS(&x0_, x13_);
    XST((R(3)+0x158ull), x2_, 4);
    XST((R(3)+0x15cull), x1_, 4);
    XST((R(3)+0x160ull), x0_, 4);
    ST32((R(3)+0x164ull), 0x0ull);
    goto L_1a93590;
L_1a93390:
    x11_ = XLD((R(3)+0x180ull), 16);
    x1_ = XLD((R(5)+0x188ull), 4);
    x_MULPS(&x11_, x0_);
    XST((R(5)+0x178ull), x1_, 4);
    x0_ = XLD((R(5)+0x178ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1a935b9; }
    goto L_1a933c2;
L_1a933c2:
    x2_ = XLD((R(5)+0x10ull), 16);
    R(0) = (uint32_t)(0x403ull);
    x6_ = XLD((R(5)), 16);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 201);
    x9_ = x2_;
    x_SHUFPS(&x9_, x2_, 210);
    ST32((R(3)+0x140ull), (uint64_t)(uint32_t)R(14));
    ST16((R(3)+0x148ull), (uint64_t)(uint16_t)R(0));
    x5_ = XLD((R(3)+0x60ull), 16);
    x10_ = x5_;
    ST32((R(5)+0x178ull), 0xbf000000ull);
    x_ANDPS(&x10_, XLDS(0x1d3b7b0ull, 16));
    x4_ = x5_;
    x_ANDPS(&x4_, XLDS(0x1d3b7b0ull, 16));
    x8_ = x5_;
    x_SHUFPS(&x8_, x5_, 255);
    x0_ = x10_;
    x_MULPS(&x0_, x6_);
    ST32((R(5)+0x188ull), 0x40000000ull);
    x_SHUFPS(&x5_, x5_, 255);
    STS32((R(4)+0x50ull), 0xbf000000ull);
    STS32((R(4)+0x58ull), 0x40000000ull);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 78);
    x_ADDPS(&x7_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x2_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x9_, x0_);
    x0_ = XLD((R(5)+0x178ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x9_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 201);
    x_MULPS(&x9_, x5_);
    x_MULPS(&x5_, x5_);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x2_ = x6_;
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x2_, x6_, 210);
    x_ADDPS(&x9_, x5_);
    x_ADDPS(&x9_, x0_);
    x0_ = XLD((R(5)+0x188ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x9_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x9_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 201);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x8_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 177);
    x_ADDPS(&x0_, x7_);
    x_MULPS(&x8_, x6_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x2_, x8_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, XLD((R(3)+0x70ull), 16));
    x0_ = x2_;
    XST((R(3)+0x14cull), x2_, 4);
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(3)+0x150ull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(3)+0x154ull), x2_, 4);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x9_, x0_);
    x0_ = x9_;
    XST((R(3)+0x158ull), x9_, 4);
    x_SHUFPS(&x0_, x9_, 85);
    x_SHUFPS(&x9_, x9_, 170);
    XST((R(3)+0x160ull), x9_, 4);
    XST((R(3)+0x15cull), x0_, 4);
    XST((R(3)+0x164ull), x11_, 4);
    goto L_1a93590;
L_1a93590:
    { uint64_t a_ = LD8((R(3)+0x15ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = 0x1d3ae80ull;
    STS64((R(4)+0x70ull), R(0));
    STS64((R(4)+0x60ull), R(0));
    ST8((R(3)+0x12ull), 0x1ull);
    if (CC_NE(&F)) { goto L_1a935b5; }
    goto L_1a935ab;
L_1a935ab:
    rt_ucomi(&F, x14_.f[0], (XLD((R(3)+0x164ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a935ca; }
    goto L_1a935b5;
L_1a935b5:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a935db;
L_1a935b9:
    R(0) = 0x1d3ae80ull;
    STS64((R(4)+0x70ull), R(0));
    STS64((R(4)+0x60ull), R(0));
    goto L_1a935ca;
L_1a935ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a935d3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a93080; }
    goto L_1a935d9;
L_1a935d9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a935db;
L_1a935db:
    R(11) = (R(4)+0x230ull);
    R(3) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a93630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a93630:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0xfffffffffffffff0ull);
    R(7) = R(1);
    R(1) = LD64((R(1)+0x70ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a9364dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1aa5c90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a93688; }
    goto L_1a93651;
L_1a93651:
    { uint64_t a_ = LD8((R(3)+0xaull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = R(3);
    R(7) = LD64((R(7)+0x70ull));
    R(0) = LD64((R(3)));
    if (CC_E(&F)) { goto L_1a93668; }
    goto L_1a93661;
L_1a93661:
    R(2) = (uint32_t)(0x1ull);
    goto L_1a9366a;
L_1a93668:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a9366a;
L_1a9366a:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a9366dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(3);
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1aa5530(c); return;
L_1a93688:
    R(4) -= 8; STS64(R(4), 0x1a9368dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)(0x65ull);
    R(8) = 0x1d3b960ull;
    R(1) = R(0);
    R(0) = 0x1d3b920ull;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)((R(9)+0xffffffffffffffa3ull));
    R(4) -= 8; STS64(R(4), 0x1a936b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a936c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a936c0:
    R(0) = R(4);
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(9));
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x250ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(13) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a938be; }
    goto L_1a936ea;
L_1a936ea:
    x0_ = XLDS(0x1f70010ull, 4);
    R(1) = (R(4)+0x38ull);
    x8_ = XLD((R(2)+0x10ull), 4);
    x6_ = XLD((R(2)+0x14ull), 4);
    x_XORPS(&x8_, x0_);
    x5_ = XLD((R(2)+0x18ull), 4);
    x_XORPS(&x6_, x0_);
    x_XORPS(&x5_, x0_);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x4_ = x9_;
    x10_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x1_ = x10_;
    x11_ = XLD((R(2)+0xcull), 4);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x7_ = x11_;
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    x12_ = x10_;
    x13_ = XLD((R(2)), 4);
    x_XORPS(&x12_, x0_);
    x_MULSS(&x7_, x11_);
    R(2) = (R(4)+0x54ull);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x14_ = x9_;
    x_XORPS(&x14_, x0_);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x15_ = x13_;
    XSTS((R(4)+0x58ull), x14_, 4);
    x_XORPS(&x15_, x0_);
    XSTS((R(4)+0x5cull), x12_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x0_);
    x3_ = x7_;
    x_MULSS(&x5_, x0_);
    x2_ = x7_;
    x0_ = x13_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x7_, x5_);
    x0_ = x10_;
    XSTS((R(4)+0x54ull), x15_, 4);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x1_);
    XSTS((R(4)+0x60ull), x11_, 4);
    x1_ = x9_;
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x3_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x10_, x4_);
    x_ADDSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x13_, x6_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x64ull), x3_, 4);
    x0_ = x9_;
    x_MULSS(&x9_, x8_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x13_, x9_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x13_, x11_);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x7_, x13_);
    XSTS((R(4)+0x68ull), x2_, 4);
    x_ADDSS(&x7_, x10_);
    XSTS((R(4)+0x6cull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x1a9387dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f5c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(4)+0x180ull), 16);
    x14_ = XLDS((R(4)+0x190ull), 16);
    x13_ = XLDS((R(4)+0x1a0ull), 16);
    x12_ = XLDS((R(4)+0x1b0ull), 16);
    x11_ = XLDS((R(4)+0x1c0ull), 16);
    x10_ = XLDS((R(4)+0x1d0ull), 16);
    x9_ = XLDS((R(4)+0x1e0ull), 16);
    goto L_1a938e4;
L_1a938be:
    x0_ = XLD((R(8)), 16);
    R(0) = (R(4)+0x38ull);
    x1_ = XLD((R(8)+0x14ull), 4);
    XSTS((R(4)+0x38ull), x0_, 16);
    x0_ = XLD((R(8)+0x10ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(4)+0x4cull), x1_, 4);
    goto L_1a938e4;
L_1a938e4:
    x3_ = XLD((R(0)), 4);
    x_XORPS(&x1_, x1_);
    x6_ = XLD((R(0)+0x4ull), 4);
    x8_ = XLD((R(0)+0x8ull), 4);
    x4_ = XLD((R(0)+0xcull), 4);
    x7_ = XLD((R(0)+0x10ull), 4);
    x5_ = XLD((R(0)+0x14ull), 4);
    R(0) = LD64((R(13)+0x18ull));
    x_MULSS(&x3_, XLD((R(13)), 4));
    x_MULSS(&x6_, XLD((R(13)+0x4ull), 4));
    rt_ucomi(&F, x1_.f[0], (XLD((R(0)+0x14ull), 4)).f[0]);
    x_MULSS(&x8_, XLD((R(13)+0x8ull), 4));
    x_MULSS(&x4_, XLD((R(13)), 4));
    x_MULSS(&x7_, XLD((R(13)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(13)+0x8ull), 4));
    if (CC_BE(&F)) { goto L_1a9393c; }
    goto L_1a93933;
L_1a93933:
    x0_ = x3_;
    x3_ = x4_;
    x4_ = x0_;
    goto L_1a9393c;
L_1a9393c:
    rt_ucomi(&F, x1_.f[0], (XLD((R(0)+0x18ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1a9394d; }
    goto L_1a93942;
L_1a93942:
    x0_ = x8_;
    x8_ = x5_;
    x5_ = x0_;
    goto L_1a9394d;
L_1a9394d:
    R(1) = LD64((R(13)+0x10ull));
    x_XORPS(&x0_, x0_);
    R(2) = (uint32_t)(LD32((R(1)+0x38ull)));
    R(11) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x30ull), R(11));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a93974; }
    goto L_1a9396d;
L_1a9396d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a93d49;
L_1a93974:
    STS64((R(4)+0x268ull), R(3));
    x_XORPS(&x0_, x0_);
    R(3) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(10) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x260ull), R(10));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a93b1c; }
    goto L_1a939a0;
L_1a939a0:
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1a93b1c; }
    goto L_1a939a9;
L_1a939a9:
    rt_ucomi(&F, x5_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1a93b1c; }
    goto L_1a939b2;
L_1a939b2:
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    R(8) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    STS64((R(4)+0x20ull), R(8));
    if (CC_AE(&F)) { goto L_1a939c5; }
    goto L_1a939c0;
L_1a939c0:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a93a04;
L_1a939c5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a93a09; }
    goto L_1a939d5;
L_1a939d5:
    R(1) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a939ff; }
    goto L_1a939e1;
L_1a939e1:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_E(&F)) { goto L_1a939ff; }
    goto L_1a939ed;
L_1a939ed:
    x_UNPCKLPS(&x3_, x3_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_CVTDQ2PS(&x3_, x3_);
    goto L_1a939ff;
L_1a939ff:
    R(8) = CVTT64((double)(x3_).f[0]);
    goto L_1a93a04;
L_1a93a04:
    STS64((R(4)+0x20ull), R(8));
    goto L_1a93a09;
L_1a93a09:
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1a93a13; }
    goto L_1a93a0e;
L_1a93a0e:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a93a55;
L_1a93a13:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a93a5a; }
    goto L_1a93a23;
L_1a93a23:
    R(1) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a93a50; }
    goto L_1a93a2f;
L_1a93a2f:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_E(&F)) { goto L_1a93a50; }
    goto L_1a93a3b;
L_1a93a3b:
    x_UNPCKLPS(&x4_, x4_);
    R(0) = (uint32_t)(x_MOVMSKPS(x4_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x4_ = t_; }
    x_CVTDQ2PS(&x4_, x4_);
    goto L_1a93a50;
L_1a93a50:
    R(11) = CVTT64((double)(x4_).f[0]);
    goto L_1a93a55;
L_1a93a55:
    STS64((R(4)+0x30ull), R(11));
    goto L_1a93a5a;
L_1a93a5a:
    rt_ucomi(&F, x8_.f[0], (x1_).f[0]);
    R(2) = (uint32_t)((R(3)+0xfffffffffffffffeull));
    STS64((R(4)+0x28ull), R(2));
    if (CC_AE(&F)) { goto L_1a93a6c; }
    goto L_1a93a68;
L_1a93a68:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a93ab1;
L_1a93a6c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a93ab6; }
    goto L_1a93a7c;
L_1a93a7c:
    R(1) = (uint32_t)(CVTT32((double)(x8_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a93aac; }
    goto L_1a93a89;
L_1a93a89:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_E(&F)) { goto L_1a93aac; }
    goto L_1a93a96;
L_1a93a96:
    x_UNPCKLPS(&x8_, x8_);
    R(0) = (uint32_t)(x_MOVMSKPS(x8_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x8_ = t_; }
    x_CVTDQ2PS(&x8_, x8_);
    goto L_1a93aac;
L_1a93aac:
    R(2) = CVTT64((double)(x8_).f[0]);
    goto L_1a93ab1;
L_1a93ab1:
    STS64((R(4)+0x28ull), R(2));
    goto L_1a93ab6;
L_1a93ab6:
    rt_ucomi(&F, x5_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1a93ac0; }
    goto L_1a93abb;
L_1a93abb:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a93b02;
L_1a93ac0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a93b0a; }
    goto L_1a93ad0;
L_1a93ad0:
    R(1) = (uint32_t)(CVTT32((double)(x5_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a93afd; }
    goto L_1a93adc;
L_1a93adc:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_E(&F)) { goto L_1a93afd; }
    goto L_1a93ae8;
L_1a93ae8:
    x_UNPCKLPS(&x5_, x5_);
    R(0) = (uint32_t)(x_MOVMSKPS(x5_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x5_ = t_; }
    x_CVTDQ2PS(&x5_, x5_);
    goto L_1a93afd;
L_1a93afd:
    R(10) = CVTT64((double)(x5_).f[0]);
    goto L_1a93b02;
L_1a93b02:
    STS64((R(4)+0x260ull), R(10));
    goto L_1a93b0a;
L_1a93b0a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a93b23; }
    goto L_1a93b1c;
L_1a93b1c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a93d41;
L_1a93b23:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x238ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a93d34; }
    goto L_1a93b3f;
L_1a93b3f:
    STS64((R(4)+0x248ull), R(5));
    STS64((R(4)+0x240ull), R(6));
    R(6) = LDS64((R(4)+0x280ull));
    STS64((R(4)+0x230ull), R(12));
    STS64((R(4)+0x228ull), R(14));
    STS64((R(4)+0x220ull), R(15));
    goto L_1a93b70;
L_1a93b70:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a93ccd; }
    goto L_1a93b79;
L_1a93b79:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(14) = (uint32_t)((R(3)*2+0x1ull));
    goto L_1a93b90;
L_1a93b90:
    R(2) = LD64((R(13)+0x10ull));
    R(12) = (uint32_t)((R(3)+0x1ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = LD64((R(2)+0x50ull));
    R(2) = (uint32_t)(LD32((R(2)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(5)*4))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(12)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(0)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(2)*4))));
    x_CVTDQ2PS(&x3_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    rt_ucomi(&F, x7_.f[0], (x3_).f[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    x_CVTDQ2PS(&x0_, x0_);
    x_CVTDQ2PS(&x1_, x1_);
    if (CC_AE(&F)) { goto L_1a93bee; }
    goto L_1a93bdb;
L_1a93bdb:
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a93bee; }
    goto L_1a93be0;
L_1a93be0:
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1a93bee; }
    goto L_1a93be5;
L_1a93be5:
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1a93cb0; }
    goto L_1a93bee;
L_1a93bee:
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a93c06; }
    goto L_1a93bf3;
L_1a93bf3:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a93c06; }
    goto L_1a93bf8;
L_1a93bf8:
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a93c06; }
    goto L_1a93bfd;
L_1a93bfd:
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1a93cb0; }
    goto L_1a93c06;
L_1a93c06:
    R(0) = (uint32_t)(LD8((R(8)+R(5)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a93c5c; }
    goto L_1a93c12;
L_1a93c12:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a93c37; }
    goto L_1a93c18;
L_1a93c18:
    R(0) = LD64((R(6)));
    R(8) = (R(4)+0x80ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a93c2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(10) = LDS64((R(4)+0x260ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a93c37;
L_1a93c37:
    R(1) = (uint32_t)((R(3)+R(3)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = (uint32_t)(LDS32((R(4)+0x278ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(4)+R(9)*4+0x80ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a93cf3; }
    goto L_1a93c5a;
L_1a93c5a:
    goto L_1a93c63;
L_1a93c5c:
    R(3) = (uint32_t)(LDS32((R(4)+0x278ull)));
    goto L_1a93c63;
L_1a93c63:
    R(0) = LD64((R(13)+0x10ull));
    R(1) = LD64((R(0)+0x50ull));
    R(0) = (uint32_t)(LD8((R(1)+R(5)*4+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a93cb0; }
    goto L_1a93c76;
L_1a93c76:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a93c93; }
    goto L_1a93c7c;
L_1a93c7c:
    R(0) = LD64((R(6)));
    R(8) = (R(4)+0x80ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a93c90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a93c93;
L_1a93c93:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(4)+R(9)*4+0x80ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a93cf3; }
    goto L_1a93ca8;
L_1a93ca8:
    R(10) = LDS64((R(4)+0x260ull));
    goto L_1a93cb0;
L_1a93cb0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a93cbdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a93b90; }
    goto L_1a93cc3;
L_1a93cc3:
    R(8) = LDS64((R(4)+0x20ull));
    R(11) = LDS64((R(4)+0x30ull));
    goto L_1a93ccd;
L_1a93ccd:
    R(0) = LD64((R(13)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    STS64((R(4)+0x20ull), R(8));
    R(2) = (uint32_t)(LD32((R(0)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(4)+0x28ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a93cedull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a93b70; }
    goto L_1a93cf3;
L_1a93cf3:
    R(15) = LDS64((R(4)+0x220ull));
    R(14) = LDS64((R(4)+0x228ull));
    R(12) = LDS64((R(4)+0x230ull));
    R(5) = LDS64((R(4)+0x248ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a93d2c; }
    goto L_1a93d18;
L_1a93d18:
    R(0) = LD64((R(6)));
    R(8) = (R(4)+0x80ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a93d2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1a93d2c;
L_1a93d2c:
    R(6) = LDS64((R(4)+0x240ull));
    goto L_1a93d34;
L_1a93d34:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(7) = LDS64((R(4)+0x238ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_1a93d41;
L_1a93d41:
    R(3) = LDS64((R(4)+0x268ull));
    goto L_1a93d49;
L_1a93d49:
    R(11) = (R(4)+0x250ull);
    x6_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a93d70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1a93d70:
    R(0) = R(4);
    ST16((R(0)+0x10ull), (uint64_t)(uint16_t)R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0xffffffffffffffe0ull), R(5));
    R(7) = R(1);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    R(12) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(1) = (uint32_t)(0x2ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x48ull);
    goto L_1a93db0;
L_1a93db0:
    ST64((R(0)), R(2));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a93dbeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a93db0; }
    goto L_1a93dc0;
L_1a93dc0:
    STS64((R(4)+0x88ull), R(13));
    R(2) = (uint32_t)((R(12)+0x1ull));
    STS64((R(4)+0x80ull), R(14));
    R(1) = (R(4)+0x48ull);
    STS64((R(4)+0x78ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1a93de4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_19ea4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(4)+0x48ull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x1a93dfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = (uint32_t)((R(12)+0x1ull));
    R(1) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x1a93e0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_19ea4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(4)+0x58ull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x1a93e27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a93f44; }
    goto L_1a93e32;
L_1a93e32:
    R(8) = (uint32_t)(LDS16((R(4)+0xc8ull)));
    R(5) = (uint32_t)(0x1ull);
    R(14) = LDS64((R(4)+0x48ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a93e50;
L_1a93e50:
    R(0) = LD64((R(7)+0x50ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LD8((R(15)+R(0)+0x3ull)));
    R(0) = (uint32_t)(LD8((R(15)+R(0)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a93ea2; }
    goto L_1a93e87;
L_1a93e87:
    R(0) = R(3);
    R(1) = (R(3)+0x1ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LD32((R(14)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+R(0)*4), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD32((R(14)+R(1)*4)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+R(1)*4), r_);
    }
    goto L_1a93ea2;
L_1a93ea2:
    { uint64_t a_ = LD8((R(7)+0x5cull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a93f1e; }
    goto L_1a93ea8;
L_1a93ea8:
    R(0) = (R(4)+0xc0ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS16((R(4)+0x20ull), (uint64_t)(uint16_t)R(8));
    R(1) = R(7);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1a93ecbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1a91980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a93f13; }
    goto L_1a93ecf;
L_1a93ecf:
    { uint64_t a_ = LDS8((R(4)+0xc0ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a93f1e; }
    goto L_1a93ed8;
L_1a93ed8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a93f13; }
    goto L_1a93edc;
L_1a93edc:
    R(0) = (uint32_t)(LD32((R(7)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a93f13; }
    goto L_1a93ee5;
L_1a93ee5:
    R(2) = LD64((R(7)+0x50ull));
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+R(0)*4))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+R(3)*4))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+R(3)*4+0x4ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { goto L_1a93f1e; }
    goto L_1a93f01;
L_1a93f01:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x58ull), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a93f1e; }
    goto L_1a93f13;
L_1a93f13:
    R(0) = LD64((R(7)+0x50ull));
    { uint64_t a_ = LD8((R(0)+R(3)*4+0x3ull)), b_ = 0x80ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(0)+R(3)*4+0x3ull), r_);
    }
    goto L_1a93f27;
L_1a93f1e:
    R(0) = LD64((R(7)+0x50ull));
    { uint64_t a_ = LD8((R(0)+R(3)*4+0x3ull)), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(0)+R(3)*4+0x3ull), r_);
    }
    goto L_1a93f27;
L_1a93f27:
    R(8) = (uint32_t)(LDS16((R(4)+0xc8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a93f3eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a93e50; }
    goto L_1a93f44;
L_1a93f44:
    R(11) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)(0x1ull);
    STS32((R(4)+0xd0ull), 0x1ull);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a94106; }
    goto L_1a93f68;
L_1a93f68:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS32((R(4)+0xd8ull), (uint64_t)(uint32_t)R(0));
    goto L_1a93f72;
L_1a93f72:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a940b7; }
    goto L_1a93f7d;
L_1a93f7d:
    R(9) = (uint32_t)(LDS16((R(4)+0xc8ull)));
    R(14) = (uint32_t)(0x1ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    STS64((R(4)+0x40ull), R(10));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(9));
    goto L_1a93fb0;
L_1a93fb0:
    R(15) = (uint32_t)((R(0)+R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(7)+0x50ull));
    R(1) = (uint32_t)(LD8((R(0)+R(15)*4+0x3ull)));
    R(0) = (uint32_t)(LD8((R(0)+R(15)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9402d; }
    goto L_1a93feb;
L_1a93feb:
    R(0) = LD64((R(4)+R(10)+0x48ull));
    R(2) = (R(13)+0x1ull);
    R(1) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    R(9) = R(13);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = LD32((R(0)+R(9)*4)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+R(9)*4), r_);
    }
    { uint64_t a_ = LD32((R(0)+R(2)*4)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+R(2)*4), r_);
    }
    R(0) = LD64((R(4)+R(1)*8+0x48ull));
    { uint64_t a_ = LD32((R(0)+R(9)*4)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+R(9)*4), r_);
    }
    { uint64_t a_ = LD32((R(0)+R(2)*4)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+R(2)*4), r_);
    }
    R(9) = (uint32_t)(LDS16((R(4)+0xc8ull)));
    goto L_1a9402d;
L_1a9402d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9417f; }
    goto L_1a94035;
L_1a94035:
    R(0) = (uint32_t)((R(12)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9417f; }
    goto L_1a94042;
L_1a94042:
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9417f; }
    goto L_1a9404e;
L_1a9404e:
    R(0) = LD64((R(4)+R(10)+0x48ull));
    R(1) = R(13);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LD32((R(0)+R(1)*4)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9417f; }
    goto L_1a94064;
L_1a94064:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a94075ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1a91850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a94083; }
    goto L_1a94079;
L_1a94079:
    R(0) = LD64((R(7)+0x50ull));
    { uint64_t a_ = LD8((R(0)+R(15)*4+0x3ull)), b_ = 0x80ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(0)+R(15)*4+0x3ull), r_);
    }
    goto L_1a94083;
L_1a94083:
    R(10) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(4)+0xd8ull)));
    R(9) = (uint32_t)(LDS16((R(4)+0xc8ull)));
    R(11) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a940adull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a93fb0; }
    goto L_1a940b3;
L_1a940b3:
    R(6) = (uint32_t)(LDS32((R(4)+0x34ull)));
    goto L_1a940b7;
L_1a940b7:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(LD32((R(4)+R(1)*8+0x50ull)));
    R(1) = LD64((R(4)+R(1)*8+0x48ull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x1a940d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LDS32((R(4)+0xd8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(4)+0xd0ull)), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    STS32((R(4)+0xd0ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0xd8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a94100ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a93f72; }
    goto L_1a94106;
L_1a94106:
    R(15) = LDS64((R(4)+0x78ull));
    R(3) = (R(4)+0x68ull);
    R(14) = LDS64((R(4)+0x80ull));
    R(6) = (uint32_t)(0x2ull);
    R(13) = LDS64((R(4)+0x88ull));
    R(12) = LDS64((R(4)+0x90ull));
    R(5) = LDS64((R(4)+0x98ull));
    goto L_1a94140;
L_1a94140:
    R(7) = LD64((R(3)+0xfffffffffffffff0ull));
    R(3) = (R(3)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(6), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a94168; }
    goto L_1a94150;
L_1a94150:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1a94168; }
    goto L_1a94156;
L_1a94156:
    R(4) -= 8; STS64(R(4), 0x1a9415bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a94168ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_1a94168;
L_1a94168:
    ST64((R(3)), 0x0ull);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a94172ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a94140; }
    goto L_1a94174;
L_1a94174:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_1a9417f:
    { uint64_t a_ = LD8((R(7)+0x5cull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9419f; }
    goto L_1a94185;
L_1a94185:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a941ed; }
    goto L_1a94189;
L_1a94189:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a941ed; }
    goto L_1a9418d;
L_1a9418d:
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a941ed; }
    goto L_1a94196;
L_1a94196:
    R(0) = (uint32_t)(LD32((R(7)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a941ed; }
    goto L_1a9419f;
L_1a9419f:
    R(0) = (R(4)+0xc0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS16((R(4)+0x20ull), (uint64_t)(uint16_t)R(9));
    R(1) = R(7);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1a941c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1a91980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a941c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a94079; }
    goto L_1a941cb;
L_1a941cb:
    { uint64_t a_ = LDS8((R(4)+0xc0ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a941ed; }
    goto L_1a941d4;
L_1a941d4:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a941e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1a91850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a941e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a94079; }
    goto L_1a941ed;
L_1a941ed:
    R(0) = LD64((R(7)+0x50ull));
    { uint64_t a_ = LD8((R(0)+R(15)*4+0x3ull)), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(0)+R(15)*4+0x3ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a941f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a94083;
}

void F_1a94200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a94200:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(11) = LD64((R(1)+0x8ull));
    R(10) = R(1);
    x0_ = XLD((R(2)+0x4ull), 4);
    R(3) = R(2);
    x_MINSS(&x0_, XLD((R(8)+0x4ull), 4));
    R(7) = LD64((R(1)+0x10ull));
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x0_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x4ull), 4));
    XST((R(1)+0x28ull), x0_, 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    x_MAXSS(&x1_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(11)+0x4ull), 4));
    XST((R(1)+0x2cull), x1_, 4);
    x2_ = XLD((R(2)), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MINSS(&x2_, XLD((R(8)), 4));
    R(1) = (uint32_t)(LD32((R(7)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_SUBSS(&x2_, XLD((R(9)), 4));
    x_MULSS(&x2_, XLD((R(11)), 4));
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a94277; }
    goto L_1a94273;
L_1a94273:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1a942b5;
L_1a94277:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a942b5; }
    goto L_1a94286;
L_1a94286:
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a942b0; }
    goto L_1a94292;
L_1a94292:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_E(&F)) { goto L_1a942b0; }
    goto L_1a9429e;
L_1a9429e:
    x_UNPCKLPS(&x2_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    goto L_1a942b0;
L_1a942b0:
    R(1) = CVTT64((double)(x2_).f[0]);
    goto L_1a942b5;
L_1a942b5:
    ST32((R(10)+0x30ull), (uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(3)), 4);
    x_MAXSS(&x1_, XLD((R(8)), 4));
    R(1) = (uint32_t)(LD32((R(7)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ADDSS(&x1_, XLD((R(9)), 4));
    x_MULSS(&x1_, XLD((R(11)), 4));
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a942da; }
    goto L_1a942d6;
L_1a942d6:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1a9431b;
L_1a942da:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a9431b; }
    goto L_1a942e9;
L_1a942e9:
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a94316; }
    goto L_1a942f5;
L_1a942f5:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a94316; }
    goto L_1a94301;
L_1a94301:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a94316;
L_1a94316:
    R(1) = CVTT64((double)(x1_).f[0]);
    goto L_1a9431b;
L_1a9431b:
    ST32((R(10)+0x34ull), (uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(3)+0x8ull), 4);
    x_MINSS(&x1_, XLD((R(8)+0x8ull), 4));
    R(1) = (uint32_t)(LD32((R(7)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_SUBSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(11)+0x8ull), 4));
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a94345; }
    goto L_1a94341;
L_1a94341:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1a94383;
L_1a94345:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a94383; }
    goto L_1a94354;
L_1a94354:
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9437e; }
    goto L_1a94360;
L_1a94360:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a9437e; }
    goto L_1a9436c;
L_1a9436c:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a9437e;
L_1a9437e:
    R(1) = CVTT64((double)(x1_).f[0]);
    goto L_1a94383;
L_1a94383:
    ST32((R(10)+0x38ull), (uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(3)+0x8ull), 4);
    x_MAXSS(&x1_, XLD((R(8)+0x8ull), 4));
    R(1) = (uint32_t)(LD32((R(7)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ADDSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(11)+0x8ull), 4));
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1a943ed; }
    goto L_1a943a8;
L_1a943a8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a943bb; }
    goto L_1a943b7;
L_1a943b7:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1a943ed;
L_1a943bb:
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a943e8; }
    goto L_1a943c7;
L_1a943c7:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a943e8; }
    goto L_1a943d3;
L_1a943d3:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a943e8;
L_1a943e8:
    R(2) = CVTT64((double)(x1_).f[0]);
    goto L_1a943ed;
L_1a943ed:
    ST32((R(10)+0x3cull), (uint64_t)(uint32_t)R(2));
    x1_ = XLD((R(9)), 4);
    x_MULSS(&x1_, XLD((R(11)), 4));
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a94428; }
    goto L_1a94407;
L_1a94407:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a94428; }
    goto L_1a94413;
L_1a94413:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a94428;
L_1a94428:
    R(2) = LDS64((R(4)+0x28ull));
    XST((R(2)), x1_, 4);
    R(0) = LD64((R(10)+0x8ull));
    x1_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9446d; }
    goto L_1a9444c;
L_1a9444c:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a9446d; }
    goto L_1a94458;
L_1a94458:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a9446d;
L_1a9446d:
    R(1) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x10ull));
    XST((R(1)), x1_, 4);
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(2)), 4)).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(1)), 4)).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a944a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a944a0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xaull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_1a944dc; }
    goto L_1a944af;
L_1a944af:
    STS64((R(4)+0x30ull), R(7));
    R(7) = LD64((R(1)+0x50ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a944cf; }
    goto L_1a944bd;
L_1a944bd:
    R(4) -= 8; STS64(R(4), 0x1a944c2ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a944cfull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a944cf;
L_1a944cf:
    R(7) = LDS64((R(4)+0x30ull));
    ST64((R(3)+0x50ull), 0x0ull);
    goto L_1a944dc;
L_1a944dc:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1a944f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_1a944f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(0) = R(2);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(1)+0x38ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = LD64((R(1)+0x50ull));
    R(1) = R(0);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(3) = (uint32_t)R(3); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1a94519ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1a94530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1a94530:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(1)+0x20ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = R(1);
    ST32((R(1)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)+R(2)));
    R(2) = (uint32_t)(LD32((R(1)+0x24ull)));
    ST32((R(1)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(2)+R(8)));
    ST32((R(1)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(1)+0x5cull)));
    R(0) = (uint32_t)(LD32((R(3)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a94592; }
    goto L_1a94568;
L_1a94568:
    STS8((R(4)+0x20ull), 0x0ull);
    if (CC_GE(&F)) { goto L_1a9457f; }
    goto L_1a9456f;
L_1a9456f:
    R(0) = (uint32_t)(LD32((R(3)+0x64ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x68ull)));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    goto L_1a945b1;
L_1a9457f:
    R(0) = (uint32_t)(LD32((R(3)+0x60ull)));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x64ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x68ull)));
    goto L_1a945b1;
L_1a94592:
    R(0) = (uint32_t)(LD32((R(3)+0x64ull)));
    R(2) = (uint32_t)(LD32((R(3)+0x54ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a945b5; }
    goto L_1a9459c;
L_1a9459c:
    STS8((R(4)+0x20ull), 0x1ull);
    if (CC_L(&F)) { goto L_1a945a6; }
    goto L_1a945a3;
L_1a945a3:
    R(0) = (uint32_t)(LD32((R(3)+0x68ull)));
    goto L_1a945a6;
L_1a945a6:
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x60ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    goto L_1a945b1;
L_1a945b1:
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(0));
    goto L_1a945b5;
L_1a945b5:
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a945c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a96790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a945ce; }
    goto L_1a945c6;
L_1a945c6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
L_1a945ce:
    R(2) = (uint32_t)(LD32((R(3)+0x16cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a945f4; }
    goto L_1a945d8;
L_1a945d8:
    R(1) = LD64((R(3)+0x18ull));
    R(8) = (R(3)+0x6cull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a945e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x1a945e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_1a945c6; }
    goto L_1a945ea;
L_1a945ea:
    ST32((R(3)+0x16cull), 0x0ull);
    goto L_1a945f4;
L_1a945f4:
    x0_ = XLD((R(3)+0x5cull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(3)+0x4cull), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_1a94610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a94610:
    R(0) = LD64((R(1)+0x8ull));
    x_XORPS(&x1_, x1_);
    x3_ = x1_;
    x_CMPPS(&x3_, XLD((R(8)), 16), 1);
    x0_ = x3_;
    x2_ = XLD((R(0)+0x30ull), 16);
    R(0) = R(2);
    x_SUBPS(&x1_, x2_);
    x_ANDPS(&x2_, x3_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x2_);
    XST((R(2)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a94640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a94640:
    R(10) = LD64((R(1)+0x8ull));
    x_XORPS(&x2_, x2_);
    x3_ = x2_;
    x_CMPPS(&x3_, XLD((R(8)), 16), 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    x0_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    x1_ = XLD((R(10)+0x30ull), 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x1_, x3_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x0_, x1_);
    XST((R(2)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a94680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1a94680:
    R(0) = LD64((R(1)+0x8ull));
    x3_ = XLD((R(8)), 16);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(0)+0x30ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(0)+0x40ull), 16));
    x_MULPS(&x3_, XLD((R(0)+0x50ull), 16));
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_CMPPS(&x0_, x2_, 1);
    x1_ = x0_;
    x_ANDPS(&x0_, XLD((R(0)+0x40ull), 16));
    x_ANDNPS(&x1_, XLD((R(0)+0x50ull), 16));
    x_ORPS(&x1_, x0_);
    x_CMPPS(&x3_, x4_, 1);
    x_CMPPS(&x2_, x4_, 1);
    x_ANDPS(&x3_, x2_);
    x0_ = x3_;
    x_ANDPS(&x3_, XLD((R(0)+0x30ull), 16));
    x_ANDNPS(&x0_, x1_);
    R(0) = R(2);
    x_ORPS(&x0_, x3_);
    XST((R(2)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1a94710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1a94710:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    x3_ = XLD((R(8)), 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    x0_ = x3_;
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLD((R(0)+0x50ull), 16);
    XSTS((R(4)+0x10ull), x8_, 16);
    x8_ = XLD((R(0)+0x40ull), 16);
    XSTS((R(4)), x9_, 16);
    x9_ = XLD((R(0)+0x30ull), 16);
    R(0) = R(2);
    x_MULPS(&x0_, x9_);
    STS32((R(4)+0x58ull), 0x1ull);
    STS32((R(4)+0x50ull), 0x2ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x8_);
    x_MULPS(&x3_, x7_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x5_ = x0_;
    x1_ = XLDS((R(4)+0x58ull), 4);
    x_SHUFPS(&x5_, x0_, 177);
    x_ADDPS(&x5_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x2_;
    x_CMPPS(&x0_, x4_, 1);
    x6_ = x5_;
    x_CMPPS(&x5_, x2_, 1);
    x_ANDPS(&x1_, x5_);
    x2_ = x5_;
    x_CMPPS(&x6_, x4_, 1);
    x_ANDPS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x3_ = x6_;
    x_ANDNPS(&x2_, x0_);
    x0_ = x6_;
    x_ORPS(&x2_, x1_);
    x_ANDPS(&x6_, x9_);
    x9_ = XLDS((R(4)), 16);
    x1_ = x5_;
    x_ANDNPS(&x1_, x7_);
    x_ANDPS(&x5_, x8_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_ORPS(&x1_, x5_);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x6_);
    x_ANDNPS(&x3_, x2_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    XST((R(2)), x0_, 16);
    XST((R(9)), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1a94820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3];
L_1a94820:
    R(9) = LD64((R(1)+0x8ull));
    x_XORPS(&x0_, x0_);
    R(1) = 0x2104460ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x3_ = XLD((R(9)+0x30ull), 16);
    x_SUBPS(&x0_, x3_);
    x1_ = XLD((R(1)+R(0)*8), 16);
    x_ANDPS(&x3_, XLD((R(1)+R(0)*8), 16));
    R(0) = R(2);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x3_);
    XST((R(2)), x1_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; return;
}

void F_1a94860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1a94860:
    R(0) = LD64((R(1)+0x8ull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(9), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x0_ = XLD((R(0)+R(9)*8), 16);
    R(0) = R(2);
    XST((R(2)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_1a94880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a94880:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x260ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x1c0ull));
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(12) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x8_ = XLDS(0x1f6ffe0ull, 4);
    x3_ = XLD((R(3)+0x30ull), 4);
    x2_ = XLD((R(3)+0x34ull), 4);
    x4_ = XLD((R(3)+0x38ull), 4);
    x6_ = XLD((R(3)+0xcull), 4);
    x0_ = XLD((R(3)), 4);
    x_ANDPS(&x6_, x8_);
    x1_ = XLD((R(3)+0x18ull), 4);
    x_ANDPS(&x0_, x8_);
    x5_ = XLD((R(3)+0x10ull), 4);
    x_ANDPS(&x1_, x8_);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x_ANDPS(&x5_, x8_);
    x7_ = XLD((R(3)+0x14ull), 4);
    x11_ = XLD((R(9)), 4);
    x_ANDPS(&x7_, x8_);
    x9_ = XLD((R(9)+0x4ull), 4);
    x10_ = XLD((R(9)+0x8ull), 4);
    x14_ = x9_;
    x13_ = XLD((R(9)+0xcull), 4);
    x15_ = x10_;
    x_MULSS(&x0_, x3_);
    x12_ = x13_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x7_, x2_);
    x0_ = XLD((R(3)+0x4ull), 4);
    x_ANDPS(&x0_, x8_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(3)+0x1cull), 4);
    x_ANDPS(&x1_, x8_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_ANDPS(&x0_, x8_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x5_, x1_);
    x1_ = XLD((R(3)+0x20ull), 4);
    x_ANDPS(&x1_, x8_);
    x8_ = XLD((R(9)+0x10ull), 4);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x7_, x1_);
    x1_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x8_, x1_);
    x_XORPS(&x14_, x1_);
    x_XORPS(&x15_, x1_);
    XST((R(5)+0x1a0ull), x6_, 4);
    x6_ = XLD((R(9)+0x14ull), 4);
    x_ADDSS(&x7_, x0_);
    XST((R(5)+0x1a8ull), x5_, 4);
    x5_ = XLD((R(9)+0x18ull), 4);
    x0_ = x11_;
    x_XORPS(&x0_, x1_);
    x_XORPS(&x6_, x1_);
    XST((R(5)+0x1c0ull), x0_, 4);
    x_XORPS(&x5_, x1_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    XST((R(5)+0x1b8ull), x7_, 4);
    R(14) = LD64((R(5)+0x1c8ull));
    x0_ = x11_;
    x_MULSS(&x0_, x8_);
    x4_ = x9_;
    x_MULSS(&x4_, x6_);
    x1_ = x10_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x12_, x13_);
    x0_ = x10_;
    XSTS((R(4)+0x54ull), x14_, 4);
    x_MULSS(&x0_, x6_);
    x7_ = x12_;
    XSTS((R(4)+0x58ull), x15_, 4);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x12_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x4_, x1_);
    XSTS((R(4)+0x5cull), x13_, 4);
    x1_ = x9_;
    x_MULSS(&x1_, x5_);
    x3_ = x7_;
    x2_ = x7_;
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x7_, x5_);
    x_MULSS(&x3_, x8_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x3_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x10_, x4_);
    x_ADDSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x11_, x6_);
    x6_ = XLD((R(5)+0x1c0ull), 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x9_;
    XSTS((R(4)+0x60ull), x3_, 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x9_, x8_);
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x11_, x9_);
    XSTS((R(4)+0x50ull), x6_, 4);
    x9_ = XLDS(0x1f6dca8ull, 4);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x11_, x13_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)+0xa0ull), x0_, 16);
    x0_ = XLD((R(5)+0x1d0ull), 4);
    x_SUBSS(&x7_, x11_);
    x5_ = x0_;
    x3_ = x0_;
    x_MULSS(&x5_, XLD((R(14)), 4));
    x4_ = x0_;
    x_MULSS(&x3_, XLD((R(14)+0x4ull), 4));
    x0_ = x6_;
    x_MULSS(&x4_, XLD((R(14)+0x8ull), 4));
    x_ADDSS(&x7_, x10_);
    XSTS((R(4)+0x64ull), x2_, 4);
    x2_ = x14_;
    x_MULSS(&x3_, x9_);
    XSTS((R(4)+0x68ull), x7_, 4);
    x7_ = x14_;
    x1_ = XLDS((R(4)+0x60ull), 16);
    x_ANDPS(&x1_, XLDS(0x1d3b7b0ull, 16));
    x_MULSS(&x2_, x3_);
    x_MULSS(&x4_, x9_);
    XST((R(5)+0xb0ull), x1_, 16);
    x1_ = x15_;
    x_MULSS(&x5_, x9_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x7_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    R(0) = LD64((R(1)+0x8ull));
    x_SUBSS(&x7_, x0_);
    R(15) = LD64((R(5)+0x1d8ull));
    x1_ = x6_;
    x_MULSS(&x1_, x2_);
    x0_ = x12_;
    ST64((R(5)+0xfffffffffffffff0ull), R(0));
    x_MULSS(&x0_, x5_);
    x8_ = x15_;
    R(0) = LD64((R(5)+0x1e0ull));
    x_MULSS(&x15_, x2_);
    ST64((R(5)+0xfffffffffffffff8ull), R(1));
    x_MULSS(&x8_, x5_);
    ST32((R(5)+0x7cull), 0x3ull);
    x_MULSS(&x7_, x13_);
    ST8((R(5)+0x80ull), 0x0ull);
    x_ADDSS(&x7_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x6_, x3_);
    x_SUBSS(&x8_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x7_, x1_);
    x3_ = XLD((R(3)+0x30ull), 4);
    x1_ = x14_;
    x_MULSS(&x1_, x2_);
    x2_ = XLD((R(3)+0x34ull), 4);
    x_MULSS(&x8_, x13_);
    x_MULSS(&x14_, x5_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x12_, x4_);
    x0_ = XLD((R(3)+0x38ull), 4);
    x_SUBSS(&x6_, x14_);
    x_UNPCKLPS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x60ull), x0_, 16);
    x_ADDSS(&x8_, x1_);
    ST32((R(15)+0x34ull), 0x7f7fffffull);
    R(0) = (uint32_t)(LD16((R(0))));
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_MINPS(&x1_, x0_);
    XST((R(5)+0x90ull), x3_, 16);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x3_);
    x_MULSS(&x6_, x13_);
    XST((R(5)+0x1c0ull), x1_, 4);
    x1_ = XLD((R(5)+0x1c0ull), 4);
    x0_ = x1_;
    x_ADDSS(&x6_, x12_);
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    XST((R(5)+0x74ull), x1_, 4);
    x_ADDSS(&x6_, x15_);
    XST((R(5)+0x78ull), x1_, 4);
    x1_ = x2_;
    XST((R(5)+0x70ull), x0_, 4);
    x0_ = x2_;
    x_DIVSS(&x0_, XLD((R(1)+0x10ull), 4));
    XST((R(5)+0xffffffffffffffe4ull), x0_, 4);
    x_DIVSS(&x1_, XLD((R(1)+0x14ull), 4));
    XST((R(5)+0xffffffffffffffe0ull), x1_, 4);
    x_DIVSS(&x2_, XLD((R(1)+0x18ull), 4));
    R(1) = 0x1d3ba08ull;
    ST16((R(5)+0x10ull), (uint64_t)(uint16_t)R(0));
    ST64((R(5)), R(1));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    ST64((R(5)+0x8ull), R(1));
    ST16((R(5)+0x12ull), 0x0ull);
    XST((R(5)+0xffffffffffffffe8ull), x2_, 4);
    { uint64_t a_ = LD8((R(6)+0x1cull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a94d30; }
    goto L_1a94d28;
L_1a94d28:
    ST8((R(5)+0x14ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1a94d34; }
    goto L_1a94d30;
L_1a94d30:
    ST8((R(5)+0x14ull), 0x1ull);
    goto L_1a94d34;
L_1a94d34:
    x0_ = XLD((R(5)+0x1e8ull), 4);
    XST((R(5)+0x58ull), x0_, 4);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(5)+0x1c0ull), x0_, 4);
    x0_ = XLDS(0x1f70010ull, 4);
    x1_ = XLD((R(5)+0x1c0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x30ull), x1_, 16);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    XST((R(5)+0x40ull), x7_, 4);
    ST8((R(5)+0x15ull), (uint64_t)(uint8_t)R(0));
    R(0) = 0x1d3ba38ull;
    ST64((R(5)), R(0));
    R(0) = (R(5)+0xa0ull);
    ST64((R(5)+0x18ull), R(0));
    R(0) = (R(5)+0x60ull);
    XST((R(5)+0x44ull), x8_, 4);
    XST((R(5)+0x48ull), x6_, 4);
    ST64((R(5)+0x28ull), R(0));
    ST64((R(5)+0x20ull), R(12));
    ST64((R(5)+0x50ull), R(15));
    ST32((R(15)+0x10ull), 0xffffffffull);
    x7_ = XLD((R(2)), 4);
    x6_ = XLD((R(2)+0x4ull), 4);
    x13_ = x7_;
    x8_ = XLD((R(2)+0x8ull), 4);
    x_XORPS(&x13_, x0_);
    x3_ = XLD((R(2)+0x18ull), 4);
    x11_ = x6_;
    x10_ = XLD((R(2)+0xcull), 4);
    x_XORPS(&x3_, x0_);
    x4_ = XLD((R(2)+0x10ull), 4);
    x_XORPS(&x11_, x0_);
    x5_ = XLD((R(2)+0x14ull), 4);
    x_XORPS(&x4_, x0_);
    x_XORPS(&x5_, x0_);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x5_, x9_);
    x12_ = x8_;
    x_XORPS(&x12_, x0_);
    x_MULSS(&x4_, x9_);
    x1_ = x3_;
    x9_ = x10_;
    x_MULSS(&x1_, x8_);
    x2_ = x5_;
    x_MULSS(&x2_, x6_);
    x0_ = x4_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x9_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x14_ = x9_;
    x_SUBSS(&x14_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x6_);
    x15_ = x14_;
    XST((R(5)+0x1c0ull), x14_, 4);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x14_, x5_);
    x_MULSS(&x15_, x4_);
    x0_ = x2_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x5_, x7_);
    x_SUBSS(&x15_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x15_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x14_, x1_);
    x_ADDSS(&x14_, x0_);
    x0_ = XLD((R(5)+0x1c0ull), 4);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x7_ = XLD((R(3)+0x2cull), 4);
    x1_ = x12_;
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x7_, x7_);
    x_MULSS(&x2_, x8_);
    x6_ = x11_;
    x8_ = XLD((R(3)+0x24ull), 4);
    x_SUBSS(&x5_, x4_);
    x_MULSS(&x1_, x7_);
    x3_ = x12_;
    x_ADDSS(&x8_, x8_);
    XSTS((R(4)+0x60ull), x15_, 4);
    x4_ = x11_;
    XSTS((R(4)+0x64ull), x14_, 4);
    x_MULSS(&x4_, x7_);
    x_MULSS(&x5_, x10_);
    x_MULSS(&x3_, x8_);
    x_SUBSS(&x0_, x5_);
    XSTS((R(4)+0x50ull), x13_, 4);
    x5_ = XLD((R(3)+0x28ull), 4);
    x_ADDSS(&x5_, x5_);
    XSTS((R(4)+0x54ull), x11_, 4);
    XSTS((R(4)+0x58ull), x12_, 4);
    XSTS((R(4)+0x5cull), x10_, 4);
    x_ADDSS(&x0_, x2_);
    x2_ = x13_;
    x_MULSS(&x6_, x5_);
    x_MULSS(&x2_, x5_);
    XST((R(5)+0x1c0ull), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x6_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x4_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x6_, x1_);
    x1_ = x13_;
    x_MULSS(&x4_, x10_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x4_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x4_, x1_);
    x1_ = x11_;
    x5_ = x11_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x15_, x4_);
    x4_ = XLD((R(14)+0x4ull), 4);
    x_ADDSS(&x4_, x4_);
    x_ADDSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x8_);
    x8_ = XLD((R(5)+0x1c0ull), 4);
    XST((R(5)+0xffffffffffffffd0ull), x15_, 4);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x3_, x1_);
    x0_ = x9_;
    x_MULSS(&x0_, x7_);
    x1_ = x12_;
    x7_ = XLD((R(14)), 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x7_, x7_);
    x6_ = XLD((R(14)+0x8ull), 4);
    x_ADDSS(&x14_, x3_);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffd4ull), x14_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x8_, x2_);
    XST((R(5)+0xffffffffffffffd8ull), x8_, 4);
    x_ADDSS(&x5_, x0_);
    x2_ = x11_;
    x_MULSS(&x2_, x6_);
    x0_ = x12_;
    x_MULSS(&x0_, x4_);
    x1_ = x12_;
    x_MULSS(&x1_, x6_);
    x3_ = x12_;
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x5_, x1_);
    x0_ = x9_;
    x_MULSS(&x0_, x7_);
    x1_ = x13_;
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x12_, x5_);
    x0_ = x13_;
    x_MULSS(&x13_, x4_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x11_, x7_);
    x0_ = x9_;
    x_MULSS(&x9_, x6_);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 4);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x13_, x11_);
    x4_ = XLDS((R(4)+0x50ull), 16);
    x_MULSS(&x3_, x10_);
    x5_ = x4_;
    x_MULSS(&x13_, x10_);
    x10_ = XLD((R(5)+0x1a0ull), 4);
    x_ADDPS(&x5_, x4_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x13_, x9_);
    x9_ = XLD((R(5)+0x1a8ull), 4);
    x7_ = x9_;
    x0_ = x5_;
    x_ADDSS(&x3_, x1_);
    x_SHUFPS(&x0_, x5_, 0);
    x1_ = x4_;
    x_ADDSS(&x13_, x12_);
    x_SHUFPS(&x1_, x4_, 255);
    x_ANDPS(&x4_, XLDS(0x1d3b7b0ull, 16));
    x_MULPS(&x1_, x5_);
    XST((R(5)+0xffffffffffffffc4ull), x3_, 4);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x1_, XLDS(0x1d3b780ull, 16));
    XST((R(5)+0xffffffffffffffc8ull), x13_, 4);
    x_SUBPS(&x6_, x1_);
    x2_ = x1_;
    x3_ = x1_;
    x_ANDPS(&x6_, XLDS(0x1d3b7b0ull, 16));
    x_SHUFPS(&x1_, x6_, 219);
    x_ADDPS(&x0_, x1_);
    x_SHUFPS(&x3_, x6_, 199);
    x1_ = x5_;
    x_SHUFPS(&x2_, x6_, 227);
    x_SHUFPS(&x1_, x5_, 85);
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x4_);
    x4_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x3_, x5_);
    x_MULSS(&x4_, x10_);
    x5_ = x10_;
    x_MULSS(&x10_, XLDS((R(4)+0x58ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x54ull), 4));
    XSTS((R(4)+0x5cull), x1_, 16);
    x6_ = XLDS((R(4)+0x5cull), 4);
    x_MULSS(&x7_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x6_, x9_);
    x11_ = XLD((R(5)+0x1b8ull), 4);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x_MULSS(&x9_, XLDS((R(4)+0x64ull), 4));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    x2_ = x11_;
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    x1_ = x3_;
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x_MULSS(&x1_, x11_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_MULSS(&x2_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x_ANDPS(&x2_, x0_);
    x_MULSS(&x11_, x3_);
    x3_ = XLDS(0x1f6da9cull, 4);
    x_ANDPS(&x6_, x0_);
    x_ANDPS(&x7_, x0_);
    x_ANDPS(&x9_, x0_);
    x_ANDPS(&x4_, x0_);
    x_ANDPS(&x5_, x0_);
    x_ANDPS(&x10_, x0_);
    x_ADDSS(&x6_, x4_);
    x_ANDPS(&x11_, x0_);
    x_ADDSS(&x7_, x5_);
    x0_ = x15_;
    x_ADDSS(&x9_, x10_);
    x_ADDSS(&x6_, x1_);
    x1_ = x14_;
    x_ADDSS(&x7_, x2_);
    x2_ = x8_;
    x_ADDSS(&x9_, x11_);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x9_);
    x_SUBSS(&x15_, x6_);
    x_SUBSS(&x14_, x7_);
    x_SUBSS(&x8_, x9_);
    x_SUBSS(&x0_, x15_);
    x_SUBSS(&x1_, x14_);
    x_SUBSS(&x2_, x8_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x3_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    XST((R(5)+0xffffffffffffff88ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1a9527cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8b040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    x_SUBSS(&x2_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x1_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x5_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_SUBSS(&x1_, x5_);
    x4_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    R(0) = LD64((R(5)+0xffffffffffffff98ull));
    x_SUBSS(&x0_, x4_);
    x_ADDSS(&x5_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    x_ADDSS(&x4_, XLD((R(5)+0xffffffffffffffb4ull), 4));
    x6_ = XLD((R(5)+0x1d0ull), 4);
    STS64((R(4)+0x40ull), R(0));
    x3_ = x6_;
    STS8((R(4)+0x38ull), 0x0ull);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 4);
    x2_ = XLD((R(5)+0xffffffffffffffacull), 4);
    x_ADDSS(&x2_, XLD((R(5)+0xffffffffffffff80ull), 4));
    STS8((R(4)+0x30ull), 0x0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5));
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    XST((R(5)+0xffffffffffffffacull), x2_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x5_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x4_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(1) = LD64((R(5)+0xffffffffffffff90ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x1a95315ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a89410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x1e8ull), 4);
    R(1) = (R(5));
    XSTS((R(4)+0x40ull), x0_, 4);
    R(9) = R(12);
    XSTS((R(4)+0x38ull), x6_, 4);
    R(8) = R(6);
    STS64((R(4)+0x30ull), R(14));
    R(2) = R(15);
    STS64((R(4)+0x28ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1a9534aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8b3d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x260ull);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a953a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a953a0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe98ull);
    { uint64_t a_ = R(4), b_ = 0x240ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(5)+0x190ull));
    R(15) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(2) = (R(5));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(14) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    x0_ = XLD((R(6)), 16);
    x1_ = XLD((R(6)+0x14ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(6)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLD((R(5)+0x1b8ull), 4);
    x_ADDSS(&x0_, XLD((R(6)+0x18ull), 4));
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(5)+0xffffffffffffffd4ull), x1_, 4);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a95442ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa1b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS(0x1f6ffe0ull, 4);
    R(1) = 0x1d3ba08ull;
    x2_ = XLD((R(5)+0x38ull), 4);
    x4_ = XLD((R(5)+0x34ull), 4);
    x3_ = XLD((R(5)+0x30ull), 4);
    x0_ = XLD((R(5)), 4);
    x6_ = XLD((R(5)+0xcull), 4);
    x_ANDPS(&x0_, x5_);
    x1_ = XLD((R(5)+0x18ull), 4);
    x_ANDPS(&x6_, x5_);
    R(0) = LD64((R(14)+0x8ull));
    x_ANDPS(&x1_, x5_);
    x_MULSS(&x6_, x4_);
    ST64((R(5)+0x50ull), R(0));
    R(0) = LD64((R(5)+0x1b0ull));
    x_MULSS(&x1_, x2_);
    ST64((R(5)+0x58ull), R(14));
    x_MULSS(&x0_, x3_);
    R(0) = (uint32_t)(LD16((R(0))));
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(5)+0x4ull), 4);
    x_ANDPS(&x0_, x5_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(5)+0x1cull), 4);
    x_ANDPS(&x1_, x5_);
    x_MULSS(&x1_, x2_);
    XST((R(5)+0x170ull), x6_, 4);
    x6_ = XLD((R(5)+0x10ull), 4);
    x_ANDPS(&x6_, x5_);
    x_MULSS(&x6_, x4_);
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(5)+0x8ull), 4);
    x_ANDPS(&x0_, x5_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(5)+0x20ull), 4);
    x_ANDPS(&x1_, x5_);
    x_MULSS(&x1_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0x178ull), x6_, 4);
    x6_ = XLD((R(5)+0x14ull), 4);
    x_ANDPS(&x6_, x5_);
    x_MULSS(&x6_, x4_);
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_DIVSS(&x0_, XLD((R(14)+0x10ull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x2_;
    XST((R(5)+0x44ull), x0_, 4);
    x_DIVSS(&x1_, XLD((R(14)+0x14ull), 4));
    XSTS((R(4)+0x60ull), x6_, 4);
    XST((R(5)+0x40ull), x1_, 4);
    x_DIVSS(&x2_, XLD((R(14)+0x18ull), 4));
    ST64((R(5)+0x60ull), R(1));
    XST((R(5)+0x48ull), x2_, 4);
    R(1) = (R(5)+0x40ull);
    ST16((R(5)+0x70ull), (uint64_t)(uint16_t)R(0));
    ST64((R(5)+0x68ull), R(1));
    ST16((R(5)+0x72ull), 0x0ull);
    { uint64_t a_ = LD8((R(14)+0x1cull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a95564; }
    goto L_1a9555c;
L_1a9555c:
    ST8((R(5)+0x74ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1a95568; }
    goto L_1a95564;
L_1a95564:
    ST8((R(5)+0x74ull), 0x1ull);
    goto L_1a95568;
L_1a95568:
    R(7) = LD64((R(5)+0x1a8ull));
    x9_ = XLDS(0x1f6dca8ull, 4);
    x0_ = XLD((R(5)+0x1a0ull), 4);
    R(3) = LD64((R(5)+0x198ull));
    XST((R(5)+0x98ull), x0_, 4);
    x0_ = XLDS(0x1f70010ull, 4);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST64((R(5)+0x80ull), R(3));
    ST8((R(5)+0x75ull), (uint64_t)(uint8_t)R(0));
    R(0) = 0x1d3ba18ull;
    ST64((R(5)+0x60ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    ST64((R(5)+0x78ull), R(0));
    ST64((R(5)+0x88ull), R(7));
    ST64((R(5)+0x90ull), R(15));
    ST32((R(7)+0x10ull), 0xffffffffull);
    ST32((R(7)+0x34ull), 0x7f7fffffull);
    x7_ = XLD((R(15)), 4);
    x6_ = XLD((R(15)+0x4ull), 4);
    x14_ = x7_;
    x11_ = XLD((R(15)+0xcull), 4);
    x_XORPS(&x14_, x0_);
    x8_ = XLD((R(15)+0x8ull), 4);
    x10_ = x11_;
    x3_ = XLD((R(15)+0x18ull), 4);
    x12_ = x6_;
    x4_ = XLD((R(15)+0x10ull), 4);
    x_XORPS(&x3_, x0_);
    x5_ = XLD((R(15)+0x14ull), 4);
    x_XORPS(&x4_, x0_);
    x_XORPS(&x5_, x0_);
    x_MULSS(&x4_, x9_);
    x_XORPS(&x12_, x0_);
    x_MULSS(&x5_, x9_);
    x_MULSS(&x3_, x9_);
    x13_ = x8_;
    x_XORPS(&x13_, x0_);
    x_MULSS(&x10_, x11_);
    x2_ = x5_;
    x0_ = x4_;
    x_MULSS(&x0_, x7_);
    x1_ = x3_;
    x_MULSS(&x1_, x8_);
    x15_ = x10_;
    x_SUBSS(&x15_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0x1b8ull), x15_, 4);
    x_MULSS(&x15_, x4_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x15_, x1_);
    x1_ = XLD((R(5)+0x1b8ull), 4);
    x_ADDSS(&x15_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    XST((R(5)+0x190ull), x15_, 4);
    x15_ = x1_;
    x_MULSS(&x15_, x5_);
    x1_ = x4_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x5_, x7_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x2_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x5_, x4_);
    x_SUBSS(&x15_, x1_);
    x1_ = XLD((R(5)+0x1b8ull), 4);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x5_, x11_);
    x_ADDSS(&x15_, x0_);
    x_SUBSS(&x10_, XLDS(0x1f6da9cull, 4));
    x7_ = XLD((R(5)+0x24ull), 4);
    x_SUBSS(&x1_, x5_);
    x5_ = XLD((R(5)+0x28ull), 4);
    x6_ = x12_;
    x0_ = XLD((R(5)+0x190ull), 4);
    x4_ = x12_;
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x3_ = x13_;
    x_MULSS(&x2_, x8_);
    x0_ = x14_;
    x8_ = XLD((R(5)+0x2cull), 4);
    x_MULSS(&x5_, x9_);
    x_ADDSS(&x1_, x2_);
    x_MULSS(&x7_, x9_);
    x_MULSS(&x8_, x9_);
    x2_ = x14_;
    x9_ = XLD((R(5)+0x190ull), 4);
    x_MULSS(&x0_, x7_);
    XST((R(5)+0x1b8ull), x1_, 4);
    x1_ = x13_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x4_, x8_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x2_, x5_);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x6_, x1_);
    XST((R(5)+0xffffffffffffffacull), x15_, 4);
    x1_ = x14_;
    XST((R(5)+0xffffffffffffff98ull), x14_, 4);
    x_SUBSS(&x4_, x0_);
    XST((R(5)+0xffffffffffffff9cull), x12_, 4);
    x0_ = x10_;
    XST((R(5)+0xffffffffffffffa0ull), x13_, 4);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x4_, x11_);
    XST((R(5)+0xffffffffffffffa4ull), x11_, 4);
    x_ADDSS(&x4_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x3_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x4_, x1_);
    x1_ = x12_;
    x5_ = x12_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x3_, x11_);
    x_ADDSS(&x9_, x4_);
    x4_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x4_, x4_);
    x_ADDSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x7_);
    x7_ = XLD((R(3)), 4);
    x_ADDSS(&x7_, x7_);
    XST((R(5)+0xfffffffffffffff0ull), x9_, 4);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x3_, x1_);
    x0_ = x10_;
    x_MULSS(&x0_, x8_);
    x1_ = x13_;
    x_MULSS(&x1_, x6_);
    x6_ = XLD((R(3)+0x8ull), 4);
    x_ADDSS(&x15_, x3_);
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xfffffffffffffff4ull), x15_, 4);
    x0_ = x14_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(5)+0x1b8ull), 4);
    x_ADDSS(&x1_, x2_);
    XST((R(5)+0x1b8ull), x1_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x1_, 4);
    x_ADDSS(&x5_, x0_);
    x2_ = x12_;
    x_MULSS(&x2_, x6_);
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    x3_ = x13_;
    x_MULSS(&x3_, x7_);
    x1_ = x13_;
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x6_);
    x0_ = x10_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x2_, x11_);
    x1_ = x14_;
    x_ADDSS(&x2_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x14_, x4_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x13_, x5_);
    x0_ = x10_;
    x1_ = x12_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x5_);
    x5_ = XLDS(0x1d3b7b0ull, 16);
    x_MULSS(&x3_, x11_);
    x_MULSS(&x10_, x6_);
    x_ADDSS(&x3_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 16);
    x_MULSS(&x12_, x7_);
    x_ADDSS(&x3_, x1_);
    x6_ = x0_;
    x_ADDPS(&x6_, x0_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 255);
    x_SUBSS(&x14_, x12_);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0xffffffffffffffe4ull), x3_, 4);
    x_MULPS(&x4_, x6_);
    x_MULSS(&x14_, x11_);
    x_ADDPS(&x4_, XLDS(0x1d3b780ull, 16));
    x_ADDSS(&x14_, x10_);
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ADDSS(&x14_, x13_);
    x_ANDPS(&x1_, x5_);
    x_ANDPS(&x5_, x0_);
    x_SHUFPS(&x2_, x1_, 227);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x1_, x6_, 85);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x0_, x4_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x5_, x6_);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    XST((R(5)+0xffffffffffffff98ull), x0_, 16);
    x0_ = XLD((R(5)+0x170ull), 4);
    x_ADDPS(&x5_, x3_);
    x2_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x3_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(5)+0x178ull), 4);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 16);
    x6_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x_MULSS(&x6_, x0_);
    XST((R(5)+0xffffffffffffffe8ull), x14_, 4);
    x10_ = XLDS((R(4)+0x60ull), 4);
    R(0) = (R(5)+0x40ull);
    x7_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    R(2) = (R(4)+0x78ull);
    x8_ = XLD((R(5)+0xffffffffffffffacull), 4);
    R(1) = (R(5)+0x40ull);
    x_MULSS(&x7_, x0_);
    x1_ = x5_;
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(4)+0x50ull);
    x_MULSS(&x8_, x0_);
    x0_ = x5_;
    STS64((R(4)+0x70ull), R(0));
    x_SHUFPS(&x1_, x5_, 85);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x10_);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULSS(&x5_, x10_);
    x10_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x2_, x10_);
    x_ANDPS(&x0_, x10_);
    x_ANDPS(&x1_, x10_);
    x_ANDPS(&x3_, x10_);
    x_ANDPS(&x6_, x10_);
    x_ANDPS(&x7_, x10_);
    x_ADDSS(&x6_, x2_);
    x_ANDPS(&x8_, x10_);
    x_ADDSS(&x7_, x3_);
    x_ANDPS(&x4_, x10_);
    x3_ = XLD((R(5)+0x1b8ull), 4);
    x_ADDSS(&x8_, x4_);
    x2_ = x3_;
    x_ANDPS(&x5_, x10_);
    x_ADDSS(&x6_, x0_);
    x0_ = x9_;
    x_ADDSS(&x7_, x1_);
    x1_ = x15_;
    x_ADDSS(&x8_, x5_);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x8_);
    x_SUBSS(&x3_, x8_);
    x_SUBSS(&x9_, x6_);
    x_SUBSS(&x15_, x7_);
    x_SUBSS(&x2_, x3_);
    x3_ = XLDS(0x1f6da9cull, 4);
    x_SUBSS(&x0_, x9_);
    x_SUBSS(&x1_, x15_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    XSTS((R(4)+0x50ull), x0_, 4);
    XSTS((R(4)+0x58ull), x2_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a95acfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8b040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x78ull), 4);
    x_SUBSS(&x2_, XLDS((R(4)+0x50ull), 4));
    x1_ = XLDS((R(4)+0x7cull), 4);
    x5_ = XLDS((R(4)+0x54ull), 4);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SUBSS(&x1_, x5_);
    x4_ = XLDS((R(4)+0x58ull), 4);
    R(0) = LDS64((R(4)+0x70ull));
    x_SUBSS(&x0_, x4_);
    x_ADDSS(&x5_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x_ADDSS(&x4_, XLD((R(5)+0xffffffffffffff8cull), 4));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x78ull);
    STS8((R(4)+0x38ull), 0x0ull);
    XSTS((R(4)+0x78ull), x2_, 4);
    x2_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_ADDSS(&x2_, XLDS((R(4)+0x50ull), 4));
    STS8((R(4)+0x30ull), 0x0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x60ull);
    XSTS((R(4)+0x7cull), x1_, 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    XST((R(5)+0xffffffffffffff84ull), x2_, 4);
    XST((R(5)+0xffffffffffffff88ull), x5_, 4);
    XST((R(5)+0xffffffffffffff8cull), x4_, 4);
    STS64((R(4)+0x20ull), R(0));
    x3_ = XLD((R(5)+0x1a0ull), 4);
    R(8) = (R(5)+0xffffffffffffffe0ull);
    R(1) = LDS64((R(4)+0x68ull));
    R(2) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x1a95b70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a89410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0x60ull);
    R(9) = R(15);
    STS64((R(4)+0x20ull), R(6));
    R(8) = R(14);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a95b95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8b870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x240ull);
    R(3) = LD64((R(11)+0x40ull));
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

void F_1a95bf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a95bf0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd18ull);
    { uint64_t a_ = R(4), b_ = 0x3b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(12) = R(9);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    R(3) = LD64((R(8)+0x20ull));
    R(6) = R(8);
    R(14) = R(2);
    R(15) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    if (CC_NE(&F)) { goto L_1a95c7e; }
    goto L_1a95c6c;
L_1a95c6c:
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a95c7e; }
    goto L_1a95c73;
L_1a95c73:
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a95c7e; }
    goto L_1a95c7a;
L_1a95c7a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a95c80;
L_1a95c7e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a95c80;
L_1a95c80:
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    ST32((R(5)+0xffffffffffffffa4ull), 0x3f800000ull);
    ST8((R(5)+0xffffffffffffffa8ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a95cd3; }
    goto L_1a95cc1;
L_1a95cc1:
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(6)+0x4ull);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1a95cd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a95cd3;
L_1a95cd3:
    x0_ = XLD((R(3)+0x28ull), 4);
    R(8) = (R(3)+0x20ull);
    x14_ = XLDS((R(4)+0x70ull), 4);
    x13_ = XLDS((R(4)+0x74ull), 4);
    x5_ = x14_;
    x10_ = XLDS((R(4)+0x78ull), 4);
    x4_ = x13_;
    x11_ = XLDS((R(4)+0x7cull), 4);
    x1_ = x10_;
    x12_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x15_ = XLDS((R(4)+0x6cull), 4);
    x7_ = XLDS((R(4)+0x60ull), 4);
    x6_ = x15_;
    x8_ = XLDS((R(4)+0x64ull), 4);
    x3_ = x7_;
    x9_ = XLDS((R(4)+0x68ull), 4);
    x2_ = x8_;
    x_MULSS(&x1_, x0_);
    XST((R(5)+0x2f0ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, x0_);
    XST((R(5)+0x2f8ull), x1_, 4);
    x1_ = x12_;
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(8)), 4);
    x_MULSS(&x3_, x0_);
    XST((R(5)+0x300ull), x1_, 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x6_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x2_, x5_);
    x0_ = XLD((R(8)+0xcull), 4);
    x_ADDSS(&x3_, x6_);
    x5_ = XLD((R(5)+0x2f0ull), 4);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x7_, x0_);
    x4_ = XLD((R(5)+0x2f8ull), 4);
    x_ADDSS(&x5_, x3_);
    x_MULSS(&x8_, x0_);
    x3_ = XLD((R(5)+0x300ull), 4);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x9_, x0_);
    x1_ = XLD((R(8)+0x10ull), 4);
    x2_ = x5_;
    x0_ = XLD((R(8)+0x14ull), 4);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x15_, x1_);
    x_MULSS(&x14_, x1_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x14_, x0_);
    x_ANDPS(&x15_, x0_);
    x_ANDPS(&x13_, x0_);
    x_ANDPS(&x7_, x0_);
    x_ANDPS(&x8_, x0_);
    x_ADDSS(&x15_, x7_);
    x_ANDPS(&x9_, x0_);
    x_ADDSS(&x14_, x8_);
    x_ANDPS(&x10_, x0_);
    x_ADDSS(&x13_, x9_);
    x_ANDPS(&x11_, x0_);
    x_ANDPS(&x12_, x0_);
    x_ADDSS(&x15_, x10_);
    x_ADDSS(&x14_, x11_);
    x_ADDSS(&x13_, x12_);
    x_SUBSS(&x5_, x15_);
    x1_ = x14_;
    x_ADDSS(&x2_, x15_);
    x0_ = x13_;
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x0_, x3_);
    x_SUBSS(&x4_, x14_);
    XST((R(5)+0x20ull), x5_, 4);
    x_SUBSS(&x3_, x13_);
    R(0) = LD64((R(15)+0x8ull));
    R(9) = (R(6)+0x4ull);
    R(3) = LD64((R(5)+0x310ull));
    R(2) = (R(5)+0x40ull);
    x6_ = XLDS(0x1f70010ull, 4);
    x7_ = XLD((R(5)+0x330ull), 4);
    XST((R(5)+0x34ull), x0_, 4);
    ST64((R(5)+0x50ull), R(0));
    R(0) = LD64((R(5)+0x328ull));
    ST64((R(5)+0x58ull), R(15));
    XST((R(5)+0x30ull), x1_, 4);
    XST((R(5)+0x2cull), x2_, 4);
    x2_ = XLDS(0x1f6db88ull, 4);
    R(1) = (uint32_t)(LD16((R(0))));
    x0_ = x2_;
    x_DIVSS(&x0_, XLD((R(15)+0x10ull), 4));
    R(0) = (R(5)+0x328ull);
    ST16((R(5)+0x328ull), (uint64_t)(uint16_t)R(1));
    R(1) = (R(5)+0x60ull);
    x1_ = x2_;
    XSTS((R(4)+0x48ull), x7_, 4);
    XST((R(5)+0x44ull), x0_, 4);
    x_DIVSS(&x1_, XLD((R(15)+0x14ull), 4));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    x0_ = XLD((R(3)), 4);
    x_XORPS(&x0_, x6_);
    XST((R(5)+0x40ull), x1_, 4);
    x_DIVSS(&x2_, XLD((R(15)+0x18ull), 4));
    x1_ = XLD((R(3)+0x8ull), 4);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x_XORPS(&x1_, x6_);
    x0_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x0_, x6_);
    XST((R(5)+0x48ull), x2_, 4);
    XST((R(5)+0xfffffffffffffff4ull), x0_, 4);
    x0_ = XLD((R(5)+0x318ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(14));
    XST((R(5)+0x24ull), x4_, 4);
    XST((R(5)+0x28ull), x3_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x1_, 4);
    STS64((R(4)+0x20ull), R(12));
    R(4) -= 8; STS64(R(4), 0x1a95f4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a89ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0x20ull);
    R(2) = R(12);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1a95f5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f5c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x1f6da9cull, 4);
    x10_ = XLDS((R(4)+0x74ull), 4);
    x14_ = XLDS((R(4)+0x68ull), 4);
    x0_ = x10_;
    x12_ = XLDS((R(4)+0x6cull), 4);
    x_SUBSS(&x0_, x14_);
    x11_ = XLDS((R(4)+0x70ull), 4);
    x1_ = x12_;
    x15_ = XLDS((R(4)+0x60ull), 4);
    x2_ = x11_;
    x13_ = XLDS((R(4)+0x64ull), 4);
    x_SUBSS(&x1_, x15_);
    x8_ = XLD((R(14)), 4);
    x_SUBSS(&x2_, x13_);
    x9_ = XLD((R(14)+0x8ull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x7_);
    x7_ = XLD((R(14)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    x0_ = x8_;
    x_XORPS(&x0_, x6_);
    XST((R(5)+0x300ull), x0_, 4);
    x0_ = x7_;
    x_XORPS(&x0_, x6_);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    XST((R(5)+0x2f8ull), x0_, 4);
    x0_ = x9_;
    XST((R(5)+0xffffffffffffffb8ull), x2_, 4);
    x3_ = XLD((R(14)+0x18ull), 4);
    x_XORPS(&x0_, x6_);
    x1_ = XLD((R(14)+0xcull), 4);
    x_XORPS(&x3_, x6_);
    x4_ = XLD((R(14)+0x10ull), 4);
    x5_ = XLD((R(14)+0x14ull), 4);
    x_XORPS(&x4_, x6_);
    XST((R(5)+0x308ull), x0_, 4);
    x_XORPS(&x5_, x6_);
    x6_ = XLDS(0x1f6dca8ull, 4);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x5_, x6_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x_SUBSS(&x0_, XLDS(0x1f6da9cull, 4));
    x2_ = x5_;
    x_MULSS(&x4_, x6_);
    x_MULSS(&x2_, x7_);
    XST((R(5)+0x328ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x328ull), 4);
    x_MULSS(&x0_, x4_);
    x1_ = x3_;
    x_MULSS(&x1_, x9_);
    XST((R(5)+0x310ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(5)+0x310ull), 4);
    x_MULSS(&x1_, XLD((R(14)+0xcull), 4));
    x_SUBSS(&x0_, x1_);
    XST((R(5)+0x310ull), x0_, 4);
    x0_ = x2_;
    x1_ = XLD((R(5)+0x310ull), 4);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(5)+0x328ull), 4);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x5_, x8_);
    XST((R(5)+0x2f0ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, x8_);
    XST((R(5)+0x310ull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x4_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(5)+0x2f0ull), 4);
    x_SUBSS(&x5_, x4_);
    x_MULSS(&x1_, XLD((R(14)+0xcull), 4));
    x_MULSS(&x5_, XLD((R(14)+0xcull), 4));
    x_SUBSS(&x0_, x1_);
    XST((R(5)+0x2f0ull), x0_, 4);
    x0_ = x2_;
    x1_ = XLD((R(5)+0x2f0ull), 4);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x9_);
    x9_ = XLD((R(14)+0xcull), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(5)+0x328ull), 4);
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x6cull), x9_, 4);
    XST((R(5)+0x2f0ull), x1_, 4);
    x1_ = XLD((R(5)+0x308ull), 4);
    x7_ = x0_;
    x0_ = XLD((R(5)+0x300ull), 4);
    x_SUBSS(&x7_, x5_);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(5)+0x2f8ull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLD((R(5)+0x310ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x_ADDSS(&x7_, x2_);
    x0_ = XLD((R(5)+0x2f0ull), 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    x8_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_ADDSS(&x13_, x11_);
    XSTS((R(4)+0x74ull), x0_, 4);
    x_ADDSS(&x14_, x10_);
    x0_ = XLDS(0x1f6da9cull, 4);
    x_ADDSS(&x15_, x12_);
    x10_ = XLD((R(5)+0x2f8ull), 4);
    x_SUBSS(&x8_, x0_);
    x12_ = XLD((R(5)+0x300ull), 4);
    x11_ = x1_;
    x_MULSS(&x13_, x0_);
    x1_ = x1_;
    x_MULSS(&x14_, x0_);
    x5_ = x10_;
    x_MULSS(&x15_, x0_);
    x4_ = x10_;
    x_MULSS(&x13_, x6_);
    x0_ = x12_;
    x_MULSS(&x14_, x6_);
    x3_ = x11_;
    x_MULSS(&x15_, x6_);
    x2_ = x12_;
    x6_ = XLD((R(3)+0x8ull), 4);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x6_, x6_);
    x_MULSS(&x0_, x15_);
    x_MULSS(&x4_, x14_);
    x_MULSS(&x5_, x13_);
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x3_, x15_);
    x0_ = x11_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x5_, x1_);
    x1_ = x12_;
    x_SUBSS(&x4_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x4_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x4_, x1_);
    x13_ = XLD((R(5)+0x2f0ull), 4);
    x1_ = x10_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x3_, x1_);
    x14_ = XLD((R(5)+0x310ull), 4);
    x1_ = x11_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x14_, x4_);
    x4_ = XLD((R(3)+0x4ull), 4);
    x5_ = x10_;
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x13_, x3_);
    x_ADDSS(&x4_, x4_);
    XST((R(5)+0x10ull), x14_, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x12_;
    XST((R(5)+0x14ull), x13_, 4);
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_ADDSS(&x7_, x2_);
    XST((R(5)+0x328ull), x7_, 4);
    XST((R(5)+0x18ull), x7_, 4);
    x7_ = XLD((R(3)), 4);
    x_ADDSS(&x7_, x7_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x6_);
    x2_ = x10_;
    x_MULSS(&x2_, x6_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x5_, x1_);
    x1_ = x12_;
    x3_ = x11_;
    x_MULSS(&x3_, x7_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x11_, x5_);
    x0_ = x8_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x12_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x3_, x0_);
    x5_ = XLDS((R(4)+0x60ull), 16);
    x_MULSS(&x10_, x7_);
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    x4_ = x5_;
    x_MULSS(&x3_, x9_);
    x_SUBSS(&x12_, x10_);
    x10_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x_SHUFPS(&x4_, x5_, 255);
    x7_ = x10_;
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x8_, x6_);
    x6_ = x5_;
    x_MULSS(&x12_, x9_);
    x9_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x_ADDPS(&x6_, x5_);
    x_ANDPS(&x5_, XLDS(0x1d3b7b0ull, 16));
    x_ADDSS(&x3_, x1_);
    x_XORPS(&x1_, x1_);
    XST((R(5)), x2_, 4);
    x_ADDSS(&x12_, x8_);
    x_MULPS(&x4_, x6_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    XST((R(5)+0x4ull), x3_, 4);
    x_ADDSS(&x12_, x11_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, XLDS(0x1d3b780ull, 16));
    XST((R(5)+0x8ull), x12_, 4);
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, XLDS(0x1d3b7b0ull, 16));
    x_SHUFPS(&x4_, x1_, 219);
    x_SHUFPS(&x3_, x1_, 199);
    x_ADDPS(&x0_, x4_);
    x_SHUFPS(&x2_, x1_, 227);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_MULPS(&x1_, x5_);
    XSTS((R(4)+0x60ull), x0_, 16);
    x4_ = XLDS((R(4)+0x60ull), 4);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x5_);
    x5_ = x9_;
    x_MULSS(&x5_, XLDS((R(4)+0x64ull), 4));
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x3_, x6_);
    x_MULSS(&x4_, x9_);
    x_MULSS(&x9_, XLDS((R(4)+0x68ull), 4));
    XSTS((R(4)+0x6cull), x1_, 16);
    x6_ = XLDS((R(4)+0x6cull), 4);
    x1_ = x3_;
    x_MULSS(&x7_, XLDS((R(4)+0x70ull), 4));
    x_MULSS(&x6_, x10_);
    x_MULSS(&x10_, XLDS((R(4)+0x74ull), 4));
    x8_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    R(0) = (R(5)+0x40ull);
    x_MULSS(&x1_, x8_);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(0) = (R(4)+0x50ull);
    x0_ = x3_;
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    x_SHUFPS(&x0_, x3_, 85);
    R(1) = (R(5)+0x40ull);
    x2_ = x8_;
    x_SHUFPS(&x3_, x3_, 170);
    x_MULSS(&x2_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x1_, x0_);
    x_MULSS(&x8_, x3_);
    x3_ = XLD((R(5)+0x328ull), 4);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x6_, x0_);
    x_ANDPS(&x7_, x0_);
    x_ANDPS(&x10_, x0_);
    x_ANDPS(&x4_, x0_);
    x_ANDPS(&x5_, x0_);
    x_ADDSS(&x6_, x4_);
    x_ANDPS(&x9_, x0_);
    x_ADDSS(&x7_, x5_);
    x_ANDPS(&x8_, x0_);
    x_ADDSS(&x10_, x9_);
    x0_ = x14_;
    x_ADDSS(&x6_, x1_);
    x1_ = x13_;
    x_ADDSS(&x7_, x2_);
    x2_ = x3_;
    x_ADDSS(&x10_, x8_);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x10_);
    x_SUBSS(&x3_, x10_);
    x_SUBSS(&x14_, x6_);
    x_SUBSS(&x13_, x7_);
    x_SUBSS(&x2_, x3_);
    x3_ = XLDS(0x1f6da9cull, 4);
    x_SUBSS(&x0_, x14_);
    x_SUBSS(&x1_, x13_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    XSTS((R(4)+0x50ull), x0_, 4);
    XSTS((R(4)+0x58ull), x2_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a9657eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8b040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    R(8) = (R(5));
    x_SUBSS(&x2_, XLDS((R(4)+0x50ull), 4));
    x1_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    R(2) = (R(5)+0x10ull);
    x5_ = XLDS((R(4)+0x54ull), 4);
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x_SUBSS(&x1_, x5_);
    x4_ = XLDS((R(4)+0x58ull), 4);
    R(0) = LD64((R(5)+0xffffffffffffffc8ull));
    x_SUBSS(&x0_, x4_);
    x_ADDSS(&x5_, XLD((R(5)+0xffffffffffffffe0ull), 4));
    x_ADDSS(&x4_, XLD((R(5)+0xffffffffffffffe4ull), 4));
    x3_ = XLD((R(5)+0x318ull), 4);
    R(1) = LD64((R(5)+0xffffffffffffffc0ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS8((R(4)+0x38ull), 0x0ull);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 4);
    x2_ = XLD((R(5)+0xffffffffffffffdcull), 4);
    x_ADDSS(&x2_, XLDS((R(4)+0x50ull), 4));
    STS8((R(4)+0x30ull), 0x0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x60ull);
    XST((R(5)+0xffffffffffffffd4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    XST((R(5)+0xffffffffffffffdcull), x2_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x5_, 4);
    XST((R(5)+0xffffffffffffffe4ull), x4_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a96618ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a89410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x330ull), 4);
    R(1) = (R(5)+0x60ull);
    R(2) = LD64((R(5)+0x320ull));
    R(9) = R(14);
    XSTS((R(4)+0x38ull), x0_, 4);
    R(8) = R(15);
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1a9664bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8ba70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x3b0ull);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a966a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1a966a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x10ull));
    R(3) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(1)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = LD64((R(0)+0x50ull));
    x0_ = XLD((R(3)+0x2cull), 4);
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(9)+R(7)*4))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(9)+R(2)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    R(0) = (uint32_t)((R(7)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(9)+R(0)*4))));
    x_CVTDQ2PS(&x4_, x4_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)((R(2)+0x1ull));
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(9)+R(0)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x3_, x3_);
    x_CVTDQ2PS(&x1_, x1_);
    x_CVTDQ2PS(&x2_, x2_);
    if (CC_AE(&F)) { goto L_1a96710; }
    goto L_1a96701;
L_1a96701:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1a96710; }
    goto L_1a96706;
L_1a96706:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a96710; }
    goto L_1a9670b;
L_1a9670b:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1a9677c; }
    goto L_1a96710;
L_1a96710:
    x0_ = XLD((R(3)+0x28ull), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1a96729; }
    goto L_1a9671a;
L_1a9671a:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a96729; }
    goto L_1a9671f;
L_1a9671f:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1a96729; }
    goto L_1a96724;
L_1a96724:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1a9677c; }
    goto L_1a96729;
L_1a96729:
    R(0) = (uint32_t)(LD8((R(9)+R(7)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a96756; }
    goto L_1a96735;
L_1a96735:
    R(2) = (uint32_t)((R(7)+R(7)));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a96740ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1a8aed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a96756; }
    goto L_1a96744;
L_1a96744:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1a96756:
    R(0) = LD64((R(3)+0x10ull));
    R(1) = LD64((R(0)+0x50ull));
    R(0) = (uint32_t)(LD8((R(1)+R(7)*4+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9677c; }
    goto L_1a96769;
L_1a96769:
    R(2) = (uint32_t)((R(7)*2+0x1ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a96778ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1a8aed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1a9677aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1a96744; }
    goto L_1a9677c;
L_1a9677c:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1a96790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7];
L_1a96790:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(6) = R(2);
    R(1) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(2) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1a967b7; }
    goto L_1a967aa;
L_1a967aa:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
L_1a967b7:
    { uint64_t a_ = LD8((R(6))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x30ull), R(5));
    STS64((R(4)+0x38ull), R(7));
    if (CC_E(&F)) { goto L_1a96823; }
    goto L_1a967c6;
L_1a967c6:
    R(5) = (uint32_t)(LD32((R(3)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(6)+0x4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1a9680c; }
    goto L_1a967d1;
L_1a967d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3)+0x3cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a9680c; }
    goto L_1a967d6;
L_1a967d6:
    R(0) = (uint32_t)(LD32((R(3)+0x44ull)));
    R(7) = (uint32_t)((R(0)+R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1a9680c; }
    goto L_1a967e2;
L_1a967e2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a9680c; }
    goto L_1a967e7;
L_1a967e7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1a96800; }
    goto L_1a967ec;
L_1a967ec:
    R(2) = (uint32_t)(LD32((R(3)+0x40ull)));
    R(1) = R(3);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1a967fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1a966a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9686c; }
    goto L_1a96800;
L_1a96800:
    R(0) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0xcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1a9680aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1a967e2; }
    goto L_1a9680c;
L_1a9680c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a9680e;
L_1a9680e:
    R(5) = LDS64((R(4)+0x30ull));
    R(7) = LDS64((R(4)+0x38ull));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
L_1a96823:
    R(5) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(6)+0x4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1a9682cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1a9680c; }
    goto L_1a9682e;
L_1a9682e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3)+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1a96831ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1a9680c; }
    goto L_1a96833;
L_1a96833:
    R(0) = (uint32_t)(LD32((R(3)+0x48ull)));
    R(7) = (uint32_t)((R(0)+R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1a9683dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1a9680c; }
    goto L_1a9683f;
L_1a9683f:
    goto L_1a96840;
L_1a96840:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x3cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1a96843ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1a9680c; }
    goto L_1a96845;
L_1a96845:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1a9685e; }
    goto L_1a9684a;
L_1a9684a:
    R(2) = (uint32_t)(LD32((R(3)+0x40ull)));
    R(1) = R(3);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1a9685aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1a966a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9686c; }
    goto L_1a9685e;
L_1a9685e:
    R(0) = (uint32_t)(LD32((R(3)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0xcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1a96868ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1a96840; }
    goto L_1a9686a;
L_1a9686a:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1a9686aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1a9680c;
L_1a9686c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1a9686eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1a9680e;
}

void F_1a96870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1a96870:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(1)+0x44ull)));
    R(14) = R(2);
    R(15) = (uint32_t)(LD32((R(2))));
    R(3) = R(1);
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1a96a36; }
    goto L_1a968ad;
L_1a968ad:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a968b0;
L_1a968b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(3)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1a96a23; }
    goto L_1a968ba;
L_1a968ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(3)+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a96a36; }
    goto L_1a968c4;
L_1a968c4:
    R(1) = (uint32_t)(LD32((R(3)+0x48ull)));
    R(7) = (uint32_t)(LD32((R(14)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(14)+0xcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1a96a23; }
    goto L_1a968d9;
L_1a968d9:
    goto L_1a968e0;
L_1a968e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1a96a12; }
    goto L_1a968e9;
L_1a968e9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x3cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a96a23; }
    goto L_1a968f2;
L_1a968f2:
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (uint32_t)(LD32((R(3)+0x40ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(3)+0x2cull), 4);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    R(8) = LD64((R(0)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(6)*4))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(2)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    R(0) = (uint32_t)((R(6)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(0)*4))));
    x_CVTDQ2PS(&x4_, x4_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)((R(2)+0x1ull));
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(0)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x3_, x3_);
    x_CVTDQ2PS(&x1_, x1_);
    x_CVTDQ2PS(&x2_, x2_);
    if (CC_AE(&F)) { goto L_1a9695a; }
    goto L_1a96947;
L_1a96947:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1a9695a; }
    goto L_1a9694c;
L_1a9694c:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a9695a; }
    goto L_1a96951;
L_1a96951:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1a96a12; }
    goto L_1a9695a;
L_1a9695a:
    x0_ = XLD((R(3)+0x28ull), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1a96977; }
    goto L_1a96964;
L_1a96964:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a96977; }
    goto L_1a96969;
L_1a96969:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1a96977; }
    goto L_1a9696e;
L_1a9696e:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1a96a12; }
    goto L_1a96977;
L_1a96977:
    R(0) = (uint32_t)(LD8((R(8)+R(6)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a969c1; }
    goto L_1a96983;
L_1a96983:
    { uint64_t a_ = LD32((R(3)+0x16cull)), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a969ae; }
    goto L_1a9698c;
L_1a9698c:
    R(1) = LD64((R(3)+0x18ull));
    R(8) = (R(3)+0x6cull);
    R(2) = (uint32_t)(0x40ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a9699full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a96a57; }
    goto L_1a969a7;
L_1a969a7:
    ST32((R(3)+0x16cull), (uint64_t)(uint32_t)R(12));
    goto L_1a969ae;
L_1a969ae:
    R(0) = (uint32_t)(LD32((R(3)+0x16cull)));
    R(1) = (uint32_t)((R(6)+R(6)));
    ST32((R(3)+R(0)*4+0x6cull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(3)+0x16cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x16cull), r_);
    }
    goto L_1a969c1;
L_1a969c1:
    R(0) = LD64((R(3)+0x10ull));
    R(1) = LD64((R(0)+0x50ull));
    R(0) = (uint32_t)(LD8((R(1)+R(6)*4+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a96a12; }
    goto L_1a969d4;
L_1a969d4:
    { uint64_t a_ = LD32((R(3)+0x16cull)), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a969fb; }
    goto L_1a969dd;
L_1a969dd:
    R(1) = LD64((R(3)+0x18ull));
    R(8) = (R(3)+0x6cull);
    R(2) = (uint32_t)(0x40ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a969f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a96a57; }
    goto L_1a969f4;
L_1a969f4:
    ST32((R(3)+0x16cull), (uint64_t)(uint32_t)R(12));
    goto L_1a969fb;
L_1a969fb:
    R(0) = (uint32_t)(LD32((R(3)+0x16cull)));
    R(1) = (uint32_t)((R(6)*2+0x1ull));
    ST32((R(3)+R(0)*4+0x6cull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(3)+0x16cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x16cull), r_);
    }
    goto L_1a96a12;
L_1a96a12:
    R(0) = (uint32_t)(LD32((R(3)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0xcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1a96a1dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1a968e0; }
    goto L_1a96a23;
L_1a96a23:
    R(0) = (uint32_t)(LD32((R(14)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x44ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1a96a30ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1a968b0; }
    goto L_1a96a36;
L_1a96a36:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a96a38;
L_1a96a38:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1a96a57:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1a96a59ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1a96a38;
}

void F_1a96a60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1a96a60:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)), R(0));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x20ull), R(0));
    ST64((R(1)+0x28ull), R(0));
    ST64((R(1)+0x30ull), R(0));
    ST64((R(1)+0x38ull), R(0));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    ST16((R(1)+0x44ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a96a90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1a96a90:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x8ull), R(0));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x20ull), R(0));
    ST64((R(1)+0x28ull), R(0));
    ST64((R(1)+0x10ull), R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a96ab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a96ab0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x44ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_1a96ae4; }
    goto L_1a96abf;
L_1a96abf:
    STS64((R(4)+0x30ull), R(7));
    R(7) = LD64((R(1)+0x20ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a96adf; }
    goto L_1a96acd;
L_1a96acd:
    R(4) -= 8; STS64(R(4), 0x1a96ad2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a96adfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a96adf;
L_1a96adf:
    R(7) = LDS64((R(4)+0x30ull));
    goto L_1a96ae4;
L_1a96ae4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)), R(0));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x20ull), R(0));
    ST64((R(3)+0x28ull), R(0));
    ST64((R(3)+0x30ull), R(0));
    ST64((R(3)+0x38ull), R(0));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    ST16((R(3)+0x44ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1a96b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a96b10:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x10ull));
    R(3) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a96b4b; }
    goto L_1a96b26;
L_1a96b26:
    R(4) -= 8; STS64(R(4), 0x1a96b2bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a96b38ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    ST64((R(3)+0x10ull), 0x0ull);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1a96b4b:
    ST64((R(1)+0x10ull), 0x0ull);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1a96b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1a96b60:
    R(0) = LD64((R(2)));
    ST64((R(1)), R(0));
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
    R(0) = LD64((R(2)+0x20ull));
    ST64((R(1)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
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
    R(0) = (uint32_t)(LD8((R(2)+0x44ull)));
    ST8((R(1)+0x44ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x45ull)));
    ST8((R(1)+0x45ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(2)), R(0));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST64((R(2)+0x20ull), R(0));
    ST64((R(2)+0x28ull), R(0));
    ST64((R(2)+0x30ull), R(0));
    ST64((R(2)+0x38ull), R(0));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    ST16((R(2)+0x44ull), (uint64_t)(uint16_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a96bf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1a96bf0:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x8ull));
    ST64((R(1)+0x8ull), R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x20ull));
    ST64((R(1)+0x20ull), R(0));
    R(0) = LD64((R(2)+0x28ull));
    ST64((R(1)+0x28ull), R(0));
    R(0) = LD64((R(2)+0x10ull));
    ST64((R(1)+0x10ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    ST64((R(2)+0x8ull), R(0));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST64((R(2)+0x20ull), R(0));
    ST64((R(2)+0x28ull), R(0));
    ST64((R(2)+0x10ull), R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a96c40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a96c40:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_1a96c79; }
    goto L_1a96c56;
L_1a96c56:
    R(0) = LD64((R(2)));
    R(1) = R(7);
    R(2) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a96c64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(8) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = R(7);
    R(0) = LD64((R(7)));
    R(2) = LD64((R(3)+0x20ull));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a96c79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a96c79;
L_1a96c79:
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

void F_1a96c90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a96c90:
    x2_ = XLD((R(8)+0xcull), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_ADDSS(&x2_, XLD((R(8)), 4));
    x1_ = XLD((R(8)+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(8)+0x4ull), 4));
    x0_ = XLD((R(8)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(8)+0x8ull), 4));
    x3_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x2_, x3_);
    ST64((R(1)), R(2));
    x_MULSS(&x1_, x3_);
    XST((R(1)+0x8ull), x2_, 4);
    x_MULSS(&x0_, x3_);
    XST((R(1)+0xcull), x1_, 4);
    XST((R(1)+0x10ull), x0_, 4);
    x0_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(8)+0x8ull), 4));
    x1_ = XLD((R(8)+0xcull), 4);
    x_SUBSS(&x1_, XLD((R(8)), 4));
    x2_ = XLD((R(8)+0x10ull), 4);
    x_SUBSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    XST((R(1)+0x14ull), x0_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a96d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1a96d30:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x44ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(13) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(14) = R(2);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_1a96d6a; }
    goto L_1a96d4f;
L_1a96d4f:
    R(7) = LD64((R(1)+0x20ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a96d6a; }
    goto L_1a96d58;
L_1a96d58:
    R(4) -= 8; STS64(R(4), 0x1a96d5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(7);
    R(1) = R(0);
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a96d6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_1a96d6a;
L_1a96d6a:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(14));
    ST64((R(3)), R(7));
    R(9) = (R(4)+0x31ull);
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(7));
    R(8) = (R(4)+0x30ull);
    ST64((R(3)+0x20ull), R(7));
    R(2) = (R(4)+0x98ull);
    ST64((R(3)+0x28ull), R(7));
    R(1) = (R(4)+0x80ull);
    ST64((R(3)+0x30ull), R(7));
    ST64((R(3)+0x38ull), R(7));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(7));
    ST16((R(3)+0x44ull), (uint64_t)(uint16_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1a96dadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c7a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = LDS8((R(4)+0x80ull)), b_ = 0x42ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a96f4e; }
    goto L_1a96dbb;
L_1a96dbb:
    { uint64_t a_ = LDS8((R(4)+0x98ull)), b_ = 0x56ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a96f4e; }
    goto L_1a96dc9;
L_1a96dc9:
    { uint64_t a_ = LDS8((R(4)+0x30ull)), b_ = 0x34ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a96f4e; }
    goto L_1a96dd4;
L_1a96dd4:
    { uint64_t a_ = LDS8((R(4)+0x31ull)), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a96f4e; }
    goto L_1a96ddf;
L_1a96ddf:
    STS64((R(4)+0x88ull), R(5));
    R(2) = R(14);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(6));
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1a96df9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a96e5e; }
    goto L_1a96e04;
L_1a96e04:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x3bull)));
    R(1) = (uint32_t)(LDS8((R(4)+0x35ull)));
    STS8((R(4)+0x34ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x36ull)));
    STS8((R(4)+0x35ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x37ull), (uint64_t)(uint8_t)R(6));
    STS8((R(4)+0x36ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a96e5e; }
    goto L_1a96e31;
L_1a96e31:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(13));
    if (CC_NE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a96e63; }
    goto L_1a96e40;
L_1a96e40:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a96e42;
L_1a96e42:
    R(5) = LDS64((R(4)+0x88ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1a96e5e:
    R(6) = (uint32_t)(0x1ull);
    goto L_1a96e63;
L_1a96e63:
    R(1) = (R(3)+0x8ull);
    R(9) = R(14);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)(0x3ull);
    R(4) -= 8; STS64(R(4), 0x1a96e78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(14);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1a96e84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(14);
    XST((R(3)+0x14ull), x0_, 4);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1a96e95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(9) = R(14);
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(1) = (R(3)+0x2cull);
    R(2) = (uint32_t)(0x3ull);
    R(4) -= 8; STS64(R(4), 0x1a96eadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(9) = R(14);
    R(1) = (R(3)+0x38ull);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)(0x3ull);
    R(4) -= 8; STS64(R(4), 0x1a96ec2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a96edd; }
    goto L_1a96ec7;
L_1a96ec7:
    R(2) = R(14);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1a96ed3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(3)+0x45ull), (uint64_t)(uint8_t)R(0));
    goto L_1a96ee1;
L_1a96edd:
    ST8((R(3)+0x45ull), 0x1ull);
    goto L_1a96ee1;
L_1a96ee1:
    R(2) = R(14);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1a96eedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a96f43; }
    goto L_1a96ef6;
L_1a96ef6:
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a96f29; }
    goto L_1a96eff;
L_1a96eff:
    R(4) -= 8; STS64(R(4), 0x1a96f04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(9) = 0x1d3ba80ull;
    STS32((R(4)+0x20ull), 0x118ull);
    R(8) = 0x1d26c78ull;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a96f26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(7) = R(0);
    goto L_1a96f29;
L_1a96f29:
    ST64((R(3)+0x20ull), R(7));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(9) = LD64((R(14)));
    R(2) = R(7);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9))); R(4) -= 8; STS64(R(4), 0x1a96f3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a96f3eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a96e42;
L_1a96f43:
    ST64((R(3)+0x20ull), R(7));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a96f49ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a96e42;
L_1a96f4e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1a96f60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1a96f60:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a97214; }
    goto L_1a96f78;
L_1a96f78:
    { uint64_t a_ = LD64((R(1)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(4)+0x50ull), R(5));
    STS64((R(4)+0x58ull), R(7));
    STS64((R(4)+0x60ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x30ull), R(15));
    if (CC_E(&F)) { goto L_1a97075; }
    goto L_1a96f9a;
L_1a96f9a:
    R(0) = (uint32_t)(0xcull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(14), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(5) = R(0);
    R(0) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(5) = R(0);
    }
    { uint64_t a_ = R(5), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_B(&F)) {
    R(5) = R(0);
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a97021; }
    goto L_1a96fbf;
L_1a96fbf:
    R(4) -= 8; STS64(R(4), 0x1a96fc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(15) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a96fccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a96fd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a96fe2; }
    goto L_1a96fd9;
L_1a96fd9:
    R(8) = 0x1d27440ull;
    goto L_1a96ff8;
L_1a96fe2:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc120ull;
    R(4) -= 8; STS64(R(4), 0x1a96ff5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(8) = R(0);
    goto L_1a96ff8;
L_1a96ff8:
    R(0) = LD64((R(15)));
    R(9) = 0x1d3ba80ull;
    R(2) = R(5);
    STS32((R(4)+0x20ull), 0x5cull);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a97013ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a97021; }
    goto L_1a97018;
L_1a97018:
    ST64((R(0)), R(14));
    R(14) = (R(0)+0x8ull);
    goto L_1a97024;
L_1a97021:
    R(14) = R(7);
    goto L_1a97024;
L_1a97024:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a97061; }
    goto L_1a9702c;
L_1a9702c:
    goto L_1a97030;
L_1a97030:
    R(1) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(6)+R(2)*4)));
    R(8) = (R(0)+R(0)*2);
    x0_ = XLD((R(1)+R(8)*4), 8);
    R(0) = (R(2)+R(2)*2);
    R(2) = (R(14)+R(0)*4);
    XST((R(2)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+R(8)*4+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a9705full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a97030; }
    goto L_1a97061;
L_1a97061:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    goto L_1a9714d;
L_1a97075:
    R(0) = (uint32_t)(0x6ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(14), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(5) = R(0);
    R(0) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(5) = R(0);
    }
    { uint64_t a_ = R(5), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_B(&F)) {
    R(5) = R(0);
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a970fd; }
    goto L_1a9709a;
L_1a9709a:
    R(4) -= 8; STS64(R(4), 0x1a9709full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(15) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a970a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a970b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a970bd; }
    goto L_1a970b4;
L_1a970b4:
    R(8) = 0x1d27440ull;
    goto L_1a970d3;
L_1a970bd:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc0f8ull;
    R(4) -= 8; STS64(R(4), 0x1a970d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(8) = R(0);
    goto L_1a970d3;
L_1a970d3:
    R(10) = LD64((R(15)));
    R(9) = 0x1d3ba80ull;
    R(2) = R(5);
    STS32((R(4)+0x20ull), 0x66ull);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a970efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a970fd; }
    goto L_1a970f4;
L_1a970f4:
    ST64((R(0)), R(14));
    R(14) = (R(0)+0x8ull);
    goto L_1a97100;
L_1a970fd:
    R(14) = R(7);
    goto L_1a97100;
L_1a97100:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a9713f; }
    goto L_1a97108;
L_1a97108:
    goto L_1a97110;
L_1a97110:
    R(1) = LD64((R(3)+0x28ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(6)+R(2)*4)));
    R(8) = (R(0)+R(0)*2);
    R(0) = (R(2)+R(2)*2);
    R(2) = (R(14)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(1)+R(8)*2)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(1)+R(8)*2+0x4ull)));
    ST16((R(2)+0x4ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a9713dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a97110; }
    goto L_1a9713f;
L_1a9713f:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = (uint32_t)((R(0)+R(0)*2));
    R(8) = (uint32_t)((R(1)+R(1)));
    R(1) = LD64((R(3)+0x28ull));
    goto L_1a9714d;
L_1a9714d:
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x1a97155ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a97172; }
    goto L_1a9715a;
L_1a9715a:
    { uint64_t a_ = R(14), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_E(&F)) { goto L_1a97172; }
    goto L_1a97160;
L_1a97160:
    R(4) -= 8; STS64(R(4), 0x1a97165ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(14);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a97172ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_1a97172;
L_1a97172:
    R(5) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(15) = LDS64((R(4)+0x30ull));
    R(14) = LDS64((R(4)+0x60ull));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9718d; }
    goto L_1a97188;
L_1a97188:
    R(5) = R(7);
    goto L_1a971b8;
L_1a9718d:
    R(4) -= 8; STS64(R(4), 0x1a97192ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(9) = 0x1d3ba80ull;
    STS32((R(4)+0x20ull), 0x6full);
    R(8) = 0x1d26c78ull;
    R(2) = R(5);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a971b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(5) = R(0);
    goto L_1a971b8;
L_1a971b8:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a971eb; }
    goto L_1a971be;
L_1a971be:
    goto L_1a971c0;
L_1a971c0:
    R(2) = LD64((R(3)+0x10ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a971dc; }
    goto L_1a971d3;
L_1a971d3:
    R(0) = (uint32_t)(LD32((R(1)+R(6))));
    R(8) = (uint32_t)(LD32((R(2)+R(0)*4)));
    goto L_1a971e0;
L_1a971dc:
    R(8) = (uint32_t)(LD32((R(1)+R(6))));
    goto L_1a971e0;
L_1a971e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(1)+R(5)), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a971e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a971c0; }
    goto L_1a971eb;
L_1a971eb:
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a97206; }
    goto L_1a971f4;
L_1a971f4:
    R(4) -= 8; STS64(R(4), 0x1a971f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a97206ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_1a97206;
L_1a97206:
    R(7) = LDS64((R(4)+0x58ull));
    ST64((R(3)+0x10ull), R(5));
    R(5) = LDS64((R(4)+0x50ull));
    goto L_1a97214;
L_1a97214:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1a97220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a97220:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a97229ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(8) = 0x1d3be40ull;
    R(0) = 0x1d3be00ull;
    R(9) = (uint32_t)(0x1feull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a9724full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a97260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a97260:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a97269ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(8) = 0x1d3be40ull;
    R(0) = 0x1d3be00ull;
    R(9) = (uint32_t)(0x20dull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a9728full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a972a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a972a0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a972a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(8) = 0x1d3be40ull;
    R(0) = 0x1d3be00ull;
    R(9) = (uint32_t)(0x21bull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a972cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a972e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a972e0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe88ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x1a8ull));
    x_XORPS(&x1_, x1_);
    x0_ = XLD((R(1)+0xcull), 4);
    x5_ = XLDS(0x1f6e9e0ull, 16);
    x2_ = XLD((R(1)+0x8ull), 4);
    x3_ = XLD((R(3)), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(9)), 16);
    ST32((R(5)+0x1a8ull), 0x40000000ull);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(9)+0x10ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(1)+0x4ull), 4);
    x_UNPCKLPS(&x12_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    XST((R(5)+0x1b0ull), x0_, 4);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x14_ = XLD((R(2)), 16);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x13_ = XLDS(0x1d3bae0ull, 16);
    x15_ = x14_;
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(9)+0x18ull), 4);
    x_UNPCKLPS(&x11_, x0_);
    x0_ = XLD((R(2)+0x18ull), 4);
    x_UNPCKLPS(&x12_, x2_);
    x2_ = XLD((R(3)+0x4ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(9)+0x14ull), 4);
    XSTS((R(4)+0x60ull), x3_, 16);
    x3_ = XLD((R(2)+0x10ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x2_, x1_);
    XSTS((R(4)+0x70ull), x9_, 16);
    x_SUBPS(&x9_, x14_);
    x_UNPCKLPS(&x11_, x2_);
    x2_ = XLD((R(2)+0x14ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x_SUBPS(&x11_, x3_);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    x_ANDPS(&x9_, x5_);
    x_SHUFPS(&x15_, x14_, 255);
    x_ANDNPS(&x0_, x15_);
    ST32((R(5)+0x1b0ull), 0xbf000000ull);
    x_ORPS(&x9_, x0_);
    x3_ = x8_;
    x_ANDPS(&x3_, x13_);
    x_SHUFPS(&x8_, x8_, 255);
    x7_ = x9_;
    x0_ = x11_;
    x_ANDPS(&x7_, x13_);
    x_SHUFPS(&x9_, x9_, 255);
    x_MULPS(&x0_, x7_);
    x10_ = x7_;
    x_SHUFPS(&x10_, x7_, 201);
    x1_ = x7_;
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
    x_MULPS(&x10_, x0_);
    R(0) = LD64((R(5)+0x1a0ull));
    x2_ = x8_;
    x_MULPS(&x8_, x9_);
    x0_ = x3_;
    ST32((R(5)+0xffffffffffffffecull), 0x3ull);
    x_SHUFPS(&x0_, x3_, 201);
    x_SHUFPS(&x1_, x7_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x9_;
    ST8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x2_, x7_);
    x_SUBPS(&x10_, x1_);
    x1_ = x11_;
    x_SHUFPS(&x1_, x11_, 201);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x10_, x2_);
    x_SUBPS(&x8_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 201);
    x_ANDPS(&x10_, x5_);
    x_ANDNPS(&x5_, x8_);
    x8_ = x11_;
    x_ORPS(&x10_, x5_);
    x_SHUFPS(&x8_, x11_, 210);
    x_MULPS(&x8_, x0_);
    x2_ = x10_;
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x10_, 255);
    x_SUBPS(&x8_, x1_);
    x_MULPS(&x8_, x9_);
    x_MULPS(&x9_, x9_);
    x_ADDPS(&x9_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ADDPS(&x0_, x6_);
    x6_ = x10_;
    x_ADDPS(&x6_, x10_);
    x_ANDPS(&x10_, x13_);
    x_MULPS(&x9_, x11_);
    x_MULPS(&x0_, x7_);
    x7_ = XLD((R(0)+0x18ull), 4);
    x5_ = x6_;
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x8_, x9_);
    x_SHUFPS(&x5_, x6_, 0);
    x4_ = x6_;
    x_SHUFPS(&x4_, x6_, 85);
    x_XORPS(&x9_, x9_);
    x_SHUFPS(&x6_, x6_, 170);
    x1_ = x9_;
    x_ADDPS(&x2_, XLDS(0x1d3bad0ull, 16));
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x5_, x10_);
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x4_, x10_);
    x_MULPS(&x8_, x0_);
    x0_ = x2_;
    x_MULPS(&x6_, x10_);
    x_ANDPS(&x1_, x13_);
    XST((R(5)+0x1a0ull), x7_, 4);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x5_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_SHUFPS(&x2_, x1_, 199);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_SHUFPS(&x2_, x2_, 201);
    XST((R(5)+0x1a8ull), x0_, 4);
    x_ADDPS(&x6_, x2_);
    x2_ = XLDS(0x1f6e410ull, 16);
    x0_ = x9_;
    x11_ = XLDS((R(4)+0x60ull), 16);
    x1_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    XST((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 255);
    XST((R(5)+0xffffffffffffffdcull), x0_, 4);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 0);
    x_SHUFPS(&x1_, x9_, 170);
    XST((R(5)+0xffffffffffffffd8ull), x1_, 4);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 85);
    x_MINPS(&x0_, x1_);
    ST64((R(5)+0x70ull), 0x0ull);
    ST32((R(5)+0x78ull), 0x0ull);
    ST32((R(5)+0x7cull), 0x4ull);
    ST8((R(5)+0x80ull), 0x1ull);
    XST((R(5)), x12_, 16);
    x_SHUFPS(&x12_, x12_, 170);
    x_MINPS(&x0_, x12_);
    x12_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)+0x1b0ull), x0_, 4);
    x1_ = XLD((R(5)+0x1b0ull), 4);
    x0_ = x1_;
    XST((R(5)+0xffffffffffffffd0ull), x9_, 4);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    ST32((R(5)+0x1b0ull), 0xbf000000ull);
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    ST32((R(5)+0x1a8ull), 0x40000000ull);
    XST((R(5)+0xffffffffffffffe4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffe8ull), x1_, 4);
    x1_ = x8_;
    XST((R(5)+0x60ull), x8_, 16);
    x3_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, x5_);
    x5_ = x14_;
    x_SHUFPS(&x3_, x2_, 85);
    x_ANDPS(&x5_, x13_);
    x_MULPS(&x3_, x4_);
    x4_ = x9_;
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = x8_;
    x_ADDPS(&x3_, x2_);
    x2_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0xb0ull), x2_, 16);
    XST((R(5)+0x70ull), x2_, 4);
    XST((R(5)+0x74ull), x2_, 4);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x78ull), x2_, 4);
    x_SUBPS(&x1_, x3_);
    XST((R(5)+0x90ull), x0_, 16);
    x0_ = x11_;
    x_MULPS(&x0_, x12_);
    XST((R(5)+0xa0ull), x1_, 16);
    x_SUBPS(&x4_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x4_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 201);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 210);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    R(0) = LD64((R(5)+0x1c0ull));
    R(6) = 0x1d3aeb0ull;
    x_SUBPS(&x8_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDSS(&x7_, XLD((R(5)+0x1c8ull), 4));
    x_MULPS(&x2_, x0_);
    R(14) = 0x1d3ba48ull;
    R(7) = (uint32_t)(LD16((R(0))));
    R(9) = (R(5)+0xffffffffffffffc0ull);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    R(0) = (R(5)+0x60ull);
    x_SHUFPS(&x0_, x0_, 0);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x48ull), x7_, 4);
    x_SUBPS(&x2_, x1_);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(0) = (R(5)+0xc0ull);
    ST64((R(5)+0xffffffffffffff90ull), R(6));
    STS64((R(4)+0x40ull), R(0));
    x10_ = x15_;
    x_MULPS(&x10_, x15_);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x38ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    x_MULPS(&x2_, x15_);
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    x_ADDPS(&x10_, x0_);
    ST64((R(5)+0xffffffffffffff80ull), R(14));
    x0_ = x3_;
    XST((R(5)+0xffffffffffffffa0ull), x8_, 16);
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x10_, x4_);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x10_, x2_);
    x_ADDPS(&x10_, x0_);
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x10_, x0_);
    XSTS((R(4)+0x60ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x1a97836ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a9da60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a97d5e; }
    goto L_1a9783e;
L_1a9783e:
    x7_ = XLDS((R(4)+0x50ull), 16);
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a979ff; }
    goto L_1a97855;
L_1a97855:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a979ff; }
    goto L_1a9785e;
L_1a9785e:
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    R(9) = (R(4)+0x70ull);
    R(0) = LD64((R(5)+0xffffffffffffff98ull));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x68ull), R(0));
    R(2) = (R(4)+0x50ull);
    STS64((R(4)+0x58ull), R(1));
    x0_ = XLD((R(1)+0x10ull), 4);
    R(1) = (R(4)+0x60ull);
    x1_ = XLD((R(0)+0x10ull), 4);
    R(0) = (R(5)+0x10ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x1b0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x1a8ull);
    XST((R(5)+0x1b0ull), x1_, 4);
    x2_ = XLD((R(5)+0x1b0ull), 4);
    XST((R(5)+0x1c8ull), x0_, 4);
    x0_ = XLDS(0x1f6df80ull, 4);
    XST((R(5)+0x1a8ull), x0_, 4);
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x1_ = XLD((R(5)+0x1a8ull), 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    STS64((R(4)+0x28ull), R(0));
    ST8((R(5)+0x1b0ull), 0x0ull);
    XST((R(5)+0x30ull), x9_, 16);
    XST((R(5)+0x20ull), x9_, 16);
    x_MULPS(&x2_, x1_);
    STS64((R(4)+0x60ull), R(6));
    XST((R(5)+0x10ull), x9_, 16);
    XST((R(5)+0x50ull), x9_, 16);
    STS64((R(4)+0x50ull), R(14));
    XSTS((R(4)+0x70ull), x2_, 16);
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1a97938ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a9ab20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a979ea; }
    goto L_1a97941;
L_1a97941:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a979ea; }
    goto L_1a9794a;
L_1a9794a:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5)+0x10ull);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0x1a8ull);
    R(0) = (R(4)+0x70ull);
    XST((R(5)+0x1c8ull), x0_, 4);
    x1_ = XLD((R(5)+0x1c8ull), 4);
    R(8) = (R(5)+0x1a0ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(0) = (uint32_t)(LD8((R(5)+0x1b0ull)));
    R(1) = (R(5)+0xffffffffffffff90ull);
    x_SHUFPS(&x1_, x1_, 0);
    STS8((R(4)+0x28ull), 0x0ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1a979a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2fb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a979ea; }
    goto L_1a979b1;
L_1a979b1:
    x5_ = x9_;
    x2_ = x9_;
    x_SUBPS(&x5_, x10_);
    x7_ = x9_;
    x6_ = x9_;
    x_MINPS(&x7_, x2_);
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
    goto L_1a97a0a;
L_1a979ea:
    x2_ = XLD((R(5)+0x50ull), 16);
    x7_ = x9_;
    x6_ = XLD((R(5)+0x10ull), 16);
    x5_ = XLD((R(5)+0x30ull), 16);
    x_MINPS(&x7_, x2_);
    goto L_1a97a0a;
L_1a979ff:
    x6_ = XLD((R(5)+0xc0ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    goto L_1a97a0a;
L_1a97a0a:
    R(2) = LD64((R(5)+0x1b8ull));
    R(0) = (uint32_t)(0x2ull);
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a97be5; }
    goto L_1a97a29;
L_1a97a29:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a97ba9; }
    goto L_1a97a32;
L_1a97a32:
    { uint64_t a_ = LD16((R(2)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x18ull), r_);
    }
    x1_ = x5_;
    x_ANDPS(&x14_, XLDS(0x1d3bae0ull, 16));
    x4_ = x5_;
    x_SHUFPS(&x1_, x5_, 201);
    x0_ = x14_;
    x_MULPS(&x0_, x6_);
    ST32((R(5)+0x1b0ull), 0xbf000000ull);
    x_SHUFPS(&x4_, x5_, 210);
    ST32((R(5)+0x1c8ull), 0x40000000ull);
    ST32((R(5)+0x1a8ull), 0xbf000000ull);
    x3_ = x0_;
    ST32((R(5)+0x1a0ull), 0x40000000ull);
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x14_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 201);
    x_MULPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x4_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x15_);
    x_MULPS(&x4_, x15_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x14_;
    x_SHUFPS(&x2_, x14_, 201);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x4_, x1_);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 210);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x4_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x15_);
    x_MULPS(&x15_, x15_);
    x_ADDPS(&x15_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x15_, x6_);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x2_, x15_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(2)+0x1cull), x2_, 4);
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(2)+0x20ull), x0_, 4);
    x0_ = x4_;
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(2)+0x24ull), x2_, 4);
    XST((R(2)+0x28ull), x4_, 4);
    x_SHUFPS(&x0_, x4_, 85);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_SHUFPS(&x4_, x4_, 170);
    XST((R(2)+0x30ull), x4_, 4);
    XST((R(2)+0x2cull), x0_, 4);
    XST((R(2)+0x34ull), x7_, 4);
    goto L_1a97d60;
L_1a97ba9:
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(2)+0x34ull), 0x0ull);
    x3_ = XLD((R(3)), 4);
    x2_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(2)+0x28ull), x3_, 4);
    XST((R(2)+0x2cull), x2_, 4);
    XST((R(2)+0x30ull), x0_, 4);
    goto L_1a97d60;
L_1a97be5:
    { uint64_t a_ = LD16((R(2)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x18ull), r_);
    }
    x0_ = x6_;
    x_ANDPS(&x14_, XLDS(0x1d3bae0ull, 16));
    x_MULPS(&x0_, x14_);
    x3_ = x14_;
    ST32((R(5)+0x1b0ull), 0xbf000000ull);
    x_SHUFPS(&x3_, x14_, 201);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 210);
    ST32((R(5)+0x1c8ull), 0x40000000ull);
    x4_ = x0_;
    ST32((R(5)+0x1a8ull), 0xbf000000ull);
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    ST32((R(5)+0x1a0ull), 0x40000000ull);
    x0_ = x5_;
    x_MULPS(&x7_, x12_);
    x_MULPS(&x0_, x14_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x15_);
    x_MULPS(&x3_, x15_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x14_;
    x_SHUFPS(&x2_, x14_, 201);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x3_, x1_);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 210);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x0_);
    x0_ = x3_;
    XST((R(2)+0x28ull), x3_, 4);
    x_SHUFPS(&x0_, x3_, 85);
    XST((R(2)+0x2cull), x0_, 4);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 170);
    x_SUBPS(&x2_, x1_);
    XST((R(2)+0x30ull), x3_, 4);
    x_MULPS(&x2_, x15_);
    x_MULPS(&x15_, x15_);
    x_ADDPS(&x15_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x15_, x6_);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x2_, x15_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x2_, x0_);
    XST((R(2)+0x1cull), x2_, 4);
    x0_ = x2_;
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(2)+0x24ull), x2_, 4);
    XST((R(2)+0x20ull), x0_, 4);
    XST((R(2)+0x34ull), x7_, 4);
    goto L_1a97d60;
L_1a97d5e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a97d60;
L_1a97d60:
    R(11) = (R(4)+0x270ull);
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

void F_1a97dc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1a97dc0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x90ull));
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x0_ = XLD((R(3)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)), 4)).f[0]);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    if (CC_NE(&F)) { goto L_1a980ab; }
    goto L_1a97e0d;
L_1a97e0d:
    x0_ = XLD((R(3)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a980ab; }
    goto L_1a97e1c;
L_1a97e1c:
    x0_ = XLD((R(3)+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a980ab; }
    goto L_1a97e2b;
L_1a97e2b:
    x5_ = XLD((R(2)), 16);
    R(6) = LD64((R(5)+0xa8ull));
    R(8) = R(3);
    R(12) = LD64((R(5)+0xb0ull));
    x_XORPS(&x1_, x1_);
    R(14) = LD64((R(5)+0x98ull));
    x6_ = x5_;
    x_ADDPS(&x6_, x5_);
    x4_ = x5_;
    x_SHUFPS(&x4_, x5_, 255);
    R(7) = (R(6)+0x28ull);
    x_ANDPS(&x5_, XLDS(0x1d3bae0ull, 16));
    R(15) = (R(6)+0x34ull);
    R(0) = (uint32_t)(LD16((R(12))));
    R(9) = R(14);
    ST16((R(5)+0x90ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(5)+0x90ull);
    x_MULPS(&x4_, x6_);
    x0_ = x6_;
    STS64((R(4)+0x38ull), R(0));
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x5_);
    STS64((R(4)+0x30ull), R(7));
    x_ADDPS(&x4_, XLDS(0x1d3bad0ull, 16));
    STS64((R(4)+0x28ull), R(15));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, XLDS(0x1d3bae0ull, 16));
    x_SHUFPS(&x2_, x1_, 227);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x5_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(2)+0x10ull), 4);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x6_, x3_);
    XST((R(5)+0xffffffffffffff9cull), x1_, 16);
    x1_ = XLD((R(2)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x1_, 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    XST((R(5)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x0_ = XLD((R(2)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    R(1) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x0_ = XLD((R(5)+0xa0ull), 4);
    XST((R(5)+0xffffffffffffffc8ull), x1_, 4);
    x1_ = XLD((R(3)+0x18ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a97f40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b42a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a97f4b; }
    goto L_1a97f44;
L_1a97f44:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a98430;
L_1a97f4b:
    x3_ = XLD((R(7)), 4);
    R(0) = (uint32_t)(0x2ull);
    x2_ = XLD((R(7)+0x4ull), 4);
    x0_ = XLD((R(7)+0x8ull), 4);
    x1_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x3_, x1_);
    x_XORPS(&x2_, x1_);
    XST((R(7)), x3_, 4);
    x_XORPS(&x0_, x1_);
    XST((R(7)+0x4ull), x2_, 4);
    XST((R(7)+0x8ull), x0_, 4);
    ST16((R(6)+0x18ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD8((R(12))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9842e; }
    goto L_1a97f8c;
L_1a97f8c:
    x2_ = XLD((R(15)), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_1a9842e; }
    goto L_1a97f9d;
L_1a97f9d:
    x0_ = x2_;
    R(0) = (R(4)+0x60ull);
    x_MULSS(&x0_, XLD((R(14)), 4));
    R(9) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0xffffffffffffffc0ull);
    x1_ = x2_;
    R(2) = (R(5)+0xffffffffffffffb4ull);
    x_MULSS(&x1_, XLD((R(14)+0x4ull), 4));
    R(1) = (R(4)+0x50ull);
    x_MULSS(&x2_, XLD((R(14)+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(3)), 4));
    x_ADDSS(&x1_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x2_, XLD((R(3)+0x8ull), 4));
    XSTS((R(4)+0x50ull), x0_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    XSTS((R(4)+0x58ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1a97ff4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a74710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x68ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x9_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x7_ = XLD((R(5)+0xffffffffffffffacull), 4);
    x8_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x6_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x4_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x5_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x64ull), 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x1_, x3_);
    x0_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x5_, x6_);
    x_ADDSS(&x7_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x_ADDSS(&x8_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x_ADDSS(&x9_, x5_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x0_, x8_);
    x_ADDSS(&x2_, x9_);
    XST((R(6)+0x20ull), x1_, 4);
    XST((R(6)+0x24ull), x0_, 4);
    XST((R(6)+0x1cull), x2_, 4);
    { uint64_t a_ = LD16((R(6)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(6)+0x18ull), r_);
    }
    goto L_1a9842e;
L_1a980ab:
    R(7) = LD64((R(5)+0xa8ull));
    R(13) = (R(1)+0x4ull);
    x0_ = XLD((R(5)+0xa0ull), 4);
    R(1) = (R(5)+0x90ull);
    R(15) = LD64((R(5)+0xb0ull));
    R(8) = R(13);
    R(12) = LD64((R(5)+0x98ull));
    STS64((R(4)+0x40ull), R(1));
    R(2) = (R(7)+0x1cull);
    R(14) = (R(7)+0x34ull);
    R(9) = R(12);
    R(0) = (uint32_t)(LD16((R(15))));
    R(1) = R(3);
    ST16((R(5)+0x90ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(7)+0x28ull);
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(2));
    R(2) = R(6);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a98115ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b44460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1a98117ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1a97f44; }
    goto L_1a9811d;
L_1a9811d:
    R(0) = (uint32_t)(0x2ull);
    ST16((R(7)+0x18ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD8((R(15))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9842e; }
    goto L_1a98130;
L_1a98130:
    XSTS((R(4)+0xd0ull), x12_, 16);
    x_XORPS(&x0_, x0_);
    x12_ = XLD((R(14)), 4);
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_1a98425; }
    goto L_1a9814b;
L_1a9814b:
    x5_ = XLD((R(12)+0x8ull), 4);
    R(0) = (R(4)+0x60ull);
    x0_ = XLD((R(3)+0x18ull), 4);
    x7_ = XLD((R(12)+0x4ull), 4);
    x6_ = XLD((R(3)+0x8ull), 4);
    x1_ = x7_;
    x4_ = XLD((R(3)+0x4ull), 4);
    x8_ = XLD((R(12)), 4);
    x3_ = XLD((R(3)), 4);
    x2_ = x8_;
    x9_ = XLD((R(3)+0xcull), 4);
    x_MULSS(&x1_, x12_);
    STS64((R(4)+0x30ull), R(0));
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, x12_);
    STS64((R(4)+0x28ull), 0x0ull);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x2_, x12_);
    x_XORPS(&x1_, x1_);
    x_MULSS(&x5_, x12_);
    x_ADDSS(&x6_, x0_);
    XSTS((R(4)+0xf0ull), x10_, 16);
    x10_ = XLD((R(3)+0x10ull), 4);
    x_ADDSS(&x3_, x2_);
    XSTS((R(4)+0x74ull), x4_, 4);
    XSTS((R(4)+0xe0ull), x11_, 16);
    x11_ = XLD((R(3)+0x14ull), 4);
    XSTS((R(4)+0x78ull), x6_, 4);
    x_ADDSS(&x11_, x5_);
    x5_ = XLD((R(6)), 16);
    XSTS((R(4)+0x70ull), x3_, 4);
    x6_ = x5_;
    x_MULSS(&x8_, x12_);
    x_ADDPS(&x6_, x5_);
    x_MULSS(&x7_, x12_);
    x4_ = x5_;
    XST((R(5)+0xffffffffffffff84ull), x11_, 4);
    x_SHUFPS(&x4_, x5_, 255);
    x_ADDSS(&x9_, x8_);
    x_ANDPS(&x5_, XLDS(0x1d3bae0ull, 16));
    x_ADDSS(&x10_, x7_);
    x_MULPS(&x4_, x6_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, XLDS(0x1d3bad0ull, 16));
    XSTS((R(4)+0x7cull), x9_, 4);
    XST((R(5)+0xffffffffffffff80ull), x10_, 4);
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, XLDS(0x1d3bae0ull, 16));
    x_SHUFPS(&x2_, x1_, 227);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x5_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(6)+0x10ull), 4);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x6_, x3_);
    XST((R(5)+0xffffffffffffff9cull), x1_, 16);
    x1_ = XLD((R(6)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x1_, 4);
    x1_ = XLD((R(13)), 4);
    XST((R(5)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x0_ = XLD((R(6)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 4);
    x1_ = XLD((R(13)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    x0_ = XLD((R(13)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffc8ull), x1_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    R(0) = (R(5)+0xffffffffffffff90ull);
    R(9) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0xffffffffffffffb4ull);
    R(2) = (R(4)+0x7cull);
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1a982edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a74c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(6)+0xcull), 4);
    R(0) = (R(7)+0x1cull);
    x3_ = XLD((R(6)+0x4ull), 4);
    x9_ = x6_;
    x12_ = XLD((R(6)), 4);
    x8_ = x3_;
    x7_ = XLD((R(6)+0x8ull), 4);
    x4_ = x12_;
    x0_ = XLDS(0x1f6dca8ull, 4);
    x1_ = x7_;
    x11_ = XLDS((R(4)+0x60ull), 4);
    x2_ = x7_;
    x10_ = XLDS((R(4)+0x68ull), 4);
    x5_ = XLDS((R(4)+0x64ull), 4);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x8_, x10_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x9_, x6_);
    x_MULSS(&x4_, x11_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x8_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x1_);
    x1_ = x12_;
    x_MULSS(&x8_, x6_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x7_, x4_);
    x0_ = x12_;
    x_MULSS(&x12_, x5_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x8_, x1_);
    x1_ = x3_;
    x_MULSS(&x3_, x11_);
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x8_, XLD((R(6)+0x10ull), 4));
    x_SUBSS(&x12_, x3_);
    x_MULSS(&x9_, x10_);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x12_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x12_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x12_, x7_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x12_, XLD((R(6)+0x18ull), 4));
    x_ADDSS(&x2_, XLD((R(6)+0x14ull), 4));
    XST((R(0)), x8_, 4);
    XST((R(0)+0x8ull), x12_, 4);
    XST((R(0)+0x4ull), x2_, 4);
    { uint64_t a_ = LD16((R(7)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x18ull), r_);
    }
    goto L_1a98425;
L_1a98425:
    x12_ = XLDS((R(4)+0xd0ull), 16);
    goto L_1a9842e;
L_1a9842e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a98430;
L_1a98430:
    R(11) = (R(4)+0x140ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}
