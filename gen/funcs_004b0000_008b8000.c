#define LIFTED 1
#include "rt.h"
void F_1531e80(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cc6404(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce39b0(CPU* __restrict);
void F_1cfca30(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_602540(CPU* __restrict);
void F_604890(CPU* __restrict);
void F_604f60(CPU* __restrict);
void F_605a10(CPU* __restrict);
void F_69f100(CPU* __restrict);
void F_742540(CPU* __restrict);
void F_7e6140(CPU* __restrict);
void F_7ee2e0(CPU* __restrict);
void F_806cc0(CPU* __restrict);
void F_807830(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80a170(CPU* __restrict);
void F_80a390(CPU* __restrict);
void F_8174d0(CPU* __restrict);
void F_817560(CPU* __restrict);
void F_81e1c0(CPU* __restrict);
void F_82f420(CPU* __restrict);
void F_837250(CPU* __restrict);
void F_8426a0(CPU* __restrict);
void F_8b84e0(CPU* __restrict);
void F_8b89a0(CPU* __restrict);
void F_8b8b10(CPU* __restrict);
void F_8b8be0(CPU* __restrict);
void F_8b8c50(CPU* __restrict);
void F_8b8fe0(CPU* __restrict);
void F_8b9080(CPU* __restrict);
void F_8b93e0(CPU* __restrict);
void F_8b9490(CPU* __restrict);
void F_8b94a0(CPU* __restrict);
void F_8b9a20(CPU* __restrict);
void F_8b9a80(CPU* __restrict);
void F_8b9be0(CPU* __restrict);
void F_8b9e60(CPU* __restrict);
void F_8ba100(CPU* __restrict);
void F_8ba2c0(CPU* __restrict);
void F_8ba450(CPU* __restrict);
void F_8ba4a0(CPU* __restrict);
void F_8baba0(CPU* __restrict);
void F_8bac00(CPU* __restrict);
void F_8bacb0(CPU* __restrict);
void F_8bad20(CPU* __restrict);
void F_8bad60(CPU* __restrict);
void F_8bae70(CPU* __restrict);
void F_8bafe0(CPU* __restrict);
void F_8bb5a0(CPU* __restrict);
void F_8bb660(CPU* __restrict);
void F_8bb740(CPU* __restrict);
void F_8bb880(CPU* __restrict);
void F_8bbbb0(CPU* __restrict);
void F_8bbd70(CPU* __restrict);
void F_8bc150(CPU* __restrict);
void F_8bc2a0(CPU* __restrict);
void F_8bd0b0(CPU* __restrict);
void F_8bd260(CPU* __restrict);
void F_8bd650(CPU* __restrict);
void F_8bd910(CPU* __restrict);
void F_8bda60(CPU* __restrict);
void F_8bdca0(CPU* __restrict);
void F_8bdf70(CPU* __restrict);
void F_8be170(CPU* __restrict);
void F_8be1a0(CPU* __restrict);
void F_8be3a0(CPU* __restrict);
void F_8be610(CPU* __restrict);
void F_8be880(CPU* __restrict);
void F_8beb60(CPU* __restrict);
void F_8beed0(CPU* __restrict);
void F_8bf230(CPU* __restrict);
void F_8bf5d0(CPU* __restrict);
void F_8bfa00(CPU* __restrict);
void F_8bfe00(CPU* __restrict);
void F_8bfeb0(CPU* __restrict);
void F_8c01c0(CPU* __restrict);
void F_8e6300(CPU* __restrict);
void F_8e6400(CPU* __restrict);
void F_8e64e0(CPU* __restrict);
void F_90ca80(CPU* __restrict);
void F_90d6a0(CPU* __restrict);
void F_90d7e0(CPU* __restrict);
void F_90d950(CPU* __restrict);
void F_a23510(CPU* __restrict);
void F_a25050(CPU* __restrict);
void F_a27da0(CPU* __restrict);
void F_a287a0(CPU* __restrict);
void F_b24000(CPU* __restrict);
void F_b33270(CPU* __restrict);
void F_bb9170(CPU* __restrict);
void F_c1c5f0(CPU* __restrict);
void F_c20ec0(CPU* __restrict);
void F_c221f0(CPU* __restrict);
void F_c8b680(CPU* __restrict);
void F_c8b740(CPU* __restrict);
void F_c8c240(CPU* __restrict);
void F_c9d530(CPU* __restrict);
void F_ce8ce0(CPU* __restrict);
void F_ce8df0(CPU* __restrict);
void F_ce92b0(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_8b84e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_8b84e0:
    R(0) = R(4);
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(3));
    R(15) = R(8);
    ST64((R(0)+0x18ull), R(6));
    R(6) = R(2);
    ST64((R(0)+0xffffffffffffffe8ull), R(7));
    ST64((R(0)+0xffffffffffffffd8ull), R(14));
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(4) -= 8; STS64(R(4), 0x8b8517ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS32((R(4)+0x24ull), 0x0ull);
    x_XORPS(&x13_, x13_);
    STS64((R(4)+0x28ull), 0x3f800000ull);
    R(7) = (R(0)+0xdc8ull);
    R(14) = R(3);
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8b88c7; }
    goto L_8b8559;
L_8b8559:
    STS64((R(4)+0x108ull), R(5));
    R(3) = (R(7)+0x88ull);
    STS64((R(4)+0xd8ull), R(13));
    { uint64_t a_ = R(6), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XSTS((R(4)+0xc0ull), x6_, 16);
    R(5) = R(14);
    XSTS((R(4)+0xb0ull), x7_, 16);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0xa0ull), x8_, 16);
    XSTS((R(4)+0x90ull), x9_, 16);
    XSTS((R(4)+0x70ull), x11_, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    x14_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x30ull), x15_, 16);
    x15_ = XLDS(0x1f6dff4ull, 4);
    goto L_8b85d0;
L_8b85d0:
    ST8((R(7)), 0x1ull);
    x0_ = XLD((R(6)+0x8ull), 16);
    XST((R(3)+0xffffffffffffff7cull), x0_, 16);
    { uint64_t a_ = LD32((R(6)+0x24ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x4_ = XLD((R(6)+0xffffffffffffffe8ull), 4);
    x6_ = XLD((R(6)+0xffffffffffffffecull), 4);
    x3_ = x4_;
    x7_ = XLD((R(6)+0xfffffffffffffff0ull), 4);
    x2_ = x4_;
    x8_ = XLD((R(7)+0x804ull), 4);
    x0_ = x6_;
    x12_ = XLD((R(7)+0x7f4ull), 4);
    x1_ = x7_;
    x9_ = XLD((R(7)+0x814ull), 4);
    x_MULSS(&x2_, XLD((R(7)+0x7f8ull), 4));
    x_MULSS(&x3_, x12_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x9_, x7_);
    x_ADDSS(&x3_, x8_);
    x_ADDSS(&x3_, x9_);
    if (CC_NE(&F)) { goto L_8b8688; }
    goto L_8b863b;
L_8b863b:
    x_MULSS(&x4_, XLD((R(7)+0x7fcull), 4));
    x11_ = x13_;
    x_MULSS(&x6_, XLD((R(7)+0x80cull), 4));
    x_XORPS(&x3_, x14_);
    x_MULSS(&x0_, XLD((R(7)+0x808ull), 4));
    x_MULSS(&x7_, XLD((R(7)+0x81cull), 4));
    x_ADDSS(&x4_, x6_);
    x_MULSS(&x1_, XLD((R(7)+0x818ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x4_, x14_);
    x5_ = x4_;
    x_XORPS(&x2_, x14_);
    goto L_8b86e8;
L_8b8688:
    x_MULSS(&x0_, XLD((R(7)+0x80cull), 4));
    x5_ = x4_;
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    x_MULSS(&x5_, XLD((R(7)+0x7fcull), 4));
    x11_ = x10_;
    x_MULSS(&x1_, XLD((R(7)+0x81cull), 4));
    x_ADDSS(&x3_, XLD((R(7)+0x824ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0x808ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(7)+0x818ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x5_, XLD((R(7)+0x82cull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(7)+0x828ull), 4));
    goto L_8b86e8;
L_8b86e8:
    XST((R(3)+0xfffffffffffffffcull), x3_, 4);
    XST((R(3)), x2_, 4);
    XST((R(3)+0x4ull), x5_, 4);
    XST((R(3)+0x8ull), x11_, 4);
    x0_ = XLD((R(6)+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    x7_ = XLD((R(6)+0x18ull), 4);
    x_MULSS(&x7_, x7_);
    if (CC_BE(&F)) { goto L_8b8831; }
    goto L_8b8714;
L_8b8714:
    x3_ = XLD((R(6)+0xfffffffffffffffcull), 4);
    x6_ = XLD((R(6)+0xfffffffffffffff8ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(7)+0x804ull), 4));
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(7)+0x7f4ull), 4));
    x2_ = x6_;
    x_MULSS(&x6_, XLD((R(7)+0x7fcull), 4));
    x4_ = XLD((R(6)), 4);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, XLD((R(7)+0x7f8ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)+0x814ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(7)+0x808ull), 4));
    x_MULSS(&x3_, XLD((R(7)+0x80cull), 4));
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x2_, x0_);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(7)+0x81cull), 4));
    x_MULSS(&x1_, XLD((R(7)+0x818ull), 4));
    x_ADDSS(&x6_, x3_);
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(13));
    x_XORPS(&x5_, x14_);
    XST((R(3)+0x7cull), x5_, 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    x_XORPS(&x2_, x14_);
    x_XORPS(&x6_, x14_);
    XST((R(3)+0x80ull), x2_, 4);
    XST((R(3)+0x84ull), x6_, 4);
    x6_ = XLD((R(6)+0x20ull), 4);
    x_DIVSS(&x6_, x15_);
    x_ADDSS(&x6_, x6_);
    x_MULSS(&x6_, XLDS(0x1f6dda0ull, 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    R(4) -= 8; STS64(R(4), 0x8b87e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x6_, XLDS(0x1f6da20ull, 4));
    x8_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x8b87f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(6)+0x1cull), 4);
    x2_ = x0_;
    x_SUBSS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_P(&F)) { goto L_8b881c; }
    goto L_8b8809;
L_8b8809:
    if (CC_NE(&F)) { goto L_8b881c; }
    goto L_8b880b;
L_8b880b:
    XST((R(3)+0xfcull), x8_, 4);
    x0_ = x10_;
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_8b8853;
L_8b881c:
    x0_ = x10_;
    XST((R(3)+0xfcull), x8_, 4);
    x_DIVSS(&x0_, x2_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_8b8853;
L_8b8831:
    ST64((R(3)+0x7cull), R(13));
    x0_ = x10_;
    ST64((R(3)+0x84ull), 0x3f800000ull);
    x1_ = XLD((R(6)+0x1cull), 4);
    ST32((R(3)+0xfcull), 0xbf800000ull);
    goto L_8b8853;
L_8b8853:
    XST((R(3)+0x100ull), x0_, 4);
    { uint64_t a_ = R(6), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XST((R(3)+0x104ull), x1_, 4);
    XST((R(3)+0x108ull), x7_, 4);
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x8b8877ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_8b85d0; }
    goto L_8b887d;
L_8b887d:
    x15_ = XLDS((R(4)+0x30ull), 16);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x12_ = XLDS((R(4)+0x60ull), 16);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    R(13) = LDS64((R(4)+0xd8ull));
    R(5) = LDS64((R(4)+0x108ull));
    goto L_8b88c7;
L_8b88c7:
    x13_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    R(6) = LDS64((R(4)+0x110ull));
    R(3) = LDS64((R(4)+0x100ull));
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_8b8930; }
    goto L_8b88ec;
L_8b88ec:
    x0_ = XLDS(0x1f6e800ull, 16);
    R(1) = R(14);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (uint32_t)(0x8ull);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_8b8910;
L_8b8910:
    XST((R(1)+0x80ull), x0_, 16);
    XST((R(1)), x1_, 16);
    R(1) = (R(1)+0x10ull);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x8b8922ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_8b8910; }
    goto L_8b8924;
L_8b8924:
    goto L_8b8930;
L_8b8930:
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(14) = LDS64((R(4)+0xd0ull));
    ST8((R(7)), 0x1ull);
    XST((R(7)+0x204ull), x0_, 16);
    R(0) = LD64((R(15)+0x120ull));
    R(7) = LDS64((R(4)+0xe0ull));
    { uint64_t a_ = LD64((R(0))), b_ = 0xffffffffffffffe0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(0)), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b897c; }
    goto L_8b895e;
L_8b895e:
    R(1) = LD64((R(15)+0x120ull));
    R(0) = LD64((R(1)));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(0x0ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = v_ | (1ull << n_);
    }
    ST64((R(1)), R(0));
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_8b897c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b8993; }
    goto L_8b8981;
L_8b8981:
    R(1) = LD64((R(15)+0x120ull));
    R(0) = LD64((R(1)));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(0x3ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = v_ | (1ull << n_);
    }
    ST64((R(1)), R(0));
    goto L_8b8993;
L_8b8993:
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_8b89a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_8b89a0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(LD32((R(1)+0x88ull)));
    R(10) = (R(1)+0x98ull);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x84ull)));
    R(3) = R(2);
    x0_ = XLD(0x21cf238ull, 4);
    x1_ = XLD(0x21cf234ull, 4);
    x2_ = XLD(0x21cf230ull, 4);
    x3_ = XLD(0x20d9b88ull, 4);
    R(0) = (uint32_t)((R(9)+R(11)));
    x4_ = XLD(0x20d9b84ull, 4);
    x5_ = XLD(0x20d9b80ull, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(9)+0x26ull);
    R(8) = (R(0)+R(8)*2);
    R(9) = (R(1)+R(8)*4);
    R(1) = (uint32_t)(0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(4)+0x38ull);
    if (CC_G(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(11) = (uint32_t)R(11); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_8b8a20;
L_8b8a20:
    XST((R(0)+0xffffffffffffffe8ull), x2_, 4);
    XST((R(0)+0xffffffffffffffecull), x1_, 4);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 4);
    XST((R(0)+0xfffffffffffffff8ull), x5_, 4);
    XST((R(0)+0xfffffffffffffffcull), x4_, 4);
    XST((R(0)), x3_, 4);
    ST32((R(0)+0xfffffffffffffff4ull), 0x3f800000ull);
    ST64((R(0)+0x4ull), 0x3f800000ull);
    ST64((R(0)+0xcull), R(2));
    ST64((R(0)+0x14ull), 0x3f800000ull);
    ST64((R(0)+0x1cull), R(2));
    ST32((R(0)+0x24ull), 0x1ull);
    R(0) = (R(0)+0x40ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x8b8a6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_8b8a20; }
    goto L_8b8a6d;
L_8b8a6d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8b8af7; }
    goto L_8b8a76;
L_8b8a76:
    R(2) = (R(4)+0x48ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_8b8a80;
L_8b8a80:
    R(0) = LD64((R(10)));
    R(2) = (R(2)+0x40ull);
    R(10) = (R(10)+0x8ull);
    R(9) = (R(9)+0x4ull);
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(1), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)), 16);
    XST((R(2)+0xffffffffffffff98ull), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(2)+0xffffffffffffffa8ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(2)+0xffffffffffffffb8ull), x0_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(2)+0xffffffffffffffc8ull), x1_, 16);
    x2_ = XLD((R(0)+0xccull), 4);
    x_MULSS(&x2_, XLD((R(9)+0xfffffffffffffffcull), 4));
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x0_, XLD((R(1)+0x24ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x28ull), 4));
    ST32((R(2)+0xffffffffffffffc4ull), 0x3f800000ull);
    XST((R(2)+0xffffffffffffffb8ull), x1_, 4);
    XST((R(2)+0xffffffffffffffbcull), x0_, 4);
    XST((R(2)+0xffffffffffffffc0ull), x2_, 4);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x8b8af5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_8b8a80; }
    goto L_8b8af7;
L_8b8af7:
    R(8) = R(3);
    R(2) = (R(4)+0x20ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(4) -= 8; STS64(R(4), 0x8b8b07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_8b84e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_8b8b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x7_ = c->x[7], x8_ = c->x[8];
L_8b8b10:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x20ull), x7_, 16);
    R(10) = R(1);
    XSTS((R(4)+0x10ull), x8_, 16);
    x3_ = XLD((R(2)), 16);
    XSTS((R(4)), x3_, 16);
    x5_ = XLDS((R(4)+0x8ull), 4);
    x2_ = XLDS((R(4)+0x4ull), 4);
    x8_ = XLDS((R(4)+0xcull), 4);
    x_MULSS(&x5_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x8_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x3_, XLD((R(8)+0x8ull), 4));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b8b64; }
    goto L_8b8b59;
L_8b8b59:
    x_ADDSS(&x3_, XLD((R(8)), 4));
    x_ADDSS(&x2_, XLD((R(8)+0x4ull), 4));
    goto L_8b8b64;
L_8b8b64:
    x4_ = XLDS(0x1f6da9cull, 4);
    x0_ = x3_;
    x_ADDSS(&x0_, x4_);
    x_XORPS(&x7_, x7_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_8b8b83; }
    goto L_8b8b7b;
L_8b8b7b:
    x_SUBSS(&x0_, XLDS(0x1f6db84ull, 4));
    goto L_8b8b83;
L_8b8b83:
    R(2) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x1_ = x2_;
    x_ADDSS(&x1_, x4_);
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_8b8b9d; }
    goto L_8b8b95;
L_8b8b95:
    x_SUBSS(&x1_, XLDS(0x1f6db84ull, 4));
    goto L_8b8b9d;
L_8b8b9d:
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSS(&x2_, x8_);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSS(&x5_, x3_);
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x2_, x4_);
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(0) = CVTT64((double)(x5_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(10);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_8b8be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_8b8be0:
    R(8) = (uint32_t)(LD32((R(1)+0x34ull)));
    R(9) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b8c45; }
    goto L_8b8bf0;
L_8b8bf0:
    R(0) = LD64((R(1)+0x6cull));
    { uint64_t a_ = LD8((R(1)+0x74ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x8ull), R(0));
    R(0) = (uint32_t)(0x4ull);
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8b8c1f; }
    goto L_8b8c0d;
L_8b8c0d:
    R(0) = LD64(0x2163bf0ull);
    { uint64_t a_ = LD8((R(0)+0x154ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    goto L_8b8c1f;
L_8b8c1f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b8c42; }
    goto L_8b8c24;
L_8b8c24:
    R(0) = (uint32_t)(LDS32((R(4)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8b8c31; }
    goto L_8b8c2d;
L_8b8c2d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b8c42; }
    goto L_8b8c31;
L_8b8c31:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b8c45; }
    goto L_8b8c36;
L_8b8c36:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8b8c42; }
    goto L_8b8c3b;
L_8b8c3b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8b8c42; }
    goto L_8b8c3f;
L_8b8c3f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_8b8c42:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_8b8c45:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_8b8c50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_8b8c50:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x8ull));
    R(12) = (R(1)+0x1a0ull);
    R(15) = LD64((R(1)));
    R(6) = R(1);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x20ull), R(3));
    { uint64_t a_ = R(3), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x48ull), R(3));
    R(0) = (R(8)+R(8)*4);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(4)+0x30ull), R(12));
    R(14) = (R(8)+R(8)*2);
    R(7) = LD64((R(1)+R(14)*8));
    R(5) = LD64((R(1)+R(14)*8+0x8ull));
    R(1) = R(3);
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    STS64((R(4)+0x50ull), R(14));
    STS64((R(4)+0x38ull), R(5));
    STS64((R(4)+0x148ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14740ull); R(4) -= 8; STS64(R(4), 0x8b8cc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(2) = LD64((R(6)+0x10ull));
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(14)*8)));
    R(1) = LD64((R(6)+0xba0ull));
    STS64((R(4)+0x40ull), R(2));
    STS32((R(4)+0x138ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8b8fb3; }
    goto L_8b8cee;
L_8b8cee:
    R(3) = LDS64((R(4)+0x20ull));
    R(9) = (R(1)+R(10)*8);
    STS64((R(4)+0xe8ull), R(13));
    XSTS((R(4)+0xd0ull), x6_, 16);
    XSTS((R(4)+0xc0ull), x7_, 16);
    XSTS((R(4)+0xb0ull), x8_, 16);
    XSTS((R(4)+0xa0ull), x9_, 16);
    XSTS((R(4)+0x90ull), x10_, 16);
    x10_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x80ull), x11_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    STS64((R(4)+0x140ull), R(9));
    goto L_8b8d50;
L_8b8d50:
    R(14) = LD64((R(3)+0x20ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = LD64((R(2)+R(7)*8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(13), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(5) = r_;
    }
    x11_ = XLD((R(14)+R(5)+0x54ull), 4);
    x12_ = XLD((R(14)+R(5)+0x58ull), 4);
    x13_ = XLD((R(14)+R(5)+0x5cull), 4);
    { uint64_t a_ = LD32((R(15)+0xc0ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8b8eff; }
    goto L_8b8d83;
L_8b8d83:
    R(7) = (R(15)+0x28ull);
    { uint64_t a_ = R(12), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    goto L_8b8d90;
L_8b8d90:
    x7_ = XLD((R(7)+0xfffffffffffffff8ull), 4);
    x0_ = x11_;
    x2_ = XLD((R(7)+0xfffffffffffffffcull), 4);
    x6_ = x7_;
    x3_ = XLD((R(7)), 4);
    x9_ = x7_;
    x_MULSS(&x6_, XLD((R(14)+R(5)+0x24ull), 4));
    x1_ = x13_;
    x_MULSS(&x9_, XLD((R(14)+R(5)+0x34ull), 4));
    x8_ = x12_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x7_, XLD((R(14)+R(5)+0x44ull), 4));
    x_MULSS(&x8_, x2_);
    x_ADDSS(&x8_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(14)+R(5)+0x28ull), 4));
    x_ADDSS(&x8_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(14)+R(5)+0x2cull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(14)+R(5)+0x48ull), 4));
    x_MULSS(&x0_, XLD((R(14)+R(5)+0x38ull), 4));
    x_ADDSS(&x8_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(14)+R(5)+0x3cull), 4));
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x3_, XLD((R(14)+R(5)+0x4cull), 4));
    x_ADDSS(&x7_, x2_);
    x0_ = x11_;
    x2_ = x12_;
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x7_, x3_);
    x1_ = x13_;
    x3_ = x6_;
    x_MULSS(&x3_, x6_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x1_ = x7_;
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x7_);
    x_XORPS(&x0_, x0_);
    x_SUBSS(&x8_, x2_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_8b8e89; }
    goto L_8b8e80;
L_8b8e80:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x3_);
    goto L_8b8e91;
L_8b8e89:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x8b8e91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_8b8e91;
L_8b8e91:
    x1_ = x10_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x9_, x1_);
    x_SHUFPS(&x6_, x6_, 225);
    x_MULSS(&x7_, x1_);
    memcpy(&x6_, &x9_, 4);
    x_MULSS(&x8_, x1_);
    x_SHUFPS(&x6_, x6_, 198);
    memcpy(&x6_, &x7_, 4);
    x_SHUFPS(&x6_, x6_, 39);
    memcpy(&x6_, &x8_, 4);
    x_SHUFPS(&x6_, x6_, 57);
    XST((R(12)+R(7)+0xffffffffffffffd8ull), x6_, 16);
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(15)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x8b8edcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_8b8d90; }
    goto L_8b8ee2;
L_8b8ee2:
    R(7) = LDS64((R(4)+0x148ull));
    R(9) = LDS64((R(4)+0x140ull));
    R(10) = (uint32_t)(LDS32((R(4)+0x138ull)));
    R(12) = LDS64((R(4)+0x30ull));
    goto L_8b8eff;
L_8b8eff:
    R(0) = LD64((R(3)));
    R(1) = (R(13)*2);
    R(8) = (uint32_t)(LD32((R(15)+0xc0ull)));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(12);
    R(1) = (R(0)+R(1)*8);
    R(4) -= 8; STS64(R(4), 0x8b8f20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_90d6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b8f3e; }
    goto L_8b8f24;
L_8b8f24:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    ST64((R(9)), R(13));
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS32((R(4)+0x138ull), (uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x140ull), R(9));
    goto L_8b8f3e;
L_8b8f3e:
    R(2) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x148ull), R(7));
    { uint64_t a_ = R(7), b_ = LDS64((R(4)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x8b8f53ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_8b8d50; }
    goto L_8b8f59;
L_8b8f59:
    R(3) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x130ull));
    R(14) = LDS64((R(4)+0x50ull));
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(13) = LDS64((R(4)+0xe8ull));
    goto L_8b8fb3;
L_8b8fb3:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = R(3);
    { uint64_t a_ = R(0), b_ = LD64((R(6)+R(14)*8)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(6)+R(14)*8+0x8ull), R(0));
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14430ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_8b8fe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_8b8fe0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0xba0ull));
    R(10) = (R(1)+0x18ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD64((R(1)+0x198ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8b9053; }
    goto L_8b9006;
L_8b9006:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_8b9010;
L_8b9010:
    R(0) = LD64((R(10)));
    R(9) = LD64((R(10)+0x8ull));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8b9043; }
    goto L_8b901f;
L_8b901f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_8b9030;
L_8b9030:
    R(1) = LD64((R(8)+R(0)*8));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    ST64((R(8)+R(2)*8), R(1));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x8b9041ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_8b9030; }
    goto L_8b9043;
L_8b9043:
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = LD64((R(3)+0x198ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x8b9051ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_8b9010; }
    goto L_8b9053;
L_8b9053:
    R(0) = LD64((R(3)+0xba8ull));
    R(8) = (uint32_t)(0x2ull);
    R(1) = LD64(0x21cbb60ull);
    R(2) = R(3);
    ST32((R(0)), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x8b9071ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_8b9080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_8b9080:
    STS64((R(4)+0x10ull), R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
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
    R(14) = R(1);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(2)+0xd0ull);
    R(13) = R(2);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14740ull); R(4) -= 8; STS64(R(4), 0x8b90b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = R(14), b_ = 0x388ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(14)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8b90e0; }
    goto L_8b90ca;
L_8b90ca:
    R(9) = (uint32_t)(0x8ull);
    R(8) = (uint32_t)(0xb0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x8b90e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_8b90e0;
L_8b90e0:
    R(15) = LD64((R(13)+0x30ull));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (R(15)+0x1full);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b913c; }
    goto L_8b90f3;
L_8b90f3:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x46ull);
    R(7) = (R(7)*4);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (uint32_t)((R(5)+0x9ull));
    R(2) = R(7);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = (uint32_t)((R(5)+0x4ull));
    R(4) -= 8; STS64(R(4), 0x8b912aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = R(7);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(0);
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x8b913aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_8b913e;
L_8b913c:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_8b913e;
L_8b913e:
    R(9) = (uint32_t)(0x20ull);
    { uint64_t a_ = R(15), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(9) = R(15);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b9179; }
    goto L_8b9152;
L_8b9152:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b916f; }
    goto L_8b9158;
L_8b9158:
    R(8) = R(0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(6)+R(8)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(6)+R(8)*4), (uint64_t)(uint32_t)R(1));
    goto L_8b916f;
L_8b916f:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x8b9177ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_8b9152; }
    goto L_8b9179;
L_8b9179:
    R(0) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b91b0; }
    goto L_8b9184;
L_8b9184:
    R(8) = LDS64((R(4)+0xa0ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_8b9190;
L_8b9190:
    R(2) = LD64((R(8)));
    R(8) = (R(8)+0x8ull);
    R(1) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(6)+R(1)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x8b91aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_8b9190; }
    goto L_8b91b0;
L_8b91b0:
    { uint64_t a_ = LDS32((R(4)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8b92d8; }
    goto L_8b91be;
L_8b91be:
    R(9) = LDS64((R(4)+0x90ull));
    goto L_8b91d0;
L_8b91d0:
    R(7) = LD64((R(14)+0x10ull));
    R(0) = LD64((R(14)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8b91f3; }
    goto L_8b91e3;
L_8b91e3:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x8b91ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_8b9490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = LDS64((R(4)+0x90ull));
    goto L_8b91f3;
L_8b91f3:
    R(8) = LD64((R(14)));
    ST64((R(14)+0x10ull), R(7));
    { uint64_t a_ = R(8), b_ = 0xffffffffffffff50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = LD64((R(9)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(6)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    ST64((R(8)+0xa0ull), R(2));
    R(1) = (R(2)+R(2)*2);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST8((R(8)+0xa8ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(13)));
    STS64((R(4)+0x90ull), R(9));
    x0_ = XLD((R(0)+R(1)*8), 16);
    XST((R(8)+0x88ull), x0_, 16);
    x1_ = XLD((R(0)+R(1)*8+0x10ull), 8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XST((R(8)+0x98ull), x1_, 8);
    R(0) = LD64((R(13)+0x20ull));
    x0_ = XLD((R(1)+R(0)), 16);
    XST((R(8)), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x10ull), 16);
    XST((R(8)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+R(0)+0x20ull), 16);
    XST((R(8)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x30ull), 16);
    XST((R(8)+0x30ull), x1_, 16);
    x0_ = XLD((R(1)+R(0)+0x40ull), 16);
    XST((R(8)+0x40ull), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x50ull), 16);
    XST((R(8)+0x50ull), x1_, 16);
    x0_ = XLD((R(1)+R(0)+0x60ull), 16);
    XST((R(8)+0x60ull), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x70ull), 16);
    XST((R(8)+0x70ull), x1_, 16);
    x0_ = XLD((R(1)+R(0)+0x80ull), 8);
    XST((R(8)+0x80ull), x0_, 8);
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x8b92d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_8b91d0; }
    goto L_8b92d8;
L_8b92d8:
    R(5) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b93ba; }
    goto L_8b92e8;
L_8b92e8:
    { uint64_t a_ = LD8((R(5)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = R(5);
    if (CC_E(&F)) { goto L_8b938d; }
    goto L_8b92f8;
L_8b92f8:
    R(2) = (uint32_t)(0x9ull);
    R(4) -= 8; STS64(R(4), 0x8b9302ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x8b9312ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8b93ba; }
    goto L_8b931a;
L_8b931a:
    R(8) = (uint32_t)(0x9ull);
    R(2) = (R(4)+0x98ull);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x8b9330ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b938a; }
    goto L_8b9338;
L_8b9338:
    R(7) = LD64(0x21a6920ull);
    STS64((R(4)+0x80ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x8b9351ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS64((R(4)+0x80ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8b9376; }
    goto L_8b9362;
L_8b9362:
    R(8) = (uint32_t)(LD32((R(5)+0x331cull)));
    R(2) = R(6);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x8b9374ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_8b93ba;
L_8b9376:
    R(8) = (uint32_t)(LD32((R(5)+0x3320ull)));
    R(2) = R(6);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x8b9388ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_8b93ba;
L_8b938a:
    R(1) = R(5);
    goto L_8b938d;
L_8b938d:
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x8b9395ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b93a9; }
    goto L_8b939a;
L_8b939a:
    R(8) = LD64((R(0)));
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x8b93a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_8b93ba;
L_8b93a9:
    { uint64_t a_ = LD8((R(5)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b93ba; }
    goto L_8b93b2;
L_8b93b2:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x8b93baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_8b93ba;
L_8b93ba:
    R(1) = (R(13)+0xd0ull);
    R(3) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14430ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_8b93e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_8b93e0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)), 0x3f800000ull);
    ST32((R(0)+0xffffffffffffffc8ull), 0x0ull);
    ST64((R(0)+0xffffffffffffffd8ull), 0x0ull);
    ST64((R(0)+0xffffffffffffffe8ull), 0x0ull);
    ST64((R(0)+0xffffffffffffffccull), 0x3f800000ull);
    ST64((R(0)+0xffffffffffffffe0ull), 0x3f800000ull);
    ST32((R(0)+0xfffffffffffffff0ull), 0x0ull);
    ST32((R(0)+0xffffffffffffffd4ull), 0x0ull);
    x1_ = XLD((R(0)+0xffffffffffffffc8ull), 16);
    ST32((R(0)+0xfffffffffffffff4ull), 0x3f800000ull);
    ST64((R(0)+0xffffffffffffffc0ull), 0x0ull);
    x0_ = XLDS((R(4)), 16);
    ST32((R(1)), 0x0ull);
    ST64((R(1)+0x4ull), 0xffffffffffffffffull);
    XST((R(1)+0x20ull), x0_, 16);
    ST32((R(1)+0xcull), 0x3f800000ull);
    x0_ = XLD((R(0)+0xffffffffffffffd8ull), 16);
    ST32((R(1)+0x10ull), 0x3d4ccccdull);
    XST((R(1)+0x30ull), x1_, 16);
    ST32((R(1)+0x14ull), 0x3ecccccdull);
    x1_ = XLD((R(0)+0xffffffffffffffe8ull), 16);
    ST32((R(1)+0x18ull), 0x3e4ccccdull);
    XST((R(1)+0x40ull), x0_, 16);
    ST8((R(1)+0x1cull), 0x0ull);
    XST((R(1)+0x50ull), x1_, 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_8b9490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r2_ = c->r[2], r8_ = c->r[8];
L_8b9490:
    R(2) = (uint32_t)(0xb0ull);
    R(8) = (uint32_t)(0x8ull);
    c->r[2] = r2_; c->r[8] = r8_; TAIL F_8e64e0(c); return;
}

void F_8b94a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6];
L_8b94a0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffed8ull);
    { uint64_t a_ = R(4), b_ = 0x228ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x220ull), R(15));
    R(15) = (uint32_t)(LD32((R(1)+0x34ull)));
    R(6) = R(1);
    STS64((R(4)+0x30ull), R(12));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS32((R(4)+0x38ull), 0x1ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x40ull), R(12));
    STS64((R(4)+0x48ull), 0x1ull);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b958d; }
    goto L_8b94f4;
L_8b94f4:
    R(9) = (uint32_t)((R(12)+0x4ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((R(12)+0x8ull));
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x8b950bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(14) = LDS64((R(4)+0x30ull));
    goto L_8b9520;
L_8b9520:
    R(0) = LD64((R(6)+0x58ull));
    R(1) = (uint32_t)(LD8((R(3)+R(0))));
    R(0) = LD64((R(6)+0x38ull));
    R(2) = (uint32_t)(LD8((R(3)+R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b9585; }
    goto L_8b9534;
L_8b9534:
    R(0) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0x160ull), (uint64_t)(uint32_t)R(3));
    STS8((R(5)+0x164ull), (uint64_t)(uint8_t)R(1));
    STS8((R(5)+0x165ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8b9565; }
    goto L_8b9556;
L_8b9556:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x8b9560ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_69f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(14) = LDS64((R(4)+0x30ull));
    goto L_8b9565;
L_8b9565:
    R(0) = LDS64((R(5)+0x160ull));
    ST64((R(14)+R(7)*8+0xfffffffffffffff8ull), R(0));
    R(0) = LD64((R(6)+0x38ull));
    R(1) = LD64((R(6)+0x58ull));
    STS64((R(4)+0x40ull), R(7));
    R(0) = (uint32_t)(LD8((R(3)+R(0))));
    ST8((R(3)+R(1)), (uint64_t)(uint8_t)R(0));
    goto L_8b9585;
L_8b9585:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x8b958bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6];  } goto L_8b9520; }
    goto L_8b958d;
L_8b958d:
    R(15) = LDS64((R(4)+0x220ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b99fd; }
    goto L_8b959e;
L_8b959e:
    R(4) -= 8; STS64(R(4), 0x8b95a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_ce92b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0x70ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(0)+0x2f0ull));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    STS32((R(5)+0x60ull), (uint64_t)(uint32_t)R(12));
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    STS64((R(5)+0x68ull), R(12));
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS64((R(5)+0x70ull), R(12));
    XSTS((R(5)), x0_, 16);
    STS64((R(5)+0x88ull), R(12));
    XSTS((R(5)+0x10ull), x0_, 16);
    STS64((R(5)+0x90ull), R(12));
    XSTS((R(5)+0x20ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x8b95eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    { uint64_t a_ = LD32((R(6)+0x8ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(5)+0x88ull), R(12));
    STS64((R(5)+0x90ull), R(12));
    STS16((R(5)+0x98ull), 0x101ull);
    STS32((R(5)+0x80ull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0x78ull), R(12));
    STS64((R(5)+0x68ull), R(3));
    if (CC_NE(&F)) { goto L_8b9620; }
    goto L_8b961a;
L_8b961a:
    R(8) = LD64((R(6)+0x10ull));
    goto L_8b964f;
L_8b9620:
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8b962d; }
    goto L_8b9628;
L_8b9628:
    R(8) = R(12);
    goto L_8b964f;
L_8b962d:
    R(0) = LD64(0x21ccc28ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x8b9636ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(8) = R(0);
    R(2) = (R(5)+0x160ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x8b9648ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x160ull));
    goto L_8b964f;
L_8b964f:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x60ull)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2)+R(0)*8);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x8b9663ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x60ull)));
    R(2) = (R(4)+0x50ull);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0x178ull), R(12));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x0_, 16);
    ST32((R(5)+R(0)*4+0x30ull), 0x5ull);
    R(0) = (uint32_t)(LDS32((R(5)+0x60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    ST64((R(4)+R(0)*8+0x70ull), R(14));
    R(0) = (R(4)+0x70ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x60ull)));
    R(0) = (R(0)+R(1)*8);
    ST64((R(5)+R(1)*8+0xffffffffffffffd0ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x60ull)));
    ST32((R(5)+R(0)*4+0x30ull), 0xaull);
    R(0) = (uint32_t)(LDS32((R(5)+0x60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    ST32((R(4)+R(1)*8+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x70ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x60ull)));
    R(0) = (R(0)+R(1)*8);
    ST64((R(5)+R(1)*8+0xffffffffffffffd0ull), R(0));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x60ull)));
    ST32((R(5)+R(0)*4+0x30ull), 0x1ull);
    { uint64_t a_ = LDS32((R(5)+0x60ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    STS32((R(5)+0x60ull), r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x8b96f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(7) = LDS64((R(5)+0x70ull));
    STS64((R(4)+0x58ull), R(12));
    STS64((R(5)+0x168ull), R(7));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8b9735; }
    goto L_8b9705;
L_8b9705:
    R(8) = LDS64((R(5)+0x78ull));
    R(2) = (R(5)+0x160ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x8b9718ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x160ull));
    R(2) = (R(5)+0x168ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x8b972eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(7) = LDS64((R(5)+0x168ull));
    goto L_8b9735;
L_8b9735:
    R(3) = LDS64((R(5)+0x68ull));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccc08ull); R(4) -= 8; STS64(R(4), 0x8b9742ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LD64(0x21cca30ull);
    R(9) = (R(4)+0x50ull);
    R(8) = (R(5)+0xffffffffffffffd0ull);
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x8b975aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(8) = R(0);
    R(2) = (R(5)+0x170ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x8b976cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x170ull));
    R(2) = (R(5)+0x178ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x8b9782ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(4)+0x50ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b99fd; }
    goto L_8b978d;
L_8b978d:
    { uint64_t a_ = LDS8((R(5)+0x99ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b99fd; }
    goto L_8b979a;
L_8b979a:
    R(6) = (uint32_t)(LDS32((R(5)+0x80ull)));
    XSTS((R(4)+0x210ull), x6_, 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x60ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8b97be; }
    goto L_8b97b6;
L_8b97b6:
    R(8) = R(12);
    goto L_8b99a9;
L_8b97be:
    R(7) = LD64(0x21cbbc0ull);
    STS32((R(5)+0x160ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b9823; }
    goto L_8b97d0;
L_8b97d0:
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = (R(5)+0x160ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(7);
    R(3) = (R(0)+R(0)*2);
    { uint64_t a_ = R(3), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x8b97edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8b9803; }
    goto L_8b97f5;
L_8b97f5:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_8b9803; }
    goto L_8b97fa;
L_8b97fa:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x8b9801ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6];  } goto L_8b97f5; }
    goto L_8b9803;
L_8b9803:
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b9823; }
    goto L_8b9816;
L_8b9816:
    R(3) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8b9993; }
    goto L_8b9823;
L_8b9823:
    R(0) = LD64(0x21cbb98ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b9846; }
    goto L_8b982f;
L_8b982f:
    R(2) = LD64(0x21cbb90ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x8b983aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8b9993; }
    goto L_8b9846;
L_8b9846:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_8b995c; }
    goto L_8b984e;
L_8b984e:
    R(7) = LD64(0x21ccf68ull);
    R(14) = (R(7)+0x158ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x8b9864ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_c1c5f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8b986eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_c8b740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(3) = R(0);
    R(0) = (uint32_t)(LD32((R(14)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8b9896; }
    goto L_8b9879;
L_8b9879:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8b9890; }
    goto L_8b987e;
L_8b987e:
    R(1) = R(14);
    ST64((R(14)+0x48ull), R(12));
    ST32((R(14)+0x50ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x8b988eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_806cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_8b9896;
L_8b9890:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x50ull), (uint64_t)(uint32_t)R(0));
    goto L_8b9896;
L_8b9896:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b98a8; }
    goto L_8b989b;
L_8b989b:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x8b98a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_c9d530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_8b9993;
L_8b98a8:
    R(1) = (R(7)+0x130ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14740ull); R(4) -= 8; STS64(R(4), 0x8b98b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    { uint64_t a_ = LD32((R(7)+0xf8ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b9961; }
    goto L_8b98c2;
L_8b98c2:
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xe8ull), 0x1ull);
    STS64((R(5)+0xa8ull), R(1));
    R(0) = 0x1e6b4c0ull;
    STS64((R(5)+0xb0ull), R(1));
    STS64((R(5)+0xb8ull), R(1));
    STS64((R(5)+0x100ull), R(1));
    STS64((R(5)+0x108ull), R(1));
    STS64((R(5)+0xc0ull), R(1));
    R(1) = (R(5)+0xa0ull);
    STS64((R(5)+0xf0ull), R(12));
    STS32((R(5)+0xf8ull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0xa0ull), R(0));
    STS32((R(5)+0xc8ull), 0x61cull);
    STS32((R(5)+0xccull), 0xffffffffull);
    STS64((R(5)+0xd0ull), 0x1ull);
    STS32((R(5)+0xd8ull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0xe0ull), R(12));
    R(4) -= 8; STS64(R(4), 0x8b994full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_8b994f;
L_8b994f:
    R(1) = (R(7)+0x130ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14430ull); R(4) -= 8; STS64(R(4), 0x8b995cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    goto L_8b995c;
L_8b995c:
    R(3) = R(12);
    goto L_8b9993;
L_8b9961:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8b9971ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_c8c240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x8b9977ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6];  } goto L_8b994f; }
    goto L_8b9979;
L_8b9979:
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8b9986ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_c8b680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = (R(7)+0x130ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14430ull); R(4) -= 8; STS64(R(4), 0x8b9993ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    goto L_8b9993;
L_8b9993:
    R(2) = R(3);
    R(1) = (R(5)+0x160ull);
    R(4) -= 8; STS64(R(4), 0x8b99a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_c20ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(8) = LDS64((R(5)+0x160ull));
    goto L_8b99a9;
L_8b99a9:
    R(2) = (R(5)+0x160ull);
    STS64((R(5)+0x160ull), R(12));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x8b99bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(2) = LDS64((R(5)+0x160ull));
    R(1) = LDS64((R(4)+0x60ull));
    R(4) -= 8; STS64(R(4), 0x8b99d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_ce8ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8b99f5; }
    goto L_8b99d4;
L_8b99d4:
    R(4) -= 8; STS64(R(4), 0x8b99d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_ce8df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b99f5; }
    goto L_8b99dd;
L_8b99dd:
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x60ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x8b99f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_c221f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_8b99f5;
L_8b99f5:
    x6_ = XLDS((R(4)+0x210ull), 16);
    goto L_8b99fd;
L_8b99fd:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x8b9a07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x228ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; return;
}

void F_8b9a20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_8b9a20:
    { uint64_t a_ = LD32((R(1)+0x1cull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = R(1);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b9a7b; }
    goto L_8b9a2e;
L_8b9a2e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b9a41; }
    goto L_8b9a32;
L_8b9a32:
    R(2) = R(1);
    R(1) = LD64(0x21cbcf0ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; TAIL F_8baba0(c); return;
L_8b9a41:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x1cull)));
    R(10) = LD64(0x21cbcf0ull);
    R(1) = LD64((R(10)+0x10ull));
    R(0) = LD64((R(10)));
    R(8) = R(1);
    R(9) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    R(1) = R(0);
    R(0) = LD64((R(0)+R(8)*8+0xfffffffffffffff8ull));
    ST64((R(1)+R(2)*8), R(0));
    { uint64_t a_ = LD64((R(10)+0x10ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(10)+0x10ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(11)+0x1cull)));
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(11)+0x1cull), 0xffffffffull);
    goto L_8b9a7b;
L_8b9a7b:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_8b9a80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14];
L_8b9a80:
    R(11) = R(4);
    ST64((R(11)+0x20ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8b9b0c; }
    goto L_8b9a99;
L_8b9a99:
    R(1) = 0x1dab61aull;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0xffffffffffffff90ull), R(1));
    R(0) = 0x1e319e0ull;
    ST64((R(11)+0xffffffffffffff98ull), R(1));
    ST64((R(11)+0xffffffffffffffa0ull), R(1));
    STS8((R(4)+0x68ull), 0x1ull);
    ST64((R(11)+0xffffffffffffffd8ull), R(2));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(2));
    ST64((R(11)+0xffffffffffffffe8ull), R(1));
    ST64((R(11)+0xfffffffffffffff0ull), R(1));
    ST64((R(11)+0xffffffffffffffa8ull), R(1));
    R(1) = (R(11)+0xffffffffffffff88ull);
    ST64((R(11)+0xffffffffffffff88ull), R(0));
    STS32((R(4)+0x48ull), 0x7eull);
    STS32((R(4)+0x4cull), 0xffffffffull);
    ST64((R(11)+0xffffffffffffffb8ull), 0x200ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(2));
    ST64((R(11)+0xffffffffffffffc8ull), R(2));
    R(4) -= 8; STS64(R(4), 0x8b9afbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    R(5) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; return;
L_8b9b0c:
    R(0) = LD64((R(1)+0x50ull));
    STS64((R(4)+0xa0ull), R(3));
    R(3) = R(5);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0xa8ull), R(6));
    STS64((R(4)+0xb0ull), R(14));
    R(14) = LD64((R(1)+0x48ull));
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8b9b49; }
    goto L_8b9b37;
L_8b9b37:
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(3);
    { uint64_t a_ = R(1), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x8b9b49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; F_7e6140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    goto L_8b9b49;
L_8b9b49:
    ST64((R(7)+0x48ull), R(3));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8b9b66; }
    goto L_8b9b52;
L_8b9b52:
    R(1) = LD64((R(7)+0x38ull));
    R(8) = R(3);
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x8b9b66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    goto L_8b9b66;
L_8b9b66:
    R(0) = LD64((R(7)+0x70ull));
    R(14) = LD64((R(7)+0x68ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8b9b88; }
    goto L_8b9b76;
L_8b9b76:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(7)+0x58ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x8b9b88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; F_7e6140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    goto L_8b9b88;
L_8b9b88:
    ST64((R(7)+0x68ull), R(3));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8b9ba5; }
    goto L_8b9b91;
L_8b9b91:
    R(1) = LD64((R(7)+0x58ull));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(3);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x8b9ba5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    goto L_8b9ba5;
L_8b9ba5:
    R(14) = LDS64((R(4)+0xb0ull));
    R(6) = LDS64((R(4)+0xa8ull));
    R(3) = LDS64((R(4)+0xa0ull));
    ST32((R(7)+0x34ull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_8b9be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_8b9be0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(15) = R(1);
    if (CC_NE(&F)) {
    R(7) = R(8);
    }
    { uint64_t a_ = R(7), b_ = 0x7full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8b9cbe; }
    goto L_8b9c15;
L_8b9c15:
    x0_ = XLDS(0x1f6df98ull, 4);
    R(4) -= 8; STS64(R(4), 0x8b9c22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1ce39b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_DIVSS(&x0_, XLDS(0x1f6daecull, 4));
    R(2) = 0x1e31aa8ull;
    R(1) = (R(5)+0x17ull);
    R(8) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    R(4) -= 8; STS64(R(4), 0x8b9c3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffefull), 0x1ull);
    STS64((R(5)+0xffffffffffffffafull), R(1));
    STS64((R(5)+0xffffffffffffffb7ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffbfull), R(1));
    STS64((R(5)+0xfffffffffffffff7ull), R(3));
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0x7ull), R(1));
    STS64((R(5)+0xfull), R(1));
    if (CC_E(&F)) { goto L_8b9c6e; }
    goto L_8b9c6b;
L_8b9c6b:
    R(0) = LD64((R(0)));
    goto L_8b9c6e;
L_8b9c6e:
    STS64((R(5)+0xffffffffffffffc7ull), R(1));
    R(1) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(5)+0xffffffffffffffa7ull), R(0));
    STS32((R(5)+0xffffffffffffffcfull), 0xcbull);
    STS32((R(5)+0xffffffffffffffd3ull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffffd7ull), 0x1ull);
    STS32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffe7ull), R(3));
    R(4) -= 8; STS64(R(4), 0x8b9c9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS8((R(5)+0x37ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8b9e41; }
    goto L_8b9ca5;
L_8b9ca5:
    R(8) = (uint32_t)(LDS32((R(5)+0x3bull)));
    R(2) = LDS64((R(5)+0x17ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x8b9cb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_8b9e41;
L_8b9cbe:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8b9ce8; }
    goto L_8b9cc8;
L_8b9cc8:
    goto L_8b9cd0;
L_8b9cd0:
    x0_ = XLD((R(2)+R(0)*4+0xfffffffffffffffcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+R(0)*4), 4)).f[0]);
    if (CC_A(&F)) { goto L_8b9ddb; }
    goto L_8b9ce0;
L_8b9ce0:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x8b9ce6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_8b9cd0; }
    goto L_8b9ce8;
L_8b9ce8:
    STS64((R(4)+0xf0ull), R(14));
    R(14) = (R(1)+0x98ull);
    R(0) = LD64((R(14)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8b9d0e; }
    goto L_8b9d03;
L_8b9d03:
    R(2) = R(7);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x8b9d0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_8be170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_8b9d0e;
L_8b9d0e:
    ST64((R(14)+0x10ull), R(7));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_8b9d92; }
    goto L_8b9d18;
L_8b9d18:
    R(8) = (R(7)+0xfffffffffffffffcull);
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(6)+0x8ull);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(3) = (R(8)*4);
    goto L_8b9d40;
L_8b9d40:
    x0_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    R(1) = (R(1)+0x40ull);
    R(0) = LD64((R(14)));
    R(2) = (R(2)+0x10ull);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(1)+R(0)+0xffffffffffffffc0ull), x0_, 16);
    x1_ = XLD((R(2)+0xffffffffffffffecull), 4);
    R(0) = LD64((R(14)));
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(0)+R(1)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = XLD((R(2)+0xfffffffffffffff0ull), 4);
    R(0) = LD64((R(14)));
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(1)+R(0)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD((R(2)+0xfffffffffffffff4ull), 4);
    R(0) = LD64((R(14)));
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(1)+R(0)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x8b9d90ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_8b9d40; }
    goto L_8b9d92;
L_8b9d92:
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8b9dbb; }
    goto L_8b9d97;
L_8b9d97:
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_8b9d9e;
L_8b9d9e:
    x0_ = XLD((R(6)+R(3)*4), 4);
    R(1) = (R(1)+0x10ull);
    R(0) = LD64((R(14)));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(1)+R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x8b9db9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_8b9d9e; }
    goto L_8b9dbb;
L_8b9dbb:
    R(14) = LDS64((R(4)+0xf0ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b9e38; }
    goto L_8b9dc8;
L_8b9dc8:
    x0_ = XLD((R(6)+R(7)*4+0xfffffffffffffffcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6e0e8ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_8b9e38; }
    goto L_8b9dd7;
L_8b9dd7:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_8b9e3a;
L_8b9ddb:
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffefull), 0x1ull);
    STS64((R(5)+0xffffffffffffffafull), R(1));
    R(0) = 0x1e31a60ull;
    STS64((R(5)+0xffffffffffffffb7ull), R(1));
    STS64((R(5)+0xffffffffffffffbfull), R(1));
    STS64((R(5)+0x7ull), R(1));
    STS64((R(5)+0xfull), R(1));
    STS64((R(5)+0xffffffffffffffc7ull), R(1));
    R(1) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(5)+0xfffffffffffffff7ull), R(3));
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffa7ull), R(0));
    STS32((R(5)+0xffffffffffffffcfull), 0xd3ull);
    STS32((R(5)+0xffffffffffffffd3ull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffffd7ull), 0x1ull);
    STS32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffe7ull), R(3));
    R(4) -= 8; STS64(R(4), 0x8b9e36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_8b9e41;
L_8b9e38:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_8b9e3a;
L_8b9e3a:
    ST8((R(15)+0xb8ull), (uint64_t)(uint8_t)R(0));
    goto L_8b9e41;
L_8b9e41:
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_8b9e60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_8b9e60:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x30ull), 16);
    R(6) = R(1);
    R(3) = LD64((R(2)));
    R(9) = R(2);
    R(11) = LD64((R(1)));
    R(1) = LD64((R(2)+0x8ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(10) = (R(3)+0x4ull);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_PSHUFD(&x8_, x0_, 0);
    x_PSHUFD(&x9_, x0_, 85);
    x_PSHUFD(&x10_, x0_, 170);
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_8b9fb0; }
    goto L_8b9ec0;
L_8b9ec0:
    R(8) = (R(3)+0x2ull);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x_XORPS(&x7_, x7_);
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_8b9ed2;
L_8b9ed2:
    x1_ = XLD((R(8)+0xfffffffffffffff0ull), 16);
    R(2) = LD64((R(6)+0x60ull));
    x2_ = XLD((R(8)+0x10ull), 16);
    R(1) = LD64((R(6)+0x50ull));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(6)+0x40ull));
    x3_ = XLD((R(8)+0xffffffffffffffe0ull), 16);
    x6_ = XLD((R(8)), 16);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x1_);
    x_UNPCKLPS(&x0_, x1_);
    x5_ = x6_;
    x_UNPCKLPS(&x5_, x2_);
    x4_ = x0_;
    x4_.q[1] = x5_.q[0];
    x1_ = x3_;
    x_UNPCKHPS(&x6_, x2_);
    x_SUBPS(&x4_, x8_);
    x5_.q[0] = x0_.q[1];
    x2_ = x7_;
    x1_.q[1] = x6_.q[0];
    x_SUBPS(&x5_, x9_);
    x6_.q[0] = x3_.q[1];
    x_SUBPS(&x1_, x10_);
    x_MULPS(&x4_, x4_);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x4_, x5_);
    x_ADDPS(&x1_, x4_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8b9f5b; }
    goto L_8b9f3c;
L_8b9f3c:
    goto L_8b9f40;
L_8b9f40:
    x0_ = x6_;
    x_ADDPS(&x0_, XLD((R(0)), 16));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x0_, x0_);
    x_CMPPS(&x0_, x1_, 1);
    x_PSUBD(&x2_, x0_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x8b9f59ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_8b9f40; }
    goto L_8b9f5b;
L_8b9f5b:
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    x0_ = x2_;
    x1_ = x2_;
    x_PSRLDQ(&x0_, x0_, 4);
    x_PSRLDQ(&x1_, x1_, 8);
    R(3) = R(10);
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x_PSRLDQ(&x2_, x2_, 12);
    ST8((R(2)+0x1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    ST8((R(2)+0x2ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    ST8((R(2)+0x3ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(9)+0x8ull));
    { uint64_t a_ = R(0), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x8b9fa2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_8b9ed2; }
    goto L_8b9fa8;
L_8b9fa8:
    x7_ = XLDS((R(4)+0x90ull), 16);
    goto L_8b9fb0;
L_8b9fb0:
    R(7) = LD64((R(9)+0x8ull));
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_E(&F)) { goto L_8ba0cd; }
    goto L_8b9fc0;
L_8b9fc0:
    R(0) = 0xfffffffffffffffull;
    R(1) = (R(4)+0x20ull);
    R(8) = R(7);
    R(2) = R(3);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x8b9febull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x30ull), 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x3_ = XLDS((R(4)+0x20ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x0_ = x3_;
    R(1) = LD64((R(6)+0x50ull));
    x5_ = x6_;
    R(0) = LD64((R(6)+0x40ull));
    x_UNPCKLPS(&x5_, x1_);
    x_UNPCKHPS(&x6_, x1_);
    x_UNPCKLPS(&x0_, x2_);
    x_UNPCKHPS(&x3_, x2_);
    x4_ = x0_;
    x4_.q[1] = x5_.q[0];
    x1_ = x3_;
    x5_.q[0] = x0_.q[1];
    x_SUBPS(&x4_, x8_);
    x1_.q[1] = x6_.q[0];
    x_SUBPS(&x5_, x9_);
    x6_.q[0] = x3_.q[1];
    x_SUBPS(&x1_, x10_);
    x_XORPS(&x2_, x2_);
    x_MULPS(&x4_, x4_);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x4_, x5_);
    x_ADDPS(&x1_, x4_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8ba06b; }
    goto L_8ba04e;
L_8ba04e:
    goto L_8ba050;
L_8ba050:
    x0_ = x6_;
    x_ADDPS(&x0_, XLD((R(0)), 16));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x0_, x0_);
    x_CMPPS(&x0_, x1_, 1);
    x_PSUBD(&x2_, x0_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x8ba069ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_8ba050; }
    goto L_8ba06b;
L_8ba06b:
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    x0_ = x2_;
    x1_ = x2_;
    x_PSRLDQ(&x0_, x0_, 4);
    x_PSRLDQ(&x1_, x1_, 8);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0xd0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PSRLDQ(&x2_, x2_, 12);
    STS8((R(4)+0xd1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    STS8((R(4)+0xd2ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    STS8((R(4)+0xd3ull), (uint64_t)(uint8_t)R(0));
    goto L_8ba0b1;
L_8ba0b1:
    R(0) = (uint32_t)(LD8((R(4)+R(8)+0xd0ull)));
    R(2) = (R(8)+R(3));
    R(1) = LD64((R(6)+0x60ull));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x8ba0cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_8ba0b1; }
    goto L_8ba0cd;
L_8ba0cd:
    R(11) = (R(4)+0xb0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_8ba100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_8ba100:
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(8)+0x10ull));
    R(11) = R(1);
    { uint64_t a_ = LD8((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8ba155; }
    goto L_8ba113;
L_8ba113:
    R(9) = LD64((R(2)));
    R(2) = LD64((R(2)+0x8ull));
    R(1) = LD64(0x21cbfd0ull);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(11)+0x60ull));
    R(8) = LD64((R(8)+0x8ull));
    STS8((R(4)+0x38ull), 0x1ull);
    R(10) = LD64((R(1)));
    STS8((R(4)+0x30ull), 0x80ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(2));
    R(2) = LD64((R(11)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x90ull)); R(4) -= 8; STS64(R(4), 0x8ba14dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_8ba155:
    STS64((R(4)+0x130ull), R(3));
    R(3) = LD64((R(2)));
    STS64((R(4)+0x138ull), R(5));
    R(5) = LD64((R(2)+0x8ull));
    STS64((R(4)+0x140ull), R(6));
    { uint64_t a_ = R(5), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(6) = LD64((R(1)));
    STS64((R(4)+0x148ull), R(7));
    R(7) = LD64((R(1)+0x60ull));
    STS64((R(4)+0x120ull), R(14));
    R(14) = LD64((R(8)));
    R(8) = (R(4)+0x40ull);
    R(2) = (uint32_t)(LD32((R(14)+0xc0ull)));
    R(1) = (R(14)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x8ba1a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_90d7e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8ba27f; }
    goto L_8ba1af;
L_8ba1af:
    R(9) = R(3);
    XSTS((R(4)+0x110ull), x6_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    XSTS((R(4)+0x100ull), x7_, 16);
    { uint64_t a_ = R(9), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x7_ = XLDS(0x1f70010ull, 16);
    goto L_8ba1d0;
L_8ba1d0:
    x1_ = XLD((R(9)), 16);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0xc0ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x7_;
    x_PSHUFD(&x3_, x1_, 0);
    x_XORPS(&x0_, x1_);
    x_PSHUFD(&x6_, x0_, 255);
    x_PSHUFD(&x4_, x1_, 85);
    x_PSHUFD(&x5_, x1_, 170);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8ba23b; }
    goto L_8ba1fc;
L_8ba1fc:
    R(1) = (R(4)+0x70ull);
    goto L_8ba201;
L_8ba201:
    x2_ = XLD((R(1)+0xffffffffffffffd0ull), 16);
    x0_ = XLD((R(1)+0xffffffffffffffe0ull), 16);
    x1_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, XLD((R(1)), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x6_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8ba2af; }
    goto L_8ba22e;
L_8ba22e:
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x8ba239ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_8ba201; }
    goto L_8ba23b;
L_8ba23b:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_8ba23e;
L_8ba23e:
    R(1) = (uint32_t)(LD8((R(7)+R(3))));
    R(2) = (R(7)+R(3));
    R(0) = R(2);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x80ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST8((R(2)), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x8ba269ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_8ba1d0; }
    goto L_8ba26f;
L_8ba26f:
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    goto L_8ba27f;
L_8ba27f:
    R(7) = LDS64((R(4)+0x148ull));
    R(6) = LDS64((R(4)+0x140ull));
    R(5) = LDS64((R(4)+0x138ull));
    R(3) = LDS64((R(4)+0x130ull));
    R(14) = LDS64((R(4)+0x120ull));
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_8ba2af:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x8ba2b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_8ba23e;
}

void F_8ba2c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_8ba2c0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(0)+R(0)*2);
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*8)));
    R(12) = (R(1)+R(0)*8);
    R(0) = LD64((R(1)+R(0)*8+0x8ull));
    R(2) = R(5);
    { uint64_t a_ = R(0), b_ = LD64((R(12))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8ba446; }
    goto L_8ba2f3;
L_8ba2f3:
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x50ull), R(14));
    R(14) = (R(5)*2);
    STS64((R(4)+0x58ull), R(15));
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(15) = (R(5)*4);
    STS64((R(4)+0x40ull), R(3));
    goto L_8ba320;
L_8ba320:
    R(0) = LD64((R(6)+0x20ull));
    R(1) = (uint32_t)(LD32((R(0)+R(15))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(6)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (uint32_t)(LD32((R(7)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8ba3a0; }
    goto L_8ba337;
L_8ba337:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_8ba387; }
    goto L_8ba33c;
L_8ba33c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_8ba371; }
    goto L_8ba341;
L_8ba341:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8ba3d0; }
    goto L_8ba34a;
L_8ba34a:
    R(0) = LD64((R(6)+0x40ull));
    R(1) = (R(2)+R(2)*2);
    R(3) = (R(0)+R(1)*8);
    R(1) = R(7);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x8ba361ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_8b9e60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8ba36full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_8ba100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_8ba3d0;
L_8ba371:
    R(0) = LD64((R(6)+0x40ull));
    R(1) = (R(2)+R(2)*2);
    R(2) = (R(0)+R(1)*8);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8ba385ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_8b9e60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_8ba3d0;
L_8ba387:
    R(0) = LD64((R(6)+0x40ull));
    R(1) = (R(2)+R(2)*2);
    R(8) = R(6);
    R(2) = (R(0)+R(1)*8);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8ba39eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_8ba100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_8ba3d0;
L_8ba3a0:
    R(0) = LD64((R(6)+0x40ull));
    R(1) = LD64((R(14)+R(0)));
    R(2) = LD64((R(14)+R(0)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8ba3d0; }
    goto L_8ba3b5;
L_8ba3b5:
    goto L_8ba3c0;
L_8ba3c0:
    R(0) = LD64((R(7)+0x60ull));
    { uint64_t a_ = LD8((R(0)+R(1))), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(0)+R(1)), r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x8ba3ceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_8ba3c0; }
    goto L_8ba3d0;
L_8ba3d0:
    { uint64_t a_ = LD8((R(7)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8ba413; }
    goto L_8ba3d6;
L_8ba3d6:
    R(1) = LD64((R(6)+0x40ull));
    R(0) = LD64((R(1)+R(14)));
    R(9) = LD64((R(1)+R(14)+0x8ull));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8ba413; }
    goto L_8ba3eb;
L_8ba3eb:
    goto L_8ba3f0;
L_8ba3f0:
    R(8) = LD64((R(7)+0x60ull));
    R(2) = (uint32_t)(LD8((R(8)+R(0))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_8ba40b; }
    goto L_8ba404;
L_8ba404:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(8)+R(0)), (uint64_t)(uint8_t)R(2));
    goto L_8ba40b;
L_8ba40b:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x8ba411ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_8ba3f0; }
    goto L_8ba413;
L_8ba413:
    R(0) = LD64((R(12)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(12))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(14), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x8ba42cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_8ba320; }
    goto L_8ba432;
L_8ba432:
    R(15) = LDS64((R(4)+0x58ull));
    R(14) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x40ull));
    goto L_8ba446;
L_8ba446:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_8ba450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_8ba450:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x18ull));
    R(3) = R(1);
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(4) -= 8; STS64(R(4), 0x8ba46full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_809ee0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(3)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x8ba478ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_600d60(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(3)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x8ba481ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_600d60(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x8ba496ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_809ee0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_8ba4a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_8ba4a0:
    R(0) = R(4);
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(5)+0x70ull));
    R(3) = R(9);
    R(7) = R(2);
    { uint64_t a_ = LD64((R(14)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bab8c; }
    goto L_8ba4d0;
L_8ba4d0:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x1e0ull);
    ST64((R(0)+0x10ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0xdeull);
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(9) = (uint32_t)((R(6)+0x2ull));
    STS64((R(4)+0x28ull), R(12));
    R(8) = (uint32_t)((R(6)+0x8ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x8ba513ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(15) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8ba54f; }
    goto L_8ba51f;
L_8ba51f:
    ST64((R(0)+0x20ull), R(6));
    ST32((R(0)+0x28ull), 0x2ull);
    ST64((R(0)+0x30ull), R(6));
    ST64((R(0)+0x38ull), 0x1ull);
    ST64((R(0)+0x40ull), R(6));
    ST32((R(0)+0x48ull), 0x2ull);
    ST64((R(0)+0x50ull), R(6));
    ST64((R(0)+0x58ull), 0x1ull);
    goto L_8ba556;
L_8ba54f:
    R(15) = R(6);
    ST64((R(5)+0xffffffffffffff80ull), R(6));
    goto L_8ba556;
L_8ba556:
    R(0) = (R(3)+0xcull);
    ST64((R(15)), R(7));
    ST64((R(15)+0x10ull), R(0));
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8ba57b; }
    goto L_8ba566;
L_8ba566:
    R(1) = LD64(0x21cbfd0ull);
    R(2) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x8ba577ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    ST64((R(15)+0x8ull), R(0));
    goto L_8ba57b;
L_8ba57b:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(14)+0x10ull)), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x2ull);
    STS32((R(4)+0x30ull), 0xe5ull);
    STS64((R(4)+0x28ull), R(12));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((R(9)+0xeull));
    R(4) -= 8; STS64(R(4), 0x8ba5a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    ST64((R(15)+0x18ull), R(0));
    R(12) = R(6);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x70ull), R(6));
    { uint64_t a_ = LD64((R(14)+0x10ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bab2f; }
    goto L_8ba5c0;
L_8ba5c0:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x78ull), R(1));
    goto L_8ba5d0;
L_8ba5d0:
    R(0) = LD64((R(14)));
    R(14) = LD64((R(15)+0x18ull));
    R(7) = LD64((R(1)+R(0)));
    R(3) = (uint32_t)(LD32((R(7)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8ba675; }
    goto L_8ba5e6;
L_8ba5e6:
    R(1) = LD64(0x21cbbc0ull);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8ba646; }
    goto L_8ba5f6;
L_8ba5f6:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(2) = (R(4)+0x50ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(15) = (R(0)+R(0)*2);
    { uint64_t a_ = R(15), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x8ba60eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = R(0);
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8ba625; }
    goto L_8ba616;
L_8ba616:
    { uint64_t a_ = LD32((R(8))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_8ba625; }
    goto L_8ba61c;
L_8ba61c:
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x8ba623ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_8ba616; }
    goto L_8ba625;
L_8ba625:
    R(2) = LD64(0x21cbbc0ull);
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = LD64((R(2))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8ba646; }
    goto L_8ba63f;
L_8ba63f:
    { uint64_t a_ = LD64((R(8)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8ba652; }
    goto L_8ba646;
L_8ba646:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x8ba64dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_81e1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8ba675; }
    goto L_8ba652;
L_8ba652:
    R(0) = (uint32_t)(LD32((R(5)+0x60ull)));
    { uint64_t a_ = LD32((R(7)+0x20ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8ba737; }
    goto L_8ba65e;
L_8ba65e:
    { uint64_t a_ = LD64((R(7)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)(0x3ull);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_8ba684;
L_8ba675:
    R(0) = LD64((R(7)+0xa8ull));
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_8ba684;
L_8ba684:
    ST32((R(6)+R(14)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(6)+R(14)+0x48ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = LD64((R(7)+0x28ull));
    ST64((R(6)+R(14)), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x34ull)));
    ST64((R(6)+R(14)+0x8ull), R(0));
    if (CC_E(&F)) { goto L_8ba70e; }
    goto L_8ba6a2;
L_8ba6a2:
    R(1) = (R(7)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x8ba6aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8ba6dd; }
    goto L_8ba6b3;
L_8ba6b3:
    R(1) = (R(7)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x8ba6bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (R(4)+0x60ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x8ba6ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_b24000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLDS((R(4)+0x60ull), 8);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x2_.q[1] = x0_.q[0];
    goto L_8ba6e4;
L_8ba6dd:
    x2_ = XLD((R(7)+0x80ull), 16);
    goto L_8ba6e4;
L_8ba6e4:
    XST((R(6)+R(14)+0x30ull), x2_, 16);
    R(0) = LD64((R(7)+0xa8ull));
    ST64((R(6)+R(14)+0x50ull), R(0));
    R(0) = LD64((R(7)+0x98ull));
    ST64((R(6)+R(14)+0x40ull), R(0));
    { uint64_t a_ = LD8((R(7)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    goto L_8ba719;
L_8ba70e:
    ST64((R(6)+R(14)+0x50ull), 0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_8ba719;
L_8ba719:
    { uint64_t a_ = LDS64((R(4)+0x70ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    STS64((R(4)+0x70ull), r_);
    }
    ST8((R(6)+R(14)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(7)+0x38ull));
    ST64((R(6)+R(14)+0x60ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x34ull)));
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_8ba737;
L_8ba737:
    R(1) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(14) = LD64((R(5)+0x70ull));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(15) = LD64((R(5)+0xffffffffffffff80ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x78ull), R(1));
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x8ba757ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_8ba5d0; }
    goto L_8ba75d;
L_8ba75d:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bab2f; }
    goto L_8ba766;
L_8ba766:
    R(0) = LD64(0x21cc048ull);
    XSTS((R(4)+0x100ull), x6_, 16);
    R(1) = LD64((R(0)+0x20ull));
    R(1) = (uint32_t)(LD32((R(1)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8ba786; }
    goto L_8ba780;
L_8ba780:
    R(13) = (uint32_t)((R(1)+0x1ull));
    goto L_8ba7b4;
L_8ba786:
    R(0) = (uint32_t)((R(12)+0xffull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(1) = (uint32_t)((R(1)*2+0x2ull));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x10ull);
    if (CC_L(&F)) {
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(13) = (uint32_t)R(13); }
    goto L_8ba7b4;
L_8ba7b4:
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(13));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_8ba7c8; }
    goto L_8ba7c1;
L_8ba7c1:
    x0_.f[0] = (float)((int64_t)(int64_t)R(12));
    goto L_8ba7de;
L_8ba7c8:
    R(0) = R(12);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_8ba7de;
L_8ba7de:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_DIVSS(&x0_, x1_);
    R(4) -= 8; STS64(R(4), 0x8ba7efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cfca30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLDS(0x1f6e0c0ull, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_8ba814; }
    goto L_8ba7fe;
L_8ba7fe:
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_8ba814; }
    goto L_8ba807;
L_8ba807:
    R(1) = 0x8000000000000000ull;
    R(0) = R(1);
    goto L_8ba814;
L_8ba814:
    R(7) = CVTT64((double)(x0_).f[0]);
    R(12) = R(15);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffff98ull), R(7));
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x58ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8ba850; }
    goto L_8ba83a;
L_8ba83a:
    R(9) = (uint32_t)(0x8ull);
    R(1) = (R(15)+0x40ull);
    R(2) = R(3);
    R(8) = (uint32_t)((R(9)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x8ba850ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_8ba850;
L_8ba850:
    R(0) = LD64((R(15)+0x38ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8ba871; }
    goto L_8ba85c;
L_8ba85c:
    R(9) = (uint32_t)(0x4ull);
    R(1) = (R(15)+0x20ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x8ba871ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_8ba871;
L_8ba871:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(15)+0x60ull);
    R(2) = 0xffffffffffffffffull;
    ST64((R(5)+0xffffffffffffff90ull), R(8));
    R(14) = R(2);
    ST64((R(5)+0xffffffffffffff88ull), R(2));
    ST32((R(5)+0x70ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = LDS64((R(4)+0x70ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8baa53; }
    goto L_8ba899;
L_8ba899:
    R(11) = LDS64((R(4)+0x70ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x78ull), R(9));
    ST64((R(5)+0xffffffffffffffa0ull), R(1));
    goto L_8ba8b0;
L_8ba8b0:
    R(0) = LD64((R(12)+0x18ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(1)+R(0)+0x8ull));
    R(0) = LD64((R(15)+0x50ull));
    STS64((R(4)+0x60ull), R(0));
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    ST64((R(5)+0xffffffffffffffd0ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8baa01; }
    goto L_8ba8d7;
L_8ba8d7:
    R(12) = (R(2)*2+0x1ull);
    R(9) = (uint32_t)(0x10ull);
    { uint64_t a_ = R(12), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(5)+0xffffffffffffffc0ull), R(9));
    R(12) = (R(8)+R(12)*8);
    goto L_8ba8f3;
L_8ba8f3:
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_8ba92f; }
    goto L_8ba8f8;
L_8ba8f8:
    R(0) = LD64((R(15)+0x50ull));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    x1_ = XLD((R(5)+0xffffffffffffffb8ull), 8);
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    R(0) = (R(9)+R(12));
    ST64((R(5)+0xffffffffffffffb0ull), 0x0ull);
    { uint64_t a_ = R(12), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 16);
    ST64((R(5)+0xffffffffffffff88ull), R(2));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+R(8)), x0_, 16);
    XST((R(0)+R(8)+0x10ull), x1_, 8);
    goto L_8ba92f;
L_8ba92f:
    R(3) = LD64((R(15)+0x50ull));
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffffa8ull), R(13));
    R(7) = R(1);
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(7) = R(0);
    }
    R(0) = LD64((R(15)+0x58ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    ST64((R(5)+0xffffffffffffffb0ull), R(7));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8ba966; }
    goto L_8ba95d;
L_8ba95d:
    R(1) = (R(15)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x8ba966ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_82f420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_8ba966;
L_8ba966:
    R(0) = LD64((R(15)+0x40ull));
    R(2) = (R(3)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*2);
    ST64((R(15)+0x50ull), R(3));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8ba990; }
    goto L_8ba97f;
L_8ba97f:
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffb8ull), 8);
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x1_, 8);
    goto L_8ba990;
L_8ba990:
    R(3) = LD64((R(15)+0x30ull));
    R(0) = LD64((R(15)+0x38ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8ba9ac; }
    goto L_8ba9a3;
L_8ba9a3:
    R(1) = (R(15)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x8ba9acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_8ba9ac;
L_8ba9ac:
    R(1) = LD64((R(15)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(15)+0x30ull), R(3));
    R(1) = (R(1)+R(3)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8ba9c8; }
    goto L_8ba9c1;
L_8ba9c1:
    R(0) = LDS64((R(4)+0x78ull));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_8ba9c8;
L_8ba9c8:
    { uint64_t a_ = LD64((R(12))), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(12)), r_);
    }
    { uint64_t a_ = R(13), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(1) = LD64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(2) = LD64((R(5)+0xffffffffffffff88ull));
    R(8) = LD64((R(5)+0xffffffffffffff90ull));
    R(7) = LD64((R(5)+0xffffffffffffff98ull));
    R(9) = LD64((R(5)+0xffffffffffffffc0ull));
    { uint64_t a_ = R(13), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x8ba9e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_8ba8f3; }
    goto L_8ba9ef;
L_8ba9ef:
    R(12) = LD64((R(5)+0xffffffffffffff80ull));
    R(9) = LDS64((R(4)+0x78ull));
    R(10) = (uint32_t)(LD32((R(5)+0x70ull)));
    R(11) = LDS64((R(4)+0x70ull));
    goto L_8baa01;
L_8baa01:
    R(1) = LD64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = LD64((R(15)+0x50ull));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 8);
    ST64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(12)+0x18ull));
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    ST32((R(5)+0x70ull), (uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x78ull), R(9));
    XST((R(1)+R(0)+0x10ull), x0_, 16);
    XST((R(1)+R(0)+0x20ull), x1_, 8);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    ST64((R(5)+0xffffffffffffffa0ull), R(1));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x8baa48ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_8ba8b0; }
    goto L_8baa4e;
L_8baa4e:
    R(13) = (uint32_t)(LDS32((R(4)+0x50ull)));
    goto L_8baa53;
L_8baa53:
    R(0) = LD64((R(5)+0x78ull));
    R(7) = LD64((R(5)+0x50ull));
    x6_ = XLD((R(0)), 16);
    R(0) = LD64((R(7)));
    R(3) = x6_.q[0];
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8baa9d; }
    goto L_8baa6b;
L_8baa6b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8baab1; }
    goto L_8baa70;
L_8baa70:
    x0_ = XLD((R(7)), 16);
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x60ull), x0_, 16);
    R(2) = LDS64((R(4)+0x60ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x8baa93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)), R(0));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_8baab1;
L_8baa9d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x68ull), R(0));
    STS64((R(4)+0x60ull), R(0));
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(7)), x0_, 16);
    goto L_8baab1;
L_8baab1:
    R(1) = LD64(0x21cc048ull);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8baacb; }
    goto L_8baabd;
L_8baabd:
    STS64((R(4)+0x60ull), R(0));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    x6_ = XLDS((R(4)+0x60ull), 16);
    goto L_8baacb;
L_8baacb:
    R(1) = LD64((R(1)+0x20ull));
    R(2) = (R(4)+0x60ull);
    ST32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x40ull), 0x1ull);
    R(0) = 0x8ba2c0ull;
    STS64((R(4)+0x60ull), R(0));
    R(8) = R(12);
    R(0) = 0x8ba450ull;
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x8bab1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x6_ = XLDS((R(4)+0x100ull), 16);
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(7)), x0_, 16);
    goto L_8bab6c;
L_8bab2f:
    R(2) = LD64((R(15)+0x18ull));
    R(8) = (uint32_t)(0x2ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x8bab45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(15)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x8bab4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(15)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x8bab57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x8bab6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_8bab6c;
L_8bab6c:
    R(13) = LDS64((R(4)+0x118ull));
    R(12) = LDS64((R(4)+0x120ull));
    R(6) = LDS64((R(4)+0x158ull));
    R(15) = LDS64((R(4)+0x110ull));
    goto L_8bab8c;
L_8bab8c:
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_8baba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_8baba0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    R(6) = R(2);
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(3) = R(1);
    R(7) = LD64((R(1)+0x10ull));
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8babd3; }
    goto L_8babce;
L_8babce:
    R(4) -= 8; STS64(R(4), 0x8babd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_8babd3;
L_8babd3:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x10ull), R(7));
    R(1) = (R(1)+R(7)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8babea; }
    goto L_8babe7;
L_8babe7:
    ST64((R(1)), R(6));
    goto L_8babea;
L_8babea:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_8bac00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_8bac00:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x70ull));
    R(6) = R(1);
    STS64((R(4)+0x28ull), R(0));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(1));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x30ull), R(3));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x8bac39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_8ba4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bac57; }
    goto L_8bac43;
L_8bac43:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)((R(3)+0x1ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x8bac57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_8bac57;
L_8bac57:
    { uint64_t a_ = LD64((R(6)+0x10ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bac95; }
    goto L_8bac5d;
L_8bac5d:
    STS64((R(4)+0x50ull), R(7));
    R(7) = R(3);
    goto L_8bac70;
L_8bac70:
    R(0) = LD64((R(6)));
    R(1) = LD64((R(7)+R(0)));
    { uint64_t a_ = LD32((R(1)+0x20ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bac81; }
    goto L_8bac7c;
L_8bac7c:
    R(4) -= 8; STS64(R(4), 0x8bac81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_8b94a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_8bac81;
L_8bac81:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x8bac8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_8bac70; }
    goto L_8bac90;
L_8bac90:
    R(7) = LDS64((R(4)+0x50ull));
    goto L_8bac95;
L_8bac95:
    R(3) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_8bacb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_8bacb0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), 0x3cull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((R(3)+0x20ull));
    R(9) = (uint32_t)((R(3)+0x42ull));
    R(8) = (uint32_t)((R(3)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x8bace7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bad0f; }
    goto L_8bacec;
L_8bacec:
    ST64((R(0)), R(3));
    ST32((R(0)+0x8ull), 0x4bull);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), 0x1ull);
    ST64(0x21cbcf0ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_8bad0f:
    ST64(0x21cbcf0ull, R(3));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_8bad20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_8bad20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64(0x21cbcf0ull);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bad4f; }
    goto L_8bad32;
L_8bad32:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x8bad3aull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_600d60(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x42ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x8bad4full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_809ee0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_8bad4f;
L_8bad4f:
    ST64(0x21cbcf0ull, 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_8bad60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_8bad60:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(2)+0x14ull)), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = R(8);
    R(9) = R(1);
    if (CC_B(&F)) { goto L_8bae0e; }
    goto L_8bad77;
L_8bad77:
    { uint64_t a_ = LD8((R(1)+0x14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bad98; }
    goto L_8bad7d;
L_8bad7d:
    R(0) = LD64((R(2)));
    R(1) = (uint32_t)(0xffffull);
    R(0) = (uint32_t)(LD32((R(0)+0xecull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bae0e; }
    goto L_8bad90;
L_8bad90:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bae0e; }
    goto L_8bad98;
L_8bad98:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_8bae0e; }
    goto L_8bada5;
L_8bada5:
    R(0) = LD64((R(9)+0x8ull));
    x_XORPS(&x0_, x0_);
    R(2) = LD64((R(9)));
    x3_ = XLD((R(0)+R(1)*4), 4);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_8badbf; }
    goto L_8badb9;
L_8badb9:
    if (CC_E(&F)) { goto L_8bae64; }
    goto L_8badbf;
L_8badbf:
    { uint64_t a_ = LD8((R(2)+0x40cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bae15; }
    goto L_8badc8;
L_8badc8:
    x2_ = XLD((R(8)), 4);
    x_SUBSS(&x2_, XLD((R(2)+0x244ull), 4));
    x0_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x248ull), 4));
    x1_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x1_, XLD((R(2)+0x24cull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_8bae64; }
    goto L_8bae0e;
L_8bae0e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_8bae15:
    x0_ = XLD((R(2)+0x33cull), 4);
    R(8) = (uint32_t)(0x1ull);
    x_ADDSS(&x3_, XLD((R(2)+0x288ull), 4));
    x1_ = XLD((R(2)+0x340ull), 4);
    R(1) = R(10);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(2)+0x344ull), 4);
    R(2) = (R(4)+0x20ull);
    XSTS((R(4)+0x24ull), x1_, 4);
    XSTS((R(4)+0x2cull), x3_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x8bae60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_90d6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x8bae62ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_8bae0e; }
    goto L_8bae64;
L_8bae64:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_8bae70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_8bae70:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)+0x24ull), 4);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(13) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(7) = R(1);
    x7_ = XLDS(0x1f6e9e0ull, 16);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_MULSS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLD((R(9)+0x18ull), 16);
    x6_ = x0_;
    x_SHUFPS(&x6_, x6_, 0);
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8bafb9; }
    goto L_8baec3;
L_8baec3:
    ST64((R(0)+0x8ull), R(3));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST64((R(0)+0x18ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST64((R(0)+0x20ull), R(15));
    goto L_8baee0;
L_8baee0:
    R(0) = LD64((R(7)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(0))));
    R(0) = (R(1)+R(1)*2);
    R(1) = R(12);
    R(15) = (R(0)*8);
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(2) = (R(2)+R(0)*8);
    R(8) = R(15);
    R(4) -= 8; STS64(R(4), 0x8baf05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_8bad60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8baf85; }
    goto L_8baf09;
L_8baf09:
    x5_ = XLD((R(15)+0xcull), 8);
    x_XORPS(&x0_, x0_);
    x4_ = XLDS(0x1f70450ull, 16);
    x1_ = x8_;
    x_PSHUFD(&x3_, x0_, 0);
    x0_ = XLD((R(15)+0x14ull), 4);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x5_.q[1] = x0_.q[0];
    x0_ = XLD((R(15)), 16);
    x_ANDNPS(&x4_, x5_);
    x_SUBPS(&x1_, x0_);
    x_ORPS(&x4_, x3_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x_MAXPS(&x1_, x4_);
    x_SUBPS(&x1_, x4_);
    x_PAND(&x1_, x7_);
    x_MULPS(&x1_, x1_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x0_, x6_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8baf85; }
    goto L_8baf75;
L_8baf75:
    R(1) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+R(1))));
    ST32((R(14)+R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_8baf85;
L_8baf85:
    R(2) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(7)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x8baf96ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_8baee0; }
    goto L_8baf9c;
L_8baf9c:
    R(15) = LDS64((R(4)+0x98ull));
    R(14) = LDS64((R(4)+0x90ull));
    R(3) = LDS64((R(4)+0x80ull));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(6));
    goto L_8bafbc;
L_8bafb9:
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(6));
    goto L_8bafbc;
L_8bafbc:
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_8bafe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_8bafe0:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(8));
    ST64((R(11)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x1a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(9)));
    R(3) = R(8);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    R(8) = (R(11)+0xfffffffffffffea8ull);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    R(12) = R(2);
    x9_ = XLDS((R(4)+0x20ull), 16);
    R(6) = R(1);
    x0_ = XLD((R(0)+0x30ull), 4);
    R(1) = (R(9)+0x18ull);
    x1_ = XLD((R(0)+0x34ull), 4);
    memcpy(&x9_, &x0_, 4);
    x2_ = XLD((R(0)+0x38ull), 4);
    R(2) = (uint32_t)(0x6ull);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    R(13) = R(9);
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    x_SHUFPS(&x9_, x9_, 225);
    memcpy(&x9_, &x1_, 4);
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    XST((R(11)+0xffffffffffffff48ull), x13_, 16);
    x_SHUFPS(&x9_, x9_, 198);
    memcpy(&x9_, &x2_, 4);
    XST((R(11)+0xffffffffffffff38ull), x14_, 16);
    XST((R(11)+0xffffffffffffff28ull), x15_, 16);
    x_SHUFPS(&x9_, x9_, 201);
    XSTS((R(4)+0x20ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x8bb092ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_90d7e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS(0x1f70010ull, 16);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x8_ = x11_;
    x12_ = x11_;
    x10_ = x11_;
    x_XORPS(&x8_, XLDS((R(4)+0x80ull), 16));
    x0_ = x11_;
    x_XORPS(&x12_, XLDS((R(4)+0x90ull), 16));
    x13_ = x11_;
    x_XORPS(&x10_, XLDS((R(4)+0xa0ull), 16));
    x14_ = x11_;
    x_XORPS(&x0_, XLDS((R(4)+0xb0ull), 16));
    x15_ = x11_;
    x_XORPS(&x13_, XLDS((R(4)+0xc0ull), 16));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(5));
    x_XORPS(&x14_, XLDS((R(4)+0xd0ull), 16));
    x_XORPS(&x15_, XLDS((R(4)+0xe0ull), 16));
    x_XORPS(&x11_, XLDS((R(4)+0xf0ull), 16));
    XSTS((R(4)+0x20ull), x8_, 16);
    XSTS((R(4)+0x40ull), x12_, 16);
    XSTS((R(4)+0x30ull), x10_, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    { uint64_t a_ = LD32((R(6)+0x8ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8bb550; }
    goto L_8bb122;
L_8bb122:
    STS64((R(4)+0x1e0ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x1a0ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(5));
    XSTS((R(4)+0x190ull), x6_, 16);
    XSTS((R(4)+0x180ull), x7_, 16);
    goto L_8bb150;
L_8bb150:
    R(0) = LD64((R(6)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(7))));
    R(0) = (R(1)+R(1)*2);
    R(1) = R(13);
    R(12) = (R(12)+R(0)*8);
    R(3) = (R(3)+R(0)*8);
    R(2) = R(12);
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x8bb171ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8bad60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bb50f; }
    goto L_8bb179;
L_8bb179:
    x4_ = XLD((R(3)+0xcull), 8);
    x_XORPS(&x0_, x0_);
    R(0) = LD64(0x2163bf0ull);
    x7_ = XLDS(0x1f70450ull, 16);
    x6_ = XLD((R(3)), 16);
    R(1) = (uint32_t)(LD8((R(0)+0x15dull)));
    x_PSHUFD(&x3_, x0_, 0);
    x0_ = XLD((R(3)+0x14ull), 4);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x4_.q[1] = x0_.q[0];
    x_ANDNPS(&x7_, x4_);
    x_ORPS(&x7_, x3_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bb1bc; }
    goto L_8bb1b8;
L_8bb1b8:
    x_SUBPS(&x6_, x9_);
    goto L_8bb1bc;
L_8bb1bc:
    x3_ = XLDS((R(4)+0x30ull), 16);
    x5_ = x10_;
    x10_ = XLDS(0x1f6ffe0ull, 16);
    x1_ = x12_;
    x_ANDPS(&x3_, x10_);
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x5_, x0_);
    x4_ = x8_;
    x_PSHUFD(&x0_, x6_, 85);
    x2_ = x12_;
    x_MULPS(&x1_, x0_);
    x_ANDPS(&x2_, x10_);
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x2_, x0_);
    x1_ = x8_;
    x_ANDPS(&x1_, x10_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x5_, x4_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x5_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x3_, x1_);
    x_CMPPS(&x3_, x5_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bb509; }
    goto L_8bb23a;
L_8bb23a:
    x_PSHUFD(&x0_, x6_, 170);
    x5_ = x15_;
    x_MULPS(&x5_, x0_);
    x1_ = x14_;
    x_PSHUFD(&x0_, x6_, 85);
    x4_ = x13_;
    x_MULPS(&x1_, x0_);
    x3_ = x15_;
    x_ANDPS(&x3_, x10_);
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x4_, x0_);
    x2_ = x14_;
    x_PSHUFD(&x0_, x7_, 170);
    x_ANDPS(&x2_, x10_);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x2_, x0_);
    x1_ = x13_;
    x_ANDPS(&x1_, x10_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x5_, x4_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x5_, x11_);
    x_ADDPS(&x3_, x1_);
    x_CMPPS(&x3_, x5_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bb509; }
    goto L_8bb2ad;
L_8bb2ad:
    R(0) = LD64((R(12)));
    x1_ = XLD((R(0)+0xa0ull), 16);
    x4_ = XLD((R(0)+0x8ull), 16);
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x8_, x1_, 0);
    x_MULPS(&x8_, x4_);
    x_PSHUFD(&x2_, x1_, 170);
    x5_ = XLD((R(0)+0x18ull), 16);
    x12_ = XLD((R(0)+0x28ull), 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x2_, x12_);
    x3_ = XLD((R(0)+0x38ull), 16);
    x_ADDPS(&x8_, x0_);
    x6_ = XLD((R(0)+0xacull), 16);
    x_ADDPS(&x8_, x2_);
    x_ADDPS(&x8_, x3_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bb2ff; }
    goto L_8bb2fb;
L_8bb2fb:
    x_SUBPS(&x8_, x9_);
    goto L_8bb2ff;
L_8bb2ff:
    x3_ = XLDS((R(4)+0x20ull), 16);
    x2_ = XLDS((R(4)+0x40ull), 16);
    x1_ = x2_;
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x0_, x4_);
    x4_ = XLDS((R(4)+0x30ull), 16);
    x7_ = x4_;
    XSTS((R(4)+0x50ull), x0_, 16);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x0_, x5_);
    x5_ = x4_;
    XSTS((R(4)+0x70ull), x0_, 16);
    x_PSHUFD(&x0_, x6_, 170);
    x6_ = x3_;
    x_MULPS(&x12_, x0_);
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, x12_, 170);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x0_, x12_, 85);
    x_MULPS(&x2_, x0_);
    x1_ = x3_;
    x_PSHUFD(&x0_, x12_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x7_, x6_);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x7_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x5_, x1_);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_PSHUFD(&x0_, x1_, 170);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 85);
    x_MULPS(&x2_, x0_);
    x_ANDPS(&x5_, x10_);
    x_PSHUFD(&x0_, x1_, 0);
    x1_ = x3_;
    x3_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, XLDS((R(4)+0x50ull), 16), 170);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLDS((R(4)+0x50ull), 16), 85);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLDS((R(4)+0x50ull), 16), 0);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_ANDPS(&x4_, x10_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x3_, x1_);
    x_ANDPS(&x3_, x10_);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x3_, x5_);
    x_CMPPS(&x3_, x7_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bb4fd; }
    goto L_8bb406;
L_8bb406:
    x_PSHUFD(&x0_, x8_, 170);
    x7_ = x15_;
    x_MULPS(&x7_, x0_);
    x1_ = x14_;
    x_PSHUFD(&x0_, x8_, 85);
    x6_ = x13_;
    x_MULPS(&x1_, x0_);
    x5_ = x15_;
    x_PSHUFD(&x0_, x8_, 0);
    x2_ = x14_;
    x8_ = XLDS((R(4)+0x20ull), 16);
    x4_ = x15_;
    x_MULPS(&x6_, x0_);
    x3_ = x15_;
    x_PSHUFD(&x0_, x12_, 170);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x0_, x12_, 85);
    x_MULPS(&x2_, x0_);
    x1_ = x13_;
    x_PSHUFD(&x0_, x12_, 0);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x7_, x6_);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x70ull), 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_ADDPS(&x7_, x11_);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 0);
    x_ADDPS(&x5_, x1_);
    x_MULPS(&x0_, x13_);
    x_PSHUFD(&x1_, x2_, 85);
    x2_ = x14_;
    x_MULPS(&x1_, x14_);
    x_ANDPS(&x5_, x10_);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 170);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x1_, 85);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 0);
    x_ANDPS(&x4_, x10_);
    x1_ = x13_;
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x3_, x1_);
    x_ANDPS(&x3_, x10_);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x3_, x5_);
    x_CMPPS(&x3_, x7_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bb50f; }
    goto L_8bb4eb;
L_8bb4eb:
    R(1) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(1)+R(7))));
    ST32((R(1)+R(14)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_8bb50f;
L_8bb4fd:
    x8_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLDS((R(4)+0x40ull), 16);
    goto L_8bb509;
L_8bb509:
    x10_ = XLDS((R(4)+0x30ull), 16);
    goto L_8bb50f;
L_8bb50f:
    R(3) = LDS64((R(4)+0x1f0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(12) = LDS64((R(4)+0x1e8ull));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(6)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x8bb52aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_8bb150; }
    goto L_8bb530;
L_8bb530:
    x7_ = XLDS((R(4)+0x180ull), 16);
    x6_ = XLDS((R(4)+0x190ull), 16);
    R(14) = LDS64((R(4)+0x1a0ull));
    R(7) = LDS64((R(4)+0x1e0ull));
    goto L_8bb550;
L_8bb550:
    R(11) = (R(4)+0x1a8ull);
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(5));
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_8bb5a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_8bb5a0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x8ull)));
    R(15) = R(1);
    R(14) = R(8);
    R(12) = R(2);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(4)+0x20ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(LD32((R(15)+0xc0ull)));
    R(4) -= 8; STS64(R(4), 0x8bb5e0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_90d7e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(5) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8bb63e; }
    goto L_8bb5e7;
L_8bb5e7:
    STS64((R(4)+0x100ull), R(6));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_8bb600;
L_8bb600:
    R(3) = LD64((R(14)));
    R(2) = (R(4)+0x20ull);
    R(8) = (uint32_t)(LD32((R(15)+0xc0ull)));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(10)*4)));
    R(1) = (R(6)+R(6)*2);
    R(1) = (R(12)+R(1)*8);
    R(4) -= 8; STS64(R(4), 0x8bb620ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_90d950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bb62e; }
    goto L_8bb624;
L_8bb624:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(11)+R(3)), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_8bb62e;
L_8bb62e:
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x8bb634ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_8bb600; }
    goto L_8bb636;
L_8bb636:
    R(6) = LDS64((R(4)+0x100ull));
    goto L_8bb63e;
L_8bb63e:
    R(11) = (R(4)+0xe0ull);
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(7));
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_8bb660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_8bb660:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(10) = R(2);
    R(1) = (uint32_t)(LD32((R(8)+0x158ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_8bb6e7; }
    goto L_8bb677;
L_8bb677:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bb690; }
    goto L_8bb67c;
L_8bb67c:
    x3_ = XLD((R(8)+R(9)*4+0xd8ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_8bb699; }
    goto L_8bb68e;
L_8bb68e:
    if (CC_NE(&F)) { goto L_8bb699; }
    goto L_8bb690;
L_8bb690:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_8bb699:
    x1_ = XLD((R(2)), 4);
    x2_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(8)+0x1a0ull), 4));
    x_SUBSS(&x1_, XLD((R(8)+0x19cull), 4));
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(8)+0x1a4ull), 4));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_8bb6e7:
    x0_ = XLD((R(8)+0x70ull), 4);
    R(2) = (R(4)+0x20ull);
    x1_ = XLD((R(8)+0x74ull), 4);
    R(1) = R(10);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(8)+0x78ull), 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = XLD((R(8)+R(9)*4+0xd8ull), 4);
    R(8) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x2cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x8bb72eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_90d6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_8bb740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_8bb740:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD(0x20d9b40ull, 8);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS(0x1f70010ull, 4);
    R(10) = R(2);
    XST((R(1)), x0_, 8);
    R(9) = R(1);
    R(0) = (uint32_t)(LD32(0x20d9b48ull));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD(0x20d9b48ull, 4);
    x3_ = XLD(0x20d9b40ull, 4);
    x_XORPS(&x0_, x1_);
    x2_ = XLD(0x20d9b44ull, 4);
    x_XORPS(&x3_, x1_);
    XSTS((R(4)+0x8ull), x0_, 4);
    x_XORPS(&x2_, x1_);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x2_);
    XST((R(1)+0xcull), x0_, 8);
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x8ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bb876; }
    goto L_8bb7ad;
L_8bb7ad:
    goto L_8bb7b0;
L_8bb7b0:
    R(0) = LD64((R(8)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4)));
    R(2) = (R(1)+R(1)*2);
    x2_ = XLD((R(10)+R(2)*8), 4);
    x_SUBSS(&x2_, XLD((R(10)+R(2)*8+0xcull), 4));
    x0_ = XLD((R(10)+R(2)*8+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(10)+R(2)*8+0x14ull), 4));
    x1_ = XLD((R(10)+R(2)*8+0x4ull), 4);
    x_SUBSS(&x1_, XLD((R(10)+R(2)*8+0x10ull), 4));
    x_MINSS(&x2_, XLD((R(9)), 4));
    x_MINSS(&x0_, XLD((R(9)+0x8ull), 4));
    x_MINSS(&x1_, XLD((R(9)+0x4ull), 4));
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = x2_;
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(9)), x0_, 8);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(10)+R(2)*8+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+R(2)*8+0x8ull), 4));
    x2_ = XLD((R(10)+R(2)*8), 4);
    x_ADDSS(&x2_, XLD((R(10)+R(2)*8+0xcull), 4));
    x1_ = XLD((R(10)+R(2)*8+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+R(2)*8+0x4ull), 4));
    x_MAXSS(&x0_, XLD((R(9)+0x14ull), 4));
    x_MAXSS(&x2_, XLD((R(9)+0xcull), 4));
    x_MAXSS(&x1_, XLD((R(9)+0x10ull), 4));
    XSTS((R(4)+0x14ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x14ull)));
    x0_ = x2_;
    x_UNPCKLPS(&x0_, x1_);
    XST((R(9)+0xcull), x0_, 8);
    ST32((R(9)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x8ull)));
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x8bb870ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_8bb7b0; }
    goto L_8bb876;
L_8bb876:
    R(0) = R(9);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_8bb880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14];
L_8bb880:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LD32((R(2)+0xc0ull)));
    R(6) = R(9);
    R(5) = R(8);
    R(3) = R(2);
    R(14) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8bbb88; }
    goto L_8bb8b7;
L_8bb8b7:
    R(1) = (R(2)+0x20ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x8bb8c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_90d7e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD32((R(3)+0x158ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_8bb9bd; }
    goto L_8bb8d6;
L_8bb8d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bb921; }
    goto L_8bb8da;
L_8bb8da:
    R(0) = (R(4)+0x40ull);
    R(9) = R(6);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(5);
    R(0) = LDS64((R(4)+0x140ull));
    R(2) = R(3);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(14);
    R(0) = LDS64((R(4)+0x138ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x130ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x8bb91cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_8be1a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_8bbb88;
L_8bb921:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bb96d; }
    goto L_8bb926;
L_8bb926:
    R(0) = (R(4)+0x40ull);
    R(9) = R(6);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(5);
    R(0) = LDS64((R(4)+0x140ull));
    R(2) = R(3);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(14);
    R(0) = LDS64((R(4)+0x138ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x130ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x8bb968ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_8be3a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_8bbb88;
L_8bb96d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bbb88; }
    goto L_8bb976;
L_8bb976:
    R(0) = (R(4)+0x40ull);
    R(9) = R(6);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(5);
    R(0) = LDS64((R(4)+0x140ull));
    R(2) = R(3);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(14);
    R(0) = LDS64((R(4)+0x138ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x130ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x8bb9b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_8be610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_8bbb88;
L_8bb9bd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_8bbaad; }
    goto L_8bb9c6;
L_8bb9c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bba11; }
    goto L_8bb9ca;
L_8bb9ca:
    R(0) = (R(4)+0x40ull);
    R(9) = R(6);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(5);
    R(0) = LDS64((R(4)+0x140ull));
    R(2) = R(3);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(14);
    R(0) = LDS64((R(4)+0x138ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x130ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x8bba0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_8be880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_8bbb88;
L_8bba11:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bba5d; }
    goto L_8bba16;
L_8bba16:
    R(0) = (R(4)+0x40ull);
    R(9) = R(6);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(5);
    R(0) = LDS64((R(4)+0x140ull));
    R(2) = R(3);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(14);
    R(0) = LDS64((R(4)+0x138ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x130ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x8bba58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_8beb60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_8bbb88;
L_8bba5d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bbb88; }
    goto L_8bba66;
L_8bba66:
    R(0) = (R(4)+0x40ull);
    R(9) = R(6);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(5);
    R(0) = LDS64((R(4)+0x140ull));
    R(2) = R(3);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(14);
    R(0) = LDS64((R(4)+0x138ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x130ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x8bbaa8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_8beed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_8bbb88;
L_8bbaad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bbaf8; }
    goto L_8bbab1;
L_8bbab1:
    R(0) = (R(4)+0x40ull);
    R(9) = R(6);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(5);
    R(0) = LDS64((R(4)+0x140ull));
    R(2) = R(3);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(14);
    R(0) = LDS64((R(4)+0x138ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x130ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x8bbaf3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_8bf230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_8bbb88;
L_8bbaf8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bbb41; }
    goto L_8bbafd;
L_8bbafd:
    R(0) = (R(4)+0x40ull);
    R(9) = R(6);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(5);
    R(0) = LDS64((R(4)+0x140ull));
    R(2) = R(3);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(14);
    R(0) = LDS64((R(4)+0x138ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x130ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x8bbb3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_8bf5d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_8bbb88;
L_8bbb41:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bbb88; }
    goto L_8bbb46;
L_8bbb46:
    R(0) = (R(4)+0x40ull);
    R(9) = R(6);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(5);
    R(0) = LDS64((R(4)+0x140ull));
    R(2) = R(3);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(14);
    R(0) = LDS64((R(4)+0x138ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x130ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x8bbb88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_8bfa00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_8bbb88;
L_8bbb88:
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_8bbbb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_8bbbb0:
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = R(1);
    R(1) = R(9);
    R(15) = R(9);
    R(14) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bbd4f; }
    goto L_8bbbd0;
L_8bbbd0:
    R(0) = LD64(0x20daf80ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x68ull), R(6));
    R(0) = (uint32_t)(LD32((R(0)+0x114ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x8bbbeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_817560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bbd23; }
    goto L_8bbbf9;
L_8bbbf9:
    STS64((R(4)+0x50ull), R(3));
    R(2) = (uint32_t)(0xfffeull);
    STS64((R(4)+0x58ull), R(5));
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x20ull), R(12));
    R(12) = (uint32_t)(LDS8((R(4)+0x70ull)));
    goto L_8bbc20;
L_8bbc20:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(5), (int64_t)0x198ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(13))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LDS32((R(4)+0x60ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LD64((R(7)+0x158ull));
    if (CC_G(&F)) { goto L_8bbc4e; }
    goto L_8bbc3b;
L_8bbc3b:
    R(0) = (uint32_t)(LD16((R(7)+0xe4ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bbd33; }
    goto L_8bbc4e;
L_8bbc4e:
    R(1) = LD64(0x2163c70ull);
    { uint64_t a_ = R(1), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x8bbc5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bbc6b; }
    goto L_8bbc63;
L_8bbc63:
    R(1) = (uint32_t)(LD32((R(0)+0xc0ull)));
    goto L_8bbc6d;
L_8bbc6b:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_8bbc6d;
L_8bbc6d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bbc8a; }
    goto L_8bbc72;
L_8bbc72:
    R(0) = (uint32_t)(LD16((R(7)+0xe4ull)));
    R(2) = (uint32_t)(0xfffeull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bbd33; }
    goto L_8bbc8a;
L_8bbc8a:
    { uint64_t a_ = LD32((R(7)+0xe8ull)), b_ = 0x38000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bbc9e; }
    goto L_8bbc96;
L_8bbc96:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_8bbd33; }
    goto L_8bbc9e;
L_8bbc9e:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xfcull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8bbce2; }
    goto L_8bbcac;
L_8bbcac:
    goto L_8bbcb0;
L_8bbcb0:
    R(0) = LD64((R(3)));
    R(2) = LD64((R(0)+0x10ull));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_8bbcc5; }
    goto L_8bbcbe;
L_8bbcbe:
    R(0) = LD64((R(2)+0x38ull));
    R(0) = (uint32_t)(LD32((R(0)+0x5cull)));
    goto L_8bbcc5;
L_8bbcc5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9c4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_8bbd33; }
    goto L_8bbccc;
L_8bbccc:
    R(0) = LD64((R(2)+0x38ull));
    { uint64_t a_ = LD32((R(0)+0x50ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bbd33; }
    goto L_8bbcd6;
L_8bbcd6:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x8bbce0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_8bbcb0; }
    goto L_8bbce2;
L_8bbce2:
    R(1) = LD64((R(15)+0x8ull));
    R(0) = R(6);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(5)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    goto L_8bbcfc;
L_8bbcfc:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0xfffeull);
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x8bbd09ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_8bbc20; }
    goto L_8bbd0f;
L_8bbd0f:
    R(12) = LDS64((R(4)+0x20ull));
    R(7) = LDS64((R(4)+0x28ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(3) = LDS64((R(4)+0x50ull));
    goto L_8bbd23;
L_8bbd23:
    R(6) = LDS64((R(4)+0x68ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_8bbd33:
    R(1) = LD64((R(15)+0x8ull));
    R(0) = R(6);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(5)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x8bbd4dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_8bbcfc;
L_8bbd4f:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_817560(c); return;
}

void F_8bbd70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_8bbd70:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)));
    R(7) = R(9);
    x1_ = XLDS(0x1f6d8f0ull, 4);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(1) = (uint32_t)(LD32((R(8)+0x34ull)));
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffdull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bbddc; }
    goto L_8bbdbf;
L_8bbdbf:
    x3_ = XLD((R(8)+0x40ull), 4);
    x_MULSS(&x3_, XLDS(0x1f6d8c8ull, 4));
    x5_ = XLD((R(8)+0x40ull), 4);
    x_MAXSS(&x3_, x1_);
    x4_ = x3_;
    goto L_8bbe0f;
L_8bbddc:
    x3_ = XLD((R(8)+0x180ull), 4);
    x_MULSS(&x3_, XLDS(0x1f6d8c8ull, 4));
    x_MAXSS(&x3_, x1_);
    x4_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bbe06; }
    goto L_8bbdf9;
L_8bbdf9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bbe06; }
    goto L_8bbdfe;
L_8bbdfe:
    x5_ = XLD((R(8)+0x40ull), 4);
    goto L_8bbe0f;
L_8bbe06:
    x5_ = XLD((R(8)+0x180ull), 4);
    goto L_8bbe0f;
L_8bbe0f:
    x7_ = XLD((R(8)+0x210ull), 16);
    R(0) = LD64(0x2163bf0ull);
    x_ADDSS(&x3_, x3_);
    STS64((R(4)+0x2cull), 0x0ull);
    x0_ = x4_;
    STS64((R(4)+0x40ull), 0x0ull);
    x_ADDSS(&x0_, x1_);
    STS64((R(4)+0x50ull), 0x0ull);
    x1_ = XLD((R(8)+0x58ull), 4);
    x2_ = x4_;
    R(6) = (uint32_t)(LD8((R(0)+0x15cull)));
    XSTS((R(4)+0x60ull), x7_, 16);
    x_SHUFPS(&x7_, x7_, 170);
    XSTS((R(4)+0x20ull), x1_, 4);
    x_MAXSS(&x5_, x0_);
    XSTS((R(4)+0x34ull), x1_, 4);
    STS64((R(4)+0x24ull), 0x0ull);
    STS64((R(4)+0x38ull), 0x0ull);
    STS32((R(4)+0x5cull), 0x0ull);
    x_MULSS(&x3_, x5_);
    x0_ = x5_;
    x_ADDSS(&x0_, x4_);
    x_SUBSS(&x2_, x5_);
    x8_ = XLD((R(8)+0x220ull), 16);
    XSTS((R(4)+0x70ull), x8_, 16);
    x_SHUFPS(&x8_, x8_, 170);
    x9_ = XLD((R(8)+0x230ull), 16);
    x_DIVSS(&x0_, x2_);
    XST((R(5)+0xffffffffffffff80ull), x9_, 16);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS(0x1f6e1d0ull, 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = XLDS(0x1f70010ull, 4);
    x_SHUFPS(&x9_, x9_, 170);
    x_XORPS(&x7_, x0_);
    x_XORPS(&x8_, x0_);
    x_XORPS(&x9_, x0_);
    x10_ = XLD((R(8)+0x240ull), 16);
    XSTS((R(4)+0x68ull), x7_, 4);
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    x_SHUFPS(&x10_, x10_, 170);
    XSTS((R(4)+0x78ull), x8_, 4);
    x_XORPS(&x10_, x0_);
    XST((R(5)+0xffffffffffffff88ull), x9_, 4);
    XST((R(5)+0xffffffffffffff98ull), x10_, 4);
    x_DIVSS(&x3_, x2_);
    XSTS((R(4)+0x58ull), x3_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bbfb1; }
    goto L_8bbf28;
L_8bbf28:
    x6_ = XLD((R(9)+0x4ull), 4);
    x3_ = XLD((R(9)), 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0x70ull), 4));
    x5_ = x3_;
    x_MULSS(&x5_, XLDS((R(4)+0x60ull), 4));
    x2_ = x3_;
    x4_ = XLD((R(9)+0x8ull), 4);
    x_MULSS(&x2_, XLDS((R(4)+0x64ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x0_, XLDS((R(4)+0x74ull), 4));
    x_MULSS(&x6_, x8_);
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x4_, x9_);
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffff84ull), 4));
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x5_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    XST((R(5)+0xffffffffffffff90ull), x5_, 4);
    x_ADDSS(&x2_, XLD((R(5)+0xffffffffffffff94ull), 4));
    x_ADDSS(&x6_, x10_);
    XST((R(5)+0xffffffffffffff94ull), x2_, 4);
    XST((R(5)+0xffffffffffffff98ull), x6_, 4);
    goto L_8bbfb1;
L_8bbfb1:
    x2_ = XLDS((R(4)+0x60ull), 16);
    R(2) = (R(4)+0x60ull);
    x5_ = XLDS((R(4)+0x50ull), 16);
    R(1) = (R(4)+0x20ull);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x3_ = x2_;
    x7_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x2_;
    x6_ = XLDS((R(4)+0x40ull), 16);
    x1_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 170);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x6_);
    x_SHUFPS(&x2_, x2_, 255);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x2_);
    x2_ = XLDS((R(4)+0x70ull), 16);
    x0_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 170);
    x_MULPS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x3_, 16);
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x1_, x6_);
    x_SHUFPS(&x2_, x2_, 255);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x4_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x4_, x2_, 85);
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 170);
    XSTS((R(4)+0x30ull), x3_, 16);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x6_);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x4_, x8_);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x1_);
    x_ADDPS(&x4_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x3_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x3_, x8_);
    x_SHUFPS(&x1_, x2_, 170);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x6_);
    x_SHUFPS(&x2_, x2_, 255);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, x5_);
    XSTS((R(4)+0x40ull), x4_, 16);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x2_);
    XSTS((R(4)+0x50ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x8bc0c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_8426a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(4)+0x60ull);
    R(8) = (uint32_t)(0x6ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc112; }
    goto L_8bc0d1;
L_8bc0d1:
    x0_ = XLD((R(3)+0x8ull), 4);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    x_SUBSS(&x0_, XLD((R(7)+0x8ull), 4));
    x2_ = XLD((R(3)), 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(7)), 4));
    x_SUBSS(&x1_, XLD((R(7)+0x4ull), 4));
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLD((R(3)+0xcull), 8);
    XST((R(5)+0xffffffffffffffccull), x0_, 8);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x1_, 4);
    ST32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    goto L_8bc115;
L_8bc112:
    R(1) = R(3);
    goto L_8bc115;
L_8bc115:
    R(4) -= 8; STS64(R(4), 0x8bc11aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_90d6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x130ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_8bc150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_8bc150:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = LD64((R(9)));
    x3_ = XLD((R(9)+0xc4ull), 4);
    R(10) = (uint32_t)(LD32((R(1)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bc19a; }
    goto L_8bc180;
L_8bc180:
    { uint64_t a_ = LD32((R(1)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc238; }
    goto L_8bc18d;
L_8bc18d:
    x_MULSS(&x3_, XLDS(0x1f6df08ull, 4));
    goto L_8bc238;
L_8bc19a:
    x4_ = XLD((R(2)), 4);
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffdull));
    x0_ = XLD((R(2)+0x4ull), 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x4_, XLD((R(1)+0x200ull), 4));
    x_SUBSS(&x0_, XLD((R(1)+0x204ull), 4));
    x_SUBSS(&x1_, XLD((R(1)+0x208ull), 4));
    x_MULSS(&x4_, x4_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bc1e7; }
    goto L_8bc1dd;
L_8bc1dd:
    x0_ = XLD((R(1)+0x40ull), 4);
    x1_ = x0_;
    goto L_8bc205;
L_8bc1e7:
    x0_ = XLD((R(1)+0x180ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc202; }
    goto L_8bc1f5;
L_8bc1f5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc202; }
    goto L_8bc1fb;
L_8bc1fb:
    x1_ = XLD((R(1)+0x40ull), 4);
    goto L_8bc205;
L_8bc202:
    x1_ = x0_;
    goto L_8bc205;
L_8bc205:
    x2_ = XLDS(0x1f6f970ull, 16);
    x_MULSS(&x1_, x0_);
    x0_ = x1_;
    x1_ = XLDS(0x1f6fc80ull, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_DIVPS(&x2_, x1_);
    x_MULSS(&x2_, x3_);
    x3_ = x2_;
    goto L_8bc238;
L_8bc238:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x9cull)));
    R(1) = 0x1e319a8ull;
    R(3) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(8));
    x_ADDSS(&x3_, XLD((R(1)+R(0)*4), 4));
    R(0) = LD64((R(7)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x34ull), x3_, 4);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bc271; }
    goto L_8bc269;
L_8bc269:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bc271ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_69f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_8bc271;
L_8bc271:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(3));
    R(1) = (R(1)+R(3)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc28d; }
    goto L_8bc285;
L_8bc285:
    R(0) = LDS64((R(4)+0x30ull));
    ST64((R(1)), R(0));
    goto L_8bc28d;
L_8bc28d:
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_8bc2a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_8bc2a0:
    R(0) = R(4);
    ST8((R(0)+0x20ull), (uint64_t)(uint8_t)R(9));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LDS64((R(4)+0x128ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffe0ull), R(5));
    R(5) = (R(2)+0x80ull);
    ST64((R(0)+0xffffffffffffffd8ull), R(6));
    R(6) = R(1);
    ST64((R(0)+0xffffffffffffffd0ull), R(12));
    R(12) = 0x1e319a8ull;
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(1)+0x28ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = R(2);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(0) = LD64((R(7)+0x10ull));
    x8_ = XLDS(0x1f6df08ull, 4);
    XSTS((R(4)+0x70ull), x9_, 16);
    x9_ = XLD((R(5)), 4);
    XSTS((R(4)+0x60ull), x10_, 16);
    x10_ = XLD((R(5)+0x4ull), 4);
    XSTS((R(4)+0x50ull), x11_, 16);
    x11_ = XLD((R(5)+0x8ull), 4);
    XSTS((R(4)+0x30ull), x11_, 4);
    XSTS((R(4)+0x28ull), x9_, 4);
    XSTS((R(4)+0x2cull), x10_, 4);
    STS64((R(4)+0x20ull), R(0));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc4d5; }
    goto L_8bc34d;
L_8bc34d:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(15) = 0x1e319a8ull;
    goto L_8bc357;
L_8bc357:
    R(1) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc36b; }
    goto L_8bc35f;
L_8bc35f:
    { uint64_t a_ = LD32((R(1)+R(13)+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bc4b3; }
    goto L_8bc36b;
L_8bc36b:
    { uint64_t a_ = LD32((R(1)+R(13)+0x28ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc4b3; }
    goto L_8bc376;
L_8bc376:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(2)));
    x3_ = XLD((R(2)+0xc4ull), 4);
    R(8) = (uint32_t)(LD32((R(1)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bc3af; }
    goto L_8bc398;
L_8bc398:
    { uint64_t a_ = LD32((R(1)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc44b; }
    goto L_8bc3a5;
L_8bc3a5:
    x_MULSS(&x3_, x8_);
    goto L_8bc44b;
L_8bc3af:
    x4_ = x9_;
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffdull));
    x0_ = x10_;
    x1_ = x11_;
    x_SUBSS(&x4_, XLD((R(1)+0x200ull), 4));
    x_SUBSS(&x0_, XLD((R(1)+0x204ull), 4));
    x_SUBSS(&x1_, XLD((R(1)+0x208ull), 4));
    x_MULSS(&x4_, x4_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bc3fa; }
    goto L_8bc3f0;
L_8bc3f0:
    x0_ = XLD((R(1)+0x40ull), 4);
    x1_ = x0_;
    goto L_8bc418;
L_8bc3fa:
    x0_ = XLD((R(1)+0x180ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc415; }
    goto L_8bc408;
L_8bc408:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc415; }
    goto L_8bc40e;
L_8bc40e:
    x1_ = XLD((R(1)+0x40ull), 4);
    goto L_8bc418;
L_8bc415:
    x1_ = x0_;
    goto L_8bc418;
L_8bc418:
    x2_ = XLDS(0x1f6f970ull, 16);
    x_MULSS(&x1_, x0_);
    x0_ = x1_;
    x1_ = XLDS(0x1f6fc80ull, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_DIVPS(&x2_, x1_);
    x_MULSS(&x2_, x3_);
    x3_ = x2_;
    goto L_8bc44b;
L_8bc44b:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x9cull)));
    R(12) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(3));
    x_ADDSS(&x3_, XLD((R(15)+R(0)*4), 4));
    R(0) = LD64((R(7)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x12cull), x3_, 4);
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bc48c; }
    goto L_8bc47b;
L_8bc47b:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bc483ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_69f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LDS8((R(4)+0x118ull)));
    goto L_8bc48c;
L_8bc48c:
    R(1) = LD64((R(7)));
    R(8) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(12));
    R(1) = (R(1)+R(12)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc4b3; }
    goto L_8bc4a8;
L_8bc4a8:
    R(0) = LDS64((R(4)+0x128ull));
    ST64((R(1)), R(0));
    goto L_8bc4b3;
L_8bc4b3:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x8bc4c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_8bc357; }
    goto L_8bc4c6;
L_8bc4c6:
    R(15) = LDS64((R(4)+0x108ull));
    R(12) = 0x1e319a8ull;
    goto L_8bc4d5;
L_8bc4d5:
    { uint64_t a_ = R(14), b_ = LD64((R(6)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x7_ = XLDS(0x1f6ffe0ull, 4);
    XSTS((R(4)+0xa0ull), x6_, 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8bc722; }
    goto L_8bc4f2;
L_8bc4f2:
    R(15) = LDS64((R(4)+0x120ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(13) = r_;
    }
    goto L_8bc501;
L_8bc501:
    R(1) = LD64((R(6)));
    x4_ = XLD((R(15)), 4);
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x5_ = XLD((R(15)+0x4ull), 4);
    x6_ = XLD((R(15)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc527; }
    goto L_8bc51d;
L_8bc51d:
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bc6f8; }
    goto L_8bc527;
L_8bc527:
    { uint64_t a_ = LD32((R(1)+0x28ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc6f8; }
    goto L_8bc531;
L_8bc531:
    x1_ = XLD((R(1)+0x30ull), 4);
    x_SUBSS(&x1_, XLD((R(5)), 4));
    x0_ = XLD((R(1)+0x3cull), 4);
    x_ADDSS(&x0_, XLD((R(5)+0xcull), 4));
    x2_ = XLD((R(1)+0x34ull), 4);
    x3_ = XLD((R(1)+0x38ull), 4);
    x_SUBSS(&x2_, XLD((R(5)+0x4ull), 4));
    x_SUBSS(&x3_, XLD((R(5)+0x8ull), 4));
    x_ANDPS(&x1_, x7_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_8bc6f8; }
    goto L_8bc565;
L_8bc565:
    x0_ = XLD((R(1)+0x40ull), 4);
    x_ANDPS(&x2_, x7_);
    x_ADDSS(&x0_, XLD((R(5)+0x10ull), 4));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_8bc6f8; }
    goto L_8bc57b;
L_8bc57b:
    x0_ = XLD((R(1)+0x44ull), 4);
    x_ANDPS(&x3_, x7_);
    x_ADDSS(&x0_, XLD((R(5)+0x14ull), 4));
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_8bc6f8; }
    goto L_8bc591;
L_8bc591:
    R(9) = (R(4)+0x38ull);
    XSTS((R(4)+0x38ull), x4_, 4);
    R(2) = R(5);
    XSTS((R(4)+0x3cull), x5_, 4);
    XSTS((R(4)+0x40ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x8bc5b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_8bbd70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bc6ef; }
    goto L_8bc5b8;
L_8bc5b8:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(2)));
    x3_ = XLD((R(2)+0xc4ull), 4);
    R(8) = (uint32_t)(LD32((R(1)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bc5f1; }
    goto L_8bc5da;
L_8bc5da:
    { uint64_t a_ = LD32((R(1)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc68d; }
    goto L_8bc5e7;
L_8bc5e7:
    x_MULSS(&x3_, x8_);
    goto L_8bc68d;
L_8bc5f1:
    x4_ = x9_;
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffdull));
    x0_ = x10_;
    x1_ = x11_;
    x_SUBSS(&x4_, XLD((R(1)+0x200ull), 4));
    x_SUBSS(&x0_, XLD((R(1)+0x204ull), 4));
    x_SUBSS(&x1_, XLD((R(1)+0x208ull), 4));
    x_MULSS(&x4_, x4_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bc63c; }
    goto L_8bc632;
L_8bc632:
    x0_ = XLD((R(1)+0x40ull), 4);
    x1_ = x0_;
    goto L_8bc65a;
L_8bc63c:
    x0_ = XLD((R(1)+0x180ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc657; }
    goto L_8bc64a;
L_8bc64a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc657; }
    goto L_8bc650;
L_8bc650:
    x1_ = XLD((R(1)+0x40ull), 4);
    goto L_8bc65a;
L_8bc657:
    x1_ = x0_;
    goto L_8bc65a;
L_8bc65a:
    x2_ = XLDS(0x1f6f970ull, 16);
    x_MULSS(&x1_, x0_);
    x0_ = x1_;
    x1_ = XLDS(0x1f6fc80ull, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_DIVPS(&x2_, x1_);
    x_MULSS(&x2_, x3_);
    x3_ = x2_;
    goto L_8bc68d;
L_8bc68d:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x9cull)));
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(3));
    x_ADDSS(&x3_, XLD((R(12)+R(0)*4), 4));
    R(12) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x12cull), x3_, 4);
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bc6c5; }
    goto L_8bc6bd;
L_8bc6bd:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bc6c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_69f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_8bc6c5;
L_8bc6c5:
    R(1) = LD64((R(7)));
    R(9) = (uint32_t)(LDS8((R(4)+0x118ull)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(12));
    R(1) = (R(1)+R(12)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc6f8; }
    goto L_8bc6e2;
L_8bc6e2:
    R(0) = LDS64((R(4)+0x128ull));
    ST64((R(1)), R(0));
    goto L_8bc6f8;
L_8bc6ef:
    R(9) = (uint32_t)(LDS8((R(4)+0x118ull)));
    goto L_8bc6f8;
L_8bc6f8:
    R(8) = (uint32_t)(LDS32((R(4)+0x110ull)));
    R(12) = 0x1e319a8ull;
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x8bc714ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_8bc501; }
    goto L_8bc71a;
L_8bc71a:
    R(15) = LDS64((R(4)+0x108ull));
    goto L_8bc722;
L_8bc722:
    { uint64_t a_ = R(14), b_ = LD64((R(6)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8bc964; }
    goto L_8bc72f;
L_8bc72f:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(13) = r_;
    }
    goto L_8bc736;
L_8bc736:
    R(0) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc74a; }
    goto L_8bc73e;
L_8bc73e:
    { uint64_t a_ = LD32((R(0)+R(13)+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bc951; }
    goto L_8bc74a;
L_8bc74a:
    R(1) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { uint64_t a_ = LD32((R(0)+R(13)+0x28ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc951; }
    goto L_8bc75c;
L_8bc75c:
    x5_ = XLD((R(5)+0xcull), 8);
    R(2) = (R(0)+R(13));
    x1_ = XLD((R(2)+0xb4ull), 16);
    x4_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x0_, x0_);
    x_PSHUFD(&x3_, x0_, 0);
    x0_ = XLD((R(5)+0x14ull), 4);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x5_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)), 16);
    x_ANDNPS(&x4_, x5_);
    x_SUBPS(&x1_, x0_);
    x_ORPS(&x4_, x3_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x_MAXPS(&x1_, x4_);
    x_SUBPS(&x1_, x4_);
    x_PAND(&x1_, XLD(0x219ff70ull, 16));
    x_MULPS(&x1_, x1_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(2)+0xc0ull), 4);
    x_MULSS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_CMPPS(&x2_, x1_, 1);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(31)); x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc951; }
    goto L_8bc7e8;
L_8bc7e8:
    R(8) = (uint32_t)(LD8((R(15)+0xb4ull)));
    R(9) = (R(2)+0xb4ull);
    R(2) = R(15);
    R(1) = (R(15)+0x98ull);
    R(4) -= 8; STS64(R(4), 0x8bc806ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_90ca80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc948; }
    goto L_8bc80e;
L_8bc80e:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(2)));
    x3_ = XLD((R(2)+0xc4ull), 4);
    R(8) = (uint32_t)(LD32((R(1)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bc847; }
    goto L_8bc830;
L_8bc830:
    { uint64_t a_ = LD32((R(1)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc8e0; }
    goto L_8bc83d;
L_8bc83d:
    x_MULSS(&x3_, x8_);
    goto L_8bc8e0;
L_8bc847:
    x4_ = x9_;
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffdull));
    x0_ = x10_;
    x1_ = x11_;
    x_SUBSS(&x4_, XLD((R(1)+0x200ull), 4));
    x_SUBSS(&x0_, XLD((R(1)+0x204ull), 4));
    x_SUBSS(&x1_, XLD((R(1)+0x208ull), 4));
    x_MULSS(&x4_, x4_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bc892; }
    goto L_8bc888;
L_8bc888:
    x0_ = XLD((R(1)+0x40ull), 4);
    x1_ = x0_;
    goto L_8bc8b0;
L_8bc892:
    x0_ = XLD((R(1)+0x180ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc8ad; }
    goto L_8bc8a0;
L_8bc8a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc8ad; }
    goto L_8bc8a6;
L_8bc8a6:
    x1_ = XLD((R(1)+0x40ull), 4);
    goto L_8bc8b0;
L_8bc8ad:
    x1_ = x0_;
    goto L_8bc8b0;
L_8bc8b0:
    x2_ = XLDS(0x1f6f970ull, 16);
    x_MULSS(&x1_, x0_);
    x0_ = x1_;
    x1_ = XLDS(0x1f6fc80ull, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_DIVPS(&x2_, x1_);
    x_MULSS(&x3_, x2_);
    goto L_8bc8e0;
L_8bc8e0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x9cull)));
    R(1) = 0x1e319a8ull;
    R(12) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(3));
    x_ADDSS(&x3_, XLD((R(1)+R(0)*4), 4));
    R(0) = LD64((R(7)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x12cull), x3_, 4);
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bc91e; }
    goto L_8bc916;
L_8bc916:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bc91eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_69f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_8bc91e;
L_8bc91e:
    R(1) = LD64((R(7)));
    R(9) = (uint32_t)(LDS8((R(4)+0x118ull)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(12));
    R(1) = (R(1)+R(12)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc951; }
    goto L_8bc93b;
L_8bc93b:
    R(0) = LDS64((R(4)+0x128ull));
    ST64((R(1)), R(0));
    goto L_8bc951;
L_8bc948:
    R(9) = (uint32_t)(LDS8((R(4)+0x118ull)));
    goto L_8bc951;
L_8bc951:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x8bc95eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_8bc736; }
    goto L_8bc964;
L_8bc964:
    { uint64_t a_ = R(14), b_ = LD64((R(6)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8bcba9; }
    goto L_8bc971;
L_8bc971:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(13) = r_;
    }
    goto L_8bc978;
L_8bc978:
    R(0) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bc98c; }
    goto L_8bc980;
L_8bc980:
    { uint64_t a_ = LD32((R(0)+R(13)+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bcb96; }
    goto L_8bc98c;
L_8bc98c:
    R(1) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { uint64_t a_ = LD32((R(0)+R(13)+0x28ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcb96; }
    goto L_8bc99e;
L_8bc99e:
    x5_ = XLD((R(5)+0xcull), 8);
    R(2) = (R(0)+R(13));
    x1_ = XLD((R(2)+0xb4ull), 16);
    x4_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x0_, x0_);
    x_PSHUFD(&x3_, x0_, 0);
    x0_ = XLD((R(5)+0x14ull), 4);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x5_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)), 16);
    x_ANDNPS(&x4_, x5_);
    x_SUBPS(&x1_, x0_);
    x_ORPS(&x4_, x3_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x_MAXPS(&x1_, x4_);
    x_SUBPS(&x1_, x4_);
    x_PAND(&x1_, XLD(0x219ff70ull, 16));
    x_MULPS(&x1_, x1_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(2)+0xc0ull), 4);
    x_MULSS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_CMPPS(&x2_, x1_, 1);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(31)); x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcb96; }
    goto L_8bca2a;
L_8bca2a:
    R(8) = (uint32_t)(LD8((R(15)+0xb4ull)));
    R(9) = (R(2)+0xb4ull);
    R(2) = R(15);
    R(1) = (R(15)+0x98ull);
    R(4) -= 8; STS64(R(4), 0x8bca48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_90ca80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcb8d; }
    goto L_8bca50;
L_8bca50:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(2)));
    x3_ = XLD((R(2)+0xc4ull), 4);
    R(8) = (uint32_t)(LD32((R(1)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bca89; }
    goto L_8bca72;
L_8bca72:
    { uint64_t a_ = LD32((R(1)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcb25; }
    goto L_8bca7f;
L_8bca7f:
    x_MULSS(&x3_, x8_);
    goto L_8bcb25;
L_8bca89:
    x4_ = x9_;
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffdull));
    x0_ = x10_;
    x1_ = x11_;
    x_SUBSS(&x4_, XLD((R(1)+0x200ull), 4));
    x_SUBSS(&x0_, XLD((R(1)+0x204ull), 4));
    x_SUBSS(&x1_, XLD((R(1)+0x208ull), 4));
    x_MULSS(&x4_, x4_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bcad4; }
    goto L_8bcaca;
L_8bcaca:
    x0_ = XLD((R(1)+0x40ull), 4);
    x1_ = x0_;
    goto L_8bcaf2;
L_8bcad4:
    x0_ = XLD((R(1)+0x180ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcaef; }
    goto L_8bcae2;
L_8bcae2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcaef; }
    goto L_8bcae8;
L_8bcae8:
    x1_ = XLD((R(1)+0x40ull), 4);
    goto L_8bcaf2;
L_8bcaef:
    x1_ = x0_;
    goto L_8bcaf2;
L_8bcaf2:
    x2_ = XLDS(0x1f6f970ull, 16);
    x_MULSS(&x1_, x0_);
    x0_ = x1_;
    x1_ = XLDS(0x1f6fc80ull, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_DIVPS(&x2_, x1_);
    x_MULSS(&x2_, x3_);
    x3_ = x2_;
    goto L_8bcb25;
L_8bcb25:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x9cull)));
    R(1) = 0x1e319a8ull;
    R(12) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(3));
    x_ADDSS(&x3_, XLD((R(1)+R(0)*4), 4));
    R(0) = LD64((R(7)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x12cull), x3_, 4);
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bcb63; }
    goto L_8bcb5b;
L_8bcb5b:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bcb63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_69f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_8bcb63;
L_8bcb63:
    R(1) = LD64((R(7)));
    R(9) = (uint32_t)(LDS8((R(4)+0x118ull)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(12));
    R(1) = (R(1)+R(12)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcb96; }
    goto L_8bcb80;
L_8bcb80:
    R(0) = LDS64((R(4)+0x128ull));
    ST64((R(1)), R(0));
    goto L_8bcb96;
L_8bcb8d:
    R(9) = (uint32_t)(LDS8((R(4)+0x118ull)));
    goto L_8bcb96;
L_8bcb96:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x8bcba3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_8bc978; }
    goto L_8bcba9;
L_8bcba9:
    { uint64_t a_ = R(14), b_ = LD64((R(6)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(13) = LD64((R(7)+0x10ull));
    STS64((R(4)+0x100ull), R(13));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8bcdf6; }
    goto L_8bcbc2;
L_8bcbc2:
    R(15) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(13) = r_;
    }
    goto L_8bcbd1;
L_8bcbd1:
    R(0) = LDS64((R(4)+0x120ull));
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(0)), 4);
    x5_ = XLD((R(0)+0x4ull), 4);
    x6_ = XLD((R(0)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcbfc; }
    goto L_8bcbf2;
L_8bcbf2:
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bcdd3; }
    goto L_8bcbfc;
L_8bcbfc:
    { uint64_t a_ = LD32((R(1)+0x28ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcdd3; }
    goto L_8bcc06;
L_8bcc06:
    x1_ = XLD((R(1)+0x30ull), 4);
    x_SUBSS(&x1_, XLD((R(5)), 4));
    x0_ = XLD((R(1)+0x3cull), 4);
    x_ADDSS(&x0_, XLD((R(5)+0xcull), 4));
    x2_ = XLD((R(1)+0x34ull), 4);
    x3_ = XLD((R(1)+0x38ull), 4);
    x_SUBSS(&x2_, XLD((R(5)+0x4ull), 4));
    x_SUBSS(&x3_, XLD((R(5)+0x8ull), 4));
    x_ANDPS(&x1_, x7_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_8bcdd3; }
    goto L_8bcc3a;
L_8bcc3a:
    x0_ = XLD((R(1)+0x40ull), 4);
    x_ANDPS(&x2_, x7_);
    x_ADDSS(&x0_, XLD((R(5)+0x10ull), 4));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_8bcdd3; }
    goto L_8bcc50;
L_8bcc50:
    x0_ = XLD((R(1)+0x44ull), 4);
    x_ANDPS(&x3_, x7_);
    x_ADDSS(&x0_, XLD((R(5)+0x14ull), 4));
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_8bcdd3; }
    goto L_8bcc66;
L_8bcc66:
    R(9) = (R(4)+0x38ull);
    XSTS((R(4)+0x38ull), x4_, 4);
    R(2) = R(5);
    XSTS((R(4)+0x3cull), x5_, 4);
    XSTS((R(4)+0x40ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x8bcc85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_8bbd70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bcdca; }
    goto L_8bcc8d;
L_8bcc8d:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(2)));
    x3_ = XLD((R(2)+0xc4ull), 4);
    R(8) = (uint32_t)(LD32((R(1)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bccc6; }
    goto L_8bccaf;
L_8bccaf:
    { uint64_t a_ = LD32((R(1)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcd62; }
    goto L_8bccbc;
L_8bccbc:
    x_MULSS(&x3_, x8_);
    goto L_8bcd62;
L_8bccc6:
    x4_ = x9_;
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffdull));
    x0_ = x10_;
    x1_ = x11_;
    x_SUBSS(&x4_, XLD((R(1)+0x200ull), 4));
    x_SUBSS(&x0_, XLD((R(1)+0x204ull), 4));
    x_SUBSS(&x1_, XLD((R(1)+0x208ull), 4));
    x_MULSS(&x4_, x4_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bcd11; }
    goto L_8bcd07;
L_8bcd07:
    x0_ = XLD((R(1)+0x40ull), 4);
    x1_ = x0_;
    goto L_8bcd2f;
L_8bcd11:
    x0_ = XLD((R(1)+0x180ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcd2c; }
    goto L_8bcd1f;
L_8bcd1f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcd2c; }
    goto L_8bcd25;
L_8bcd25:
    x1_ = XLD((R(1)+0x40ull), 4);
    goto L_8bcd2f;
L_8bcd2c:
    x1_ = x0_;
    goto L_8bcd2f;
L_8bcd2f:
    x2_ = XLDS(0x1f6f970ull, 16);
    x_MULSS(&x1_, x0_);
    x0_ = x1_;
    x1_ = XLDS(0x1f6fc80ull, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_DIVPS(&x2_, x1_);
    x_MULSS(&x2_, x3_);
    x3_ = x2_;
    goto L_8bcd62;
L_8bcd62:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x9cull)));
    R(1) = 0x1e319a8ull;
    R(12) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(3));
    x_ADDSS(&x3_, XLD((R(1)+R(0)*4), 4));
    R(0) = LD64((R(7)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x12cull), x3_, 4);
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bcda0; }
    goto L_8bcd98;
L_8bcd98:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bcda0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_69f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_8bcda0;
L_8bcda0:
    R(1) = LD64((R(7)));
    R(9) = (uint32_t)(LDS8((R(4)+0x118ull)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(12));
    R(1) = (R(1)+R(12)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcdd3; }
    goto L_8bcdbd;
L_8bcdbd:
    R(0) = LDS64((R(4)+0x128ull));
    ST64((R(1)), R(0));
    goto L_8bcdd3;
L_8bcdca:
    R(9) = (uint32_t)(LDS8((R(4)+0x118ull)));
    goto L_8bcdd3;
L_8bcdd3:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x8bcde0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_8bcbd1; }
    goto L_8bcde6;
L_8bcde6:
    R(15) = LDS64((R(4)+0x108ull));
    R(13) = LDS64((R(4)+0x100ull));
    goto L_8bcdf6;
L_8bcdf6:
    { uint64_t a_ = R(14), b_ = LD64((R(6)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x11_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x90ull), 16);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8bcf34; }
    goto L_8bce2e;
L_8bce2e:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    goto L_8bce35;
L_8bce35:
    R(0) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bce49; }
    goto L_8bce3d;
L_8bce3d:
    { uint64_t a_ = LD32((R(12)+R(0)+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bcf21; }
    goto L_8bce49;
L_8bce49:
    R(1) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { uint64_t a_ = LD32((R(12)+R(0)+0x28ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcf21; }
    goto L_8bce5b;
L_8bce5b:
    x5_ = XLD((R(5)+0xcull), 8);
    R(2) = (R(12)+R(0));
    x1_ = XLD((R(2)+0xb4ull), 16);
    x4_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x0_, x0_);
    x_PSHUFD(&x3_, x0_, 0);
    x0_ = XLD((R(5)+0x14ull), 4);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x5_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)), 16);
    x_ANDNPS(&x4_, x5_);
    x_SUBPS(&x1_, x0_);
    x_ORPS(&x4_, x3_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x_MAXPS(&x1_, x4_);
    x_SUBPS(&x1_, x4_);
    x_PAND(&x1_, XLD(0x219ff70ull, 16));
    x_MULPS(&x1_, x1_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(2)+0xc0ull), 4);
    x_MULSS(&x0_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_CMPPS(&x2_, x1_, 1);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(31)); x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcf21; }
    goto L_8bcee3;
L_8bcee3:
    R(8) = (uint32_t)(LD8((R(15)+0xb4ull)));
    R(9) = (R(2)+0xb4ull);
    R(2) = R(15);
    R(1) = (R(15)+0x98ull);
    R(4) -= 8; STS64(R(4), 0x8bcf01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_90ca80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcf18; }
    goto L_8bcf05;
L_8bcf05:
    R(9) = R(7);
    R(2) = (R(4)+0x28ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x8bcf18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_8bc150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_8bcf18;
L_8bcf18:
    R(9) = (uint32_t)(LDS8((R(4)+0x118ull)));
    goto L_8bcf21;
L_8bcf21:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x8bcf2eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_8bce35; }
    goto L_8bcf34;
L_8bcf34:
    { uint64_t a_ = R(14), b_ = LD64((R(6)+0x58ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8bd047; }
    goto L_8bcf41;
L_8bcf41:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    goto L_8bcf48;
L_8bcf48:
    R(0) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bcf5c; }
    goto L_8bcf50;
L_8bcf50:
    { uint64_t a_ = LD32((R(12)+R(0)+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bd034; }
    goto L_8bcf5c;
L_8bcf5c:
    R(1) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { uint64_t a_ = LD32((R(12)+R(0)+0x28ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bd034; }
    goto L_8bcf6e;
L_8bcf6e:
    x5_ = XLD((R(5)+0xcull), 8);
    R(2) = (R(12)+R(0));
    x1_ = XLD((R(2)+0xb4ull), 16);
    x4_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x0_, x0_);
    x_PSHUFD(&x3_, x0_, 0);
    x0_ = XLD((R(5)+0x14ull), 4);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x5_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)), 16);
    x_ANDNPS(&x4_, x5_);
    x_SUBPS(&x1_, x0_);
    x_ORPS(&x4_, x3_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x_MAXPS(&x1_, x4_);
    x_SUBPS(&x1_, x4_);
    x_PAND(&x1_, XLD(0x219ff70ull, 16));
    x_MULPS(&x1_, x1_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(2)+0xc0ull), 4);
    x_MULSS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_CMPPS(&x2_, x1_, 1);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(31)); x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bd034; }
    goto L_8bcff6;
L_8bcff6:
    R(8) = (uint32_t)(LD8((R(15)+0xb4ull)));
    R(9) = (R(2)+0xb4ull);
    R(2) = R(15);
    R(1) = (R(15)+0x98ull);
    R(4) -= 8; STS64(R(4), 0x8bd014ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_90ca80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bd02b; }
    goto L_8bd018;
L_8bd018:
    R(9) = R(7);
    R(2) = (R(4)+0x28ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x8bd02bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_8bc150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_8bd02b;
L_8bd02b:
    R(9) = (uint32_t)(LDS8((R(4)+0x118ull)));
    goto L_8bd034;
L_8bd034:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x8bd041ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_8bcf48; }
    goto L_8bd047;
L_8bd047:
    R(3) = LD64((R(7)+0x10ull));
    R(1) = LDS64((R(4)+0x20ull));
    R(15) = LDS64((R(4)+0xb8ull));
    R(14) = LDS64((R(4)+0xc0ull));
    R(12) = LDS64((R(4)+0xc8ull));
    R(6) = LDS64((R(4)+0xd0ull));
    R(5) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bd09a; }
    goto L_8bd07d;
L_8bd07d:
    R(0) = LD64((R(7)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(0)+R(3)*8);
    R(8) = R(2);
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x8bd09aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_8bfeb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_8bd09a;
L_8bd09a:
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_8bd0b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_8bd0b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = LD64((R(1)+R(8)*8+0x48ull));
    R(0) = (R(8)+R(8)*2);
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*8+0x148ull)));
    R(0) = LD64((R(1)+0x20ull));
    R(9) = R(3);
    R(11) = LD64((R(1)+R(8)*8+0xc8ull));
    STS64((R(4)+0x90ull), R(0));
    R(0) = LD64((R(1)+0x28ull));
    STS64((R(4)+0xa0ull), R(0));
    R(0) = (R(8)+R(8)*2);
    R(1) = (uint32_t)(LD32((R(1)+R(0)*8+0x150ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0xa8ull), R(10));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x30ull), R(11));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_8bd24b; }
    goto L_8bd11a;
L_8bd11a:
    STS64((R(4)+0x98ull), R(5));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x68ull), R(12));
    STS64((R(4)+0x60ull), R(13));
    STS64((R(4)+0x58ull), R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x198ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0x50ull), R(15));
    R(9) = (uint32_t)(0xfffeull);
    goto L_8bd150;
L_8bd150:
    R(15) = (uint32_t)(LD32((R(10)+0x10ull)));
    R(13) = (uint32_t)((R(2)+0x1ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(12) = (R(11)+R(5)*4);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(5) = (R(5)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(7)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_8bd215; }
    goto L_8bd17f;
L_8bd17f:
    R(0) = LDS64((R(4)+0x90ull));
    R(8) = (uint32_t)(0x1ull);
    x0_ = XLD((R(7)+0x2c8ull), 4);
    x1_ = XLD((R(7)+0x2ccull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    R(2) = LD64((R(0)));
    x0_ = XLD((R(7)+0x2d0ull), 4);
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x28ull), R(10));
    XSTS((R(4)+0x3cull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    R(0) = (uint32_t)(LD16((R(2)+0xe4ull)));
    R(1) = (uint32_t)(LD32((R(2)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (R(4)+0x38ull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x8bd1f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_8bc2a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(10) = LDS64((R(4)+0xa8ull));
    { uint64_t b_ = (uint64_t)(uint8_t)R(0), r_ = (0 - b_) & 0xFFull; FL(F_SUB, 8, 0, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(11) = LDS64((R(4)+0x30ull));
    R(9) = (uint32_t)(0xfffeull);
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_8bd215;
L_8bd215:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(12)), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(14), b_ = 0x198ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x8bd229ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_8bd150; }
    goto L_8bd22f;
L_8bd22f:
    R(15) = LDS64((R(4)+0x50ull));
    R(14) = LDS64((R(4)+0x58ull));
    R(13) = LDS64((R(4)+0x60ull));
    R(12) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x98ull));
    goto L_8bd24b;
L_8bd24b:
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_8bd260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_8bd260:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = R(1);
    STS64((R(4)+0x50ull), R(14));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+0x158ull)));
    STS64((R(4)+0xa8ull), R(7));
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_8bd2c9; }
    goto L_8bd297;
L_8bd297:
    R(8) = (R(7)+0xfffffffffffffffeull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(12)+0x50ull);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(10) = (R(8)+R(8));
    goto L_8bd2b0;
L_8bd2b0:
    R(0) = LD64((R(2)+0xfffffffffffffff8ull));
    R(2) = (R(2)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+0x10ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(2)+0xfffffffffffffff0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(0)+0x10ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x8bd2c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_8bd2b0; }
    goto L_8bd2c9;
L_8bd2c9:
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_8bd2d7; }
    goto L_8bd2ce;
L_8bd2ce:
    R(0) = LD64((R(12)+R(10)*8+0x48ull));
    R(11) = (uint32_t)(LD32((R(0)+0x10ull)));
    goto L_8bd2d7;
L_8bd2d7:
    R(0) = LD64((R(12)+0x40ull));
    R(6) = (R(0)+0x20ull);
    R(14) = (R(0)+0x40ull);
    R(0) = (uint32_t)((R(9)+R(1)));
    STS64((R(4)+0x30ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bd311; }
    goto L_8bd2ff;
L_8bd2ff:
    R(9) = (uint32_t)(0x4ull);
    R(1) = R(6);
    R(8) = (uint32_t)((R(9)+0x4ull));
    R(4) -= 8; STS64(R(4), 0x8bd311ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_8bd311;
L_8bd311:
    R(0) = (uint32_t)(LD32((R(12)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bd338; }
    goto L_8bd327;
L_8bd327:
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x8bd338ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_742540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_8bd338;
L_8bd338:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(14)+0x10ull), R(3));
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8bd58f; }
    goto L_8bd34e;
L_8bd34e:
    STS64((R(4)+0x60ull), R(5));
    R(0) = (R(12)+0x150ull);
    STS64((R(4)+0x58ull), R(13));
    R(13) = (R(12)+0xc8ull);
    R(12) = (uint32_t)(LDS32((R(4)+0x98ull)));
    STS64((R(4)+0x48ull), R(15));
    STS64((R(4)+0xa0ull), R(0));
    goto L_8bd380;
L_8bd380:
    R(9) = (uint32_t)(LD32((R(6)+0x10ull)));
    R(7) = LD64((R(13)+0xffffffffffffff80ull));
    R(11) = LD64((R(13)));
    R(3) = LD64((R(0)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x3_ = t_; }
    x_PSHUFD(&x3_, x3_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bd4a8; }
    goto L_8bd3a2;
L_8bd3a2:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_8bd46f; }
    goto L_8bd3b1;
L_8bd3b1:
    x4_ = XLDS(0x1f6ffe0ull, 16);
    R(1) = (R(11)+0x20ull);
    x5_ = XLDS(0x1f70010ull, 16);
    R(10) = R(3);
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_8bd3d0;
L_8bd3d0:
    x1_ = XLD((R(1)+0xffffffffffffffe0ull), 16);
    R(1) = (R(1)+0x40ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x2_ = x4_;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x_PAND(&x2_, x1_);
    x0_ = x5_;
    x_PADDD(&x2_, x3_);
    x_PAND(&x0_, x1_);
    x_POR(&x2_, x0_);
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = x5_;
    XST((R(1)+0xffffffffffffffa0ull), x2_, 16);
    x2_ = x4_;
    x1_ = XLD((R(1)+0xffffffffffffffb0ull), 16);
    x_PAND(&x2_, x1_);
    x_PAND(&x0_, x1_);
    x_PADDD(&x2_, x3_);
    x_POR(&x2_, x0_);
    x0_ = x5_;
    XST((R(1)+0xffffffffffffffb0ull), x2_, 16);
    x2_ = x4_;
    x1_ = XLD((R(1)+0xffffffffffffffc0ull), 16);
    x_PAND(&x2_, x1_);
    x_PAND(&x0_, x1_);
    x_PADDD(&x2_, x3_);
    x_POR(&x2_, x0_);
    x0_ = x5_;
    XST((R(1)+0xffffffffffffffc0ull), x2_, 16);
    x2_ = x4_;
    x1_ = XLD((R(1)+0xffffffffffffffd0ull), 16);
    x_PAND(&x2_, x1_);
    x_PAND(&x0_, x1_);
    x_PADDD(&x2_, x3_);
    x_POR(&x2_, x0_);
    XST((R(1)+0xffffffffffffffd0ull), x2_, 16);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x8bd469ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_8bd3d0; }
    goto L_8bd46f;
L_8bd46f:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8bd4a8; }
    goto L_8bd477;
L_8bd477:
    R(0) = (R(11)+R(8)*4);
    goto L_8bd480;
L_8bd480:
    R(1) = (uint32_t)(LD32((R(0))));
    R(0) = (R(0)+0x4ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(0)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x8bd4a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_8bd480; }
    goto L_8bd4a8;
L_8bd4a8:
    R(0) = LD64((R(14)));
    R(8) = (R(3)*4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(2) = R(11);
    R(1) = (R(0)+R(1)*4);
    R(4) -= 8; STS64(R(4), 0x8bd4c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(3) = LD64((R(7)+0x10ull));
    R(15) = R(0);
    R(14) = LD64((R(7)));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(7) = (R(0)*8);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(5) = (R(0)+R(3));
    R(0) = LD64((R(6)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bd508; }
    goto L_8bd4fa;
L_8bd4fa:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(5);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x8bd508ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_7ee2e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_8bd508;
L_8bd508:
    R(0) = LD64((R(6)));
    R(3) = (R(3)*8);
    R(8) = (R(15)*8);
    ST64((R(6)+0x10ull), R(5));
    R(7) = (R(0)+R(7)*8);
    R(1) = (R(3)+R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bd52full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(3);
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bd53dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(14) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0xa8ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0xa8ull), r_);
    }
    STS64((R(4)+0xa0ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x8bd563ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_8bd380; }
    goto L_8bd569;
L_8bd569:
    R(15) = LDS64((R(4)+0x48ull));
    R(13) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x60ull));
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)(LDS32((R(4)+0x98ull)));
    R(12) = LDS64((R(4)+0x90ull));
    goto L_8bd58f;
L_8bd58f:
    R(1) = LD64((R(14)));
    R(14) = LDS64((R(4)+0x50ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    ST32((R(1)+R(2)*4), (uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(12)+0xc8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bd5bf; }
    goto L_8bd5ad;
L_8bd5ad:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(4) -= 8; STS64(R(4), 0x8bd5bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_8bd5bf;
L_8bd5bf:
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+0x158ull)));
    ST64((R(12)+0xc8ull), 0x0ull);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8bd616; }
    goto L_8bd5d8;
L_8bd5d8:
    R(3) = (R(12)+0x48ull);
    goto L_8bd5e0;
L_8bd5e0:
    R(7) = LD64((R(3)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bd605; }
    goto L_8bd5e8;
L_8bd5e8:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bd5f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bd605ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_8bd605;
L_8bd605:
    ST64((R(3)), 0x0ull);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x8bd614ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_8bd5e0; }
    goto L_8bd616;
L_8bd616:
    R(8) = (uint32_t)(LD32((R(12))));
    R(2) = LD64((R(12)+0x8ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x8bd62bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0x8bd640ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_8bd650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_8bd650:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(LD32((R(2)+0x10090ull)));
    R(6) = R(9);
    R(3) = R(8);
    R(12) = R(2);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bd8f6; }
    goto L_8bd680;
L_8bd680:
    { uint64_t a_ = LD64((R(8)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bd8f6; }
    goto L_8bd68b;
L_8bd68b:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x2d8ull);
    ST64((R(0)+0x18ull), R(7));
    ST32((R(0)+0xffffffffffffffa8ull), 0x1b1ull);
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = 0x1dab61aull;
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(9) = (uint32_t)((R(15)+0x2ull));
    R(8) = (uint32_t)((R(15)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x8bd6cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bd6e6; }
    goto L_8bd6d3;
L_8bd6d3:
    R(8) = (uint32_t)(LDS32(0x1e20a88ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x8bd6e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_8174d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_8bd6e9;
L_8bd6e6:
    R(7) = R(15);
    goto L_8bd6e9;
L_8bd6e9:
    R(1) = LD64(0x21bc730ull);
    R(0) = LDS64((R(4)+0xb0ull));
    ST32((R(7)), 0x2ull);
    ST64((R(7)+0x40ull), R(0));
    ST64((R(7)+0x20ull), R(12));
    ST64((R(7)+0x28ull), R(3));
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(0)+0x58ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(7)+0x34ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD32((R(0)+0xd0ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(7)+0x30ull), (uint64_t)(uint32_t)R(5));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    ST32((R(7)+0x38ull), (uint64_t)(uint32_t)R(14));
    ST8((R(7)+0x35ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(6)), 8);
    XST((R(7)+0x2c8ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(7)+0x2d0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bd761; }
    goto L_8bd749;
L_8bd749:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bd761; }
    goto L_8bd751;
L_8bd751:
    { uint64_t a_ = LD64((R(0))), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bd761; }
    goto L_8bd756;
L_8bd756:
    { uint64_t a_ = LD32((R(0)+0x24ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bd761; }
    goto L_8bd75c;
L_8bd75c:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_8bd764;
L_8bd761:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_8bd764;
L_8bd764:
    R(1) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(6) = (R(7)+0x148ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x10624dd3ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1f3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = R(14);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x8bd791ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x8bd7acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a23510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbb60ull);
    R(2) = (R(14)*4);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)(0x2ull);
    R(0) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x1ceull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((R(9)+0xeull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x8bd7eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(15) = R(0);
    R(5) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8bd8a3; }
    goto L_8bd7f8;
L_8bd7f8:
    R(3) = (R(7)+0x48ull);
    R(12) = 0x1dab61aull;
    goto L_8bd803;
L_8bd803:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x20ull);
    STS32((R(4)+0x30ull), 0x1d1ull);
    STS64((R(4)+0x28ull), R(12));
    STS32((R(4)+0x20ull), 0x0ull);
    R(9) = (uint32_t)((R(2)+0xffffffffffffffe2ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe8ull));
    R(4) -= 8; STS64(R(4), 0x8bd831ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bd847; }
    goto L_8bd836;
L_8bd836:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x18ull), 0x1ull);
    ST64((R(0)), R(1));
    ST64((R(0)+0x10ull), R(1));
    goto L_8bd847;
L_8bd847:
    ST64((R(3)), R(0));
    ST32((R(0)+0x8ull), 0x2ull);
    R(0) = LD64((R(6)+0x8ull));
    R(1) = LD64((R(3)));
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(1)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bd877; }
    goto L_8bd868;
L_8bd868:
    R(9) = (uint32_t)(0x4ull);
    R(8) = (uint32_t)((R(9)+0x4ull));
    R(4) -= 8; STS64(R(4), 0x8bd877ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_8bd877;
L_8bd877:
    R(0) = LD64((R(6)));
    { uint64_t a_ = R(6), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (R(15)+R(0)*4);
    ST64((R(3)+0x80ull), R(1));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x8bd891ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_8bd803; }
    goto L_8bd897;
L_8bd897:
    R(12) = LDS64((R(4)+0x98ull));
    R(3) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_8bd8a3;
L_8bd8a3:
    R(8) = (uint32_t)(LDS32((R(4)+0x90ull)));
    R(9) = R(7);
    R(2) = R(14);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x8bd8beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_8bbbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = LDS64((R(4)+0xb0ull));
    R(0) = 0x8bd260ull;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(0));
    R(8) = R(7);
    R(2) = 0x8bd0b0ull;
    R(4) -= 8; STS64(R(4), 0x8bd8e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(15) = LDS64((R(4)+0x50ull));
    R(13) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0xa0ull));
    goto L_8bd8f6;
L_8bd8f6:
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_8bd910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_8bd910:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x360ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = R(2);
    if (CC_E(&F)) { goto L_8bda3f; }
    goto L_8bd924;
L_8bd924:
    x0_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x350ull), 4));
    x2_ = XLD((R(2)), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x34cull), 4));
    x1_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0x354ull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(1)+0x35cull), 4);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_8bd972; }
    goto L_8bd96b;
L_8bd96b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_8bd972:
    R(0) = (uint32_t)(LD32((R(1)+0x354ull)));
    x_XORPS(&x0_, x0_);
    x4_ = XLD((R(2)+0xcull), 8);
    x5_ = XLDS(0x1f70450ull, 16);
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = XLD((R(1)+0x34cull), 8);
    x_PSHUFD(&x3_, x0_, 0);
    x0_ = XLD((R(2)+0x14ull), 4);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x4_.q[1] = x0_.q[0];
    x0_ = XLD((R(2)), 16);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x40ull), x7_, 16);
    x_ANDNPS(&x5_, x4_);
    x2_ = XLDS((R(4)+0x20ull), 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    x_ORPS(&x5_, x3_);
    x8_ = XLD((R(1)+0x358ull), 4);
    memcpy(&x2_, &x6_, 8);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_SHUFPS(&x2_, x2_, 147);
    memcpy(&x2_, &x8_, 4);
    x_MULSS(&x8_, x8_);
    x_SHUFPS(&x2_, x2_, 57);
    x_SUBPS(&x2_, x0_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_MAXPS(&x2_, x5_);
    x_SUBPS(&x2_, x5_);
    x_PAND(&x2_, XLD(0x219ff70ull, 16));
    x_MULPS(&x2_, x2_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_PSHUFD(&x1_, x2_, 78);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x1_, x0_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_8bda3f:
    R(2) = (R(1)+0x33cull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(9);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; TAIL F_90d6a0(c); return;
}

void F_8bda60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6];
L_8bda60:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(1)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = LD64((R(1)+0x8ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x28ull), R(11));
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(10));
    R(7) = LD64((R(1)+R(8)*8+0x20ull));
    R(0) = (R(8)+R(8)*2);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*8+0x120ull)));
    R(0) = LD64((R(1)+R(8)*8+0xa0ull));
    R(9) = R(2);
    STS64((R(4)+0x20ull), R(0));
    R(0) = (R(8)+R(8)*2);
    R(0) = (uint32_t)(LD32((R(1)+R(0)*8+0x128ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_8bdc93; }
    goto L_8bdabb;
L_8bdabb:
    STS64((R(4)+0x70ull), R(3));
    STS64((R(4)+0x68ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(6));
    STS64((R(4)+0x58ull), R(12));
    STS64((R(4)+0x50ull), R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x198ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x48ull), R(15));
    XSTS((R(4)+0x30ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    STS64((R(4)+0xa8ull), R(0));
    STS64((R(4)+0xa0ull), R(5));
    goto L_8bdb00;
L_8bdb00:
    R(2) = LD64((R(11)));
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(12)+R(2)+0xe8ull)), b_ = 0x6000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bdc2c; }
    goto L_8bdb1f;
L_8bdb1f:
    R(0) = (uint64_t)(int64_t)(int16_t)(LD16((R(12)+R(2)+0x124ull)));
    R(14) = LD64((R(13)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bdba7; }
    goto L_8bdb32;
L_8bdb32:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bdc2c; }
    goto L_8bdb3d;
L_8bdb3d:
    R(1) = R(0);
    R(0) = LD64((R(13)));
    { uint64_t a_ = R(0), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_8bdb50;
L_8bdb50:
    { uint64_t a_ = LD64((R(0))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bdb65; }
    goto L_8bdb55;
L_8bdb55:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x8bdb61ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6];  } goto L_8bdb50; }
    goto L_8bdb63;
L_8bdb63:
    goto L_8bdbb0;
L_8bdb65:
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
    if (CC_BE(&F)) { goto L_8bdb88; }
    goto L_8bdb78;
L_8bdb78:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bdb80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(10) = (uint32_t)(LDS32((R(4)+0x98ull)));
    goto L_8bdb88;
L_8bdb88:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(6));
    R(1) = (R(1)+R(6)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bdc2c; }
    goto L_8bdba0;
L_8bdba0:
    ST32((R(1)), (uint64_t)(uint32_t)R(3));
    goto L_8bdc2c;
L_8bdba7:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bdc2c; }
    goto L_8bdbb0;
L_8bdbb0:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (R(2)+0x128ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_8bdbc0;
L_8bdbc0:
    R(2) = LD64((R(13)));
    R(1) = (R(15)+R(12));
    { uint64_t a_ = R(2), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x8bdbd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_837250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_8bdc0d; }
    goto L_8bdbdc;
L_8bdbdc:
    R(3) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bdbf7; }
    goto L_8bdbef;
L_8bdbef:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bdbf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_8bdbf7;
L_8bdbf7:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(3));
    R(1) = (R(1)+R(3)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bdc0d; }
    goto L_8bdc0b;
L_8bdc0b:
    ST32((R(1)), (uint64_t)(uint32_t)R(6));
    goto L_8bdc0d;
L_8bdc0d:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x8bdc1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6];  } goto L_8bdbc0; }
    goto L_8bdc1c;
L_8bdc1c:
    R(5) = LDS64((R(4)+0xa0ull));
    R(10) = (uint32_t)(LDS32((R(4)+0x98ull)));
    goto L_8bdc2c;
L_8bdc2c:
    R(2) = LDS64((R(4)+0x20ull));
    R(0) = (R(5)+0x1ull);
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(11) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = R(12), b_ = 0x198ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0xa8ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0xa8ull), r_);
    }
    ST32((R(2)+R(5)*4), (uint64_t)(uint32_t)R(1));
    R(5) = R(0);
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(10));
    STS64((R(4)+0xa0ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x8bdc6aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6];  } goto L_8bdb00; }
    goto L_8bdc70;
L_8bdc70:
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(15) = LDS64((R(4)+0x48ull));
    R(14) = LDS64((R(4)+0x50ull));
    R(12) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(3) = LDS64((R(4)+0x70ull));
    goto L_8bdc93;
L_8bdc93:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; return;
}

void F_8bdca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_8bdca0:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x18ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x80ull), R(12));
    R(5) = R(1);
    STS64((R(4)+0x30ull), R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x130ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(6) = (R(0)+0x80ull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x78ull), R(6));
    R(7) = (R(0)+0x60ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(15), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_8bdd2a; }
    goto L_8bdcef;
L_8bdcef:
    R(2) = (R(15)+0xfffffffffffffffeull);
    { uint64_t a_ = R(1), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(10) = (R(2)+R(2));
    goto L_8bdd10;
L_8bdd10:
    R(0) = LD64((R(1)+0xfffffffffffffff8ull));
    R(1) = (R(1)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0)+0x10ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = LD64((R(1)+0xfffffffffffffff0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(0)+0x10ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x8bdd28ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_8bdd10; }
    goto L_8bdd2a;
L_8bdd2a:
    { uint64_t a_ = R(10), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_8bdd38; }
    goto L_8bdd2f;
L_8bdd2f:
    R(0) = LD64((R(5)+R(10)*8+0x20ull));
    R(11) = (uint32_t)(LD32((R(0)+0x10ull)));
    goto L_8bdd38;
L_8bdd38:
    R(0) = (uint32_t)((R(9)+R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bdd5f; }
    goto L_8bdd4e;
L_8bdd4e:
    R(9) = (uint32_t)(0x4ull);
    R(1) = R(7);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x8bdd5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_8bdd5f;
L_8bdd5f:
    R(0) = (uint32_t)(LD32((R(5)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bdd84; }
    goto L_8bdd73;
L_8bdd73:
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x8bdd84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_742540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_8bdd84;
L_8bdd84:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)+0x10ull), R(3));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8bdebf; }
    goto L_8bdd94;
L_8bdd94:
    R(14) = (R(5)+0x128ull);
    STS64((R(4)+0x38ull), R(13));
    R(6) = (R(5)+0xa0ull);
    R(5) = LDS64((R(4)+0x78ull));
    goto L_8bddb0;
L_8bddb0:
    R(8) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(13) = LD64((R(6)+0xffffffffffffff80ull));
    R(11) = LD64((R(6)));
    R(3) = LD64((R(14)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    x_PSHUFD(&x2_, x2_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bde61; }
    goto L_8bddd1;
L_8bddd1:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_8bde43; }
    goto L_8bdddc;
L_8bdddc:
    R(10) = R(3);
    R(1) = (R(11)+0x20ull);
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_8bddf0;
L_8bddf0:
    x0_ = XLD((R(1)+0xffffffffffffffe0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(1)+0x40ull);
    x1_ = x2_;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x_PADDD(&x1_, x0_);
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(1)+0xffffffffffffffa0ull), x1_, 16);
    x1_ = x2_;
    x0_ = XLD((R(1)+0xffffffffffffffb0ull), 16);
    x_PADDD(&x0_, x2_);
    XST((R(1)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffc0ull), 16);
    x_PADDD(&x1_, x0_);
    XST((R(1)+0xffffffffffffffc0ull), x1_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffd0ull), 16);
    x_PADDD(&x0_, x2_);
    XST((R(1)+0xffffffffffffffd0ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x8bde41ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_8bddf0; }
    goto L_8bde43;
L_8bde43:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8bde61; }
    goto L_8bde4b;
L_8bde4b:
    R(0) = (R(11)+R(9)*4);
    goto L_8bde50;
L_8bde50:
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)), r_);
    }
    R(0) = (R(0)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x8bde5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_8bde50; }
    goto L_8bde61;
L_8bde61:
    R(0) = LD64((R(5)));
    R(8) = (R(3)*4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(2) = R(11);
    R(1) = (R(0)+R(1)*4);
    R(4) -= 8; STS64(R(4), 0x8bde7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LD64((R(13)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(1) = LD64((R(7)+0x10ull));
    R(8) = LD64((R(13)));
    R(9) = (R(8)+R(0)*4);
    R(0) = LD64((R(7)));
    R(2) = (R(0)+R(1)*4);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bde9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_8bfe00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x8bdeaaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_8bddb0; }
    goto L_8bdeb0;
L_8bdeb0:
    R(5) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
    R(13) = LDS64((R(4)+0x38ull));
    goto L_8bdebf;
L_8bdebf:
    R(1) = LD64((R(6)));
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(15) = LDS64((R(4)+0x30ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(12) = LDS64((R(4)+0x80ull));
    ST32((R(1)+R(2)*4), (uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(5)+0xa0ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bdef6; }
    goto L_8bdee4;
L_8bdee4:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(4) -= 8; STS64(R(4), 0x8bdef6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_8bdef6;
L_8bdef6:
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x130ull)));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xa0ull), R(14));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8bdf42; }
    goto L_8bdf0c;
L_8bdf0c:
    R(3) = (R(5)+0x20ull);
    goto L_8bdf10;
L_8bdf10:
    R(7) = LD64((R(3)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bdf35; }
    goto L_8bdf18;
L_8bdf18:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bdf20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bdf35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_8bdf35;
L_8bdf35:
    ST64((R(3)), R(14));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x8bdf40ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_8bdf10; }
    goto L_8bdf42;
L_8bdf42:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x8bdf57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_8bdf70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_8bdf70:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32((R(1)+0x10090ull)));
    R(5) = R(8);
    R(7) = R(2);
    R(6) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8be160; }
    goto L_8bdf97;
L_8bdf97:
    { uint64_t a_ = LD64((R(2)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8be160; }
    goto L_8bdfa2;
L_8bdfa2:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x2a0ull);
    ST64((R(0)+0x8ull), R(12));
    ST64((R(0)+0x10ull), R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x20ull), R(14));
    R(14) = 0x1dab61aull;
    ST32((R(0)+0xffffffffffffffc8ull), 0xa3ull);
    ST64((R(0)+0xffffffffffffffc0ull), R(14));
    R(9) = (uint32_t)((R(13)+0x2ull));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    R(8) = (uint32_t)((R(13)+0x8ull));
    ST32((R(0)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x8bdfe4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(15) = R(0);
    ST64((R(0)+0x8ull), R(7));
    ST64((R(0)), R(6));
    ST64((R(0)+0x18ull), R(5));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(0x10624dd3ull);
    R(1) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(7) = (R(15)+0x120ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7cfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x8be020ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(1) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = R(7);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x8be03aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_a23510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x21cbb60ull);
    R(2) = (R(3)*4);
    STS32((R(4)+0x30ull), 0xb3ull);
    R(9) = (uint32_t)((R(13)+0x2ull));
    STS64((R(4)+0x28ull), R(14));
    R(8) = (uint32_t)((R(13)+0x10ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x8be06bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    R(6) = R(12);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8be127; }
    goto L_8be07a;
L_8be07a:
    R(3) = (R(15)+0xa0ull);
    R(5) = 0x1dab61aull;
    goto L_8be090;
L_8be090:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x20ull);
    STS32((R(4)+0x30ull), 0xb7ull);
    STS64((R(4)+0x28ull), R(5));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffe2ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe8ull));
    R(4) -= 8; STS64(R(4), 0x8be0bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8be0d8; }
    goto L_8be0c0;
L_8be0c0:
    ST64((R(0)), R(13));
    ST32((R(0)+0x8ull), 0x4bull);
    ST64((R(0)+0x10ull), R(13));
    ST64((R(0)+0x18ull), 0x1ull);
    goto L_8be0db;
L_8be0d8:
    R(0) = R(13);
    goto L_8be0db;
L_8be0db:
    ST64((R(3)+0xffffffffffffff80ull), R(0));
    R(2) = LD64((R(7)+0x8ull));
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8be103; }
    goto L_8be0f2;
L_8be0f2:
    R(9) = (uint32_t)(0x4ull);
    R(1) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x8be103ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_8be103;
L_8be103:
    R(0) = LD64((R(7)));
    { uint64_t a_ = R(7), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (R(14)+R(0)*4);
    ST64((R(3)), R(1));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x8be119ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_8be090; }
    goto L_8be11f;
L_8be11f:
    R(5) = LDS64((R(4)+0x80ull));
    goto L_8be127;
L_8be127:
    R(0) = 0x8bdca0ull;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (R(5)+0x10ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = R(15);
    R(2) = 0x8bda60ull;
    R(4) -= 8; STS64(R(4), 0x8be149ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(15) = LDS64((R(4)+0x40ull));
    R(14) = LDS64((R(4)+0x88ull));
    R(13) = LDS64((R(4)+0x78ull));
    R(12) = LDS64((R(4)+0x70ull));
    goto L_8be160;
L_8be160:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_8be170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_8be170:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0x10ull);
    STS64((R(4)+0x20ull), 0x10ull);
    R(8) = (uint32_t)((R(9)+0xfffffffffffffff1ull));
    R(4) -= 8; STS64(R(4), 0x8be18cull); c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_8e6300(c); r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_8be1a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_8be1a0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0xa8ull));
    R(5) = R(9);
    x0_ = XLDS(0x1f70010ull, 16);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = LDS64((R(4)+0x98ull));
    R(14) = R(8);
    R(7) = LDS64((R(4)+0xa0ull));
    R(6) = R(2);
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = x0_;
    x_XORPS(&x7_, XLD((R(0)), 16));
    R(3) = R(1);
    XSTS((R(4)+0x20ull), x8_, 16);
    x8_ = XLD((R(0)+0x10ull), 16);
    XSTS((R(4)+0x10ull), x9_, 16);
    x_XORPS(&x8_, x0_);
    x9_ = XLD((R(0)+0x20ull), 16);
    XSTS((R(4)), x10_, 16);
    x_XORPS(&x9_, x0_);
    x10_ = XLD((R(0)+0x30ull), 16);
    x_XORPS(&x10_, x0_);
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8be36b; }
    goto L_8be220;
L_8be220:
    STS64((R(4)+0x70ull), R(15));
    R(0) = (R(9)+R(9)*2);
    R(15) = LDS64((R(4)+0x90ull));
    R(2) = (R(0)*8+0x14ull);
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x40ull), x6_, 16);
    { uint64_t a_ = R(15), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_8be250;
L_8be250:
    R(8) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_8be34b; }
    goto L_8be260;
L_8be260:
    R(1) = (uint32_t)(LD32((R(2)+0xfffffffffffffff4ull)));
    R(0) = (uint32_t)(LD32((R(6)+0xc4ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_8be34b; }
    goto L_8be272;
L_8be272:
    R(0) = LD64((R(2)+0xffffffffffffffecull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8be34b; }
    goto L_8be27f;
L_8be27f:
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1dull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_8be34b; }
    goto L_8be28a;
L_8be28a:
    { uint64_t a_ = LD8((R(0)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8be34b; }
    goto L_8be297;
L_8be297:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8be2c1; }
    goto L_8be2a0;
L_8be2a0:
    R(0) = (uint32_t)(LD16((R(2)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)+R(0)*8));
    R(1) = (uint32_t)(LD8((R(8)+R(0))));
    { uint64_t a_ = LD8((R(2)+0xfffffffffffffffeull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8be34b; }
    goto L_8be2c1;
L_8be2c1:
    x3_ = XLD((R(15)+R(2)+0xfffffffffffffff8ull), 8);
    x2_ = XLD((R(15)+R(2)+0xffffffffffffffecull), 16);
    x0_ = XLD((R(2)+R(15)), 4);
    x3_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x3_, 170);
    x_PSHUFD(&x4_, x3_, 0);
    x_PSHUFD(&x6_, x2_, 0);
    x_MULPS(&x6_, x7_);
    x_PSHUFD(&x1_, x2_, 85);
    x_MULPS(&x1_, x8_);
    x_PSHUFD(&x5_, x2_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x3_ = XLDS(0x1f6ffe0ull, 16);
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x5_, x9_);
    x1_ = x3_;
    x_ANDPS(&x1_, x9_);
    x_MULPS(&x1_, x0_);
    x0_ = x3_;
    x_ANDPS(&x3_, x7_);
    x_ADDPS(&x6_, x5_);
    x_MULPS(&x3_, x4_);
    x_ANDPS(&x0_, x8_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x6_, x10_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_CMPPS(&x3_, x6_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8be34b; }
    goto L_8be33d;
L_8be33d:
    R(0) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    ST32((R(10)+R(0)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_8be34b;
L_8be34b:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x8be355ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_8be250; }
    goto L_8be35b;
L_8be35b:
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(15) = LDS64((R(4)+0x70ull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(11));
    goto L_8be36f;
L_8be36b:
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(11));
    goto L_8be36f;
L_8be36f:
    x7_ = XLDS((R(4)+0x30ull), 16);
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_8be3a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_8be3a0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0xe8ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS(0x1f70010ull, 16);
    R(11) = R(9);
    R(10) = LDS64((R(4)+0xd8ull));
    R(13) = R(8);
    R(12) = LDS64((R(4)+0xe0ull));
    R(3) = R(2);
    XSTS((R(4)+0x60ull), x7_, 16);
    x7_ = x0_;
    x_XORPS(&x7_, XLD((R(0)), 16));
    R(14) = R(1);
    XSTS((R(4)+0x50ull), x8_, 16);
    x8_ = XLD((R(0)+0x10ull), 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    x_XORPS(&x8_, x0_);
    x9_ = XLD((R(0)+0x20ull), 16);
    XSTS((R(4)+0x30ull), x10_, 16);
    x_XORPS(&x9_, x0_);
    x10_ = XLD((R(0)+0x30ull), 16);
    x_XORPS(&x10_, x0_);
    { uint64_t a_ = R(10), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8be5dd; }
    goto L_8be41e;
L_8be41e:
    STS64((R(4)+0xb8ull), R(7));
    R(0) = (R(10)+R(10)*2);
    STS64((R(4)+0xc0ull), R(15));
    R(9) = (R(0)*8+0x14ull);
    R(15) = LDS64((R(4)+0xd0ull));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0xb0ull), R(5));
    { uint64_t a_ = R(15), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x70ull), x6_, 16);
    goto L_8be460;
L_8be460:
    R(1) = (uint32_t)(LD32((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_8be5aa; }
    goto L_8be46f;
L_8be46f:
    R(2) = (uint32_t)(LD32((R(9)+0xfffffffffffffff4ull)));
    R(0) = (uint32_t)(LD32((R(3)+0xc4ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_8be5aa; }
    goto L_8be482;
L_8be482:
    R(0) = LD64((R(9)+0xffffffffffffffecull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8be5aa; }
    goto L_8be48f;
L_8be48f:
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1dull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_8be5aa; }
    goto L_8be499;
L_8be499:
    { uint64_t a_ = LD8((R(0)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8be5aa; }
    goto L_8be4a6;
L_8be4a6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8be4d0; }
    goto L_8be4ae;
L_8be4ae:
    R(0) = (uint32_t)(LD16((R(9)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (R(0)+R(0)*2);
    R(0) = LD64((R(13)+R(0)*8));
    R(1) = (uint32_t)(LD8((R(1)+R(0))));
    { uint64_t a_ = LD8((R(9)+0xfffffffffffffffeull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8be5aa; }
    goto L_8be4d0;
L_8be4d0:
    x0_ = XLD((R(3)+0x70ull), 4);
    R(5) = (R(15)+R(9));
    x1_ = XLD((R(3)+0x74ull), 4);
    R(1) = (R(5)+0xffffffffffffffecull);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(8) = (uint32_t)(0x1ull);
    x0_ = XLD((R(3)+0x78ull), 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = XLD((R(3)+R(2)*4+0xd8ull), 4);
    R(2) = (R(4)+0x20ull);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x2cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x8be518ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_90d6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8be5aa; }
    goto L_8be520;
L_8be520:
    x3_ = XLD((R(15)+R(9)+0xfffffffffffffff8ull), 8);
    x2_ = XLD((R(5)+0xffffffffffffffecull), 16);
    x0_ = XLD((R(9)+R(15)), 4);
    x_PSHUFD(&x6_, x2_, 0);
    x_PSHUFD(&x1_, x2_, 85);
    x_PSHUFD(&x5_, x2_, 170);
    x3_.q[1] = x0_.q[0];
    x_PSHUFD(&x2_, x3_, 85);
    x_PSHUFD(&x4_, x3_, 0);
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x6_, x7_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x6_, x1_);
    x1_ = XLDS(0x1f6ffe0ull, 16);
    x3_ = x1_;
    x_ANDPS(&x3_, x9_);
    x_MULPS(&x3_, x0_);
    x0_ = x1_;
    x_ANDPS(&x0_, x8_);
    x_ADDPS(&x6_, x5_);
    x_MULPS(&x0_, x2_);
    x2_ = x7_;
    x_ANDPS(&x2_, x1_);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x6_, x10_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x3_);
    x_CMPPS(&x2_, x6_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8be5aa; }
    goto L_8be59d;
L_8be59d:
    R(0) = LD64((R(14)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(7)+R(0)), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_8be5aa;
L_8be5aa:
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x8be5b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_8be460; }
    goto L_8be5ba;
L_8be5ba:
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(15) = LDS64((R(4)+0xc0ull));
    R(7) = LDS64((R(4)+0xb8ull));
    R(5) = LDS64((R(4)+0xb0ull));
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(6));
    goto L_8be5e0;
L_8be5dd:
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(6));
    goto L_8be5e0;
L_8be5e0:
    x7_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_8be610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_8be610:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0xa8ull));
    R(14) = R(8);
    x0_ = XLDS(0x1f70010ull, 16);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LDS64((R(4)+0x98ull));
    R(11) = R(9);
    R(5) = LDS64((R(4)+0xa0ull));
    R(10) = R(2);
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = x0_;
    x_XORPS(&x8_, XLD((R(0)), 16));
    R(6) = R(1);
    XSTS((R(4)+0x20ull), x9_, 16);
    x9_ = XLD((R(0)+0x10ull), 16);
    XSTS((R(4)+0x10ull), x10_, 16);
    x_XORPS(&x9_, x0_);
    x10_ = XLD((R(0)+0x20ull), 16);
    XSTS((R(4)), x11_, 16);
    x_XORPS(&x10_, x0_);
    x11_ = XLD((R(0)+0x30ull), 16);
    x_XORPS(&x11_, x0_);
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8be852; }
    goto L_8be695;
L_8be695:
    STS64((R(4)+0x70ull), R(3));
    R(0) = (R(8)+R(8)*2);
    XSTS((R(4)+0x40ull), x7_, 16);
    R(2) = (R(0)*8+0x14ull);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    R(9) = LDS64((R(4)+0x90ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_XORPS(&x7_, x7_);
    goto L_8be6d0;
L_8be6d0:
    R(1) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_8be82e; }
    goto L_8be6de;
L_8be6de:
    R(11) = (uint32_t)(LD32((R(2)+0xfffffffffffffff4ull)));
    R(0) = (uint32_t)(LD32((R(10)+0xc4ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(11)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_8be82e; }
    goto L_8be6f3;
L_8be6f3:
    R(0) = LD64((R(2)+0xffffffffffffffecull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8be82e; }
    goto L_8be700;
L_8be700:
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1dull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_8be82e; }
    goto L_8be70a;
L_8be70a:
    { uint64_t a_ = LD8((R(0)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8be82e; }
    goto L_8be717;
L_8be717:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8be73e; }
    goto L_8be71f;
L_8be71f:
    R(0) = (uint32_t)(LD16((R(2)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)+R(0)*8));
    R(1) = (uint32_t)(LD8((R(1)+R(0))));
    { uint64_t a_ = LD8((R(2)+0xfffffffffffffffeull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8be82e; }
    goto L_8be73e;
L_8be73e:
    x3_ = XLD((R(10)+R(11)*4+0xd8ull), 4);
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_8be74f; }
    goto L_8be74d;
L_8be74d:
    if (CC_E(&F)) { goto L_8be7a0; }
    goto L_8be74f;
L_8be74f:
    x2_ = XLD((R(9)+R(2)+0xffffffffffffffecull), 4);
    x_SUBSS(&x2_, XLD((R(10)+0x19cull), 4));
    x0_ = XLD((R(9)+R(2)+0xfffffffffffffff0ull), 4);
    x_SUBSS(&x0_, XLD((R(10)+0x1a0ull), 4));
    x1_ = XLD((R(9)+R(2)+0xfffffffffffffff4ull), 4);
    x_SUBSS(&x1_, XLD((R(10)+0x1a4ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_8be82e; }
    goto L_8be7a0;
L_8be7a0:
    x3_ = XLD((R(9)+R(2)+0xfffffffffffffff8ull), 8);
    x2_ = XLD((R(9)+R(2)+0xffffffffffffffecull), 16);
    x0_ = XLD((R(2)+R(9)), 4);
    x_PSHUFD(&x6_, x2_, 0);
    x_PSHUFD(&x1_, x2_, 85);
    x_PSHUFD(&x5_, x2_, 170);
    x3_.q[1] = x0_.q[0];
    x_PSHUFD(&x2_, x3_, 85);
    x_PSHUFD(&x4_, x3_, 0);
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x6_, x8_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x5_, x10_);
    x_ADDPS(&x6_, x1_);
    x1_ = XLDS(0x1f6ffe0ull, 16);
    x3_ = x1_;
    x_ANDPS(&x3_, x10_);
    x_MULPS(&x3_, x0_);
    x0_ = x1_;
    x_ANDPS(&x0_, x9_);
    x_ADDPS(&x6_, x5_);
    x_MULPS(&x0_, x2_);
    x2_ = x8_;
    x_ANDPS(&x2_, x1_);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x6_, x11_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x3_);
    x_CMPPS(&x2_, x6_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8be82e; }
    goto L_8be821;
L_8be821:
    R(0) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(3)+R(0)), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_8be82e;
L_8be82e:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x8be838ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_8be6d0; }
    goto L_8be83e;
L_8be83e:
    x7_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(3) = LDS64((R(4)+0x70ull));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(7));
    goto L_8be855;
L_8be852:
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(7));
    goto L_8be855;
L_8be855:
    R(11) = (R(4)+0x60ull);
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_8be880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_8be880:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f70010ull, 16);
    R(6) = R(9);
    R(9) = LDS64((R(4)+0x128ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LDS64((R(4)+0x130ull));
    R(14) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = x0_;
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    R(5) = R(2);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    R(0) = LDS64((R(4)+0x138ull));
    XSTS((R(4)+0x40ull), x15_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x_XORPS(&x6_, XLD((R(0)), 16));
    x_XORPS(&x1_, x0_);
    x9_ = XLD((R(0)+0x40ull), 16);
    x10_ = XLD((R(0)+0x50ull), 16);
    x_XORPS(&x9_, x0_);
    x11_ = XLD((R(0)+0x60ull), 16);
    x_XORPS(&x10_, x0_);
    x15_ = XLD((R(0)+0x70ull), 16);
    x_XORPS(&x11_, x0_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_XORPS(&x15_, x0_);
    x1_ = XLD((R(0)+0x20ull), 16);
    XSTS((R(4)), x6_, 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x30ull), x1_, 16);
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8beb29; }
    goto L_8be938;
L_8be938:
    STS64((R(4)+0x100ull), R(15));
    R(0) = (R(9)+R(9)*2);
    R(15) = LDS64((R(4)+0x120ull));
    R(2) = (R(0)*8+0x14ull);
    XSTS((R(4)+0xc0ull), x7_, 16);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0xb0ull), x8_, 16);
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    XSTS((R(4)+0x70ull), x12_, 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    goto L_8be980;
L_8be980:
    R(8) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_8beae8; }
    goto L_8be990;
L_8be990:
    R(1) = (uint32_t)(LD32((R(2)+0xfffffffffffffff4ull)));
    R(0) = (uint32_t)(LD32((R(5)+0xc4ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_8beae8; }
    goto L_8be9a2;
L_8be9a2:
    R(0) = LD64((R(2)+0xffffffffffffffecull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8beae8; }
    goto L_8be9af;
L_8be9af:
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1dull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_8beae8; }
    goto L_8be9ba;
L_8be9ba:
    { uint64_t a_ = LD8((R(0)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8beae8; }
    goto L_8be9c7;
L_8be9c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8be9f1; }
    goto L_8be9d0;
L_8be9d0:
    R(0) = (uint32_t)(LD16((R(2)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)+R(0)*8));
    R(1) = (uint32_t)(LD8((R(8)+R(0))));
    { uint64_t a_ = LD8((R(2)+0xfffffffffffffffeull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8beae8; }
    goto L_8be9f1;
L_8be9f1:
    x3_ = XLD((R(15)+R(2)+0xfffffffffffffff8ull), 8);
    x2_ = XLD((R(15)+R(2)+0xffffffffffffffecull), 16);
    x0_ = XLD((R(2)+R(15)), 4);
    x3_.q[1] = x0_.q[0];
    x_PSHUFD(&x12_, x3_, 0);
    x_PSHUFD(&x13_, x3_, 85);
    x_PSHUFD(&x14_, x3_, 170);
    x_PSHUFD(&x5_, x2_, 0);
    x_PSHUFD(&x7_, x2_, 85);
    x3_ = x5_;
    x_MULPS(&x3_, x6_);
    x0_ = x7_;
    x_MULPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x6_ = XLDS(0x1f6ffe0ull, 16);
    x_PSHUFD(&x8_, x2_, 170);
    x1_ = x6_;
    x_ANDPS(&x1_, XLDS((R(4)), 16));
    x4_ = x8_;
    x_MULPS(&x4_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x12_);
    x0_ = x6_;
    x_ANDPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x2_ = x6_;
    x_ANDPS(&x2_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x1_, x3_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8beae4; }
    goto L_8bea87;
L_8bea87:
    x_MULPS(&x5_, x9_);
    x0_ = x10_;
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x7_, x10_);
    x1_ = x9_;
    x_MULPS(&x8_, x11_);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x5_, x7_);
    x2_ = x11_;
    x_ANDPS(&x2_, x6_);
    x6_ = XLDS((R(4)), 16);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x5_, x8_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x5_, x15_);
    x_CMPPS(&x1_, x5_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8beae8; }
    goto L_8bead4;
L_8bead4:
    R(0) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    ST32((R(10)+R(0)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_8beae8;
L_8beae4:
    x6_ = XLDS((R(4)), 16);
    goto L_8beae8;
L_8beae8:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x8beaf2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_8be980; }
    goto L_8beaf8;
L_8beaf8:
    x14_ = XLDS((R(4)+0x50ull), 16);
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    R(15) = LDS64((R(4)+0x100ull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(11));
    goto L_8beb2d;
L_8beb29:
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(11));
    goto L_8beb2d;
L_8beb2d:
    x15_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_8beb60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_8beb60:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f70010ull, 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = LDS64((R(4)+0x168ull));
    R(11) = R(9);
    R(12) = LDS64((R(4)+0x170ull));
    R(13) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = x0_;
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    R(15) = R(1);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    R(0) = LDS64((R(4)+0x178ull));
    XSTS((R(4)+0x70ull), x15_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x_XORPS(&x6_, XLD((R(0)), 16));
    x_XORPS(&x1_, x0_);
    x9_ = XLD((R(0)+0x40ull), 16);
    x10_ = XLD((R(0)+0x50ull), 16);
    x_XORPS(&x9_, x0_);
    x11_ = XLD((R(0)+0x60ull), 16);
    x_XORPS(&x10_, x0_);
    x15_ = XLD((R(0)+0x70ull), 16);
    x_XORPS(&x11_, x0_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x_XORPS(&x15_, x0_);
    x1_ = XLD((R(0)+0x20ull), 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x60ull), x1_, 16);
    { uint64_t a_ = R(10), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8bee91; }
    goto L_8bec17;
L_8bec17:
    STS64((R(4)+0x148ull), R(7));
    R(0) = (R(10)+R(10)*2);
    STS64((R(4)+0x150ull), R(14));
    R(9) = (R(0)*8+0x14ull);
    R(14) = LDS64((R(4)+0x160ull));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x140ull), R(5));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0xf0ull), x7_, 16);
    { uint64_t a_ = R(14), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    XSTS((R(4)+0xe0ull), x8_, 16);
    XSTS((R(4)+0xa0ull), x12_, 16);
    XSTS((R(4)+0x90ull), x13_, 16);
    XSTS((R(4)+0x80ull), x14_, 16);
    goto L_8bec80;
L_8bec80:
    R(1) = (uint32_t)(LD32((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_8bee37; }
    goto L_8bec8f;
L_8bec8f:
    R(2) = (uint32_t)(LD32((R(9)+0xfffffffffffffff4ull)));
    R(0) = (uint32_t)(LD32((R(3)+0xc4ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_8bee37; }
    goto L_8beca2;
L_8beca2:
    R(0) = LD64((R(9)+0xffffffffffffffecull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bee37; }
    goto L_8becaf;
L_8becaf:
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1dull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_8bee37; }
    goto L_8becb9;
L_8becb9:
    { uint64_t a_ = LD8((R(0)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bee37; }
    goto L_8becc6;
L_8becc6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8becf0; }
    goto L_8becce;
L_8becce:
    R(0) = (uint32_t)(LD16((R(9)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (R(0)+R(0)*2);
    R(0) = LD64((R(13)+R(0)*8));
    R(1) = (uint32_t)(LD8((R(1)+R(0))));
    { uint64_t a_ = LD8((R(9)+0xfffffffffffffffeull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bee37; }
    goto L_8becf0;
L_8becf0:
    x0_ = XLD((R(3)+0x70ull), 4);
    R(5) = (R(9)+R(14));
    x1_ = XLD((R(3)+0x74ull), 4);
    R(1) = (R(5)+0xffffffffffffffecull);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(8) = (uint32_t)(0x1ull);
    x0_ = XLD((R(3)+0x78ull), 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = XLD((R(3)+R(2)*4+0xd8ull), 4);
    R(2) = (R(4)+0x20ull);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x2cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x8bed38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_90d6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bee37; }
    goto L_8bed40;
L_8bed40:
    x3_ = XLD((R(14)+R(9)+0xfffffffffffffff8ull), 8);
    x2_ = XLD((R(5)+0xffffffffffffffecull), 16);
    x0_ = XLD((R(9)+R(14)), 4);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x3_.q[1] = x0_.q[0];
    x_PSHUFD(&x12_, x3_, 0);
    x_PSHUFD(&x13_, x3_, 85);
    x_PSHUFD(&x14_, x3_, 170);
    x_PSHUFD(&x5_, x2_, 0);
    x_PSHUFD(&x7_, x2_, 85);
    x3_ = x5_;
    x_MULPS(&x3_, x6_);
    x0_ = x7_;
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x6_ = XLDS(0x1f6ffe0ull, 16);
    x_PSHUFD(&x8_, x2_, 170);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x1_, x12_);
    x4_ = x8_;
    x_MULPS(&x4_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    x2_ = x6_;
    x_ANDPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_ANDPS(&x2_, XLDS((R(4)+0x40ull), 16));
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x3_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x1_, x3_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bee32; }
    goto L_8bedd5;
L_8bedd5:
    x_MULPS(&x5_, x9_);
    x0_ = x10_;
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x7_, x10_);
    x1_ = x9_;
    x_MULPS(&x8_, x11_);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x5_, x7_);
    x2_ = x11_;
    x_ANDPS(&x2_, x6_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x5_, x8_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x5_, x15_);
    x_CMPPS(&x1_, x5_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bee37; }
    goto L_8bee23;
L_8bee23:
    R(0) = LD64((R(15)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(7)+R(0)), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_8bee37;
L_8bee32:
    x6_ = XLDS((R(4)+0x30ull), 16);
    goto L_8bee37;
L_8bee37:
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x8bee41ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_8bec80; }
    goto L_8bee47;
L_8bee47:
    x14_ = XLDS((R(4)+0x80ull), 16);
    x13_ = XLDS((R(4)+0x90ull), 16);
    x12_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xe0ull), 16);
    x7_ = XLDS((R(4)+0xf0ull), 16);
    R(14) = LDS64((R(4)+0x150ull));
    R(7) = LDS64((R(4)+0x148ull));
    R(5) = LDS64((R(4)+0x140ull));
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(6));
    goto L_8bee94;
L_8bee91:
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(6));
    goto L_8bee94;
L_8bee94:
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x110ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_8beed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_8beed0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f70010ull, 16);
    R(14) = R(8);
    R(8) = LDS64((R(4)+0x128ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x130ull));
    R(11) = R(9);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = x0_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    R(0) = LDS64((R(4)+0x138ull));
    x1_ = XLD((R(0)+0x10ull), 16);
    x_XORPS(&x6_, XLD((R(0)), 16));
    x_XORPS(&x1_, x0_);
    x9_ = XLD((R(0)+0x40ull), 16);
    x10_ = XLD((R(0)+0x50ull), 16);
    x_XORPS(&x9_, x0_);
    x11_ = XLD((R(0)+0x60ull), 16);
    x_XORPS(&x10_, x0_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_XORPS(&x11_, x0_);
    x1_ = XLD((R(0)+0x20ull), 16);
    XSTS((R(4)), x6_, 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x70ull), 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x40ull), x1_, 16);
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8bf1f1; }
    goto L_8bef86;
L_8bef86:
    STS64((R(4)+0x100ull), R(3));
    R(0) = (R(8)+R(8)*2);
    XSTS((R(4)+0x50ull), x15_, 16);
    R(2) = (R(0)*8+0x14ull);
    XSTS((R(4)+0xd0ull), x7_, 16);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(9) = LDS64((R(4)+0x120ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0xc0ull), x8_, 16);
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    XSTS((R(4)+0x80ull), x12_, 16);
    x_XORPS(&x15_, x15_);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    goto L_8befe0;
L_8befe0:
    R(1) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_8bf1a8; }
    goto L_8befee;
L_8befee:
    R(11) = (uint32_t)(LD32((R(2)+0xfffffffffffffff4ull)));
    R(0) = (uint32_t)(LD32((R(10)+0xc4ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(11)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_8bf1a8; }
    goto L_8bf003;
L_8bf003:
    R(0) = LD64((R(2)+0xffffffffffffffecull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bf1a8; }
    goto L_8bf010;
L_8bf010:
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1dull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_8bf1a8; }
    goto L_8bf01a;
L_8bf01a:
    { uint64_t a_ = LD8((R(0)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bf1a8; }
    goto L_8bf027;
L_8bf027:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bf04e; }
    goto L_8bf02f;
L_8bf02f:
    R(0) = (uint32_t)(LD16((R(2)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)+R(0)*8));
    R(1) = (uint32_t)(LD8((R(1)+R(0))));
    { uint64_t a_ = LD8((R(2)+0xfffffffffffffffeull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bf1a8; }
    goto L_8bf04e;
L_8bf04e:
    x3_ = XLD((R(10)+R(11)*4+0xd8ull), 4);
    rt_ucomi(&F, x3_.f[0], (x15_).f[0]);
    if (CC_P(&F)) { goto L_8bf060; }
    goto L_8bf05e;
L_8bf05e:
    if (CC_E(&F)) { goto L_8bf0b1; }
    goto L_8bf060;
L_8bf060:
    x1_ = XLD((R(2)+R(9)+0xffffffffffffffecull), 4);
    x2_ = XLD((R(2)+R(9)+0xfffffffffffffff0ull), 4);
    x_SUBSS(&x2_, XLD((R(10)+0x1a0ull), 4));
    x_SUBSS(&x1_, XLD((R(10)+0x19cull), 4));
    x0_ = XLD((R(2)+R(9)+0xfffffffffffffff4ull), 4);
    x_SUBSS(&x0_, XLD((R(10)+0x1a4ull), 4));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_8bf1a8; }
    goto L_8bf0b1;
L_8bf0b1:
    x3_ = XLD((R(2)+R(9)+0xfffffffffffffff8ull), 8);
    x2_ = XLD((R(2)+R(9)+0xffffffffffffffecull), 16);
    x0_ = XLD((R(9)+R(2)), 4);
    x1_ = XLDS((R(4)), 16);
    x3_.q[1] = x0_.q[0];
    x_PSHUFD(&x12_, x3_, 0);
    x_PSHUFD(&x13_, x3_, 85);
    x_PSHUFD(&x14_, x3_, 170);
    x_PSHUFD(&x5_, x2_, 0);
    x_PSHUFD(&x7_, x2_, 85);
    x3_ = x5_;
    x_MULPS(&x3_, x6_);
    x0_ = x7_;
    x_MULPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x6_ = XLDS(0x1f6ffe0ull, 16);
    x_PSHUFD(&x8_, x2_, 170);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x1_, x12_);
    x4_ = x8_;
    x_MULPS(&x4_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    x2_ = x6_;
    x_ANDPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x_ANDPS(&x2_, XLDS((R(4)+0x10ull), 16));
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x1_, x3_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bf1a4; }
    goto L_8bf147;
L_8bf147:
    x_MULPS(&x5_, x9_);
    x0_ = x10_;
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x7_, x10_);
    x1_ = x9_;
    x_MULPS(&x8_, x11_);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x5_, x7_);
    x2_ = x11_;
    x_ANDPS(&x2_, x6_);
    x6_ = XLDS((R(4)), 16);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x5_, x8_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x5_, XLDS((R(4)+0x40ull), 16));
    x_CMPPS(&x1_, x5_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bf1a8; }
    goto L_8bf195;
L_8bf195:
    R(0) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(3)+R(0)), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_8bf1a8;
L_8bf1a4:
    x6_ = XLDS((R(4)), 16);
    goto L_8bf1a8;
L_8bf1a8:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x8bf1b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_8befe0; }
    goto L_8bf1b8;
L_8bf1b8:
    x15_ = XLDS((R(4)+0x50ull), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x13_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    R(3) = LDS64((R(4)+0x100ull));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(7));
    goto L_8bf1f4;
L_8bf1f1:
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(7));
    goto L_8bf1f4;
L_8bf1f4:
    R(11) = (R(4)+0xf0ull);
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_8bf230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_8bf230:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f70010ull, 16);
    R(7) = R(9);
    R(9) = LDS64((R(4)+0x168ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x170ull));
    R(14) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = x0_;
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    R(5) = R(2);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    R(0) = LDS64((R(4)+0x178ull));
    x1_ = XLD((R(0)+0x10ull), 16);
    x2_ = XLD((R(0)+0xa0ull), 16);
    x_XORPS(&x1_, x0_);
    x_XORPS(&x6_, XLD((R(0)), 16));
    x_XORPS(&x2_, x0_);
    x12_ = XLD((R(0)+0x40ull), 16);
    x13_ = XLD((R(0)+0x50ull), 16);
    x_XORPS(&x12_, x0_);
    x14_ = XLD((R(0)+0x60ull), 16);
    x_XORPS(&x13_, x0_);
    x15_ = XLD((R(0)+0x80ull), 16);
    x_XORPS(&x14_, x0_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_XORPS(&x15_, x0_);
    x1_ = XLD((R(0)+0x20ull), 16);
    XSTS((R(4)), x6_, 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x70ull), 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = XLD((R(0)+0x90ull), 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = XLD((R(0)+0xb0ull), 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x70ull), x1_, 16);
    { uint64_t a_ = R(9), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8bf58f; }
    goto L_8bf32f;
L_8bf32f:
    STS64((R(4)+0x140ull), R(15));
    R(0) = (R(9)+R(9)*2);
    R(15) = LDS64((R(4)+0x160ull));
    R(2) = (R(0)*8+0x14ull);
    XSTS((R(4)+0x100ull), x7_, 16);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0xf0ull), x8_, 16);
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    XSTS((R(4)+0xe0ull), x9_, 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    XSTS((R(4)+0xd0ull), x10_, 16);
    XSTS((R(4)+0xc0ull), x11_, 16);
    goto L_8bf380;
L_8bf380:
    R(8) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_8bf545; }
    goto L_8bf390;
L_8bf390:
    R(1) = (uint32_t)(LD32((R(2)+0xfffffffffffffff4ull)));
    R(0) = (uint32_t)(LD32((R(5)+0xc4ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_8bf545; }
    goto L_8bf3a2;
L_8bf3a2:
    R(0) = LD64((R(2)+0xffffffffffffffecull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bf545; }
    goto L_8bf3af;
L_8bf3af:
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1dull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_8bf545; }
    goto L_8bf3ba;
L_8bf3ba:
    { uint64_t a_ = LD8((R(0)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bf545; }
    goto L_8bf3c7;
L_8bf3c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bf3f1; }
    goto L_8bf3d0;
L_8bf3d0:
    R(0) = (uint32_t)(LD16((R(2)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)+R(0)*8));
    R(1) = (uint32_t)(LD8((R(8)+R(0))));
    { uint64_t a_ = LD8((R(2)+0xfffffffffffffffeull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bf545; }
    goto L_8bf3f1;
L_8bf3f1:
    x3_ = XLD((R(15)+R(2)+0xfffffffffffffff8ull), 8);
    x2_ = XLD((R(15)+R(2)+0xffffffffffffffecull), 16);
    x0_ = XLD((R(2)+R(15)), 4);
    x3_.q[1] = x0_.q[0];
    x_PSHUFD(&x9_, x3_, 0);
    x_PSHUFD(&x10_, x3_, 85);
    x_PSHUFD(&x11_, x3_, 170);
    x_PSHUFD(&x5_, x2_, 0);
    x_PSHUFD(&x7_, x2_, 85);
    x3_ = x5_;
    x_MULPS(&x3_, x6_);
    x0_ = x7_;
    x_MULPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x6_ = XLDS(0x1f6ffe0ull, 16);
    x_PSHUFD(&x8_, x2_, 170);
    x1_ = x6_;
    x_ANDPS(&x1_, XLDS((R(4)), 16));
    x4_ = x8_;
    x_MULPS(&x4_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x9_);
    x0_ = x6_;
    x_ANDPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x2_ = x6_;
    x_ANDPS(&x2_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x1_, x3_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bf541; }
    goto L_8bf48b;
L_8bf48b:
    x0_ = x7_;
    x4_ = x5_;
    x_MULPS(&x0_, x13_);
    x1_ = x12_;
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x4_, x12_);
    x_MULPS(&x1_, x9_);
    x3_ = x8_;
    x_MULPS(&x3_, x14_);
    x2_ = x14_;
    x_ADDPS(&x4_, x0_);
    x_ANDPS(&x2_, x6_);
    x0_ = x13_;
    x_MULPS(&x2_, x11_);
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x4_, x3_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x4_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x1_, x4_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bf541; }
    goto L_8bf4de;
L_8bf4de:
    x_MULPS(&x7_, XLDS((R(4)+0x60ull), 16));
    x1_ = x15_;
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x8_, XLDS((R(4)+0x50ull), 16));
    x_ANDPS(&x0_, x6_);
    x2_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x5_, x15_);
    x_ANDPS(&x2_, x6_);
    x6_ = XLDS((R(4)), 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x5_, x7_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x5_, x8_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x5_, XLDS((R(4)+0x70ull), 16));
    x_CMPPS(&x1_, x5_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bf545; }
    goto L_8bf531;
L_8bf531:
    R(0) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    ST32((R(10)+R(0)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_8bf545;
L_8bf541:
    x6_ = XLDS((R(4)), 16);
    goto L_8bf545;
L_8bf545:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x8bf54full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_8bf380; }
    goto L_8bf555;
L_8bf555:
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    R(15) = LDS64((R(4)+0x140ull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(11));
    goto L_8bf593;
L_8bf58f:
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(11));
    goto L_8bf593;
L_8bf593:
    R(11) = (R(4)+0x120ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_8bf5d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_8bf5d0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f70010ull, 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = LDS64((R(4)+0x1a8ull));
    R(11) = R(9);
    R(12) = LDS64((R(4)+0x1b0ull));
    R(13) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = x0_;
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    R(15) = R(1);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = LDS64((R(4)+0x1b8ull));
    x1_ = XLD((R(0)+0x10ull), 16);
    x2_ = XLD((R(0)+0xa0ull), 16);
    x_XORPS(&x1_, x0_);
    x_XORPS(&x6_, XLD((R(0)), 16));
    x_XORPS(&x2_, x0_);
    x12_ = XLD((R(0)+0x40ull), 16);
    x13_ = XLD((R(0)+0x50ull), 16);
    x_XORPS(&x12_, x0_);
    x14_ = XLD((R(0)+0x60ull), 16);
    x_XORPS(&x13_, x0_);
    x15_ = XLD((R(0)+0x80ull), 16);
    x_XORPS(&x14_, x0_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x_XORPS(&x15_, x0_);
    x1_ = XLD((R(0)+0x20ull), 16);
    XSTS((R(4)+0x20ull), x6_, 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XSTS((R(4)+0x80ull), x2_, 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = XLD((R(0)+0x70ull), 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x70ull), x1_, 16);
    x1_ = XLD((R(0)+0x90ull), 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x90ull), x1_, 16);
    x1_ = XLD((R(0)+0xb0ull), 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0xa0ull), x1_, 16);
    { uint64_t a_ = R(10), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8bf9bd; }
    goto L_8bf6d4;
L_8bf6d4:
    STS64((R(4)+0x188ull), R(7));
    R(0) = (R(10)+R(10)*2);
    STS64((R(4)+0x190ull), R(14));
    R(9) = (R(0)*8+0x14ull);
    R(14) = LDS64((R(4)+0x1a0ull));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x180ull), R(5));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x130ull), x7_, 16);
    { uint64_t a_ = R(14), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    XSTS((R(4)+0x120ull), x8_, 16);
    XSTS((R(4)+0x110ull), x9_, 16);
    XSTS((R(4)+0x100ull), x10_, 16);
    XSTS((R(4)+0xf0ull), x11_, 16);
    goto L_8bf740;
L_8bf740:
    R(1) = (uint32_t)(LD32((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_8bf963; }
    goto L_8bf74f;
L_8bf74f:
    R(2) = (uint32_t)(LD32((R(9)+0xfffffffffffffff4ull)));
    R(0) = (uint32_t)(LD32((R(3)+0xc4ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_8bf963; }
    goto L_8bf762;
L_8bf762:
    R(0) = LD64((R(9)+0xffffffffffffffecull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bf963; }
    goto L_8bf76f;
L_8bf76f:
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1dull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_8bf963; }
    goto L_8bf779;
L_8bf779:
    { uint64_t a_ = LD8((R(0)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bf963; }
    goto L_8bf786;
L_8bf786:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bf7b0; }
    goto L_8bf78e;
L_8bf78e:
    R(0) = (uint32_t)(LD16((R(9)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (R(0)+R(0)*2);
    R(0) = LD64((R(13)+R(0)*8));
    R(1) = (uint32_t)(LD8((R(1)+R(0))));
    { uint64_t a_ = LD8((R(9)+0xfffffffffffffffeull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bf963; }
    goto L_8bf7b0;
L_8bf7b0:
    x0_ = XLD((R(3)+0x70ull), 4);
    R(5) = (R(9)+R(14));
    x1_ = XLD((R(3)+0x74ull), 4);
    R(1) = (R(5)+0xffffffffffffffecull);
    XSTS((R(4)+0x30ull), x0_, 4);
    R(8) = (uint32_t)(0x1ull);
    x0_ = XLD((R(3)+0x78ull), 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = XLD((R(3)+R(2)*4+0xd8ull), 4);
    R(2) = (R(4)+0x30ull);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x3cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x8bf7f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_90d6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bf963; }
    goto L_8bf800;
L_8bf800:
    x3_ = XLD((R(9)+R(14)+0xfffffffffffffff8ull), 8);
    x2_ = XLD((R(5)+0xffffffffffffffecull), 16);
    x0_ = XLD((R(9)+R(14)), 4);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x3_.q[1] = x0_.q[0];
    x_PSHUFD(&x9_, x3_, 0);
    x_PSHUFD(&x10_, x3_, 85);
    x_PSHUFD(&x11_, x3_, 170);
    x_PSHUFD(&x5_, x2_, 0);
    x_PSHUFD(&x7_, x2_, 85);
    x3_ = x5_;
    x_MULPS(&x3_, x6_);
    x0_ = x7_;
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x6_ = XLDS(0x1f6ffe0ull, 16);
    x_PSHUFD(&x8_, x2_, 170);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x1_, x9_);
    x4_ = x8_;
    x_MULPS(&x4_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    x2_ = x6_;
    x_ANDPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_ANDPS(&x2_, XLDS((R(4)+0x40ull), 16));
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x3_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x1_, x3_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bf95e; }
    goto L_8bf899;
L_8bf899:
    x0_ = x7_;
    x4_ = x5_;
    x_MULPS(&x0_, x13_);
    x1_ = x12_;
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x4_, x12_);
    x_MULPS(&x1_, x9_);
    x3_ = x8_;
    x_MULPS(&x3_, x14_);
    x2_ = x14_;
    x_ADDPS(&x4_, x0_);
    x_ANDPS(&x2_, x6_);
    x0_ = x13_;
    x_MULPS(&x2_, x11_);
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x4_, x3_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x4_, XLDS((R(4)+0x70ull), 16));
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x1_, x4_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bf95e; }
    goto L_8bf8ec;
L_8bf8ec:
    x_MULPS(&x7_, XLDS((R(4)+0x90ull), 16));
    x1_ = x15_;
    x0_ = XLDS((R(4)+0x90ull), 16);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x8_, XLDS((R(4)+0x80ull), 16));
    x_ANDPS(&x0_, x6_);
    x2_ = XLDS((R(4)+0x80ull), 16);
    x_MULPS(&x5_, x15_);
    x_ANDPS(&x2_, x6_);
    x6_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x5_, x7_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x5_, x8_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x5_, XLDS((R(4)+0xa0ull), 16));
    x_CMPPS(&x1_, x5_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bf963; }
    goto L_8bf94f;
L_8bf94f:
    R(0) = LD64((R(15)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(7)+R(0)), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_8bf963;
L_8bf95e:
    x6_ = XLDS((R(4)+0x20ull), 16);
    goto L_8bf963;
L_8bf963:
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x8bf96dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_8bf740; }
    goto L_8bf973;
L_8bf973:
    x11_ = XLDS((R(4)+0xf0ull), 16);
    x10_ = XLDS((R(4)+0x100ull), 16);
    x9_ = XLDS((R(4)+0x110ull), 16);
    x8_ = XLDS((R(4)+0x120ull), 16);
    x7_ = XLDS((R(4)+0x130ull), 16);
    R(14) = LDS64((R(4)+0x190ull));
    R(7) = LDS64((R(4)+0x188ull));
    R(5) = LDS64((R(4)+0x180ull));
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(6));
    goto L_8bf9c0;
L_8bf9bd:
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(6));
    goto L_8bf9c0;
L_8bf9c0:
    R(11) = (R(4)+0x150ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    R(4) = R(11);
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_8bfa00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_8bfa00:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(5));
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x168ull));
    R(14) = R(8);
    x0_ = XLDS(0x1f70010ull, 16);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LDS64((R(4)+0x158ull));
    R(10) = R(2);
    R(5) = LDS64((R(4)+0x160ull));
    R(6) = R(1);
    x1_ = XLD((R(0)+0x10ull), 16);
    x2_ = XLD((R(0)+0xa0ull), 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_XORPS(&x2_, x0_);
    x1_ = XLD((R(0)+0x20ull), 16);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x10ull), x1_, 16);
    x6_ = x0_;
    x1_ = XLD((R(0)+0x30ull), 16);
    x_XORPS(&x6_, XLD((R(0)), 16));
    x_XORPS(&x1_, x0_);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    XST((R(11)+0xffffffffffffff58ull), x15_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x70ull), 16);
    x12_ = XLD((R(0)+0x40ull), 16);
    x_XORPS(&x1_, x0_);
    x13_ = XLD((R(0)+0x50ull), 16);
    x_XORPS(&x12_, x0_);
    x14_ = XLD((R(0)+0x60ull), 16);
    x_XORPS(&x13_, x0_);
    x15_ = XLD((R(0)+0x80ull), 16);
    x_XORPS(&x14_, x0_);
    XSTS((R(4)+0x40ull), x1_, 16);
    x_XORPS(&x15_, x0_);
    x1_ = XLD((R(0)+0x90ull), 16);
    XSTS((R(4)), x6_, 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = XLD((R(0)+0xb0ull), 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x70ull), x1_, 16);
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_8bfdc0; }
    goto L_8bfafb;
L_8bfafb:
    ST64((R(11)+0x8ull), R(3));
    R(0) = (R(8)+R(8)*2);
    R(11) = LDS64((R(4)+0x150ull));
    R(2) = (R(9)+0x14ull);
    XSTS((R(4)+0x100ull), x7_, 16);
    R(2) = (R(2)+R(0)*8);
    XSTS((R(4)+0xf0ull), x8_, 16);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0xe0ull), x9_, 16);
    { uint64_t a_ = R(11), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    XSTS((R(4)+0xd0ull), x10_, 16);
    XSTS((R(4)+0xc0ull), x11_, 16);
    goto L_8bfb50;
L_8bfb50:
    R(1) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_8bfd77; }
    goto L_8bfb5e;
L_8bfb5e:
    R(9) = (uint32_t)(LD32((R(2)+0xfffffffffffffff4ull)));
    R(0) = (uint32_t)(LD32((R(10)+0xc4ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(9)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_8bfd77; }
    goto L_8bfb73;
L_8bfb73:
    R(0) = LD64((R(2)+0xffffffffffffffecull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bfd77; }
    goto L_8bfb80;
L_8bfb80:
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1dull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_8bfd77; }
    goto L_8bfb8a;
L_8bfb8a:
    { uint64_t a_ = LD8((R(0)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bfd77; }
    goto L_8bfb97;
L_8bfb97:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bfbbe; }
    goto L_8bfb9f;
L_8bfb9f:
    R(0) = (uint32_t)(LD16((R(2)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)+R(0)*8));
    R(1) = (uint32_t)(LD8((R(1)+R(0))));
    { uint64_t a_ = LD8((R(2)+0xfffffffffffffffeull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8bfd77; }
    goto L_8bfbbe;
L_8bfbbe:
    x3_ = XLD((R(10)+R(9)*4+0xd8ull), 4);
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1e61018ull, 4)).f[0]);
    if (CC_P(&F)) { goto L_8bfbd3; }
    goto L_8bfbd1;
L_8bfbd1:
    if (CC_E(&F)) { goto L_8bfc24; }
    goto L_8bfbd3;
L_8bfbd3:
    x1_ = XLD((R(11)+R(2)+0xffffffffffffffecull), 4);
    x2_ = XLD((R(11)+R(2)+0xfffffffffffffff0ull), 4);
    x_SUBSS(&x2_, XLD((R(10)+0x1a0ull), 4));
    x_SUBSS(&x1_, XLD((R(10)+0x19cull), 4));
    x0_ = XLD((R(11)+R(2)+0xfffffffffffffff4ull), 4);
    x_SUBSS(&x0_, XLD((R(10)+0x1a4ull), 4));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_8bfd77; }
    goto L_8bfc24;
L_8bfc24:
    x3_ = XLD((R(11)+R(2)+0xfffffffffffffff8ull), 8);
    x2_ = XLD((R(11)+R(2)+0xffffffffffffffecull), 16);
    x0_ = XLD((R(11)+R(2)), 4);
    x1_ = XLDS((R(4)), 16);
    x3_.q[1] = x0_.q[0];
    x_PSHUFD(&x9_, x3_, 0);
    x_PSHUFD(&x10_, x3_, 85);
    x_PSHUFD(&x11_, x3_, 170);
    x_PSHUFD(&x5_, x2_, 0);
    x_PSHUFD(&x7_, x2_, 85);
    x3_ = x5_;
    x_MULPS(&x3_, x6_);
    x0_ = x7_;
    x_MULPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x6_ = XLDS(0x1f6ffe0ull, 16);
    x_PSHUFD(&x8_, x2_, 170);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x1_, x9_);
    x4_ = x8_;
    x_MULPS(&x4_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    x2_ = x6_;
    x_ANDPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x_ANDPS(&x2_, XLDS((R(4)+0x10ull), 16));
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x1_, x3_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bfd73; }
    goto L_8bfcbe;
L_8bfcbe:
    x0_ = x7_;
    x4_ = x5_;
    x_MULPS(&x0_, x13_);
    x1_ = x12_;
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x4_, x12_);
    x_MULPS(&x1_, x9_);
    x3_ = x8_;
    x_MULPS(&x3_, x14_);
    x2_ = x14_;
    x_ADDPS(&x4_, x0_);
    x_ANDPS(&x2_, x6_);
    x0_ = x13_;
    x_MULPS(&x2_, x11_);
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x4_, x3_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x4_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x1_, x4_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bfd73; }
    goto L_8bfd11;
L_8bfd11:
    x_MULPS(&x7_, XLDS((R(4)+0x60ull), 16));
    x1_ = x15_;
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x8_, XLDS((R(4)+0x50ull), 16));
    x_ANDPS(&x0_, x6_);
    x2_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x5_, x15_);
    x_ANDPS(&x2_, x6_);
    x6_ = XLDS((R(4)), 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x5_, x7_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x5_, x8_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x5_, XLDS((R(4)+0x70ull), 16));
    x_CMPPS(&x1_, x5_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8bfd77; }
    goto L_8bfd64;
L_8bfd64:
    R(0) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(3)+R(0)), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_8bfd77;
L_8bfd73:
    x6_ = XLDS((R(4)), 16);
    goto L_8bfd77;
L_8bfd77:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x8bfd81ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_8bfb50; }
    goto L_8bfd87;
L_8bfd87:
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    R(3) = LDS64((R(4)+0x130ull));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(7));
    goto L_8bfdc3;
L_8bfdc0:
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(7));
    goto L_8bfdc3;
L_8bfdc3:
    R(11) = (R(4)+0x120ull);
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_8bfe00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_8bfe00:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x10ull));
    R(6) = R(9);
    R(14) = R(0);
    { uint64_t a_ = R(6), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(7) = R(2);
    { uint64_t a_ = R(7), b_ = LD64((R(1))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(15) = R(8);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(3) = R(1);
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(5) = (R(0)+R(6));
    R(0) = LD64((R(1)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_8bfe57; }
    goto L_8bfe4c;
L_8bfe4c:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x8bfe57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_742540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_8bfe57;
L_8bfe57:
    R(0) = LD64((R(3)));
    R(8) = (R(14)*4);
    ST64((R(3)+0x10ull), R(5));
    R(3) = (R(6)*4);
    R(7) = (R(0)+R(7)*4);
    R(1) = (R(3)+R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bfe7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = R(3);
    R(2) = R(15);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bfe8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = R(7);
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_8bfeb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_8bfeb0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = R(8);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(14) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8bff78; }
    goto L_8bfeeb;
L_8bfeeb:
    goto L_8bfef0;
L_8bfef0:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8bffcc; }
    goto L_8bfef9;
L_8bfef9:
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (R(4)+0x20ull);
    R(8) = R(14);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bff0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_8c01c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = LDS64((R(4)+0x20ull));
    R(1) = R(6);
    R(5) = LDS64((R(4)+0x28ull));
    R(0) = R(15);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(14);
    R(8) = R(6);
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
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
    if (CC_GE(&F)) { goto L_8bff54; }
    goto L_8bff44;
L_8bff44:
    R(2) = R(15);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x8bff4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_8bfeb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(5);
    goto L_8bff62;
L_8bff54:
    R(2) = R(14);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x8bff5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_8bfeb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = R(15);
    goto L_8bff62;
L_8bff62:
    R(0) = R(14);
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
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x8bff72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_8bfef0; }
    goto L_8bff78;
L_8bff78:
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8c01a7; }
    goto L_8bff81;
L_8bff81:
    R(6) = (R(7)+0x8ull);
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_8c01a7; }
    goto L_8bff8e;
L_8bff8e:
    R(5) = R(6);
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    goto L_8bff94;
L_8bff94:
    R(3) = LD64((R(6)));
    R(2) = R(6);
    STS64((R(4)+0x50ull), R(3));
    x0_ = XLDS((R(4)+0x54ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_8c0171; }
    goto L_8bffaf;
L_8bffaf:
    R(1) = R(6);
    R(8) = R(5);
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(7);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x8bffc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(7)), R(3));
    goto L_8c0196;
L_8bffcc:
    R(11) = R(14);
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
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
    if (CC_LE(&F)) { goto L_8c0092; }
    goto L_8bffe5;
L_8bffe5:
    R(10) = (R(11)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    goto L_8bfff0;
L_8bfff0:
    R(0) = LD64((R(7)+R(9)*8+0xfffffffffffffff8ull));
    { uint64_t a_ = R(9), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x50ull), R(0));
    R(8) = R(9);
    R(2) = R(9);
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_8c003a; }
    goto L_8c0008;
L_8c0008:
    goto L_8c0010;
L_8c0010:
    R(1) = (R(2)+R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(7)+R(1)*8+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+R(1)*8+0xcull), 4)).f[0]);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(7)+R(2)*8));
    ST64((R(7)+R(8)*8), R(1));
    R(8) = R(2);
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x8c0038ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_8c0010; }
    goto L_8c003a;
L_8c003a:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8c0052; }
    goto L_8c003f;
L_8c003f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8c0052; }
    goto L_8c0045;
L_8c0045:
    R(1) = LD64((R(7)+R(11)*8+0xfffffffffffffff8ull));
    ST64((R(7)+R(8)*8), R(1));
    R(8) = (R(11)+0xffffffffffffffffull);
    goto L_8c0052;
L_8c0052:
    R(2) = (R(8)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_8c0085; }
    goto L_8c005e;
L_8c005e:
    x1_ = XLDS((R(4)+0x54ull), 4);
    goto L_8c0064;
L_8c0064:
    x0_ = XLD((R(7)+R(2)*8+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_8c0085; }
    goto L_8c006f;
L_8c006f:
    R(1) = LD64((R(7)+R(2)*8));
    ST64((R(7)+R(8)*8), R(1));
    R(8) = R(2);
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x8c0083ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_8c0064; }
    goto L_8c0085;
L_8c0085:
    ST64((R(7)+R(8)*8), R(0));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x8c008cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_8bfff0; }
    goto L_8c0092;
L_8c0092:
    { uint64_t a_ = R(11), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_8c01a7; }
    goto L_8c009c;
L_8c009c:
    R(6) = (uint32_t)(0x8ull);
    R(11) = (R(14)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_8c00b0;
L_8c00b0:
    R(0) = LD64((R(11)));
    R(9) = R(11);
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x50ull), R(0));
    ST64((R(11)), R(1));
    R(10) = (R(9)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8c010a; }
    goto L_8c00d9;
L_8c00d9:
    goto L_8c00e0;
L_8c00e0:
    R(1) = (R(2)+R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(7)+R(1)*8+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+R(1)*8+0xcull), 4)).f[0]);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(7)+R(2)*8));
    ST64((R(7)+R(8)*8), R(1));
    R(8) = R(2);
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x8c0108ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_8c00e0; }
    goto L_8c010a;
L_8c010a:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8c0122; }
    goto L_8c010f;
L_8c010f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_8c0122; }
    goto L_8c0115;
L_8c0115:
    R(1) = LD64((R(7)+R(9)*8+0xfffffffffffffff8ull));
    ST64((R(7)+R(8)*8), R(1));
    R(8) = (R(9)+0xffffffffffffffffull);
    goto L_8c0122;
L_8c0122:
    R(2) = (R(8)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_8c0155; }
    goto L_8c012e;
L_8c012e:
    x1_ = XLDS((R(4)+0x54ull), 4);
    goto L_8c0134;
L_8c0134:
    x0_ = XLD((R(7)+R(2)*8+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_8c0155; }
    goto L_8c013f;
L_8c013f:
    R(1) = LD64((R(7)+R(2)*8));
    ST64((R(7)+R(8)*8), R(1));
    R(8) = R(2);
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x8c0153ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_8c0134; }
    goto L_8c0155;
L_8c0155:
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(7)+R(8)*8), R(0));
    R(0) = (R(6)+R(11));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x8c0169ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_8c00b0; }
    goto L_8c016f;
L_8c016f:
    goto L_8c01a7;
L_8c0171:
    R(1) = (R(5)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+R(5)+0xfffffffffffffffcull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_8c0193; }
    goto L_8c017f;
L_8c017f:
    goto L_8c0180;
L_8c0180:
    R(0) = LD64((R(1)));
    ST64((R(2)), R(0));
    R(2) = R(1);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x4ull), 4)).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x8c0191ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_8c0180; }
    goto L_8c0193;
L_8c0193:
    ST64((R(2)), R(3));
    goto L_8c0196;
L_8c0196:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x8c01a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_8bff94; }
    goto L_8c01a7;
L_8c01a7:
    R(3) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}
