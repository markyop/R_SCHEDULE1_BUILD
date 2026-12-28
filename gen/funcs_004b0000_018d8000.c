#define LIFTED 1
#include "rt.h"
void F_188a200(CPU* __restrict);
void F_188a570(CPU* __restrict);
void F_18b0240(CPU* __restrict);
void F_18b1a10(CPU* __restrict);
void F_18c0bb0(CPU* __restrict);
void F_18c7f80(CPU* __restrict);
void F_18cf650(CPU* __restrict);
void F_18d4ed0(CPU* __restrict);
void F_18d5310(CPU* __restrict);
void F_18d53d0(CPU* __restrict);
void F_18d57e0(CPU* __restrict);
void F_18d5880(CPU* __restrict);
void F_18d5f30(CPU* __restrict);
void F_18d63a0(CPU* __restrict);
void F_18d6440(CPU* __restrict);
void F_18d64e0(CPU* __restrict);
void F_18d6580(CPU* __restrict);
void F_18d6620(CPU* __restrict);
void F_18d66c0(CPU* __restrict);
void F_18d6a00(CPU* __restrict);
void F_18d7230(CPU* __restrict);
void F_18d8140(CPU* __restrict);
void F_18d84b0(CPU* __restrict);
void F_18d8530(CPU* __restrict);
void F_18d8780(CPU* __restrict);
void F_18d8a70(CPU* __restrict);
void F_18d8e10(CPU* __restrict);
void F_18d8f30(CPU* __restrict);
void F_18d91b0(CPU* __restrict);
void F_18d9aa0(CPU* __restrict);
void F_18d9eb0(CPU* __restrict);
void F_18d9f00(CPU* __restrict);
void F_18da100(CPU* __restrict);
void F_18da470(CPU* __restrict);
void F_18db030(CPU* __restrict);
void F_18db160(CPU* __restrict);
void F_18db240(CPU* __restrict);
void F_18db4d0(CPU* __restrict);
void F_18db5b0(CPU* __restrict);
void F_18db690(CPU* __restrict);
void F_18db770(CPU* __restrict);
void F_18db870(CPU* __restrict);
void F_18db960(CPU* __restrict);
void F_18dba60(CPU* __restrict);
void F_18dbb00(CPU* __restrict);
void F_18dbf70(CPU* __restrict);
void F_18dc0c0(CPU* __restrict);
void F_18dc220(CPU* __restrict);
void F_18dc390(CPU* __restrict);
void F_18dc4d0(CPU* __restrict);
void F_18dc580(CPU* __restrict);
void F_18dc630(CPU* __restrict);
void F_18dc6e0(CPU* __restrict);
void F_18dc770(CPU* __restrict);
void F_18dc800(CPU* __restrict);
void F_18dc870(CPU* __restrict);
void F_18dc8e0(CPU* __restrict);
void F_18dcb40(CPU* __restrict);
void F_18dccc0(CPU* __restrict);
void F_18dce40(CPU* __restrict);
void F_18dcf60(CPU* __restrict);
void F_18dd030(CPU* __restrict);
void F_18dd120(CPU* __restrict);
void F_18dd310(CPU* __restrict);
void F_18dd3f0(CPU* __restrict);
void F_18dd6e0(CPU* __restrict);
void F_18dd9e0(CPU* __restrict);
void F_18ddce0(CPU* __restrict);
void F_18dde30(CPU* __restrict);
void F_18ddfc0(CPU* __restrict);
void F_18de080(CPU* __restrict);
void F_18de120(CPU* __restrict);
void F_18de1c0(CPU* __restrict);
void F_18de260(CPU* __restrict);
void F_18deca0(CPU* __restrict);
void F_18def60(CPU* __restrict);
void F_18df100(CPU* __restrict);
void F_18df1f0(CPU* __restrict);
void F_18df2e0(CPU* __restrict);
void F_18df3e0(CPU* __restrict);
void F_18df4e0(CPU* __restrict);
void F_18df590(CPU* __restrict);
void F_18df620(CPU* __restrict);
void F_18df6e0(CPU* __restrict);
void F_18df770(CPU* __restrict);
void F_18df7e0(CPU* __restrict);
void F_18df820(CPU* __restrict);
void F_18dfbb0(CPU* __restrict);
void F_18e0320(CPU* __restrict);
void F_18e26b0(CPU* __restrict);
void F_18e3b20(CPU* __restrict);
void F_18e3e30(CPU* __restrict);
void F_18e47d0(CPU* __restrict);
void F_18e57b0(CPU* __restrict);
void F_18e5d90(CPU* __restrict);
void F_18fc400(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_18fd390(CPU* __restrict);
void F_18fd500(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_18d8140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_18d8140:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(8)+0x30ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(9) = LD64((R(0)+0x38ull));
    R(0) = LD64((R(2)+0x30ull));
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d849d; }
    goto L_18d8165;
L_18d8165:
    STS64((R(4)+0x50ull), R(7));
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)+0x10ull), x8_, 16);
    XSTS((R(4)), x9_, 16);
    { uint64_t a_ = R(2), b_ = LD64((R(1))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d8187; }
    goto L_18d8184;
L_18d8184:
    ST64((R(1)), R(8));
    goto L_18d8187;
L_18d8187:
    { uint64_t a_ = LD16((R(9)+0x8ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(7) = (uint32_t)(0x1ull);
    R(0) = LD64((R(8)+0x30ull));
    if (CC_NE(&F)) { goto L_18d81a9; }
    goto L_18d8198;
L_18d8198:
    R(1) = LD64((R(0)+0x20ull));
    R(3) = R(9);
    R(2) = LD64((R(1)+0x30ull));
    ST32((R(9)+0x3cull), (uint64_t)(uint32_t)R(7));
    goto L_18d81c9;
L_18d81a9:
    R(2) = LD64((R(0)+0x28ull));
    R(0) = LD64((R(2)+0x20ull));
    { uint64_t a_ = LD64((R(9))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d81b9; }
    goto L_18d81b6;
L_18d81b6:
    ST64((R(9)), R(2));
    goto L_18d81b9;
L_18d81b9:
    R(0) = LD64((R(2)+0x20ull));
    R(1) = LD64((R(0)+0x20ull));
    ST64((R(2)+0x20ull), R(1));
    ST64((R(1)+0x28ull), R(2));
    goto L_18d81c9;
L_18d81c9:
    R(0) = LD64((R(11)+0x20ull));
    x_XORPS(&x9_, x9_);
    ST64((R(8)+0x20ull), R(0));
    x3_ = x9_;
    ST64((R(0)+0x28ull), R(8));
    ST64((R(9)+0x18ull), R(10));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(10));
    ST64((R(8)+0x30ull), R(2));
    ST64((R(2)+0x30ull), R(8));
    R(1) = LD64((R(9)));
    ST16((R(9)+0x8ull), (uint64_t)(uint16_t)R(7));
    R(7) = LDS64((R(4)+0x50ull));
    R(0) = LD64((R(1)+0x28ull));
    x1_ = XLD((R(1)), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(0)), 4));
    x_SUBSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_18d823a; }
    goto L_18d8234;
L_18d8234:
    x3_ = x2_;
    R(10) = R(1);
    goto L_18d823a;
L_18d823a:
    R(1) = LD64((R(0)+0x28ull));
    x1_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(1)), 4));
    x_SUBSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d8279; }
    goto L_18d8273;
L_18d8273:
    x3_ = x2_;
    R(10) = R(0);
    goto L_18d8279;
L_18d8279:
    x0_ = XLD((R(1)+0x8ull), 4);
    R(0) = LD64((R(1)+0x28ull));
    x1_ = XLD((R(1)), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(0)), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) {
    R(10) = R(1);
    }
    x0_ = XLD((R(10)), 4);
    R(1) = LD64((R(10)+0x28ull));
    x7_ = XLD((R(1)+0x4ull), 4);
    x8_ = XLD((R(1)+0x8ull), 4);
    x6_ = XLD((R(1)), 4);
    x_SUBSS(&x7_, XLD((R(10)+0x4ull), 4));
    x_SUBSS(&x8_, XLD((R(10)+0x8ull), 4));
    XST((R(9)+0x28ull), x0_, 4);
    x_SUBSS(&x6_, x0_);
    R(0) = (uint32_t)(LD32((R(10)+0x4ull)));
    ST32((R(9)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x8ull)));
    ST32((R(9)+0x30ull), (uint64_t)(uint32_t)R(0));
    goto L_18d8300;
L_18d8300:
    { uint64_t a_ = LD16((R(9)+0x8ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(9)+0x8ull), r_);
    }
    x0_ = XLD((R(1)), 4);
    x_ADDSS(&x0_, XLD((R(9)+0x28ull), 4));
    XST((R(9)+0x28ull), x0_, 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(9)+0x2cull), 4));
    XST((R(9)+0x2cull), x1_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_ADDSS(&x0_, XLD((R(9)+0x30ull), 4));
    R(1) = LD64((R(1)+0x28ull));
    XST((R(9)+0x30ull), x0_, 4);
    x4_ = XLD((R(1)), 4);
    x5_ = XLD((R(1)+0x4ull), 4);
    x1_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x5_, XLD((R(10)+0x4ull), 4));
    x_SUBSS(&x4_, XLD((R(10)), 4));
    x_SUBSS(&x1_, XLD((R(10)+0x8ull), 4));
    x0_ = x5_;
    x_MULSS(&x5_, x6_);
    x_MULSS(&x0_, x8_);
    x3_ = x1_;
    x_MULSS(&x3_, x7_);
    x2_ = x4_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x4_, x7_);
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x3_, XLD((R(9)+0x18ull), 4));
    x_SUBSS(&x5_, x4_);
    x_ADDSS(&x2_, XLD((R(9)+0x1cull), 4));
    XST((R(9)+0x18ull), x3_, 4);
    x_ADDSS(&x5_, XLD((R(9)+0x20ull), 4));
    XST((R(9)+0x1cull), x2_, 4);
    XST((R(9)+0x20ull), x5_, 4);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x18d83b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_18d8300; }
    goto L_18d83b6;
L_18d83b6:
    x6_ = XLD((R(9)+0x20ull), 4);
    x5_ = x2_;
    x8_ = XLDS((R(4)+0x10ull), 16);
    x4_ = x3_;
    x7_ = XLDS((R(4)+0x20ull), 16);
    x2_ = x3_;
    x3_ = XLDS(0x1f6db88ull, 4);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x0_ = x5_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    x9_ = XLDS((R(4)), 16);
    if (CC_BE(&F)) { goto L_18d8429; }
    goto L_18d8404;
L_18d8404:
    x0_ = x3_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    XST((R(9)+0x18ull), x4_, 4);
    XST((R(9)+0x1cull), x5_, 4);
    XST((R(9)+0x20ull), x6_, 4);
    goto L_18d8429;
L_18d8429:
    R(0) = (uint32_t)(LD16((R(9)+0x8ull)));
    x6_ = XLDS((R(4)+0x30ull), 16);
    XST((R(9)+0x24ull), x1_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = R(3);
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x3_, x0_);
    x1_ = x3_;
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(9)+0x2cull), 4));
    x_MULSS(&x0_, XLD((R(9)+0x28ull), 4));
    x_MULSS(&x3_, XLD((R(9)+0x30ull), 4));
    x2_ = x1_;
    XST((R(9)+0x2cull), x1_, 4);
    XST((R(9)+0x28ull), x0_, 4);
    XST((R(9)+0x30ull), x3_, 4);
    x1_ = x3_;
    x_MULSS(&x2_, XLD((R(9)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(9)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(9)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(9)+0x34ull), x2_, 4);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_18d849d:
    ST64((R(2)+0x28ull), R(8));
    R(0) = R(3);
    ST64((R(8)+0x20ull), R(11));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_18d84b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_18d84b0:
    R(10) = R(8);
    R(11) = R(2);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d8527; }
    goto L_18d84bb;
L_18d84bb:
    goto L_18d84c0;
L_18d84c0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d851a; }
    goto L_18d84c5;
L_18d84c5:
    R(8) = R(10);
    R(2) = (R(1)+0x8ull);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (uint32_t)(0x3ull);
    goto L_18d84e0;
L_18d84e0:
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xfffffffffffffff8ull)));
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xfffffffffffffffcull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(2)+0x10ull);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x18d8506ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_18d84e0; }
    goto L_18d8508;
L_18d8508:
    x0_ = XLD((R(10)+0x30ull), 8);
    XST((R(1)+0x30ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(10)+0x38ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_18d851a;
L_18d851a:
    { uint64_t a_ = R(1), b_ = 0x3cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x3cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x18d8525ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_18d84c0; }
    goto L_18d8527;
L_18d8527:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_18d8530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14]; XMM x0_ = c->x[0], x3_ = c->x[3];
L_18d8530:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(6) = R(1);
    R(5) = (uint32_t)(0x3ull);
    R(2) = (uint32_t)(LD32((R(0)+0x10ull)));
    R(0) = (uint32_t)(0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (R(2)+R(2)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d856b; }
    goto L_18d8566;
L_18d8566:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_18d8596;
L_18d856b:
    R(4) -= 8; STS64(R(4), 0x18d8570ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(9) = 0x1d2abd0ull;
    STS32((R(4)+0x20ull), 0x735ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d8593ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3];  }
    R(14) = R(0);
    goto L_18d8596;
L_18d8596:
    R(0) = LD64((R(6)+0x8ull));
    R(1) = (uint32_t)(0x100ull);
    { uint64_t a_ = LD16((R(0)+0x48ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(1) = (R(4)+0x40ull);
    R(9) = (uint32_t)(LD32((R(0))));
    R(8) = LD64((R(0)+0x8ull));
    R(2) = (uint32_t)(LD32((R(0)+0x10ull)));
    STS64((R(4)+0x38ull), R(1));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(4)+0x150ull);
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(6);
    if (CC_E(&F)) { goto L_18d85e6; }
    goto L_18d85d8;
L_18d85d8:
    R(4) -= 8; STS64(R(4), 0x18d85ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; F_18d4ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d85f3; }
    goto L_18d85e1;
L_18d85e1:
    goto L_18d874f;
L_18d85e6:
    R(4) -= 8; STS64(R(4), 0x18d85ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; F_18cf650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d874f; }
    goto L_18d85f3;
L_18d85f3:
    R(8) = (uint32_t)(LDS32((R(4)+0x150ull)));
    R(0) = (R(4)+0x158ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(4)+0xc0ull);
    R(0) = (R(4)+0x160ull);
    R(2) = R(14);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(6);
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18d8632ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; F_18d7230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x150ull)));
    R(2) = R(14);
    R(1) = LD64((R(6)+0x38ull));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x18d8649ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; F_18dc0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d867b; }
    goto L_18d864d;
L_18d864d:
    x0_ = XLDS((R(4)+0x158ull), 4);
    R(8) = (R(4)+0x60ull);
    x3_ = XLDS((R(4)+0x160ull), 4);
    R(2) = (R(4)+0xc0ull);
    R(1) = LD64((R(6)+0x38ull));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18d867bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; F_18dcb40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    goto L_18d867b;
L_18d867b:
    R(1) = LD64((R(6)+0x38ull));
    R(4) -= 8; STS64(R(4), 0x18d8684ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; F_18d66c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d86f1; }
    goto L_18d868a;
L_18d868a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18d86ea; }
    goto L_18d868f;
L_18d868f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18d86cb; }
    goto L_18d8694;
L_18d8694:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d86fc; }
    goto L_18d8699;
L_18d8699:
    R(2) = LD64((R(6)+0x8ull));
    R(0) = LD64((R(6)+0x38ull));
    R(1) = (uint32_t)(LD16((R(2)+0x4aull)));
    { uint64_t a_ = LD32((R(0)+0x24ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d86c4; }
    goto L_18d86aa;
L_18d86aa:
    { uint64_t a_ = LD8((R(2)+0x48ull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = R(6);
    if (CC_E(&F)) { goto L_18d86bf; }
    goto L_18d86b3;
L_18d86b3:
    R(4) -= 8; STS64(R(4), 0x18d86b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; F_18d91b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(5) = (uint32_t)(0x2ull);
    goto L_18d86fc;
L_18d86bf:
    R(4) -= 8; STS64(R(4), 0x18d86c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; F_18d9aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    goto L_18d86c4;
L_18d86c4:
    R(5) = (uint32_t)(0x2ull);
    goto L_18d86fc;
L_18d86cb:
    R(0) = LD64((R(6)+0x8ull));
    R(1) = R(6);
    { uint64_t a_ = LD8((R(0)+0x48ull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d86e1; }
    goto L_18d86d8;
L_18d86d8:
    R(4) -= 8; STS64(R(4), 0x18d86ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; F_18d91b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18d86fc;
L_18d86e1:
    R(4) -= 8; STS64(R(4), 0x18d86e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; F_18d9aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18d86fc;
L_18d86ea:
    R(5) = (uint32_t)(0x1ull);
    goto L_18d86fc;
L_18d86f1:
    R(1) = LD64((R(6)+0x38ull));
    R(4) -= 8; STS64(R(4), 0x18d86faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; F_18dc220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_18d86fc;
L_18d86fc:
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x48ull)), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d874f; }
    goto L_18d8706;
L_18d8706:
    { uint64_t a_ = LD64((R(6)+0x40ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d874f; }
    goto L_18d870c;
L_18d870c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d874f; }
    goto L_18d8710;
L_18d8710:
    R(1) = LD64((R(6)+0x38ull));
    R(0) = (uint32_t)(LD32((R(1)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d874f; }
    goto L_18d871e;
L_18d871e:
    R(1) = LD64((R(1)+0x78ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18d8724;
L_18d8724:
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d8736; }
    goto L_18d872d;
L_18d872d:
    R(0) = (uint32_t)(LD16((R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    goto L_18d8736;
L_18d8736:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; rt_loop_tick(c, 0x18d873eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; x0_ = c->x[0]; x3_ = c->x[3];  } goto L_18d8724; }
    goto L_18d8740;
L_18d8740:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d874f; }
    goto L_18d8745;
L_18d8745:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18d874dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; F_18d9aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18d874f;
L_18d874f:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d8766; }
    goto L_18d8754;
L_18d8754:
    R(4) -= 8; STS64(R(4), 0x18d8759ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(2) = R(14);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d8766ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3];  }
    goto L_18d8766;
L_18d8766:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[3] = x3_; return;
}

void F_18d8780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_18d8780:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = R(9);
    R(15) = R(1);
    if (CC_E(&F)) { goto L_18d87af; }
    goto L_18d87a4;
L_18d87a4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_18d87af:
    STS64((R(4)+0x88ull), R(3));
    STS64((R(4)+0x60ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x58ull), R(6));
    STS64((R(4)+0x50ull), R(7));
    R(7) = 0x1d27440ull;
    STS64((R(4)+0x48ull), R(12));
    STS64((R(4)+0x40ull), R(13));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d8835; }
    goto L_18d87df;
L_18d87df:
    R(4) -= 8; STS64(R(4), 0x18d87e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d87ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d87f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d87fe; }
    goto L_18d87f9;
L_18d87f9:
    R(0) = R(7);
    goto L_18d8811;
L_18d87fe:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8c60ull;
    R(4) -= 8; STS64(R(4), 0x18d8811ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_18d8811;
L_18d8811:
    R(10) = LD64((R(6)));
    R(9) = 0x1d2abd0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x90eull);
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d8830ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(13) = R(0);
    goto L_18d8838;
L_18d8835:
    R(13) = R(5);
    goto L_18d8838;
L_18d8838:
    R(0) = (uint32_t)(0x2ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(3), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(6) = R(0);
    R(0) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(6) = R(0);
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d88b1; }
    goto L_18d8853;
L_18d8853:
    R(4) -= 8; STS64(R(4), 0x18d8858ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(14) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d8860ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d8869ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d8872; }
    goto L_18d886d;
L_18d886d:
    R(0) = R(7);
    goto L_18d8885;
L_18d8872:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8c78ull;
    R(4) -= 8; STS64(R(4), 0x18d8885ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_18d8885;
L_18d8885:
    R(10) = LD64((R(14)));
    R(9) = 0x1d2abd0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x90full);
    R(2) = R(6);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d88a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(14) = LDS64((R(4)+0x98ull));
    R(12) = R(0);
    goto L_18d88b4;
L_18d88b1:
    R(12) = R(5);
    goto L_18d88b4;
L_18d88b4:
    R(0) = (uint32_t)(0x2ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(3), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(3) = R(0);
    R(0) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(3) = R(0);
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d8923; }
    goto L_18d88cf;
L_18d88cf:
    R(4) -= 8; STS64(R(4), 0x18d88d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d88dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d88e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d88ff; }
    goto L_18d88e9;
L_18d88e9:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8c78ull;
    R(4) -= 8; STS64(R(4), 0x18d88fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(7) = R(0);
    goto L_18d88ff;
L_18d88ff:
    R(10) = LD64((R(6)));
    R(9) = 0x1d2abd0ull;
    R(8) = R(7);
    STS32((R(4)+0x20ull), 0x910ull);
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d891eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(6) = R(0);
    goto L_18d8926;
L_18d8923:
    R(6) = R(5);
    goto L_18d8926;
L_18d8926:
    R(0) = LDS64((R(4)+0xa8ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    ST64((R(14)), R(13));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    ST64((R(0)), R(12));
    R(0) = LDS64((R(4)+0xa0ull));
    ST64((R(0)), R(6));
    R(8) = LD64((R(15)+0x38ull));
    { uint64_t a_ = LD32((R(8)+0x88ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d8a38; }
    goto L_18d8959;
L_18d8959:
    goto L_18d8960;
L_18d8960:
    R(0) = LD64((R(15)+0x50ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(14) = LDS64((R(4)+0x90ull));
    R(2) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(0) = LD64((R(8)+0x78ull));
    R(7) = LD64((R(0)+R(2)*8));
    R(0) = LD64((R(7)));
    goto L_18d8981;
L_18d8981:
    { uint64_t a_ = LD32((R(0)+0x40ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d89f9; }
    goto L_18d8987;
L_18d8987:
    R(11) = (uint32_t)((uint64_t)(uint16_t)R(5));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(5));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((R(11)+R(11)));
    R(9) = (uint32_t)((R(8)+0x1ull));
    R(2) = (uint32_t)(LD8((R(10)+R(14))));
    ST16((R(12)+R(1)*4), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)((R(3)+0x1ull));
    R(1) = LD64((R(0)+0x28ull));
    { uint64_t a_ = R(1), b_ = LD64((R(7))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(2) = (uint32_t)R(2); }
    R(2) = (uint32_t)(LD8((R(2)+R(14))));
    ST16((R(12)+R(9)*2), (uint64_t)(uint16_t)R(2));
    R(1) = LD64((R(0)+0x38ull));
    R(1) = (uint32_t)(LD8((R(1)+0x4cull)));
    ST8((R(8)+R(13)), (uint64_t)(uint8_t)R(1));
    R(1) = LD64((R(0)+0x28ull));
    R(2) = LD64((R(1)+0x30ull));
    R(1) = LD64((R(2)+0x38ull));
    R(2) = (uint32_t)(LD8((R(1)+0x4cull)));
    ST8((R(9)+R(13)), (uint64_t)(uint8_t)R(2));
    ST16((R(6)+R(10)*2), (uint64_t)(uint16_t)R(5));
    { uint64_t a_ = (uint64_t)(uint16_t)R(5), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(5) = (R(5) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = LD64((R(0)+0x28ull));
    ST32((R(0)+0x40ull), (uint64_t)(uint32_t)R(11));
    R(2) = LD64((R(1)+0x30ull));
    R(1) = LD64((R(2)+0x20ull));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(11));
    goto L_18d8a03;
L_18d89f9:
    R(1) = (uint32_t)(LD16((R(0)+0x40ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST16((R(6)+R(2)*2), (uint64_t)(uint16_t)R(1));
    goto L_18d8a03;
L_18d8a03:
    R(0) = LD64((R(0)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(7))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d8a0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d8981; }
    goto L_18d8a12;
L_18d8a12:
    R(14) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(15) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    R(8) = LD64((R(15)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(8)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d8a32ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d8960; }
    goto L_18d8a38;
L_18d8a38:
    R(13) = LDS64((R(4)+0x40ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(12) = LDS64((R(4)+0x48ull));
    R(7) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x60ull));
    R(3) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_18d8a70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_18d8a70:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    { uint64_t a_ = R(1), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(15) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    R(6) = R(8);
    R(7) = R(2);
    R(4) -= 8; STS64(R(4), 0x18d8aafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18db030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(5) = R(0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18d8abeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18db160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(7))));
    R(14) = R(0);
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    ST64((R(0)+0x38ull), R(5));
    R(1) = (uint32_t)(LD32((R(7)+0xcull)));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)+0x18ull));
    ST64((R(0)+0x18ull), R(1));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18d8af1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18db160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(6))));
    R(1) = R(3);
    R(7) = R(0);
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(6)+0x4ull)));
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(2));
    ST64((R(0)+0x38ull), R(5));
    R(2) = (uint32_t)(LD32((R(6)+0xcull)));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(6)+0x10ull)));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    R(2) = LD64((R(6)+0x18ull));
    ST64((R(0)+0x18ull), R(2));
    R(4) -= 8; STS64(R(4), 0x18d8b24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18db160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(15))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x9_, x9_);
    x3_ = x9_;
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(15)+0x4ull)));
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(15)+0x8ull)));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    ST64((R(0)+0x38ull), R(5));
    R(1) = (uint32_t)(LD32((R(15)+0xcull)));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(15)+0x10ull)));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(15)+0x18ull));
    ST64((R(0)+0x18ull), R(1));
    ST64((R(14)+0x20ull), R(0));
    ST64((R(14)+0x28ull), R(7));
    ST64((R(7)+0x28ull), R(0));
    ST64((R(7)+0x20ull), R(14));
    ST64((R(0)+0x20ull), R(7));
    ST64((R(0)+0x28ull), R(14));
    R(0) = (uint32_t)(0x1ull);
    ST64((R(5)), R(14));
    ST64((R(5)+0x40ull), R(2));
    ST64((R(5)+0x18ull), R(2));
    ST32((R(5)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(1) = LD64((R(5)));
    ST16((R(5)+0x8ull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(1)+0x28ull));
    x1_ = XLD((R(1)), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x1_, XLD((R(0)), 4));
    x_SUBSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_18d8bcf; }
    goto L_18d8bc9;
L_18d8bc9:
    x3_ = x2_;
    R(2) = R(1);
    goto L_18d8bcf;
L_18d8bcf:
    R(1) = LD64((R(0)+0x28ull));
    x1_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(1)), 4));
    x_SUBSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d8c0e; }
    goto L_18d8c08;
L_18d8c08:
    x3_ = x2_;
    R(2) = R(0);
    goto L_18d8c0e;
L_18d8c0e:
    x0_ = XLD((R(1)+0x8ull), 4);
    R(0) = LD64((R(1)+0x28ull));
    x1_ = XLD((R(1)), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(0)), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) {
    R(2) = R(1);
    }
    x0_ = XLD((R(2)), 4);
    R(1) = LD64((R(2)+0x28ull));
    x7_ = XLD((R(1)+0x4ull), 4);
    x8_ = XLD((R(1)+0x8ull), 4);
    x6_ = XLD((R(1)), 4);
    x_SUBSS(&x7_, XLD((R(2)+0x4ull), 4));
    x_SUBSS(&x8_, XLD((R(2)+0x8ull), 4));
    XST((R(5)+0x28ull), x0_, 4);
    x_SUBSS(&x6_, x0_);
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(5)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    goto L_18d8c80;
L_18d8c80:
    { uint64_t a_ = LD16((R(5)+0x8ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(5)+0x8ull), r_);
    }
    x0_ = XLD((R(1)), 4);
    x_ADDSS(&x0_, XLD((R(5)+0x28ull), 4));
    XST((R(5)+0x28ull), x0_, 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(5)+0x2cull), 4));
    XST((R(5)+0x2cull), x1_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_ADDSS(&x0_, XLD((R(5)+0x30ull), 4));
    R(1) = LD64((R(1)+0x28ull));
    XST((R(5)+0x30ull), x0_, 4);
    x4_ = XLD((R(1)), 4);
    x5_ = XLD((R(1)+0x4ull), 4);
    x1_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x5_, XLD((R(2)+0x4ull), 4));
    x_SUBSS(&x4_, XLD((R(2)), 4));
    x_SUBSS(&x1_, XLD((R(2)+0x8ull), 4));
    x0_ = x5_;
    x_MULSS(&x5_, x6_);
    x_MULSS(&x0_, x8_);
    x3_ = x1_;
    x_MULSS(&x3_, x7_);
    x2_ = x4_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x4_, x7_);
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x3_, XLD((R(5)+0x18ull), 4));
    x_SUBSS(&x5_, x4_);
    x_ADDSS(&x2_, XLD((R(5)+0x1cull), 4));
    XST((R(5)+0x18ull), x3_, 4);
    x_ADDSS(&x5_, XLD((R(5)+0x20ull), 4));
    XST((R(5)+0x1cull), x2_, 4);
    XST((R(5)+0x20ull), x5_, 4);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x18d8d20ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_18d8c80; }
    goto L_18d8d26;
L_18d8d26:
    x6_ = XLD((R(5)+0x20ull), 4);
    x5_ = x2_;
    x4_ = x3_;
    x2_ = x3_;
    x3_ = XLDS(0x1f6db88ull, 4);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x0_ = x5_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_18d8d85; }
    goto L_18d8d63;
L_18d8d63:
    x0_ = x3_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    XST((R(5)+0x18ull), x4_, 4);
    XST((R(5)+0x1cull), x5_, 4);
    XST((R(5)+0x20ull), x6_, 4);
    goto L_18d8d85;
L_18d8d85:
    R(0) = (uint32_t)(LD16((R(5)+0x8ull)));
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x30ull));
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0x24ull), x1_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = R(5);
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x3_, x0_);
    x1_ = x3_;
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(5)+0x2cull), 4));
    x_MULSS(&x0_, XLD((R(5)+0x28ull), 4));
    x_MULSS(&x3_, XLD((R(5)+0x30ull), 4));
    x2_ = x1_;
    XST((R(5)+0x2cull), x1_, 4);
    XST((R(5)+0x28ull), x0_, 4);
    XST((R(5)+0x30ull), x3_, 4);
    x1_ = x3_;
    x_MULSS(&x2_, XLD((R(5)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(5)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(5)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0x34ull), x2_, 4);
    R(5) = LD64((R(11)+0x28ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_18d8e10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_18d8e10:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(2)+0x10ull));
    R(3) = R(8);
    R(5) = R(2);
    R(6) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d8f16; }
    goto L_18d8e32;
L_18d8e32:
    STS64((R(4)+0x40ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18d8e40;
L_18d8e40:
    STS64((R(4)+0x48ull), R(7));
    R(1) = (R(7)+0x18ull);
    R(8) = R(7);
    R(7) = LD64((R(1)));
    ST64((R(1)), R(14));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d8ecb; }
    goto L_18d8e57;
L_18d8e57:
    x0_ = XLD((R(8)), 4);
    x2_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(3)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x18ull), 4));
    x1_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, XLD((R(3)+0x34ull), 4));
    rt_ucomi(&F, x2_.f[0], (XLD((R(6)+0x150ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_18d8ecb; }
    goto L_18d8e8d;
L_18d8e8d:
    XST((R(8)+0x10ull), x2_, 4);
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d8eab; }
    goto L_18d8e9c;
L_18d8e9c:
    ST64((R(3)+0x10ull), R(8));
    XST((R(8)+0x10ull), x2_, 4);
    ST64((R(1)), R(14));
    goto L_18d8f04;
L_18d8eab:
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)+0x10ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18d8ec2; }
    goto L_18d8eb1;
L_18d8eb1:
    R(0) = LD64((R(0)+0x18ull));
    ST64((R(1)), R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST64((R(0)+0x18ull), R(8));
    goto L_18d8f04;
L_18d8ec2:
    ST64((R(1)), R(0));
    ST64((R(3)+0x10ull), R(8));
    goto L_18d8f04;
L_18d8ecb:
    R(9) = (R(6)+0x158ull);
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    R(1) = (uint32_t)(LD32((R(9)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d8ef1; }
    goto L_18d8ee2;
L_18d8ee2:
    R(2) = (R(4)+0x48ull);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x18d8eefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18db690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_18d8f04;
L_18d8ef1:
    R(0) = LD64((R(9)));
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d8f00; }
    goto L_18d8efd;
L_18d8efd:
    ST64((R(2)), R(8));
    goto L_18d8f00;
L_18d8f00:
    { uint64_t a_ = LD32((R(9)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(9)+0x8ull), r_);
    }
    goto L_18d8f04;
L_18d8f04:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x18d8f07ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_18d8e40; }
    goto L_18d8f0d;
L_18d8f0d:
    ST64((R(5)+0x10ull), R(14));
    R(14) = LDS64((R(4)+0x40ull));
    goto L_18d8f16;
L_18d8f16:
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_18d8f30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_18d8f30:
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS(0x1f70010ull, 4);
    R(6) = R(2);
    R(2) = LD64((R(2)));
    R(15) = R(9);
    ST8((R(9)), 0x0ull);
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(7) = R(1);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18d8f60;
L_18d8f60:
    x3_ = XLD((R(7)+0x150ull), 4);
    x_XORPS(&x3_, x4_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d908e; }
    goto L_18d8f74;
L_18d8f74:
    R(9) = LD64((R(2)+0x30ull));
    R(8) = LD64((R(9)+0x38ull));
    x0_ = XLD((R(8)+0x24ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x24ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18d9012; }
    goto L_18d8f8c;
L_18d8f8c:
    R(0) = LD64((R(2)+0x38ull));
    x0_ = XLD((R(8)+0x28ull), 4);
    x2_ = XLD((R(8)+0x2cull), 4);
    x1_ = XLD((R(8)+0x30ull), 4);
    x_MULSS(&x2_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, XLD((R(0)+0x34ull), 4));
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_18d9132; }
    goto L_18d8fc7;
L_18d8fc7:
    R(0) = LD64((R(9)+0x30ull));
    R(1) = LD64((R(0)+0x38ull));
    R(0) = R(8);
    x0_ = XLD((R(1)+0x28ull), 4);
    x2_ = XLD((R(1)+0x2cull), 4);
    x_MULSS(&x2_, XLD((R(8)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x1_ = XLD((R(1)+0x30ull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, XLD((R(8)+0x34ull), 4));
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d9106; }
    goto L_18d900a;
L_18d900a:
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18d9106;
L_18d9012:
    R(0) = LD64((R(9)+0x30ull));
    R(1) = LD64((R(0)+0x38ull));
    x0_ = XLD((R(1)+0x28ull), 4);
    x2_ = XLD((R(1)+0x2cull), 4);
    x_MULSS(&x2_, XLD((R(8)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x1_ = XLD((R(1)+0x30ull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, XLD((R(8)+0x34ull), 4));
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_18d9132; }
    goto L_18d9052;
L_18d9052:
    R(0) = LD64((R(2)+0x38ull));
    x0_ = XLD((R(8)+0x28ull), 4);
    x2_ = XLD((R(8)+0x2cull), 4);
    x1_ = XLD((R(8)+0x30ull), 4);
    x_MULSS(&x2_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, XLD((R(0)+0x34ull), 4));
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d9106; }
    goto L_18d9089;
L_18d9089:
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18d9106;
L_18d908e:
    R(8) = LD64((R(2)+0x30ull));
    R(0) = LD64((R(8)+0x38ull));
    x0_ = XLD((R(0)+0x28ull), 4);
    x2_ = XLD((R(0)+0x2cull), 4);
    x1_ = XLD((R(0)+0x30ull), 4);
    R(0) = LD64((R(2)+0x38ull));
    x_MULSS(&x2_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, XLD((R(0)+0x34ull), 4));
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_18d9132; }
    goto L_18d90ca;
L_18d90ca:
    R(0) = LD64((R(8)+0x30ull));
    R(1) = LD64((R(0)+0x38ull));
    R(0) = LD64((R(8)+0x38ull));
    x0_ = XLD((R(1)+0x28ull), 4);
    x2_ = XLD((R(1)+0x2cull), 4);
    x_MULSS(&x2_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x1_ = XLD((R(1)+0x30ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, XLD((R(0)+0x34ull), 4));
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_18d9132; }
    goto L_18d9106;
L_18d9106:
    R(2) = LD64((R(2)+0x28ull));
    { uint64_t a_ = R(2), b_ = LD64((R(6))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x18d910dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_18d8f60; }
    goto L_18d9113;
L_18d9113:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d911f; }
    goto L_18d9118;
L_18d9118:
    ST32((R(6)+0x3cull), 0x2ull);
    goto L_18d911f;
L_18d911f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(6) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_18d9132:
    STS64((R(4)+0x30ull), R(3));
    R(8) = (R(7)+0x198ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x38ull), R(14));
    R(1) = R(6);
    ST32((R(7)+0x1a0ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x18d9153ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18dbb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d915d; }
    goto L_18d9157;
L_18d9157:
    ST8((R(15)), 0x1ull);
    goto L_18d9194;
L_18d915d:
    R(0) = (uint32_t)(LD32((R(7)+0x1a0ull)));
    { uint64_t a_ = LD32((R(7)+0x88ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x88ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9192; }
    goto L_18d916d;
L_18d916d:
    goto L_18d9170;
L_18d9170:
    R(2) = LD64((R(7)+0x198ull));
    R(8) = R(6);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(2) = LD64((R(2)+R(3)*8));
    R(4) -= 8; STS64(R(4), 0x18d9188ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18d8e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x1a0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x18d9190ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_18d9170; }
    goto L_18d9192;
L_18d9192:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18d9194;
L_18d9194:
    R(3) = LDS64((R(4)+0x30ull));
    R(14) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_18d91b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_18d91b0:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = LD64((R(1)+0x38ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xd0ull), R(3));
    R(13) = R(1);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XSTS((R(5)+0x70ull), x6_, 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(5)+0x10ull), R(12));
    R(2) = (uint32_t)(LD32((R(0)+0x20ull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS32((R(5)+0x18ull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x1cull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9210; }
    goto L_18d91fc;
L_18d91fc:
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18d9205ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18dc6e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (uint32_t)(LDS32((R(5)+0x1cull)));
    R(3) = (uint32_t)(LDS32((R(5)+0x18ull)));
    R(7) = LDS64((R(5)+0x10ull));
    goto L_18d9210;
L_18d9210:
    R(0) = LD64((R(13)+0x38ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS32((R(5)+0xc8ull), (uint64_t)(uint32_t)R(1));
    R(15) = (uint32_t)(0x3ull);
    { uint64_t a_ = LD32((R(0)+0x80ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d9514; }
    goto L_18d9230;
L_18d9230:
    goto L_18d9236;
L_18d9232:
    R(11) = (uint32_t)(LDS32((R(5)+0x1cull)));
    goto L_18d9236;
L_18d9236:
    R(0) = LD64((R(13)+0x38ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(0)+0x78ull));
    R(12) = LD64((R(1)+R(2)*8));
    { uint64_t a_ = LD32((R(12)+0x3cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d94f3; }
    goto L_18d9250;
L_18d9250:
    R(14) = LD64((R(12)));
    R(0) = LD64((R(14)+0x38ull));
    R(9) = (uint32_t)(LD32((R(0)+0x48ull)));
    R(0) = LD64((R(14)+0x30ull));
    STS32((R(5)+0x60ull), (uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(0)+0x38ull));
    R(0) = (uint32_t)(LD32((R(1)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d927f; }
    goto L_18d9270;
L_18d9270:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(5)+0x64ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x60ull), (uint64_t)(uint32_t)R(0));
    goto L_18d9285;
L_18d927f:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x64ull), (uint64_t)(uint32_t)R(0));
    goto L_18d9285;
L_18d9285:
    R(0) = LD64((R(14)+0x28ull));
    R(1) = LD64((R(0)+0x30ull));
    R(0) = LD64((R(1)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d92af; }
    goto L_18d9299;
L_18d9299:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(5)+0x68ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(5)+0x64ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)+0x60ull), (uint64_t)(uint32_t)R(1));
    goto L_18d92c9;
L_18d92af:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d92c3; }
    goto L_18d92b4;
L_18d92b4:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(5)+0x68ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)+0x64ull), (uint64_t)(uint32_t)R(1));
    goto L_18d92c9;
L_18d92c3:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)+0x68ull), (uint64_t)(uint32_t)R(1));
    goto L_18d92c9;
L_18d92c9:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d92f5; }
    goto L_18d92cf;
L_18d92cf:
    goto L_18d92d0;
L_18d92d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x3cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+R(7)+0x30ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d92f1; }
    goto L_18d92df;
L_18d92df:
    { uint64_t a_ = LD32((R(1)+R(7)+0x34ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d92f1; }
    goto L_18d92e6;
L_18d92e6:
    { uint64_t a_ = LD32((R(1)+R(7)+0x38ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d937a; }
    goto L_18d92f1;
L_18d92f1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d92f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d92d0; }
    goto L_18d92f5;
L_18d92f5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d9316; }
    goto L_18d9300;
L_18d9300:
    R(2) = (R(5)+0x30ull);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18d930dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18db770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(LDS32((R(5)+0x18ull)));
    R(7) = LDS64((R(5)+0x10ull));
    goto L_18d937a;
L_18d9316:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x3cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_E(&F)) { goto L_18d9375; }
    goto L_18d9321;
L_18d9321:
    R(0) = R(9);
    R(8) = (R(5)+0x34ull);
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    R(11) = (R(5)+0x30ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(9)+0x8ull);
    R(2) = R(15);
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(6) = (R(5)+R(0)+0x28ull);
    goto L_18d9341;
L_18d9341:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0xfffffffffffffff8ull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1))));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x10ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d9364ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d9341; }
    goto L_18d9366;
L_18d9366:
    x0_ = XLDS((R(5)+0x60ull), 8);
    XST((R(9)+0x30ull), x0_, 8);
    ST32((R(9)+0x38ull), (uint64_t)(uint32_t)R(10));
    goto L_18d9375;
L_18d9375:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(5)+0x18ull), (uint64_t)(uint32_t)R(3));
    goto L_18d937a;
L_18d937a:
    R(2) = LD64((R(14)+0x28ull));
    { uint64_t a_ = R(2), b_ = LD64((R(12))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d94f3; }
    goto L_18d9388;
L_18d9388:
    R(15) = (uint32_t)(LDS32((R(5)+0x1cull)));
    R(13) = (uint32_t)(0x3ull);
    goto L_18d93a0;
L_18d93a0:
    R(0) = LD64((R(2)+0x38ull));
    R(9) = (uint32_t)(LD32((R(0)+0x48ull)));
    R(0) = LD64((R(2)+0x30ull));
    STS32((R(5)+0x60ull), (uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(0)+0x38ull));
    R(0) = (uint32_t)(LD32((R(1)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d93cb; }
    goto L_18d93bc;
L_18d93bc:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(5)+0x64ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x60ull), (uint64_t)(uint32_t)R(0));
    goto L_18d93d1;
L_18d93cb:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x64ull), (uint64_t)(uint32_t)R(0));
    goto L_18d93d1;
L_18d93d1:
    R(0) = LD64((R(2)+0x28ull));
    R(14) = (R(2)+0x28ull);
    R(1) = LD64((R(0)+0x30ull));
    R(0) = LD64((R(1)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d93ff; }
    goto L_18d93e9;
L_18d93e9:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(5)+0x68ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(5)+0x64ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)+0x60ull), (uint64_t)(uint32_t)R(1));
    goto L_18d9419;
L_18d93ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d9413; }
    goto L_18d9404;
L_18d9404:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(5)+0x68ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)+0x64ull), (uint64_t)(uint32_t)R(1));
    goto L_18d9419;
L_18d9413:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)+0x68ull), (uint64_t)(uint32_t)R(1));
    goto L_18d9419;
L_18d9419:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9445; }
    goto L_18d941f;
L_18d941f:
    goto L_18d9420;
L_18d9420:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x3cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+R(7)+0x30ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d9441; }
    goto L_18d942f;
L_18d942f:
    { uint64_t a_ = LD32((R(1)+R(7)+0x34ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d9441; }
    goto L_18d9436;
L_18d9436:
    { uint64_t a_ = LD32((R(1)+R(7)+0x38ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d94d9; }
    goto L_18d9441;
L_18d9441:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d9443ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d9420; }
    goto L_18d9445;
L_18d9445:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d946a; }
    goto L_18d9450;
L_18d9450:
    R(2) = (R(5)+0x30ull);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18d945dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18db770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(LDS32((R(5)+0x18ull)));
    R(7) = LDS64((R(5)+0x10ull));
    R(15) = (uint32_t)(LDS32((R(5)+0x1cull)));
    goto L_18d94d9;
L_18d946a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x3cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_E(&F)) { goto L_18d94d4; }
    goto L_18d9475;
L_18d9475:
    R(0) = R(9);
    R(8) = (R(5)+0x34ull);
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    R(11) = (R(5)+0x30ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(9)+0x8ull);
    R(2) = R(13);
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(6) = (R(5)+R(0)+0x28ull);
    goto L_18d94a0;
L_18d94a0:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0xfffffffffffffff8ull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1))));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x10ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d94c3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d94a0; }
    goto L_18d94c5;
L_18d94c5:
    x0_ = XLDS((R(5)+0x60ull), 8);
    XST((R(9)+0x30ull), x0_, 8);
    ST32((R(9)+0x38ull), (uint64_t)(uint32_t)R(10));
    goto L_18d94d4;
L_18d94d4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(5)+0x18ull), (uint64_t)(uint32_t)R(3));
    goto L_18d94d9;
L_18d94d9:
    R(2) = LD64((R(14)));
    { uint64_t a_ = R(2), b_ = LD64((R(12))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d94e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d93a0; }
    goto L_18d94e6;
L_18d94e6:
    R(13) = LDS64((R(5)+0xc0ull));
    R(15) = (uint32_t)(0x3ull);
    goto L_18d94f3;
L_18d94f3:
    R(1) = (uint32_t)(LDS32((R(5)+0xc8ull)));
    R(0) = LD64((R(13)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0xc8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d950bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d9232; }
    goto L_18d9511;
L_18d9511:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18d9514;
L_18d9514:
    R(0) = LD64((R(13)+0x38ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x_XORPS(&x3_, x3_);
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d95c3; }
    goto L_18d9528;
L_18d9528:
    goto L_18d9530;
L_18d9530:
    R(0) = LD64((R(13)+0x38ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD32((R(0)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d95b2; }
    goto L_18d9540;
L_18d9540:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(0)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_18d9550;
L_18d9550:
    R(0) = LD64((R(13)+0x38ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(0)+0x78ull));
    R(0) = LD64((R(1)+R(2)*8));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d95a2; }
    goto L_18d9565;
L_18d9565:
    x0_ = XLD((R(9)), 4);
    x2_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x1_ = XLD((R(9)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, XLD((R(0)+0x34ull), 4));
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d95a2; }
    goto L_18d9597;
L_18d9597:
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)+0x38ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_18d95a2; }
    goto L_18d959d;
L_18d959d:
    XST((R(0)+0x38ull), x2_, 4);
    goto L_18d95a2;
L_18d95a2:
    R(0) = LD64((R(13)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d95b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d9550; }
    goto L_18d95b2;
L_18d95b2:
    R(0) = LD64((R(13)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(0)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d95bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d9530; }
    goto L_18d95c3;
L_18d95c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d970d; }
    goto L_18d95cb;
L_18d95cb:
    R(10) = LD64((R(13)+0x38ull));
    R(9) = (R(7)+0x18ull);
    x6_ = XLDS(0x1f70010ull, 4);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_18d95e0;
L_18d95e0:
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x18d95e6ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_div32(c, LD32((R(10)+0x58ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(10)+0x68ull));
    R(8) = (R(1)+R(1)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(0)+R(2)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x1_ = XLD((R(8)+0x38ull), 4);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    x0_ = XLD((R(8)+0x34ull), 4);
    x2_ = XLD((R(8)+0x18ull), 4);
    x_XORPS(&x0_, x6_);
    x4_ = XLD((R(8)+0x1cull), 4);
    x5_ = XLD((R(8)+0x20ull), 4);
    if (CC_BE(&F)) { goto L_18d9628; }
    goto L_18d9624;
L_18d9624:
    x_SUBSS(&x0_, x1_);
    goto L_18d9628;
L_18d9628:
    XST((R(9)+0xffffffffffffffe8ull), x2_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(9)+0xffffffffffffffecull), x4_, 4);
    XST((R(9)+0xfffffffffffffff0ull), x5_, 4);
    XST((R(9)+0xfffffffffffffff4ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(9)+0x1cull)));
    rt_div_ip = 0x18d9646ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_div32(c, LD32((R(10)+0x58ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(10)+0x68ull));
    R(8) = (R(1)+R(1)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(0)+R(2)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x1_ = XLD((R(8)+0x38ull), 4);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    x0_ = XLD((R(8)+0x34ull), 4);
    x2_ = XLD((R(8)+0x18ull), 4);
    x_XORPS(&x0_, x6_);
    x4_ = XLD((R(8)+0x1cull), 4);
    x5_ = XLD((R(8)+0x20ull), 4);
    if (CC_BE(&F)) { goto L_18d9688; }
    goto L_18d9684;
L_18d9684:
    x_SUBSS(&x0_, x1_);
    goto L_18d9688;
L_18d9688:
    XST((R(9)+0xfffffffffffffff8ull), x2_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(9)+0xfffffffffffffffcull), x4_, 4);
    XST((R(9)), x5_, 4);
    XST((R(9)+0x4ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    rt_div_ip = 0x18d96a5ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_div32(c, LD32((R(10)+0x58ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(10)+0x68ull));
    R(8) = (R(1)+R(1)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(0)+R(2)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x1_ = XLD((R(8)+0x38ull), 4);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    x0_ = XLD((R(8)+0x34ull), 4);
    x2_ = XLD((R(8)+0x18ull), 4);
    x_XORPS(&x0_, x6_);
    x4_ = XLD((R(8)+0x1cull), 4);
    x5_ = XLD((R(8)+0x20ull), 4);
    if (CC_BE(&F)) { goto L_18d96e7; }
    goto L_18d96e3;
L_18d96e3:
    x_SUBSS(&x0_, x1_);
    goto L_18d96e7;
L_18d96e7:
    XST((R(9)+0x8ull), x2_, 4);
    XST((R(9)+0xcull), x4_, 4);
    XST((R(9)+0x10ull), x5_, 4);
    XST((R(9)+0x14ull), x0_, 4);
    { uint64_t a_ = R(9), b_ = 0x3cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d9707ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d95e0; }
    goto L_18d970d;
L_18d970d:
    R(1) = (uint32_t)((R(3)+R(3)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    STS8((R(5)+0x28ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9747; }
    goto L_18d9723;
L_18d9723:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = 0x1d2abd0ull;
    R(1) = (R(5)+0xc0ull);
    R(9) = (uint32_t)(0x879ull);
    R(4) -= 8; STS64(R(4), 0x18d973eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18fd390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = R(0);
    STS64((R(5)+0x20ull), R(0));
    goto L_18d9774;
L_18d9747:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(1), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d975c; }
    goto L_18d9752;
L_18d9752:
    R(1) = 0xffffffffffffff0ull;
    goto L_18d975c;
L_18d975c:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x18d9768ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (R(4)+0x30ull);
    STS64((R(5)+0x20ull), R(6));
    goto L_18d9774;
L_18d9774:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d97d5; }
    goto L_18d9778;
L_18d9778:
    R(14) = R(12);
    R(15) = (R(7)+0x10ull);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_18d9790;
L_18d9790:
    R(9) = (R(15)+0x10ull);
    R(8) = R(15);
    R(2) = (R(15)+0xfffffffffffffff0ull);
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x18d97a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18dccc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(14) = (R(14)+0xcull);
    { uint64_t a_ = R(15), b_ = 0x3cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(14)+R(6)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(14)+R(6)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(14)+R(6)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_E(&F)) { goto L_18d97d2; }
    goto L_18d97cc;
L_18d97cc:
    R(6) = LDS64((R(5)+0x20ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d97d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d9790;
L_18d97d2:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18d97d5;
L_18d97d5:
    R(4) -= 8; STS64(R(4), 0x18d97daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d97e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d97ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d97f8; }
    goto L_18d97ef;
L_18d97ef:
    R(0) = 0x1d27440ull;
    goto L_18d980b;
L_18d97f8:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8d68ull;
    R(4) -= 8; STS64(R(4), 0x18d980bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18d980b;
L_18d980b:
    R(10) = LD64((R(6)));
    R(9) = 0x1d2abd0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x881ull);
    R(2) = (uint32_t)(0x1a8ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d982cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9916; }
    goto L_18d9838;
L_18d9838:
    R(0) = LD64((R(13)+0x38ull));
    R(1) = LD64((R(0)+0x8ull));
    R(0) = LD64((R(0)));
    ST64((R(6)), R(0));
    ST64((R(6)+0x8ull), R(1));
    ST32((R(6)+0x24ull), (uint64_t)(uint32_t)R(12));
    ST32((R(6)+0x28ull), 0xffffffffull);
    ST64((R(6)+0x30ull), R(12));
    ST64((R(6)+0x38ull), 0x0ull);
    ST32((R(6)+0x40ull), (uint64_t)(uint32_t)R(12));
    ST64((R(6)+0x48ull), R(12));
    ST64((R(6)+0x50ull), 0x0ull);
    ST64((R(6)+0x58ull), 0x0ull);
    ST32((R(6)+0x60ull), (uint64_t)(uint32_t)R(12));
    ST64((R(6)+0x68ull), R(12));
    ST64((R(6)+0x70ull), 0x0ull);
    ST64((R(6)+0x78ull), R(12));
    ST64((R(6)+0x80ull), 0x0ull);
    ST32((R(6)+0x88ull), (uint64_t)(uint32_t)R(12));
    ST8((R(6)+0x8cull), 0x0ull);
    ST32((R(6)+0x150ull), 0xbf800000ull);
    ST32((R(6)+0x154ull), 0xbf800000ull);
    ST64((R(6)+0x158ull), R(12));
    ST64((R(6)+0x160ull), 0x0ull);
    ST64((R(6)+0x168ull), R(12));
    ST64((R(6)+0x170ull), 0x0ull);
    ST64((R(6)+0x178ull), R(12));
    ST64((R(6)+0x180ull), 0x0ull);
    ST64((R(6)+0x188ull), R(12));
    ST64((R(6)+0x190ull), 0x0ull);
    ST64((R(6)+0x198ull), R(12));
    ST64((R(6)+0x1a0ull), 0x0ull);
    goto L_18d9919;
L_18d9916:
    R(6) = R(12);
    goto L_18d9919;
L_18d9919:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18d9923ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18dc390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18d9932ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18dc0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18d993aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18d66c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d99f0; }
    goto L_18d9942;
L_18d9942:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d99a9; }
    goto L_18d9947;
L_18d9947:
    if (CC_LE(&F)) { goto L_18d9a41; }
    goto L_18d994d;
L_18d994d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18d99f0; }
    goto L_18d9956;
L_18d9956:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d9a41; }
    goto L_18d995f;
L_18d995f:
    R(3) = LD64((R(6)+0x30ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d997e; }
    goto L_18d9968;
L_18d9968:
    R(4) -= 8; STS64(R(4), 0x18d996dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d997aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    ST64((R(6)+0x30ull), R(12));
    goto L_18d997e;
L_18d997e:
    R(1) = R(6);
    ST32((R(6)+0x80ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x18d998dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18d5880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(4) -= 8; STS64(R(4), 0x18d9992ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d999full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(3) = (uint32_t)(0x3ull);
    goto L_18d9a44;
L_18d99a9:
    R(3) = LD64((R(6)+0x30ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d99c8; }
    goto L_18d99b2;
L_18d99b2:
    R(4) -= 8; STS64(R(4), 0x18d99b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d99c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    ST64((R(6)+0x30ull), R(12));
    goto L_18d99c8;
L_18d99c8:
    R(1) = R(6);
    ST32((R(6)+0x80ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x18d99d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18d5880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(4) -= 8; STS64(R(4), 0x18d99dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d99e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(3) = (uint32_t)(0x1ull);
    goto L_18d9a44;
L_18d99f0:
    R(3) = LD64((R(13)+0x38ull));
    R(14) = LD64((R(3)+0x30ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9a13; }
    goto L_18d99fd;
L_18d99fd:
    R(4) -= 8; STS64(R(4), 0x18d9a02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(14);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d9a0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    ST64((R(3)+0x30ull), R(12));
    goto L_18d9a13;
L_18d9a13:
    ST32((R(3)+0x80ull), (uint64_t)(uint32_t)R(12));
    R(3) = LD64((R(13)+0x38ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9a3d; }
    goto L_18d9a23;
L_18d9a23:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18d9a2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18d5880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(4) -= 8; STS64(R(4), 0x18d9a30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d9a3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18d9a3d;
L_18d9a3d:
    ST64((R(13)+0x38ull), R(6));
    goto L_18d9a41;
L_18d9a41:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_18d9a44;
L_18d9a44:
    { uint64_t a_ = LDS8((R(5)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9a57; }
    goto L_18d9a4a;
L_18d9a4a:
    R(2) = LDS64((R(5)+0x20ull));
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18d9a57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18fd500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18d9a57;
L_18d9a57:
    R(0) = (uint32_t)(LDS32((R(5)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9a7c; }
    goto L_18d9a61;
L_18d9a61:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d9a7c; }
    goto L_18d9a65;
L_18d9a65:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9a7c; }
    goto L_18d9a6a;
L_18d9a6a:
    R(4) -= 8; STS64(R(4), 0x18d9a6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d9a7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18d9a7c;
L_18d9a7c:
    x6_ = XLDS((R(5)+0x70ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(5)+0xd0ull));
    R(4) = (R(5)+0x80ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_18d9aa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_18d9aa0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x10ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x18ull), R(14));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST64((R(0)+0xffffffffffffffe8ull), R(15));
    R(15) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(0) = LD64((R(1)+0x38ull));
    ST64((R(5)+0xffffffffffffff87ull), R(7));
    ST64((R(5)+0xffffffffffffff8full), R(7));
    R(2) = (uint32_t)(LD32((R(0)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9aef; }
    goto L_18d9ae2;
L_18d9ae2:
    R(1) = (R(5)+0xffffffffffffff87ull);
    R(4) -= 8; STS64(R(4), 0x18d9aebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18dc770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffff8full)));
    goto L_18d9aef;
L_18d9aef:
    R(0) = LD64((R(15)+0x38ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(0)+0x80ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d9bbd; }
    goto L_18d9b01;
L_18d9b01:
    x6_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x7_, x7_);
    goto L_18d9b10;
L_18d9b10:
    R(0) = LD64((R(0)+0x78ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = LD64((R(0)+R(1)*8));
    { uint64_t a_ = LD32((R(2)+0x3cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d9bab; }
    goto L_18d9b23;
L_18d9b23:
    x0_ = XLD((R(2)+0x34ull), 4);
    x1_ = XLD((R(2)+0x38ull), 4);
    x_XORPS(&x0_, x6_);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    x2_ = XLD((R(2)+0x18ull), 4);
    x3_ = XLD((R(2)+0x1cull), 4);
    x4_ = XLD((R(2)+0x20ull), 4);
    XST((R(5)+0xffffffffffffffa3ull), x0_, 4);
    XST((R(5)+0xffffffffffffff97ull), x2_, 4);
    XST((R(5)+0xffffffffffffff9bull), x3_, 4);
    XST((R(5)+0xffffffffffffff9full), x4_, 4);
    if (CC_BE(&F)) { goto L_18d9b61; }
    goto L_18d9b58;
L_18d9b58:
    x_SUBSS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffa3ull), x0_, 4);
    goto L_18d9b61;
L_18d9b61:
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff93ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d9b80; }
    goto L_18d9b6d;
L_18d9b6d:
    R(2) = (R(5)+0xffffffffffffff97ull);
    R(1) = (R(5)+0xffffffffffffff87ull);
    R(4) -= 8; STS64(R(4), 0x18d9b7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18db870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffff8full)));
    goto L_18d9bab;
L_18d9b80:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0xffffffffffffff87ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_18d9ba4; }
    goto L_18d9b8d;
L_18d9b8d:
    XST((R(0)), x2_, 4);
    XST((R(0)+0x4ull), x3_, 4);
    XST((R(0)+0x8ull), x4_, 4);
    XST((R(0)+0xcull), x0_, 4);
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffff8full)));
    goto L_18d9ba4;
L_18d9ba4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffff8full), (uint64_t)(uint32_t)R(8));
    goto L_18d9bab;
L_18d9bab:
    R(0) = LD64((R(15)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18d9bb7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18d9b10; }
    goto L_18d9bbd;
L_18d9bbd:
    R(0) = (uint32_t)(0xffull);
    ST32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0xffffffffffffffb7ull);
    ST16((R(5)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(1) = R(15);
    ST64((R(5)+0xffffffffffffffbfull), R(7));
    ST32((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(7));
    ST64((R(5)+0xffffffffffffffd7ull), R(7));
    ST32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(7));
    ST64((R(5)+0xffffffffffffffefull), R(7));
    ST32((R(5)+0xfffffffffffffff7ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0xffffffffffffffffull), 0xff0000ull);
    R(4) -= 8; STS64(R(4), 0x18d9bf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18da100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = LD64((R(15)+0x8ull));
    R(8) = (R(5)+0x7ull);
    R(2) = (R(5)+0xffffffffffffffa7ull);
    R(1) = (uint32_t)(LD16((R(0)+0x48ull)));
    ST16((R(5)+0xffffffffffffffffull), (uint64_t)(uint16_t)R(1));
    R(1) = (R(5)+0xffffffffffffffb7ull);
    R(4) -= 8; STS64(R(4), 0x18d9c14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18e3e30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(3) = LD64((R(15)+0x48ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9c2f; }
    goto L_18d9c1d;
L_18d9c1d:
    R(4) -= 8; STS64(R(4), 0x18d9c22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d9c2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18d9c2f;
L_18d9c2f:
    R(14) = (uint32_t)(LD32((R(5)+0xffffffffffffff8full)));
    R(0) = (uint32_t)(0x100ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64((R(15)+0x48ull), R(7));
    ST64((R(15)+0x50ull), R(7));
    if (CC_A(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(14) = (uint32_t)R(14); }
    R(4) -= 8; STS64(R(4), 0x18d9c4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d9c54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d9c5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d9c6a; }
    goto L_18d9c61;
L_18d9c61:
    R(0) = 0x1d27440ull;
    goto L_18d9c7d;
L_18d9c6a:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8d40ull;
    R(4) -= 8; STS64(R(4), 0x18d9c7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_18d9c7d;
L_18d9c7d:
    R(10) = LD64((R(3)));
    R(9) = 0x1d2abd0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x8ceull);
    R(2) = (uint32_t)(0x38ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d9c9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9cec; }
    goto L_18d9ca3;
L_18d9ca3:
    x2_ = XLDS(0x1f6da9cull, 4);
    R(9) = (R(5)+0xffffffffffffff87ull);
    x0_ = XLD((R(5)+0xffffffffffffffa7ull), 4);
    R(8) = (R(5)+0x7ull);
    x1_ = XLD((R(5)+0xffffffffffffffafull), 4);
    R(2) = (R(5)+0xffffffffffffff97ull);
    x_MULSS(&x0_, x2_);
    R(1) = R(0);
    x_MULSS(&x1_, x2_);
    XST((R(5)+0xffffffffffffff97ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffabull), 4);
    x_MULSS(&x0_, x2_);
    XST((R(5)+0xffffffffffffff9full), x1_, 4);
    XST((R(5)+0xffffffffffffff9bull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18d9ce9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18e26b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(7) = R(0);
    goto L_18d9cec;
L_18d9cec:
    R(0) = LD64((R(15)+0x38ull));
    x6_ = XLD((R(0)+0x154ull), 4);
    x7_ = XLD((R(0)+0x150ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9e4e; }
    goto L_18d9d09;
L_18d9d09:
    STS64((R(4)+0x110ull), R(6));
    goto L_18d9d11;
L_18d9d11:
    x2_ = x7_;
    x1_ = x6_;
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x18d9d22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18e57b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d9e46; }
    goto L_18d9d2a;
L_18d9d2a:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x2_ = x6_;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = R(7);
    { uint64_t a_ = R(2), b_ = LD64((R(5)+0xffffffffffffff87ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(3) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d9d42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18e47d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9e43; }
    goto L_18d9d4e;
L_18d9d4e:
    x1_ = x6_;
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d9d59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18e3b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9e29; }
    goto L_18d9d61;
L_18d9d61:
    R(1) = LD64((R(15)+0x8ull));
    R(0) = (uint32_t)(LD16((R(1)+0x4aull)));
    { uint64_t a_ = LD32((R(7)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d9e29; }
    goto L_18d9d72;
L_18d9d72:
    { uint64_t a_ = LD8((R(1)+0x48ull)), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9d89; }
    goto L_18d9d78;
L_18d9d78:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d9d80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18e5d90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d9e29; }
    goto L_18d9d89;
L_18d9d89:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9e1e; }
    goto L_18d9d92;
L_18d9d92:
    R(0) = (uint32_t)(LD32((R(3)+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9dbb; }
    goto L_18d9d9c;
L_18d9d9c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d9dbb; }
    goto L_18d9da0;
L_18d9da0:
    R(6) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9dbb; }
    goto L_18d9da9;
L_18d9da9:
    R(4) -= 8; STS64(R(4), 0x18d9daeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d9dbbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18d9dbb;
L_18d9dbb:
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9de4; }
    goto L_18d9dc5;
L_18d9dc5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d9de4; }
    goto L_18d9dc9;
L_18d9dc9:
    R(6) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9de4; }
    goto L_18d9dd2;
L_18d9dd2:
    R(4) -= 8; STS64(R(4), 0x18d9dd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d9de4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18d9de4;
L_18d9de4:
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9e0c; }
    goto L_18d9dee;
L_18d9dee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d9e0c; }
    goto L_18d9df2;
L_18d9df2:
    R(6) = LD64((R(3)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9e0c; }
    goto L_18d9dfa;
L_18d9dfa:
    R(4) -= 8; STS64(R(4), 0x18d9dffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d9e0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18d9e0c;
L_18d9e0c:
    R(4) -= 8; STS64(R(4), 0x18d9e11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d9e1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18d9e1e;
L_18d9e1e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18d9e21ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18d9d11; }
    goto L_18d9e27;
L_18d9e27:
    goto L_18d9e46;
L_18d9e29:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d9e31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18d57e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(4) -= 8; STS64(R(4), 0x18d9e36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d9e43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18d9e43;
L_18d9e43:
    R(7) = R(3);
    goto L_18d9e46;
L_18d9e46:
    R(6) = LDS64((R(4)+0x110ull));
    goto L_18d9e4e;
L_18d9e4e:
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff93ull)));
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(14) = LDS64((R(4)+0x120ull));
    ST64((R(15)+0x40ull), R(7));
    R(15) = LDS64((R(4)+0xf0ull));
    R(7) = LDS64((R(4)+0x118ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9ea3; }
    goto L_18d9e84;
L_18d9e84:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d9ea3; }
    goto L_18d9e88;
L_18d9e88:
    R(3) = LD64((R(5)+0xffffffffffffff87ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9ea3; }
    goto L_18d9e91;
L_18d9e91:
    R(4) -= 8; STS64(R(4), 0x18d9e96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d9ea3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18d9ea3;
L_18d9ea3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_18d9eb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_18d9eb0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_18d9ece; }
    goto L_18d9ec7;
L_18d9ec7:
    R(4) -= 8; STS64(R(4), 0x18d9eccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18d9f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_18d9ed3;
L_18d9ece:
    R(4) -= 8; STS64(R(4), 0x18d9ed3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18da100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_18d9ed3;
L_18d9ed3:
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (uint32_t)(0x100ull);
    { uint64_t a_ = LD16((R(0)+0x48ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d9eed; }
    goto L_18d9ee2;
L_18d9ee2:
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18d9eedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18d5310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_18d9eed;
L_18d9eed:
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

void F_18d9f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_18d9f00:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x40ull));
    R(7) = R(1);
    R(14) = R(2);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(2) = (uint32_t)(LD32((R(0)+0x18ull)));
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(5) = (uint32_t)((R(1)+R(1)*4));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    R(15) = (uint32_t)((R(2)*4));
    R(0) = (uint32_t)((R(0)+R(0)*2));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(12) = (uint32_t)((R(0)*4));
    R(6) = (uint32_t)((R(15)+0xcull));
    R(0) = (uint32_t)((R(12)+R(5)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_18d9f64; }
    goto L_18d9f60;
L_18d9f60:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_18d9f8f;
L_18d9f64:
    R(4) -= 8; STS64(R(4), 0x18d9f69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = 0x1d2abd0ull;
    STS32((R(4)+0x20ull), 0x9dfull);
    R(8) = 0x1d26c78ull;
    R(2) = R(6);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d9f8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(6) = R(0);
    goto L_18d9f8f;
L_18d9f8f:
    R(2) = LD64((R(7)+0x40ull));
    R(13) = (R(15)+R(6));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST64((R(7)+0x48ull), R(6));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = LD64((R(2)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(0);
    STS64((R(4)+0x98ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18d9fbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(7)+0x40ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18da08c; }
    goto L_18d9fcb;
L_18d9fcb:
    goto L_18d9fd0;
L_18d9fd0:
    R(9) = LD64((R(7)+0x40ull));
    R(1) = (uint32_t)((R(3)+0x1ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)(LD32((R(9)+0x18ull)));
    R(15) = (R(11)+R(11)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18da008; }
    goto L_18d9fec;
L_18d9fec:
    R(9) = LD64((R(9)+0x10ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(10) = (uint32_t)(LD8((R(9)+R(0)*4+0x3ull)));
    goto L_18d9ff8;
L_18d9ff8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = LD8((R(9)+R(1)*4+0x3ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18da008; }
    goto L_18d9fff;
L_18d9fff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18da006ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d9ff8; }
    goto L_18da008;
L_18da008:
    ST16((R(13)+R(15)*4+0x10ull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST16((R(13)+R(15)*4+0x12ull), (uint64_t)(uint16_t)R(3));
    R(0) = LD64((R(7)+0x40ull));
    R(1) = LD64((R(0)+0x20ull));
    R(0) = (uint32_t)(LD32((R(1)+R(11)*8)));
    ST32((R(13)+R(15)*4), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x40ull));
    R(1) = LD64((R(0)+0x20ull));
    R(0) = (uint32_t)(LD32((R(1)+R(11)*8+0x4ull)));
    ST32((R(13)+R(15)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x40ull));
    R(1) = LD64((R(0)+0x20ull));
    R(0) = (uint32_t)(LD32((R(1)+R(11)*8+0x8ull)));
    ST32((R(13)+R(15)*4+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x40ull));
    R(1) = LD64((R(0)+0x20ull));
    R(0) = (uint32_t)(LD32((R(1)+R(11)*8+0xcull)));
    ST32((R(13)+R(15)*4+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18da07d; }
    goto L_18da063;
L_18da063:
    R(0) = LD64((R(7)+0x40ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = LD64((R(0)+0x10ull));
    R(0) = (uint32_t)(LD8((R(1)+R(2)*4+0x2ull)));
    ST32((R(6)+R(2)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18da07bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18da063; }
    goto L_18da07d;
L_18da07d:
    R(0) = LD64((R(7)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18da086ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d9fd0; }
    goto L_18da08c;
L_18da08c:
    R(0) = (uint32_t)(LDS32((R(4)+0x80ull)));
    R(2) = R(14);
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    R(0) = (uint32_t)(LDS32((R(4)+0x88ull)));
    ST32((R(14)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x98ull));
    ST64((R(14)+0x8ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x90ull)));
    ST32((R(14)+0x28ull), (uint64_t)(uint32_t)R(0));
    ST32((R(14)+0x30ull), 0x4ull);
    ST64((R(14)+0x38ull), R(6));
    ST32((R(14)), 0xcull);
    ST32((R(14)+0x18ull), 0x14ull);
    ST64((R(14)+0x20ull), R(13));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_18d53d0(c); return;
}

void F_18da100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_18da100:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(1)+0x38ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(11));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)(LD32((R(11)+0x80ull)));
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18da18f; }
    goto L_18da146;
L_18da146:
    R(10) = LD64((R(11)+0x78ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = R(10);
    goto L_18da150;
L_18da150:
    R(0) = LD64((R(9)));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18da16f; }
    goto L_18da159;
L_18da159:
    R(1) = LD64((R(10)+R(6)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD16((R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(1)+0x8ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(6) = (uint32_t)R(6); }
    goto L_18da16f;
L_18da16f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x18da179ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_18da150; }
    goto L_18da17b;
L_18da17b:
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(11) = LDS64((R(4)+0x30ull));
    goto L_18da18f;
L_18da18f:
    R(1) = (uint32_t)(LD32((R(11)+0x20ull)));
    R(15) = (uint32_t)((R(0)*4));
    R(5) = (uint32_t)((R(13)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)((R(13)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(3) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((R(12)+R(1)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_18da1cc; }
    goto L_18da1c7;
L_18da1c7:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18da1f7;
L_18da1cc:
    R(4) -= 8; STS64(R(4), 0x18da1d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = 0x1d2abd0ull;
    STS32((R(4)+0x20ull), 0x96aull);
    R(8) = 0x1d26c78ull;
    R(2) = R(7);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18da1f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(14) = R(0);
    goto L_18da1f7;
L_18da1f7:
    R(0) = LDS64((R(4)+0xa0ull));
    R(1) = (R(3)+R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(7) = (R(15)+R(14));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(3)+R(5));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)+0x48ull), R(14));
    ST64((R(0)+0x50ull), R(1));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(12) = R(0);
    R(0) = LD64((R(0)+0x38ull));
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(8) = (uint32_t)(LD32((R(0)+0x20ull)));
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x18da252ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(15) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18da306; }
    goto L_18da268;
L_18da268:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_18da270;
L_18da270:
    R(0) = LD64((R(12)+0x38ull));
    R(1) = LD64((R(0)+0x78ull));
    R(9) = LD64((R(10)+R(1)));
    { uint64_t a_ = LD32((R(9)+0x3cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18da2f6; }
    goto L_18da284;
L_18da284:
    R(2) = LD64((R(9)));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = LD32((R(3)+R(0)*4)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18da2b4; }
    goto L_18da290;
L_18da290:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(7)+R(1)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(7)+R(1)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(7)+R(1)*4+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(3)+R(0)*4), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_18da2b4;
L_18da2b4:
    R(2) = LD64((R(2)+0x28ull));
    { uint64_t a_ = R(2), b_ = LD64((R(9))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18da2f6; }
    goto L_18da2bd;
L_18da2bd:
    goto L_18da2c0;
L_18da2c0:
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = LD32((R(3)+R(0)*4)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18da2ed; }
    goto L_18da2c9;
L_18da2c9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(7)+R(1)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(7)+R(1)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(7)+R(1)*4+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(3)+R(0)*4), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_18da2ed;
L_18da2ed:
    R(2) = LD64((R(2)+0x28ull));
    { uint64_t a_ = R(2), b_ = LD64((R(9))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x18da2f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_18da2c0; }
    goto L_18da2f6;
L_18da2f6:
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x18da2feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_18da270; }
    goto L_18da304;
L_18da304:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18da306;
L_18da306:
    R(1) = LDS64((R(4)+0xa8ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(13));
    R(13) = LDS64((R(4)+0x30ull));
    ST64((R(1)+0x8ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(2));
    ST64((R(1)+0x20ull), R(13));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(8));
    ST32((R(1)), 0xcull);
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x38ull), R(14));
    ST32((R(1)+0x30ull), 0x4ull);
    ST32((R(1)+0x18ull), 0x14ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18da45f; }
    goto L_18da356;
L_18da356:
    x2_ = XLDS(0x1f70010ull, 4);
    goto L_18da360;
L_18da360:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18da36a; }
    goto L_18da365;
L_18da365:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_18da374;
L_18da36a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_E(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(11) = (uint32_t)R(11); }
    goto L_18da374;
L_18da374:
    R(0) = LD64((R(12)+0x38ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = LD64((R(0)+0x78ull));
    R(9) = LD64((R(1)+R(2)*8));
    { uint64_t a_ = LD32((R(9)+0x3cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18da44e; }
    goto L_18da38f;
L_18da38f:
    R(2) = LD64((R(9)));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(2)+0x40ull), 0xffffffffull);
    R(0) = (uint32_t)(LD32((R(3)+R(0)*4)));
    ST32((R(14)+R(1)*4), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(2)+0x28ull));
    { uint64_t a_ = R(8), b_ = LD64((R(9))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18da3df; }
    goto L_18da3af;
L_18da3af:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_18da3c0;
L_18da3c0:
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    R(0) = (uint32_t)(LD32((R(3)+R(0)*4)));
    ST32((R(14)+R(2)*4), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((R(2)+0x1ull));
    ST32((R(8)+0x40ull), 0xffffffffull);
    R(8) = LD64((R(8)+0x28ull));
    { uint64_t a_ = R(8), b_ = LD64((R(9))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x18da3ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_18da3c0; }
    goto L_18da3df;
L_18da3df:
    R(0) = (uint32_t)(LD16((R(9)+0x8ull)));
    x1_ = XLD((R(9)+0x1cull), 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    XSTS((R(4)+0x3cull), x1_, 4);
    x1_ = XLD((R(9)+0x34ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    x_XORPS(&x1_, x2_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(9)+0x20ull), 4);
    STS16((R(4)+0x4aull), (uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = (R(2)+R(2)*4);
    STS16((R(4)+0x48ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    XSTS((R(4)+0x44ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 16);
    XST((R(13)+R(1)*4), x0_, 16);
    ST32((R(13)+R(1)*4+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(12)+0x50ull));
    ST16((R(0)+R(2)*2), (uint64_t)(uint16_t)R(11));
    ST8((R(9)+0x4cull), (uint64_t)(uint8_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    goto L_18da44e;
L_18da44e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x18da459ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_18da360; }
    goto L_18da45f;
L_18da45f:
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_18da470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18da470:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff90ull);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(1)+0xf0ull), 4);
    x_XORPS(&x5_, x5_);
    x_SUBSS(&x1_, XLD((R(1)+0x90ull), 4));
    R(3) = R(1);
    x0_ = x5_;
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_18da4a2; }
    goto L_18da49f;
L_18da49f:
    x0_ = x1_;
    goto L_18da4a2;
L_18da4a2:
    x1_ = XLD((R(1)+0x114ull), 4);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBSS(&x1_, XLD((R(1)+0xb4ull), 4));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(15));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_18da4c4; }
    goto L_18da4bd;
L_18da4bd:
    x0_ = x1_;
    R(11) = (uint32_t)((R(15)+0x1ull));
    goto L_18da4c4;
L_18da4c4:
    x1_ = XLD((R(1)+0x138ull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0xd8ull), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_18da4e2; }
    goto L_18da4d9;
L_18da4d9:
    x0_ = x1_;
    R(11) = (uint32_t)(0x2ull);
    goto L_18da4e2;
L_18da4e2:
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x150ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_18da524; }
    goto L_18da4eb;
L_18da4eb:
    R(4) -= 8; STS64(R(4), 0x18da4f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = 0x1d2abd0ull;
    R(0) = 0x1d2ac30ull;
    R(9) = (uint32_t)(0x36cull);
    R(2) = (uint32_t)(0x20ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18da516ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_18da524:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    x_XORPS(&x4_, x4_);
    STS64((R(4)+0x1a8ull), R(6));
    x3_ = x5_;
    STS64((R(4)+0x160ull), R(14));
    XSTS((R(4)+0x140ull), x7_, 16);
    x7_ = XLD((R(11)+R(1)+0xf0ull), 4);
    x0_ = XLD((R(11)+R(1)+0x100ull), 4);
    R(0) = LD64((R(11)+R(1)+0x108ull));
    R(9) = (uint32_t)(LD32((R(11)+R(1)+0xfcull)));
    R(10) = (uint32_t)(LD32((R(11)+R(1)+0x9cull)));
    XSTS((R(4)+0x130ull), x8_, 16);
    x8_ = XLD((R(11)+R(1)+0xf4ull), 4);
    XSTS((R(4)+0x120ull), x9_, 16);
    x9_ = XLD((R(11)+R(1)+0xf8ull), 4);
    XSTS((R(4)+0xe0ull), x13_, 16);
    x13_ = XLD((R(11)+R(1)+0x90ull), 4);
    XSTS((R(4)+0xd0ull), x14_, 16);
    x14_ = XLD((R(11)+R(1)+0x94ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(11)+R(1)+0xa0ull), 4);
    XSTS((R(4)+0xc0ull), x15_, 16);
    x15_ = XLD((R(11)+R(1)+0x98ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    XSTS((R(4)+0x54ull), x14_, 4);
    x_SUBSS(&x14_, x8_);
    XSTS((R(4)+0x50ull), x13_, 4);
    x_SUBSS(&x13_, x7_);
    XSTS((R(4)+0x58ull), x15_, 4);
    x_SUBSS(&x15_, x9_);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(11)+R(1)+0xa8ull));
    x2_ = x14_;
    XSTS((R(5)+0x90ull), x7_, 4);
    x_MULSS(&x2_, x14_);
    x0_ = x13_;
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(9));
    x_MULSS(&x0_, x13_);
    x1_ = x15_;
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(10));
    x_MULSS(&x1_, x15_);
    STS64((R(4)+0x68ull), R(0));
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x30ull), x7_, 4);
    XSTS((R(5)+0x98ull), x8_, 4);
    XSTS((R(4)+0x34ull), x8_, 4);
    XSTS((R(5)+0xa0ull), x9_, 4);
    XSTS((R(4)+0x38ull), x9_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x4_, x2_);
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_18da69c; }
    goto L_18da681;
L_18da681:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x4_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x15_, x0_);
    goto L_18da69c;
L_18da69c:
    R(14) = (uint32_t)(LD32((R(1)+0x20ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)(LDS32((R(4)+0x7cull)));
    x4_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    XSTS((R(4)+0x150ull), x6_, 16);
    x6_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    XSTS((R(4)+0x110ull), x10_, 16);
    XSTS((R(4)+0x100ull), x11_, 16);
    XSTS((R(4)+0xf0ull), x12_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18daaba; }
    goto L_18da6e4;
L_18da6e4:
    R(0) = LD64((R(1)+0x30ull));
    STS64((R(4)+0x168ull), R(7));
    R(2) = (R(0)+0x8ull);
    R(1) = (R(0)+0x28ull);
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((R(0)*4));
    goto L_18da710;
L_18da710:
    x10_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x11_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x2_ = x10_;
    x12_ = XLD((R(2)), 4);
    x_SUBSS(&x2_, x7_);
    x7_ = x11_;
    x1_ = x12_;
    x_SUBSS(&x7_, x8_);
    x_SUBSS(&x1_, x9_);
    x9_ = x2_;
    x_MULSS(&x2_, x14_);
    x0_ = x7_;
    x_MULSS(&x9_, x15_);
    x8_ = x1_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x8_, x14_);
    x_SUBSS(&x9_, x1_);
    x_MULSS(&x7_, x13_);
    x_SUBSS(&x8_, x0_);
    x_SUBSS(&x7_, x2_);
    x2_ = x9_;
    x_MULSS(&x2_, x9_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18da7e1; }
    goto L_18da798;
L_18da798:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18da7e1; }
    goto L_18da7a0;
L_18da7a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18da7e1; }
    goto L_18da7a5;
L_18da7a5:
    x0_ = XLD((R(2)+0x8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    x3_ = x2_;
    R(0) = LD64((R(2)+0x10ull));
    x6_ = x8_;
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    x5_ = x9_;
    XSTS((R(4)+0x70ull), x10_, 4);
    x4_ = x7_;
    XSTS((R(4)+0x74ull), x11_, 4);
    XSTS((R(4)+0x78ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    goto L_18da7e1;
L_18da7e1:
    x10_ = XLD((R(2)+0x18ull), 4);
    x11_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x2_ = x10_;
    x_SUBSS(&x2_, XLD((R(11)+R(3)+0xf0ull), 4));
    x12_ = XLD((R(1)), 4);
    x7_ = x11_;
    x_SUBSS(&x7_, XLD((R(11)+R(3)+0xf4ull), 4));
    x1_ = x12_;
    x_SUBSS(&x1_, XLD((R(11)+R(3)+0xf8ull), 4));
    x9_ = x2_;
    x_MULSS(&x2_, x14_);
    x0_ = x7_;
    x_MULSS(&x9_, x15_);
    x8_ = x1_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x8_, x14_);
    x_SUBSS(&x9_, x1_);
    x_MULSS(&x7_, x13_);
    x_SUBSS(&x8_, x0_);
    x_SUBSS(&x7_, x2_);
    x2_ = x9_;
    x_MULSS(&x2_, x9_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18da8c2; }
    goto L_18da879;
L_18da879:
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18da8c2; }
    goto L_18da881;
L_18da881:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18da8c2; }
    goto L_18da886;
L_18da886:
    x0_ = XLD((R(1)+0x8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    x3_ = x2_;
    R(0) = LD64((R(1)+0x10ull));
    x6_ = x8_;
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    x5_ = x9_;
    XSTS((R(4)+0x70ull), x10_, 4);
    x4_ = x7_;
    XSTS((R(4)+0x74ull), x11_, 4);
    XSTS((R(4)+0x78ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    goto L_18da8c2;
L_18da8c2:
    x10_ = XLD((R(2)+0x38ull), 4);
    x11_ = XLD((R(1)+0x1cull), 4);
    x2_ = x10_;
    x_SUBSS(&x2_, XLD((R(11)+R(3)+0xf0ull), 4));
    x12_ = XLD((R(1)+0x20ull), 4);
    x7_ = x11_;
    x_SUBSS(&x7_, XLD((R(11)+R(3)+0xf4ull), 4));
    x1_ = x12_;
    x_SUBSS(&x1_, XLD((R(11)+R(3)+0xf8ull), 4));
    x9_ = x2_;
    x_MULSS(&x2_, x14_);
    x0_ = x7_;
    x_MULSS(&x9_, x15_);
    x8_ = x1_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x8_, x14_);
    x_SUBSS(&x9_, x1_);
    x_MULSS(&x7_, x13_);
    x_SUBSS(&x8_, x0_);
    x_SUBSS(&x7_, x2_);
    x2_ = x9_;
    x_MULSS(&x2_, x9_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18da9a4; }
    goto L_18da95b;
L_18da95b:
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18da9a4; }
    goto L_18da963;
L_18da963:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18da9a4; }
    goto L_18da968;
L_18da968:
    x0_ = XLD((R(1)+0x28ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    x3_ = x2_;
    R(0) = LD64((R(1)+0x30ull));
    x6_ = x8_;
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    x5_ = x9_;
    XSTS((R(4)+0x70ull), x10_, 4);
    x4_ = x7_;
    XSTS((R(4)+0x74ull), x11_, 4);
    XSTS((R(4)+0x78ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    goto L_18da9a4;
L_18da9a4:
    x10_ = XLD((R(2)+0x58ull), 4);
    x11_ = XLD((R(1)+0x3cull), 4);
    x2_ = x10_;
    x_SUBSS(&x2_, XLD((R(11)+R(3)+0xf0ull), 4));
    x12_ = XLD((R(1)+0x40ull), 4);
    x7_ = x11_;
    x_SUBSS(&x7_, XLD((R(11)+R(3)+0xf4ull), 4));
    x1_ = x12_;
    x_SUBSS(&x1_, XLD((R(11)+R(3)+0xf8ull), 4));
    x9_ = x2_;
    x_MULSS(&x2_, x14_);
    x0_ = x7_;
    x_MULSS(&x9_, x15_);
    x8_ = x1_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x8_, x14_);
    x_SUBSS(&x9_, x1_);
    x_MULSS(&x7_, x13_);
    x_SUBSS(&x8_, x0_);
    x_SUBSS(&x7_, x2_);
    x2_ = x9_;
    x_MULSS(&x2_, x9_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18daa86; }
    goto L_18daa3d;
L_18daa3d:
    R(0) = (uint32_t)(LD32((R(1)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18daa86; }
    goto L_18daa45;
L_18daa45:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18daa86; }
    goto L_18daa4a;
L_18daa4a:
    x0_ = XLD((R(1)+0x48ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    x3_ = x2_;
    R(0) = LD64((R(1)+0x50ull));
    x6_ = x8_;
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    x5_ = x9_;
    XSTS((R(4)+0x70ull), x10_, 4);
    x4_ = x7_;
    XSTS((R(4)+0x74ull), x11_, 4);
    XSTS((R(4)+0x78ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    goto L_18daa86;
L_18daa86:
    x7_ = XLDS((R(5)+0x90ull), 4);
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x8_ = XLDS((R(5)+0x98ull), 4);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x9_ = XLDS((R(5)+0xa0ull), 4);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18daaacull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18da710; }
    goto L_18daab2;
L_18daab2:
    R(7) = LDS64((R(4)+0x168ull));
    goto L_18daaba;
L_18daaba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18dabce; }
    goto L_18daac3;
L_18daac3:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18daad4;
L_18daad4:
    x10_ = XLD((R(1)), 4);
    x11_ = XLD((R(1)+0x4ull), 4);
    x2_ = x10_;
    x12_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x2_, x7_);
    x7_ = x11_;
    x1_ = x12_;
    x_SUBSS(&x7_, x8_);
    x_SUBSS(&x1_, x9_);
    x9_ = x2_;
    x_MULSS(&x2_, x14_);
    x0_ = x7_;
    x_MULSS(&x9_, x15_);
    x8_ = x1_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x8_, x14_);
    x_SUBSS(&x9_, x1_);
    x_MULSS(&x7_, x13_);
    x_SUBSS(&x8_, x0_);
    x_SUBSS(&x7_, x2_);
    x2_ = x9_;
    x_MULSS(&x2_, x9_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18daba1; }
    goto L_18dab5c;
L_18dab5c:
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18daba1; }
    goto L_18dab64;
L_18dab64:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18daba1; }
    goto L_18dab69;
L_18dab69:
    x0_ = XLD((R(1)+0x10ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x18ull));
    x3_ = x2_;
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    x6_ = x8_;
    XSTS((R(4)+0x70ull), x10_, 4);
    x5_ = x9_;
    XSTS((R(4)+0x74ull), x11_, 4);
    x4_ = x7_;
    XSTS((R(4)+0x78ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    goto L_18daba1;
L_18daba1:
    x7_ = XLDS((R(5)+0x90ull), 4);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x8_ = XLDS((R(5)+0x98ull), 4);
    x9_ = XLDS((R(5)+0xa0ull), 4);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18dabc3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18daad4; }
    goto L_18dabc9;
L_18dabc9:
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(8));
    goto L_18dabce;
L_18dabce:
    x13_ = XLD((R(3)+0x150ull), 4);
    x_XORPS(&x0_, x0_);
    x15_ = XLDS((R(4)+0xc0ull), 16);
    x14_ = XLDS((R(4)+0xd0ull), 16);
    R(6) = LDS64((R(4)+0x1a8ull));
    x_SQRTSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_18dac18; }
    goto L_18dabfe;
L_18dabfe:
    R(4) -= 8; STS64(R(4), 0x18dac03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(9) = (uint32_t)(0x38full);
    R(0) = 0x1d2ac90ull;
    goto L_18daf7d;
L_18dac18:
    x0_ = x6_;
    x2_ = x5_;
    x_MULSS(&x0_, x6_);
    x1_ = x4_;
    x_MULSS(&x2_, x5_);
    x_XORPS(&x12_, x12_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_18dac5e; }
    goto L_18dac46;
L_18dac46:
    x1_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x4_, x1_);
    goto L_18dac5e;
L_18dac5e:
    x7_ = XLDS((R(4)+0x74ull), 4);
    x3_ = x12_;
    x0_ = XLDS((R(4)+0x70ull), 4);
    x1_ = XLDS((R(4)+0x78ull), 4);
    x8_ = XLDS(0x1f6ffe0ull, 4);
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x7_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18daebc; }
    goto L_18dac9b;
L_18dac9b:
    R(0) = LD64((R(3)+0x30ull));
    R(2) = (R(0)+0xcull);
    R(1) = (R(0)+0x2cull);
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)((R(0)*4));
    goto L_18dacc0;
L_18dacc0:
    x9_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x1_ = x4_;
    x10_ = XLD((R(2)+0xfffffffffffffff4ull), 4);
    x2_ = x9_;
    x11_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x0_ = x10_;
    x_MULSS(&x2_, x5_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, x7_);
    x_ANDPS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18dad3a; }
    goto L_18dacff;
L_18dacff:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dad3a; }
    goto L_18dad06;
L_18dad06:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dad3a; }
    goto L_18dad0b;
L_18dad0b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dad3a; }
    goto L_18dad10;
L_18dad10:
    x0_ = XLD((R(2)+0x4ull), 4);
    x3_ = x2_;
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0xcull));
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    XSTS((R(5)+0xffffffffffffff90ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x9_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x11_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    goto L_18dad3a;
L_18dad3a:
    x9_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    x2_ = x6_;
    x10_ = XLD((R(2)+0x14ull), 4);
    x0_ = x9_;
    x11_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x_MULSS(&x2_, x10_);
    x1_ = x11_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, x7_);
    x_ANDPS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18dadb4; }
    goto L_18dad79;
L_18dad79:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dadb4; }
    goto L_18dad80;
L_18dad80:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dadb4; }
    goto L_18dad85;
L_18dad85:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dadb4; }
    goto L_18dad8a;
L_18dad8a:
    x0_ = XLD((R(1)+0x4ull), 4);
    x3_ = x2_;
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0xcull));
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    XSTS((R(5)+0xffffffffffffff90ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x9_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x11_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    goto L_18dadb4;
L_18dadb4:
    x9_ = XLD((R(1)+0x18ull), 4);
    x2_ = x6_;
    x10_ = XLD((R(2)+0x34ull), 4);
    x0_ = x9_;
    x11_ = XLD((R(1)+0x1cull), 4);
    x_MULSS(&x2_, x10_);
    x1_ = x11_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, x7_);
    x_ANDPS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18dae2f; }
    goto L_18dadf3;
L_18dadf3:
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dae2f; }
    goto L_18dadfb;
L_18dadfb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dae2f; }
    goto L_18dae00;
L_18dae00:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dae2f; }
    goto L_18dae05;
L_18dae05:
    x0_ = XLD((R(1)+0x24ull), 4);
    x3_ = x2_;
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x2cull));
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    XSTS((R(5)+0xffffffffffffff90ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x9_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x11_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    goto L_18dae2f;
L_18dae2f:
    x9_ = XLD((R(1)+0x38ull), 4);
    x2_ = x6_;
    x10_ = XLD((R(2)+0x54ull), 4);
    x0_ = x9_;
    x11_ = XLD((R(1)+0x3cull), 4);
    x_MULSS(&x2_, x10_);
    x1_ = x11_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, x7_);
    x_ANDPS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18daeaa; }
    goto L_18dae6e;
L_18dae6e:
    R(0) = (uint32_t)(LD32((R(1)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18daeaa; }
    goto L_18dae76;
L_18dae76:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18daeaa; }
    goto L_18dae7b;
L_18dae7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18daeaa; }
    goto L_18dae80;
L_18dae80:
    x0_ = XLD((R(1)+0x44ull), 4);
    x3_ = x2_;
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x4cull));
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    XSTS((R(5)+0xffffffffffffff90ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x9_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x11_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    goto L_18daeaa;
L_18daeaa:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18daeb6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18dacc0; }
    goto L_18daebc;
L_18daebc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18daf5e; }
    goto L_18daec5;
L_18daec5:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_18daed6;
L_18daed6:
    x10_ = XLD((R(1)), 4);
    x2_ = x5_;
    x9_ = XLD((R(1)+0x4ull), 4);
    x0_ = x10_;
    x11_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x2_, x9_);
    x1_ = x11_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, x7_);
    x_ANDPS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18daf50; }
    goto L_18daf14;
L_18daf14:
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18daf50; }
    goto L_18daf1c;
L_18daf1c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18daf50; }
    goto L_18daf21;
L_18daf21:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18daf50; }
    goto L_18daf26;
L_18daf26:
    x0_ = XLD((R(1)+0x10ull), 4);
    x3_ = x2_;
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x18ull));
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    XSTS((R(5)+0xffffffffffffff90ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x9_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x11_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    goto L_18daf50;
L_18daf50:
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18daf58ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18daed6; }
    goto L_18daf5e;
L_18daf5e:
    x_ANDPS(&x3_, x8_);
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_18daf97; }
    goto L_18daf68;
L_18daf68:
    R(4) -= 8; STS64(R(4), 0x18daf6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(9) = (uint32_t)(0x3a6ull);
    R(0) = 0x1d2acf0ull;
    goto L_18daf7d;
L_18daf7d:
    R(8) = 0x1d2abd0ull;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x18daf93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18dafd5;
L_18daf97:
    x2_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    R(2) = (R(4)+0x30ull);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    R(1) = R(3);
    x1_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_B(&F));
    R(4) -= 8; STS64(R(4), 0x18dafd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18d5f30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18dafd5;
L_18dafd5:
    x12_ = XLDS((R(4)+0xf0ull), 16);
    x11_ = XLDS((R(4)+0x100ull), 16);
    x10_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x150ull), 16);
    x8_ = XLDS((R(4)+0x130ull), 16);
    x7_ = XLDS((R(4)+0x140ull), 16);
    x9_ = XLDS((R(4)+0x120ull), 16);
    R(14) = LDS64((R(4)+0x160ull));
    x13_ = XLDS((R(4)+0xe0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18db030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18db030:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(1) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18db061; }
    goto L_18db042;
L_18db042:
    R(8) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(0) = (R(1)+R(1)*4);
    R(2) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(2)+R(8)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_18db061:
    STS64((R(4)+0x48ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x50ull), R(7));
    R(7) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18db084; }
    goto L_18db07a;
L_18db07a:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x40ull), R(6));
    goto L_18db0b4;
L_18db084:
    R(4) -= 8; STS64(R(4), 0x18db089ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d2abd0ull;
    STS32((R(4)+0x20ull), 0x89ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(7);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18db0acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = R(0);
    STS64((R(4)+0x40ull), R(0));
    goto L_18db0b4;
L_18db0b4:
    { uint64_t a_ = LD32((R(3)+0x4ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x4ull), r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18db107; }
    goto L_18db0be;
L_18db0be:
    goto L_18db0c0;
L_18db0c0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (R(1)+R(1)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_18db0ff; }
    goto L_18db0d0;
L_18db0d0:
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(3))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(2)), R(6));
    ST16((R(2)+0x8ull), (uint64_t)(uint16_t)R(6));
    ST64((R(2)+0x10ull), R(6));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(6));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x38ull), 0xff7fffffull);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(6));
    ST64((R(2)+0x40ull), R(6));
    ST8((R(2)+0x4cull), (uint64_t)(uint8_t)R(6));
    goto L_18db0ff;
L_18db0ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x18db105ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_18db0c0; }
    goto L_18db107;
L_18db107:
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18db125; }
    goto L_18db115;
L_18db115:
    R(2) = (R(4)+0x40ull);
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18db123ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18db4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18db138;
L_18db125:
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db135; }
    goto L_18db132;
L_18db132:
    ST64((R(2)), R(9));
    goto L_18db135;
L_18db135:
    { uint64_t a_ = LD32((R(3)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x18ull), r_);
    }
    goto L_18db138;
L_18db138:
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(0) = LD64((R(3)+0x10ull));
    R(7) = LDS64((R(4)+0x50ull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x48ull));
    R(0) = LD64((R(0)+R(1)*8));
    ST32((R(3)+0x8ull), 0x1ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18db160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18db160:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(1) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18db192; }
    goto L_18db172;
L_18db172:
    R(9) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(2) = (R(1)+R(1)*8);
    R(8) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(8)+R(9)*8));
    R(0) = (R(0)+R(2)*8);
    R(2) = (uint32_t)((R(1)+0x1ull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_18db192:
    STS64((R(4)+0x48ull), R(7));
    R(7) = (R(0)+R(0)*8);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18db1ad; }
    goto L_18db1a4;
L_18db1a4:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(2));
    goto L_18db1dd;
L_18db1ad:
    R(4) -= 8; STS64(R(4), 0x18db1b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d2abd0ull;
    STS32((R(4)+0x20ull), 0x89ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(7);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18db1d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(2) = R(0);
    STS64((R(4)+0x40ull), R(0));
    goto L_18db1dd;
L_18db1dd:
    { uint64_t a_ = LD32((R(3)+0x4ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x4ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x1cull)));
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18db1fe; }
    goto L_18db1ee;
L_18db1ee:
    R(2) = (R(4)+0x40ull);
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18db1fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18db5b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18db214;
L_18db1fe:
    R(1) = R(0);
    R(0) = LD64((R(3)+0x10ull));
    R(8) = (R(0)+R(1)*8);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db211; }
    goto L_18db20e;
L_18db20e:
    ST64((R(8)), R(2));
    goto L_18db211;
L_18db211:
    { uint64_t a_ = LD32((R(3)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x18ull), r_);
    }
    goto L_18db214;
L_18db214:
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(0) = LD64((R(3)+0x10ull));
    R(7) = LDS64((R(4)+0x48ull));
    ST32((R(3)+0x8ull), 0x0ull);
    R(0) = LD64((R(0)+R(1)*8));
    ST32((R(3)+0x8ull), 0x1ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18db240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18db240:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(1)+0x14ull), 4);
    x2_ = XLD((R(1)+0x18ull), 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(1)+0x1cull), 4));
    x4_ = x2_;
    x5_ = XLD((R(1)+0x4ull), 4);
    x3_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(1)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x2_, x6_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x6_;
    x_MULSS(&x8_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x4_, x1_);
    x1_ = x3_;
    x_SUBSS(&x8_, x0_);
    XSTS((R(4)), x15_, 16);
    x15_ = XLD((R(1)), 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x7_, XLD((R(1)+0x1cull), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x7_, x2_);
    x2_ = x5_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_18db480; }
    goto L_18db2e1;
L_18db2e1:
    x1_ = XLD((R(1)+0x20ull), 4);
    x4_ = x15_;
    x7_ = XLDS(0x1f70010ull, 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x5_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(1)+0x1cull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x5_;
    x_MULSS(&x11_, x1_);
    x5_ = x15_;
    x_MULSS(&x5_, x1_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x6_;
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = x6_;
    x6_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x13_, x1_);
    x8_ = x6_;
    x_MULSS(&x8_, x1_);
    x1_ = XLD((R(1)+0x8ull), 4);
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x14_, x2_);
    x2_ = XLD((R(1)+0x14ull), 4);
    x0_ = x2_;
    x_MULSS(&x4_, x2_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x9_, x2_);
    x_SUBSS(&x13_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x13_, x14_);
    x0_ = x3_;
    x3_ = XLD((R(1)+0x18ull), 4);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x11_, x14_);
    x_SUBSS(&x9_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x2_);
    x2_ = x6_;
    x_MULSS(&x2_, x10_);
    x_XORPS(&x11_, x7_);
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x9_, x14_);
    x0_ = x1_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x8_, x14_);
    x_SUBSS(&x5_, x0_);
    x1_ = x15_;
    x0_ = x3_;
    x_MULSS(&x15_, x12_);
    x_MULSS(&x1_, x10_);
    x_XORPS(&x8_, x7_);
    x10_ = XLD((R(1)+0x4ull), 4);
    XST((R(2)), x13_, 4);
    XST((R(2)+0x4ull), x11_, 4);
    XST((R(2)+0x8ull), x9_, 4);
    x_MULSS(&x0_, x12_);
    XST((R(2)+0xcull), x8_, 4);
    x_MULSS(&x4_, x14_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x5_, x14_);
    x0_ = x10_;
    x_MULSS(&x10_, x6_);
    x_MULSS(&x0_, x3_);
    x_XORPS(&x4_, x7_);
    XST((R(2)+0x10ull), x5_, 4);
    x_SUBSS(&x15_, x10_);
    XST((R(2)+0x14ull), x4_, 4);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x2_, x14_);
    x_MULSS(&x15_, x14_);
    x_MULSS(&x1_, x14_);
    XST((R(2)+0x18ull), x2_, 4);
    XST((R(2)+0x20ull), x15_, 4);
    x_XORPS(&x1_, x7_);
    XST((R(2)+0x1cull), x1_, 4);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLD((R(0)+0xffffffffffffff88ull), 16);
    x11_ = XLD((R(0)+0xffffffffffffff98ull), 16);
    x10_ = XLD((R(0)+0xffffffffffffffa8ull), 16);
    x9_ = XLD((R(0)+0xffffffffffffffb8ull), 16);
    goto L_18db4a0;
L_18db480:
    ST64((R(2)), 0x3f800000ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(2)+0x8ull), R(0));
    ST64((R(2)+0x10ull), 0x3f800000ull);
    ST64((R(2)+0x18ull), R(0));
    ST32((R(2)+0x20ull), 0x3f800000ull);
    goto L_18db4a0;
L_18db4a0:
    x6_ = XLDS((R(4)+0x90ull), 16);
    R(0) = R(2);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x15_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18db4d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18db4d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_18db4f9; }
    goto L_18db4f4;
L_18db4f4:
    R(5) = (uint32_t)((R(0)+0x1ull));
    goto L_18db500;
L_18db4f9:
    R(5) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db51d; }
    goto L_18db500;
L_18db500:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18db518ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18d63a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_18db51f;
L_18db51d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18db51f;
L_18db51f:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*8);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18db549; }
    goto L_18db531;
L_18db531:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db53c; }
    goto L_18db536;
L_18db536:
    R(0) = LD64((R(2)));
    ST64((R(1)), R(0));
    goto L_18db53c;
L_18db53c:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x18db547ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18db531; }
    goto L_18db549;
L_18db549:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = (R(7)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db55b; }
    goto L_18db555;
L_18db555:
    R(0) = LD64((R(6)));
    ST64((R(1)), R(0));
    goto L_18db55b;
L_18db55b:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18db57b; }
    goto L_18db564;
L_18db564:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db57b; }
    goto L_18db569;
L_18db569:
    R(4) -= 8; STS64(R(4), 0x18db56eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18db57bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18db57b;
L_18db57b:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(6) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = (R(7)+R(1)*8);
    ST64((R(3)), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18db5b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18db5b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_18db5d9; }
    goto L_18db5d4;
L_18db5d4:
    R(5) = (uint32_t)((R(0)+0x1ull));
    goto L_18db5e0;
L_18db5d9:
    R(5) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db5fd; }
    goto L_18db5e0;
L_18db5e0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18db5f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18d6440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_18db5ff;
L_18db5fd:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18db5ff;
L_18db5ff:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*8);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18db629; }
    goto L_18db611;
L_18db611:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db61c; }
    goto L_18db616;
L_18db616:
    R(0) = LD64((R(2)));
    ST64((R(1)), R(0));
    goto L_18db61c;
L_18db61c:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x18db627ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18db611; }
    goto L_18db629;
L_18db629:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = (R(7)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db63b; }
    goto L_18db635;
L_18db635:
    R(0) = LD64((R(6)));
    ST64((R(1)), R(0));
    goto L_18db63b;
L_18db63b:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18db65b; }
    goto L_18db644;
L_18db644:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db65b; }
    goto L_18db649;
L_18db649:
    R(4) -= 8; STS64(R(4), 0x18db64eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18db65bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18db65b;
L_18db65b:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(6) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = (R(7)+R(1)*8);
    ST64((R(3)), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18db690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18db690:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_18db6b9; }
    goto L_18db6b4;
L_18db6b4:
    R(5) = (uint32_t)((R(0)+0x1ull));
    goto L_18db6c0;
L_18db6b9:
    R(5) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db6dd; }
    goto L_18db6c0;
L_18db6c0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18db6d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18d64e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_18db6df;
L_18db6dd:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18db6df;
L_18db6df:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*8);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18db709; }
    goto L_18db6f1;
L_18db6f1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db6fc; }
    goto L_18db6f6;
L_18db6f6:
    R(0) = LD64((R(2)));
    ST64((R(1)), R(0));
    goto L_18db6fc;
L_18db6fc:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x18db707ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18db6f1; }
    goto L_18db709;
L_18db709:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = (R(7)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db71b; }
    goto L_18db715;
L_18db715:
    R(0) = LD64((R(6)));
    ST64((R(1)), R(0));
    goto L_18db71b;
L_18db71b:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18db73b; }
    goto L_18db724;
L_18db724:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db73b; }
    goto L_18db729;
L_18db729:
    R(4) -= 8; STS64(R(4), 0x18db72eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18db73bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18db73b;
L_18db73b:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(6) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = (R(7)+R(1)*8);
    ST64((R(3)), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18db770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_18db770:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(5) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_18db799; }
    goto L_18db794;
L_18db794:
    R(6) = (uint32_t)((R(0)+0x1ull));
    goto L_18db7a0;
L_18db799:
    R(6) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db7bd; }
    goto L_18db7a0;
L_18db7a0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x3cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18db7b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_18d6580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(7) = R(0);
    goto L_18db7bf;
L_18db7bd:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18db7bf;
L_18db7bf:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x3cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18db7d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_18d84b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x3cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_E(&F)) { goto L_18db826; }
    goto L_18db7e0;
L_18db7e0:
    R(2) = R(5);
    R(1) = (R(9)+0x8ull);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)(0x3ull);
    goto L_18db7f0;
L_18db7f0:
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0xfffffffffffffff8ull)));
    ST32((R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0xfffffffffffffffcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x10ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x18db812ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_18db7f0; }
    goto L_18db814;
L_18db814:
    x0_ = XLD((R(5)+0x30ull), 8);
    XST((R(9)+0x30ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(5)+0x38ull)));
    ST32((R(9)+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_18db826;
L_18db826:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18db846; }
    goto L_18db82f;
L_18db82f:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db846; }
    goto L_18db834;
L_18db834:
    R(4) -= 8; STS64(R(4), 0x18db839ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18db846ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    goto L_18db846;
L_18db846:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(5) = LDS64((R(4)+0x38ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x3cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST64((R(3)), R(7));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_18db870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_18db870:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LD32((R(1)+0xcull)));
    R(14) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_18db8a2; }
    goto L_18db89b;
L_18db89b:
    R(7) = (uint32_t)(0x1ull);
    goto L_18db8a6;
L_18db8a2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18db8c3; }
    goto L_18db8a6;
L_18db8a6:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18db8beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18d6620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = R(0);
    goto L_18db8c5;
L_18db8c3:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18db8c5;
L_18db8c5:
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(6);
    R(8) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18db8daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18b0240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_18db900; }
    goto L_18db8e6;
L_18db8e6:
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_18db900;
L_18db900:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18db920; }
    goto L_18db909;
L_18db909:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18db920; }
    goto L_18db90e;
L_18db90e:
    R(4) -= 8; STS64(R(4), 0x18db913ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18db920ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18db920;
L_18db920:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)), R(6));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(7));
    R(7) = LDS64((R(4)+0x48ull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_18db960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18db960:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    R(7) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18db98f; }
    goto L_18db985;
L_18db985:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x40ull), R(6));
    goto L_18db9bf;
L_18db98f:
    R(4) -= 8; STS64(R(4), 0x18db994ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d2abd0ull;
    STS32((R(4)+0x20ull), 0x53ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(7);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18db9b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = R(0);
    STS64((R(4)+0x40ull), R(0));
    goto L_18db9bf;
L_18db9bf:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18dba0f; }
    goto L_18db9c6;
L_18db9c6:
    goto L_18db9d0;
L_18db9d0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (R(1)+R(1)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_18dba07; }
    goto L_18db9e0;
L_18db9e0:
    ST64((R(2)), R(6));
    ST16((R(2)+0x8ull), (uint64_t)(uint16_t)R(6));
    ST64((R(2)+0x10ull), R(6));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(6));
    ST32((R(2)+0x38ull), 0xff7fffffull);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(6));
    ST64((R(2)+0x40ull), R(6));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(8));
    ST8((R(2)+0x4cull), (uint64_t)(uint8_t)R(6));
    goto L_18dba07;
L_18dba07:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x18dba0dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_18db9d0; }
    goto L_18dba0f;
L_18dba0f:
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18dba3b; }
    goto L_18dba1d;
L_18dba1d:
    R(2) = (R(4)+0x40ull);
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18dba2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18db4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_18dba3b:
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dba4b; }
    goto L_18dba48;
L_18dba48:
    ST64((R(2)), R(9));
    goto L_18dba4b;
L_18dba4b:
    { uint64_t a_ = LD32((R(3)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x18ull), r_);
    }
    R(3) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18dba60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18dba60:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    R(3) = (R(0)+R(0)*8);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dba88; }
    goto L_18dba7e;
L_18dba7e:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(9));
    goto L_18dbab8;
L_18dba88:
    R(4) -= 8; STS64(R(4), 0x18dba8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d2abd0ull;
    STS32((R(4)+0x20ull), 0x53ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18dbab0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = R(0);
    STS64((R(4)+0x40ull), R(0));
    goto L_18dbab8;
L_18dbab8:
    R(2) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18dbadf; }
    goto L_18dbac6;
L_18dbac6:
    R(2) = (R(4)+0x40ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18dbad4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18db5b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_18dbadf:
    R(1) = R(0);
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dbaf2; }
    goto L_18dbaef;
L_18dbaef:
    ST64((R(2)), R(9));
    goto L_18dbaf2;
L_18dbaf2:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18dbb00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_18dbb00:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x30ull));
    R(3) = R(1);
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(7) = R(8);
    R(15) = R(2);
    R(5) = LD64((R(0)+0x38ull));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST64((R(11)+0x10ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18dbb4a; }
    goto L_18dbb3c;
L_18dbb3c:
    R(2) = (R(11)+0x10ull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x18dbb48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18db4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18dbb5d;
L_18dbb4a:
    R(0) = LD64((R(8)));
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dbb59; }
    goto L_18dbb56;
L_18dbb56:
    ST64((R(2)), R(5));
    goto L_18dbb59;
L_18dbb59:
    { uint64_t a_ = LD32((R(8)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x8ull), r_);
    }
    goto L_18dbb5d;
L_18dbb5d:
    R(12) = (uint32_t)(0x1ull);
    ST32((R(5)+0x3cull), (uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(15)+0x30ull));
    R(6) = LD64((R(15)+0x20ull));
    R(8) = LD64((R(15)+0x28ull));
    R(1) = R(6);
    R(2) = LD64((R(0)+0x20ull));
    R(14) = LD64((R(0)+0x28ull));
    R(0) = LD64((R(6)+0x30ull));
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dbbab; }
    goto L_18dbb88;
L_18dbb88:
    goto L_18dbb90;
L_18dbb90:
    R(6) = LD64((R(6)+0x20ull));
    R(14) = LD64((R(14)+0x28ull));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dbc4e; }
    goto L_18dbba1;
L_18dbba1:
    R(0) = LD64((R(6)+0x30ull));
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x18dbba9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_18dbb90; }
    goto L_18dbbab;
L_18dbbab:
    R(0) = LD64((R(8)+0x30ull));
    R(1) = R(8);
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dbbdb; }
    goto L_18dbbb8;
L_18dbbb8:
    goto L_18dbbc0;
L_18dbbc0:
    R(8) = LD64((R(8)+0x28ull));
    R(2) = LD64((R(2)+0x20ull));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dbc4e; }
    goto L_18dbbd1;
L_18dbbd1:
    R(0) = LD64((R(8)+0x30ull));
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x18dbbd9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_18dbbc0; }
    goto L_18dbbdb;
L_18dbbdb:
    R(0) = R(14);
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    XSTS((R(4)+0x20ull), x9_, 16);
    { uint64_t a_ = R(14), b_ = LD64((R(2)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dbc0e; }
    goto L_18dbbfa;
L_18dbbfa:
    goto L_18dbc00;
L_18dbc00:
    ST64((R(0)+0x38ull), R(3));
    R(0) = LD64((R(0)+0x28ull));
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x18dbc0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_18dbc00; }
    goto L_18dbc0e;
L_18dbc0e:
    { uint64_t a_ = R(15), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dbc16; }
    goto L_18dbc13;
L_18dbc13:
    ST64((R(3)), R(8));
    goto L_18dbc16;
L_18dbc16:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18dbc1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18d8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x98ull), R(0));
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dbc6a; }
    goto L_18dbc2e;
L_18dbc2e:
    R(1) = (uint32_t)(LD32((R(7)+0xcull)));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18dbc55; }
    goto L_18dbc3c;
L_18dbc3c:
    R(2) = (R(4)+0x98ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18dbc4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18db4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18dbc6a;
L_18dbc4e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18dbf4a;
L_18dbc55:
    R(1) = R(0);
    R(0) = LD64((R(7)));
    R(8) = (R(0)+R(1)*8);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dbc67; }
    goto L_18dbc64;
L_18dbc64:
    ST64((R(8)), R(2));
    goto L_18dbc67;
L_18dbc67:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18dbc6a;
L_18dbc6a:
    R(8) = R(14);
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18dbc78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18d8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x98ull), R(0));
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dbcbd; }
    goto L_18dbc88;
L_18dbc88:
    R(1) = (uint32_t)(LD32((R(7)+0xcull)));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18dbca8; }
    goto L_18dbc96;
L_18dbc96:
    R(2) = (R(4)+0x98ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18dbca6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18db4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18dbcbd;
L_18dbca8:
    R(1) = R(0);
    R(0) = LD64((R(7)));
    R(8) = (R(0)+R(1)*8);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dbcba; }
    goto L_18dbcb7;
L_18dbcb7:
    ST64((R(8)), R(2));
    goto L_18dbcba;
L_18dbcba:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18dbcbd;
L_18dbcbd:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x7_, x7_);
    ST64((R(3)+0x18ull), R(1));
    x3_ = x7_;
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(2) = LD64((R(3)));
    ST16((R(3)+0x8ull), (uint64_t)(uint16_t)R(12));
    R(0) = LD64((R(2)+0x28ull));
    x1_ = XLD((R(2)), 4);
    x2_ = XLD((R(2)+0x4ull), 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(0)), 4));
    x_SUBSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_18dbd13; }
    goto L_18dbd0d;
L_18dbd0d:
    x3_ = x2_;
    R(1) = R(2);
    goto L_18dbd13;
L_18dbd13:
    R(2) = LD64((R(0)+0x28ull));
    x1_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(2)), 4));
    x_SUBSS(&x0_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18dbd52; }
    goto L_18dbd4c;
L_18dbd4c:
    x3_ = x2_;
    R(1) = R(0);
    goto L_18dbd52;
L_18dbd52:
    x0_ = XLD((R(2)+0x8ull), 4);
    R(0) = LD64((R(2)+0x28ull));
    x1_ = XLD((R(2)), 4);
    x2_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(0)), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) {
    R(1) = R(2);
    }
    x0_ = XLD((R(1)), 4);
    R(2) = LD64((R(1)+0x28ull));
    x8_ = XLD((R(2)+0x4ull), 4);
    x9_ = XLD((R(2)+0x8ull), 4);
    x6_ = XLD((R(2)), 4);
    x_SUBSS(&x8_, XLD((R(1)+0x4ull), 4));
    x_SUBSS(&x9_, XLD((R(1)+0x8ull), 4));
    XST((R(3)+0x28ull), x0_, 4);
    x_SUBSS(&x6_, x0_);
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    goto L_18dbdd0;
L_18dbdd0:
    { uint64_t a_ = LD16((R(3)+0x8ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(3)+0x8ull), r_);
    }
    x0_ = XLD((R(2)), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x28ull), 4));
    XST((R(3)+0x28ull), x0_, 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(3)+0x2cull), 4));
    XST((R(3)+0x2cull), x1_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x30ull), 4));
    R(2) = LD64((R(2)+0x28ull));
    XST((R(3)+0x30ull), x0_, 4);
    x4_ = XLD((R(2)), 4);
    x5_ = XLD((R(2)+0x4ull), 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x5_, XLD((R(1)+0x4ull), 4));
    x_SUBSS(&x4_, XLD((R(1)), 4));
    x_SUBSS(&x1_, XLD((R(1)+0x8ull), 4));
    x0_ = x5_;
    x_MULSS(&x5_, x6_);
    x_MULSS(&x0_, x9_);
    x3_ = x1_;
    x_MULSS(&x3_, x8_);
    x2_ = x4_;
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x4_, x8_);
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x3_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x5_, x4_);
    x_ADDSS(&x2_, XLD((R(3)+0x1cull), 4));
    XST((R(3)+0x18ull), x3_, 4);
    x_ADDSS(&x5_, XLD((R(3)+0x20ull), 4));
    XST((R(3)+0x1cull), x2_, 4);
    XST((R(3)+0x20ull), x5_, 4);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x18dbe72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_18dbdd0; }
    goto L_18dbe78;
L_18dbe78:
    x6_ = XLD((R(3)+0x20ull), 4);
    x5_ = x2_;
    x9_ = XLDS((R(4)+0x20ull), 16);
    x4_ = x3_;
    x8_ = XLDS((R(4)+0x30ull), 16);
    x2_ = x3_;
    x3_ = XLDS(0x1f6db88ull, 4);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x0_ = x5_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    x7_ = XLDS((R(4)+0x40ull), 16);
    if (CC_BE(&F)) { goto L_18dbee7; }
    goto L_18dbec5;
L_18dbec5:
    x0_ = x3_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    XST((R(3)+0x18ull), x4_, 4);
    XST((R(3)+0x1cull), x5_, 4);
    XST((R(3)+0x20ull), x6_, 4);
    goto L_18dbee7;
L_18dbee7:
    R(0) = (uint32_t)(LD16((R(3)+0x8ull)));
    x6_ = XLDS((R(4)+0x50ull), 16);
    XST((R(3)+0x24ull), x1_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x3_, x0_);
    x1_ = x3_;
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(3)+0x2cull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x28ull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x30ull), 4));
    x2_ = x1_;
    XST((R(3)+0x2cull), x1_, 4);
    XST((R(3)+0x28ull), x0_, 4);
    XST((R(3)+0x30ull), x3_, 4);
    x1_ = x3_;
    x_MULSS(&x2_, XLD((R(3)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(3)+0x34ull), x2_, 4);
    goto L_18dbf4a;
L_18dbf4a:
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_18dbf70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18dbf70:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    R(11) = (uint32_t)(LD32((R(1)+0x80ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(1)+0x154ull), 4);
    R(6) = R(2);
    R(7) = R(1);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18dc066; }
    goto L_18dbfa7;
L_18dbfa7:
    R(8) = LD64((R(1)+0x78ull));
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((R(0)*4));
    goto L_18dbfc1;
L_18dbfc1:
    R(0) = LD64((R(8)+0xfffffffffffffff0ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dbfe7; }
    goto L_18dbfcb;
L_18dbfcb:
    R(1) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dbfe7; }
    goto L_18dbfd4;
L_18dbfd4:
    x1_ = XLD((R(1)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_18dbfe7; }
    goto L_18dbfde;
L_18dbfde:
    x0_ = x1_;
    R(9) = R(1);
    R(10) = R(0);
    goto L_18dbfe7;
L_18dbfe7:
    R(0) = LD64((R(8)+0xfffffffffffffff8ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dc00d; }
    goto L_18dbff1;
L_18dbff1:
    R(1) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc00d; }
    goto L_18dbffa;
L_18dbffa:
    x1_ = XLD((R(1)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_18dc00d; }
    goto L_18dc004;
L_18dc004:
    x0_ = x1_;
    R(9) = R(1);
    R(10) = R(0);
    goto L_18dc00d;
L_18dc00d:
    R(0) = LD64((R(8)));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dc032; }
    goto L_18dc016;
L_18dc016:
    R(1) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc032; }
    goto L_18dc01f;
L_18dc01f:
    x1_ = XLD((R(1)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_18dc032; }
    goto L_18dc029;
L_18dc029:
    x0_ = x1_;
    R(9) = R(1);
    R(10) = R(0);
    goto L_18dc032;
L_18dc032:
    R(0) = LD64((R(8)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dc058; }
    goto L_18dc03c;
L_18dc03c:
    R(1) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc058; }
    goto L_18dc045;
L_18dc045:
    x1_ = XLD((R(1)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_18dc058; }
    goto L_18dc04f;
L_18dc04f:
    x0_ = x1_;
    R(9) = R(1);
    R(10) = R(0);
    goto L_18dc058;
L_18dc058:
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18dc060ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18dbfc1; }
    goto L_18dc066;
L_18dc066:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18dc0aa; }
    goto L_18dc06b;
L_18dc06b:
    R(1) = LD64((R(7)+0x78ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(1)+R(0)*8);
    goto L_18dc07b;
L_18dc07b:
    R(1) = LD64((R(2)));
    { uint64_t a_ = LD32((R(1)+0x3cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dc0a0; }
    goto L_18dc084;
L_18dc084:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc0a0; }
    goto L_18dc08d;
L_18dc08d:
    x1_ = XLD((R(0)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_18dc0a0; }
    goto L_18dc097;
L_18dc097:
    x0_ = x1_;
    R(9) = R(0);
    R(10) = R(1);
    goto L_18dc0a0;
L_18dc0a0:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18dc0a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18dc07b; }
    goto L_18dc0aa;
L_18dc0aa:
    R(3) = LDS64((R(4)+0x8ull));
    R(0) = R(9);
    R(7) = LDS64((R(4)+0x18ull));
    ST64((R(6)), R(10));
    R(6) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18dc0c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_18dc0c0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(6) = R(2);
    R(10) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18dc1c6; }
    goto L_18dc0df;
L_18dc0df:
    STS64((R(4)+0x10ull), R(7));
    R(2) = (uint32_t)((R(8)+0xfffffffffffffffdull));
    R(7) = (uint32_t)((R(9)+0x2ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (R(6)+0x14ull);
    goto L_18dc100;
L_18dc100:
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffecull)));
    R(11) = (R(11)+0x80ull);
    R(1) = LD64((R(10)+0x30ull));
    R(8) = (R(8)+0x30ull);
    ST32((R(11)+R(1)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffc0ull)));
    ST32((R(11)+R(1)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffc4ull)));
    ST32((R(11)+R(1)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(10)+0x30ull));
    ST32((R(11)+R(0)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffc8ull)));
    R(1) = LD64((R(10)+0x30ull));
    ST32((R(11)+R(1)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffccull)));
    ST32((R(11)+R(1)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffd0ull)));
    ST32((R(11)+R(1)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(0) = LD64((R(10)+0x30ull));
    ST32((R(11)+R(0)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffd4ull)));
    R(1) = LD64((R(10)+0x30ull));
    ST32((R(11)+R(1)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffd8ull)));
    ST32((R(11)+R(1)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffdcull)));
    ST32((R(11)+R(1)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(10)+0x30ull));
    ST32((R(11)+R(0)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffe0ull)));
    R(1) = LD64((R(10)+0x30ull));
    ST32((R(11)+R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffe4ull)));
    ST32((R(11)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffe8ull)));
    ST32((R(11)+R(1)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(7)+0x1ull));
    R(0) = LD64((R(10)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(11)+R(0)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x18dc1bbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_18dc100; }
    goto L_18dc1c1;
L_18dc1c1:
    R(7) = LDS64((R(4)+0x10ull));
    goto L_18dc1c6;
L_18dc1c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18dc216; }
    goto L_18dc1cb;
L_18dc1cb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = (R(0)+0x1ull);
    R(8) = (R(0)+R(8)*2);
    R(8) = (R(6)+R(8)*4);
    goto L_18dc1e1;
L_18dc1e1:
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffff8ull)));
    R(8) = (R(8)+0xcull);
    R(1) = LD64((R(10)+0x30ull));
    R(2) = (R(2)+0x20ull);
    ST32((R(2)+R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffff0ull)));
    ST32((R(2)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffff4ull)));
    ST32((R(2)+R(1)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(10)+0x30ull));
    ST32((R(2)+R(0)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x18dc214ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_18dc1e1; }
    goto L_18dc216;
L_18dc216:
    R(3) = LDS64((R(4)+0x18ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_18dc220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_18dc220:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(1);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD32((R(1)+0x80ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18dc2ff; }
    goto L_18dc240;
L_18dc240:
    STS64((R(4)+0x60ull), R(3));
    STS64((R(4)+0x68ull), R(6));
    STS64((R(4)+0x70ull), R(7));
    STS64((R(4)+0x78ull), R(14));
    XSTS((R(4)+0x30ull), x6_, 16);
    goto L_18dc260;
L_18dc260:
    R(0) = LD64((R(5)+0x78ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(7) = LD64((R(0)+R(2)*8));
    { uint64_t a_ = LD32((R(7)+0x3cull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dc2d6; }
    goto L_18dc271;
L_18dc271:
    x6_ = XLD(0x20b3570ull, 4);
    R(3) = LD64((R(7)));
    goto L_18dc280;
L_18dc280:
    R(0) = LD64((R(3)+0x30ull));
    R(1) = LD64((R(0)+0x38ull));
    x2_ = XLD((R(1)+0x1cull), 4);
    x_MULSS(&x2_, XLD((R(7)+0x1cull), 4));
    x0_ = XLD((R(1)+0x18ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x18ull), 4));
    x1_ = XLD((R(1)+0x20ull), 4);
    x_MULSS(&x1_, XLD((R(7)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_18dc2cd; }
    goto L_18dc2b3;
L_18dc2b3:
    x0_ = XLD((R(1)+0x24ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x24ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_18dc2cd; }
    goto L_18dc2be;
L_18dc2be:
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x18dc2c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_18d6a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dc309; }
    goto L_18dc2cd;
L_18dc2cd:
    R(3) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(3), b_ = LD64((R(7))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x18dc2d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_18dc280; }
    goto L_18dc2d6;
L_18dc2d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(5)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x18dc2e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_18dc260; }
    goto L_18dc2e6;
L_18dc2e6:
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(14) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(3) = LDS64((R(4)+0x60ull));
    goto L_18dc2ff;
L_18dc2ff:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
L_18dc309:
    R(8) = (R(4)+0x20ull);
    STS64((R(4)+0x20ull), R(12));
    R(2) = R(3);
    STS64((R(4)+0x28ull), R(12));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18dc323ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_18dbb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { uint64_t a_ = LD32((R(5)+0x88ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(5)+0x88ull), r_);
    }
    R(14) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc358; }
    goto L_18dc336;
L_18dc336:
    R(3) = R(14);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18dc340;
L_18dc340:
    R(2) = LD64((R(3)));
    R(8) = R(7);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x18dc34eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_18d8e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(3) = (R(3)+0x8ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x18dc356ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_18dc340; }
    goto L_18dc358;
L_18dc358:
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x18dc361ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_18dc271; }
    goto L_18dc367;
L_18dc367:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x18dc369ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_18dc271; }
    goto L_18dc36f;
L_18dc36f:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x18dc372ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_18dc271; }
    goto L_18dc378;
L_18dc378:
    R(4) -= 8; STS64(R(4), 0x18dc37dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(14);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18dc38aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x18dc38aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_18dc271;
}

void F_18dc390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18dc390:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0x8ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_A(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(6) = (uint32_t)R(6); }
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dc3be; }
    goto L_18dc3ba;
L_18dc3ba:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18dc3e6;
L_18dc3be:
    R(4) -= 8; STS64(R(4), 0x18dc3c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d2abd0ull;
    STS32((R(4)+0x20ull), 0x2ddull);
    R(8) = 0x1d26c78ull;
    R(2) = R(6);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18dc3e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_18dc3e6;
L_18dc3e6:
    ST64((R(3)+0x30ull), R(0));
    R(1) = (R(3)+0x38ull);
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((R(0)+R(0)*8));
    R(4) -= 8; STS64(R(4), 0x18dc3fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18dba60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    R(1) = (R(3)+0x58ull);
    R(6) = (uint32_t)((R(0)*2+0xfffffffffffffffcull));
    R(2) = (uint32_t)((R(6)+R(6)));
    R(4) -= 8; STS64(R(4), 0x18dc412ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18db960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x78ull);
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18dc428; }
    goto L_18dc421;
L_18dc421:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x18dc428ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18dc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18dc428;
L_18dc428:
    R(1) = (R(3)+0x158ull);
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18dc441; }
    goto L_18dc43a;
L_18dc43a:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x18dc441ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18dc630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18dc441;
L_18dc441:
    R(1) = (R(3)+0x178ull);
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18dc45e; }
    goto L_18dc454;
L_18dc454:
    R(2) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x18dc45eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18dc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18dc45e;
L_18dc45e:
    R(1) = (R(3)+0x188ull);
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18dc47b; }
    goto L_18dc471;
L_18dc471:
    R(2) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x18dc47bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18dc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18dc47b;
L_18dc47b:
    R(1) = (R(3)+0x198ull);
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18dc498; }
    goto L_18dc48e;
L_18dc48e:
    R(2) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x18dc498ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18dc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18dc498;
L_18dc498:
    R(2) = (uint32_t)(0x80ull);
    R(1) = (R(3)+0x168ull);
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18dc4b9; }
    goto L_18dc4b4;
L_18dc4b4:
    R(4) -= 8; STS64(R(4), 0x18dc4b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18dc580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18dc4b9;
L_18dc4b9:
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18dc4d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18dc4d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc50a; }
    goto L_18dc4ed;
L_18dc4ed:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18dc505ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18d63a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_18dc50c;
L_18dc50a:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18dc50c;
L_18dc50c:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*8);
    R(0) = R(7);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18dc538; }
    goto L_18dc51e;
L_18dc51e:
    goto L_18dc520;
L_18dc520:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc52b; }
    goto L_18dc525;
L_18dc525:
    R(1) = LD64((R(2)));
    ST64((R(0)), R(1));
    goto L_18dc52b;
L_18dc52b:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x18dc536ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18dc520; }
    goto L_18dc538;
L_18dc538:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18dc558; }
    goto L_18dc541;
L_18dc541:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc558; }
    goto L_18dc546;
L_18dc546:
    R(4) -= 8; STS64(R(4), 0x18dc54bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18dc558ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18dc558;
L_18dc558:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18dc580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18dc580:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc5ba; }
    goto L_18dc59d;
L_18dc59d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18dc5b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18d6440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_18dc5bc;
L_18dc5ba:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18dc5bc;
L_18dc5bc:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*8);
    R(0) = R(7);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18dc5e8; }
    goto L_18dc5ce;
L_18dc5ce:
    goto L_18dc5d0;
L_18dc5d0:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc5db; }
    goto L_18dc5d5;
L_18dc5d5:
    R(1) = LD64((R(2)));
    ST64((R(0)), R(1));
    goto L_18dc5db;
L_18dc5db:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x18dc5e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18dc5d0; }
    goto L_18dc5e8;
L_18dc5e8:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18dc608; }
    goto L_18dc5f1;
L_18dc5f1:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc608; }
    goto L_18dc5f6;
L_18dc5f6:
    R(4) -= 8; STS64(R(4), 0x18dc5fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18dc608ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18dc608;
L_18dc608:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18dc630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18dc630:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc66a; }
    goto L_18dc64d;
L_18dc64d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18dc665ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18d64e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_18dc66c;
L_18dc66a:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18dc66c;
L_18dc66c:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*8);
    R(0) = R(7);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18dc698; }
    goto L_18dc67e;
L_18dc67e:
    goto L_18dc680;
L_18dc680:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc68b; }
    goto L_18dc685;
L_18dc685:
    R(1) = LD64((R(2)));
    ST64((R(0)), R(1));
    goto L_18dc68b;
L_18dc68b:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x18dc696ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18dc680; }
    goto L_18dc698;
L_18dc698:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18dc6b8; }
    goto L_18dc6a1;
L_18dc6a1:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc6b8; }
    goto L_18dc6a6;
L_18dc6a6:
    R(4) -= 8; STS64(R(4), 0x18dc6abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18dc6b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18dc6b8;
L_18dc6b8:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18dc6e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18dc6e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc718; }
    goto L_18dc6fd;
L_18dc6fd:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x3cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(9) = (uint32_t)(0x229ull);
    R(8) = 0x1d273d0ull;
    R(4) -= 8; STS64(R(4), 0x18dc713ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18d6580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_18dc71a;
L_18dc718:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18dc71a;
L_18dc71a:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x3cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18dc72full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18d84b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18dc74f; }
    goto L_18dc738;
L_18dc738:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc74f; }
    goto L_18dc73d;
L_18dc73d:
    R(4) -= 8; STS64(R(4), 0x18dc742ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18dc74full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18dc74f;
L_18dc74f:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18dc770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18dc770:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc7aa; }
    goto L_18dc78d;
L_18dc78d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18dc7a5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18d6620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_18dc7ac;
L_18dc7aa:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18dc7ac;
L_18dc7ac:
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18dc7c1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18b0240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18dc7e1; }
    goto L_18dc7ca;
L_18dc7ca:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc7e1; }
    goto L_18dc7cf;
L_18dc7cf:
    R(4) -= 8; STS64(R(4), 0x18dc7d4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18dc7e1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18dc7e1;
L_18dc7e1:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18dc800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_18dc800:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(1);
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18dc84b; }
    goto L_18dc814;
L_18dc814:
    STS64((R(4)+0x30ull), R(6));
    goto L_18dc820;
L_18dc820:
    R(0) = LD64((R(7)+0x10ull));
    R(6) = LD64((R(0)+R(3)*8));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc83f; }
    goto L_18dc82d;
L_18dc82d:
    R(4) -= 8; STS64(R(4), 0x18dc832ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18dc83full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18dc83f;
L_18dc83f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x18dc844ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_18dc820; }
    goto L_18dc846;
L_18dc846:
    R(6) = LDS64((R(4)+0x30ull));
    goto L_18dc84b;
L_18dc84b:
    ST32((R(7)+0x18ull), 0x0ull);
    R(1) = R(7);
    R(2) = (uint32_t)(LD32((R(7))));
    ST64((R(7)+0x4ull), 0x0ull);
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_18db960(c); return;
}

void F_18dc870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_18dc870:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(1);
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18dc8bb; }
    goto L_18dc884;
L_18dc884:
    STS64((R(4)+0x30ull), R(6));
    goto L_18dc890;
L_18dc890:
    R(0) = LD64((R(7)+0x10ull));
    R(6) = LD64((R(0)+R(3)*8));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dc8af; }
    goto L_18dc89d;
L_18dc89d:
    R(4) -= 8; STS64(R(4), 0x18dc8a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18dc8afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18dc8af;
L_18dc8af:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x18dc8b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_18dc890; }
    goto L_18dc8b6;
L_18dc8b6:
    R(6) = LDS64((R(4)+0x30ull));
    goto L_18dc8bb;
L_18dc8bb:
    ST32((R(7)+0x18ull), 0x0ull);
    R(1) = R(7);
    R(2) = (uint32_t)(LD32((R(7))));
    ST64((R(7)+0x4ull), 0x0ull);
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_18dba60(c); return;
}

void F_18dc8e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_18dc8e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(7) = R(1);
    { uint64_t a_ = LD32((R(1)+0x160ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18dcb1e; }
    goto L_18dc90a;
L_18dc90a:
    goto L_18dc910;
L_18dc910:
    R(0) = LD64((R(7)+0x158ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(10) = (uint32_t)(LD32((R(6)+0x8ull)));
    x2_ = XLD((R(7)+0x150ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = LD64((R(0)+R(2)*8));
    R(2) = R(5);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18dca65; }
    goto L_18dc939;
L_18dc939:
    R(1) = LD64((R(6)));
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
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
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((R(0)*4));
    goto L_18dc954;
L_18dc954:
    R(0) = LD64((R(1)+0xfffffffffffffff0ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dc995; }
    goto L_18dc95d;
L_18dc95d:
    x0_ = XLD((R(8)), 4);
    x3_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x3_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x1_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x3_, XLD((R(0)+0x34ull), 4));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_18dc995; }
    goto L_18dc98f;
L_18dc98f:
    x2_ = x3_;
    R(2) = R(0);
    goto L_18dc995;
L_18dc995:
    R(0) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dc9d6; }
    goto L_18dc99e;
L_18dc99e:
    x0_ = XLD((R(8)), 4);
    x3_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x3_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x1_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x3_, XLD((R(0)+0x34ull), 4));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_18dc9d6; }
    goto L_18dc9d0;
L_18dc9d0:
    x2_ = x3_;
    R(2) = R(0);
    goto L_18dc9d6;
L_18dc9d6:
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dca16; }
    goto L_18dc9de;
L_18dc9de:
    x0_ = XLD((R(8)), 4);
    x3_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x3_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x1_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x3_, XLD((R(0)+0x34ull), 4));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_18dca16; }
    goto L_18dca10;
L_18dca10:
    x2_ = x3_;
    R(2) = R(0);
    goto L_18dca16;
L_18dca16:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dca57; }
    goto L_18dca1f;
L_18dca1f:
    x0_ = XLD((R(8)), 4);
    x3_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x3_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x1_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x3_, XLD((R(0)+0x34ull), 4));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_18dca57; }
    goto L_18dca51;
L_18dca51:
    x2_ = x3_;
    R(2) = R(0);
    goto L_18dca57;
L_18dca57:
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x18dca5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_18dc954; }
    goto L_18dca65;
L_18dca65:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18dcac4; }
    goto L_18dca6a;
L_18dca6a:
    R(1) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(9) = (R(1)+R(0)*8);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_18dca7a;
L_18dca7a:
    R(0) = LD64((R(9)));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dcaba; }
    goto L_18dca82;
L_18dca82:
    x0_ = XLD((R(8)), 4);
    x3_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x3_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x1_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x3_, XLD((R(0)+0x34ull), 4));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_18dcaba; }
    goto L_18dcab4;
L_18dcab4:
    x2_ = x3_;
    R(2) = R(0);
    goto L_18dcaba;
L_18dcaba:
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x18dcac2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_18dca7a; }
    goto L_18dcac4;
L_18dcac4:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dcb08; }
    goto L_18dcac9;
L_18dcac9:
    XST((R(8)+0x10ull), x2_, 4);
    R(0) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dcae8; }
    goto L_18dcad8;
L_18dcad8:
    ST64((R(2)+0x10ull), R(8));
    XST((R(8)+0x10ull), x2_, 4);
    ST64((R(8)+0x18ull), R(5));
    goto L_18dcb08;
L_18dcae8:
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)+0x10ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18dcb00; }
    goto L_18dcaee;
L_18dcaee:
    R(0) = LD64((R(0)+0x18ull));
    ST64((R(8)+0x18ull), R(0));
    R(0) = LD64((R(2)+0x10ull));
    ST64((R(0)+0x18ull), R(8));
    goto L_18dcb08;
L_18dcb00:
    ST64((R(8)+0x18ull), R(0));
    ST64((R(2)+0x10ull), R(8));
    goto L_18dcb08;
L_18dcb08:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x160ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x18dcb10ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_18dc910; }
    goto L_18dcb16;
L_18dcb16:
    ST32((R(7)+0x160ull), (uint64_t)(uint32_t)R(5));
    goto L_18dcb24;
L_18dcb1e:
    ST32((R(1)+0x160ull), (uint64_t)(uint32_t)R(5));
    goto L_18dcb24;
L_18dcb24:
    R(3) = LDS64((R(4)+0x8ull));
    R(5) = LDS64((R(4)+0x10ull));
    R(6) = LDS64((R(4)+0x18ull));
    R(7) = LDS64((R(4)+0x20ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_18dcb40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x3_ = c->x[3];
L_18dcb40:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x18ull));
    ST64((R(1)+0xa8ull), R(0));
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(1)+0xf0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0xf8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(1)+0xfcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(1)+0x100ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x18ull));
    ST64((R(1)+0x108ull), R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(1)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(1)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(1)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    ST32((R(1)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x38ull));
    ST64((R(1)+0xc8ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    ST32((R(1)+0x110ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    ST32((R(1)+0x114ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    ST32((R(1)+0x118ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x2cull)));
    x0_ = XLDS((R(4)+0x28ull), 4);
    ST32((R(1)+0x11cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x30ull)));
    ST32((R(1)+0x120ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x38ull));
    ST64((R(1)+0x128ull), R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x40ull)));
    ST32((R(1)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x44ull)));
    ST32((R(1)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x48ull)));
    ST32((R(1)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4cull)));
    ST32((R(1)+0xdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x50ull)));
    ST32((R(1)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x58ull));
    ST64((R(1)+0xe8ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x40ull)));
    ST32((R(1)+0x130ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x44ull)));
    ST32((R(1)+0x134ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x48ull)));
    ST32((R(1)+0x138ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4cull)));
    ST32((R(1)+0x13cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x50ull)));
    ST32((R(1)+0x140ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x58ull));
    ST64((R(1)+0x148ull), R(0));
    XST((R(1)+0x150ull), x3_, 4);
    XST((R(1)+0x154ull), x0_, 4);
    ST8((R(1)+0x8cull), 0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18dccc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_18dccc0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)), 4);
    R(3) = R(2);
    x1_ = XLD((R(8)), 4);
    R(5) = R(1);
    x4_ = XLD((R(8)+0x4ull), 4);
    R(1) = (R(4)+0x20ull);
    x0_ = XLD((R(9)), 4);
    R(6) = R(9);
    x2_ = XLD((R(9)+0x4ull), 4);
    R(7) = R(8);
    x5_ = XLD((R(9)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0x20ull), x3_, 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x2cull), x6_, 4);
    XSTS((R(4)+0x30ull), x4_, 4);
    XSTS((R(4)+0x34ull), x2_, 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)+0x8ull), 4);
    R(2) = (R(0)+0xffffffffffffff90ull);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff80ull), x8_, 4);
    XST((R(0)+0xffffffffffffff84ull), x7_, 4);
    XST((R(0)+0xffffffffffffff88ull), x5_, 4);
    R(4) -= 8; STS64(R(4), 0x18dcd68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18db240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(6)+0xcull), 4);
    R(11) = (R(4)+0xb0ull);
    x1_ = XLD((R(7)+0xcull), 4);
    R(0) = R(5);
    x4_ = XLD((R(3)+0xcull), 4);
    x7_ = XLDS((R(4)+0x60ull), 4);
    x8_ = XLDS((R(4)+0x64ull), 4);
    x9_ = XLDS((R(4)+0x68ull), 4);
    x6_ = XLDS((R(4)+0x50ull), 4);
    x2_ = XLDS((R(4)+0x54ull), 4);
    x3_ = XLDS((R(4)+0x5cull), 4);
    x5_ = XLDS((R(4)+0x48ull), 4);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x20ull));
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x6_, x4_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x6_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x_ADDSS(&x1_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_ADDSS(&x5_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_XORPS(&x6_, x0_);
    XST((R(5)+0x8ull), x6_, 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_XORPS(&x1_, x0_);
    XST((R(5)+0x4ull), x1_, 4);
    x_XORPS(&x5_, x0_);
    XST((R(5)), x5_, 4);
    R(5) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_18dce40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18dce40:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(9);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(10);
    R(11) = R(1);
    R(0) = (uint32_t)((R(10)+R(6)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(9))));
    R(9) = LD64((R(9)+0x8ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(10)*4)));
    R(8) = (R(2)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(1)+R(3)*4)));
    x1_ = XLD((R(9)+R(8)*4+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(9)+R(8)*4), 4));
    R(1) = (R(2)+R(0)*8);
    x0_ = XLD((R(9)+R(1)*4+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(9)+R(1)*4), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18dceaf; }
    goto L_18dce9f;
L_18dce9f:
    R(1) = (uint32_t)(LD32((R(11)+R(3)*4)));
    R(0) = (uint32_t)(LD32((R(11)+R(10)*4)));
    ST32((R(11)+R(3)*4), (uint64_t)(uint32_t)R(0));
    ST32((R(11)+R(10)*4), (uint64_t)(uint32_t)R(1));
    goto L_18dceaf;
L_18dceaf:
    R(8) = LD64((R(7)+0x8ull));
    R(1) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)(LD32((R(11)+R(6)*4)));
    R(2) = (R(1)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(11)+R(3)*4)));
    x1_ = XLD((R(8)+R(2)*4+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(8)+R(2)*4), 4));
    R(1) = (R(1)+R(0)*8);
    x0_ = XLD((R(8)+R(1)*4+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(8)+R(1)*4), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18dcef4; }
    goto L_18dcee4;
L_18dcee4:
    R(1) = (uint32_t)(LD32((R(11)+R(3)*4)));
    R(0) = (uint32_t)(LD32((R(11)+R(6)*4)));
    ST32((R(11)+R(3)*4), (uint64_t)(uint32_t)R(0));
    ST32((R(11)+R(6)*4), (uint64_t)(uint32_t)R(1));
    goto L_18dcef4;
L_18dcef4:
    R(8) = LD64((R(7)+0x8ull));
    R(1) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)(LD32((R(11)+R(6)*4)));
    R(2) = (R(1)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(11)+R(10)*4)));
    x1_ = XLD((R(8)+R(2)*4+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(8)+R(2)*4), 4));
    R(1) = (R(1)+R(0)*8);
    x0_ = XLD((R(8)+R(1)*4+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(8)+R(1)*4), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18dcf39; }
    goto L_18dcf29;
L_18dcf29:
    R(1) = (uint32_t)(LD32((R(11)+R(10)*4)));
    R(0) = (uint32_t)(LD32((R(11)+R(6)*4)));
    ST32((R(11)+R(10)*4), (uint64_t)(uint32_t)R(0));
    ST32((R(11)+R(6)*4), (uint64_t)(uint32_t)R(1));
    goto L_18dcf39;
L_18dcf39:
    R(1) = (uint32_t)(LD32((R(11)+R(10)*4)));
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(3) = LDS64((R(4)+0x8ull));
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+R(2)*4)));
    ST32((R(11)+R(10)*4), (uint64_t)(uint32_t)R(0));
    ST32((R(11)+R(2)*4), (uint64_t)(uint32_t)R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18dcf60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_18dcf60:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(10) = R(1);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(9) = R(11);
    R(0) = (uint32_t)((R(11)+R(7)));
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
    R(0) = (uint32_t)(LD32((R(1)+R(11)*4)));
    R(3) = (R(1)+R(2)*4);
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18dcf98; }
    goto L_18dcf8e;
L_18dcf8e:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(10)+R(11)*4), (uint64_t)(uint32_t)R(0));
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    goto L_18dcf98;
L_18dcf98:
    R(0) = (uint32_t)(LD32((R(10)+R(11)*4)));
    R(8) = R(7);
    { uint64_t a_ = LD32((R(10)+R(7)*4)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18dcfb3; }
    goto L_18dcfa5;
L_18dcfa5:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+R(7)*4)));
    ST32((R(10)+R(11)*4), (uint64_t)(uint32_t)R(0));
    ST32((R(10)+R(7)*4), (uint64_t)(uint32_t)R(1));
    goto L_18dcfb3;
L_18dcfb3:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD32((R(10)+R(7)*4)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18dcfc7; }
    goto L_18dcfbb;
L_18dcfbb:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+R(7)*4)));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    ST32((R(10)+R(7)*4), (uint64_t)(uint32_t)R(1));
    goto L_18dcfc7;
L_18dcfc7:
    R(2) = (uint32_t)(LD32((R(3))));
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (R(10)+R(8)*4);
    R(1) = (uint32_t)(LD32((R(10)+R(0)*4)));
    R(7) = (R(10)+R(0)*4);
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    ST32((R(7)), (uint64_t)(uint32_t)R(2));
    goto L_18dcfe0;
L_18dcfe0:
    R(1) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    goto L_18dcfe4;
L_18dcfe4:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(10)+R(9)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x18dcfeeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_18dcfe4; }
    goto L_18dcff0;
L_18dcff0:
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(10)+R(0)*4)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x18dcff7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_18dcff0; }
    goto L_18dcff9;
L_18dcff9:
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18dd010; }
    goto L_18dcffe;
L_18dcffe:
    R(2) = (uint32_t)(LD32((R(10)+R(9)*4)));
    R(1) = (uint32_t)(LD32((R(10)+R(0)*4)));
    ST32((R(10)+R(9)*4), (uint64_t)(uint32_t)R(1));
    ST32((R(10)+R(0)*4), (uint64_t)(uint32_t)R(2));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x18dd00eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_18dcfe0;
L_18dd010:
    R(3) = LDS64((R(4)+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)(LD32((R(10)+R(1)*4)));
    R(2) = (R(10)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(7))));
    ST32((R(2)), (uint64_t)(uint32_t)R(1));
    ST32((R(7)), (uint64_t)(uint32_t)R(8));
    R(7) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_18dd030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18dd030:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(5) = R(9);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x18dd060ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_18dce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(8) = R(6);
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(9) = R(11);
    goto L_18dd070;
L_18dd070:
    R(2) = LD64((R(5)+0x8ull));
    R(10) = (uint32_t)(LD32((R(5))));
    R(0) = (uint32_t)(LD32((R(7)+R(3)*4+0xfffffffffffffffcull)));
    R(1) = (R(10)+R(0)*8);
    x1_ = XLD((R(2)+R(1)*4+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(2)+R(1)*4), 4));
    goto L_18dd090;
L_18dd090:
    R(0) = (uint32_t)(LD32((R(7)+R(8)*4+0x4ull)));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(1) = (R(10)+R(0)*8);
    x0_ = XLD((R(2)+R(1)*4+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(2)+R(1)*4), 4));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18dd0acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18dd090; }
    goto L_18dd0ae;
L_18dd0ae:
    goto L_18dd0b0;
L_18dd0b0:
    R(0) = (uint32_t)(LD32((R(7)+R(9)*4+0xfffffffffffffffcull)));
    { uint64_t a_ = R(9), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(1) = (R(10)+R(0)*8);
    x0_ = XLD((R(2)+R(1)*4+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(2)+R(1)*4), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18dd0cdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18dd0b0; }
    goto L_18dd0cf;
L_18dd0cf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18dd0e6; }
    goto L_18dd0d4;
L_18dd0d4:
    R(1) = (uint32_t)(LD32((R(7)+R(8)*4)));
    R(0) = (uint32_t)(LD32((R(7)+R(9)*4)));
    ST32((R(7)+R(8)*4), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18dd0e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18dd070;
L_18dd0e6:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(5) = LDS64((R(4)+0x38ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)(LD32((R(7)+R(8)*4)));
    R(1) = (uint32_t)(LD32((R(7)+R(9)*4)));
    ST32((R(7)+R(8)*4), (uint64_t)(uint32_t)R(1));
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(2));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18dd120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_18dd120:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(11) = R(1);
    goto L_18dd150;
L_18dd150:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(10) = (uint32_t)((R(6)+R(5)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(LD32((R(11)+R(13)*4)));
    R(12) = (uint32_t)(LD32((R(11)+R(10)*4)));
    ST32((R(11)+R(13)*4), (uint64_t)(uint32_t)R(12));
    ST32((R(11)+R(10)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18dd2ab; }
    goto L_18dd178;
L_18dd178:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18dd258; }
    goto L_18dd185;
L_18dd185:
    R(0) = LDS64((R(4)+0x48ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(10) = LD64((R(0)+0x8ull));
    R(3) = (uint32_t)(LD32((R(0))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(11)+R(2)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(3)+R(12)*2);
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(10)+R(1)*4), 4);
    R(14) = (uint32_t)((R(6)+R(0)*4));
    goto L_18dd1c0;
L_18dd1c0:
    R(9) = (uint32_t)(LD32((R(2)+0xfffffffffffffff8ull)));
    R(1) = (R(3)+R(9)*2);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+R(1)*4), 4)).f[0]);
    if (CC_B(&F)) { goto L_18dd1e3; }
    goto L_18dd1d2;
L_18dd1d2:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(11)+R(1)*4)));
    ST32((R(11)+R(1)*4), (uint64_t)(uint32_t)R(9));
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    goto L_18dd1e3;
L_18dd1e3:
    R(9) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    R(1) = (R(3)+R(9)*2);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+R(1)*4), 4)).f[0]);
    if (CC_B(&F)) { goto L_18dd206; }
    goto L_18dd1f5;
L_18dd1f5:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(11)+R(1)*4)));
    ST32((R(11)+R(1)*4), (uint64_t)(uint32_t)R(9));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    goto L_18dd206;
L_18dd206:
    R(9) = (uint32_t)(LD32((R(2))));
    R(1) = (R(3)+R(9)*2);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+R(1)*4), 4)).f[0]);
    if (CC_B(&F)) { goto L_18dd227; }
    goto L_18dd217;
L_18dd217:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(11)+R(1)*4)));
    ST32((R(11)+R(1)*4), (uint64_t)(uint32_t)R(9));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18dd227;
L_18dd227:
    R(9) = (uint32_t)(LD32((R(2)+0x4ull)));
    R(1) = (R(3)+R(9)*2);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+R(1)*4), 4)).f[0]);
    if (CC_B(&F)) { goto L_18dd24a; }
    goto L_18dd239;
L_18dd239:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(11)+R(1)*4)));
    ST32((R(11)+R(1)*4), (uint64_t)(uint32_t)R(9));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_18dd24a;
L_18dd24a:
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18dd252ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18dd1c0; }
    goto L_18dd258;
L_18dd258:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18dd2ab; }
    goto L_18dd25d;
L_18dd25d:
    R(0) = LDS64((R(4)+0x48ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(7) = (uint32_t)(LD32((R(0))));
    R(3) = LD64((R(0)+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(7)+R(12)*2);
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(11)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x0_ = XLD((R(3)+R(1)*4), 4);
    goto L_18dd281;
L_18dd281:
    R(9) = (uint32_t)(LD32((R(2))));
    R(1) = (R(7)+R(9)*2);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+R(1)*4), 4)).f[0]);
    if (CC_B(&F)) { goto L_18dd2a1; }
    goto L_18dd291;
L_18dd291:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(11)+R(1)*4)));
    ST32((R(11)+R(1)*4), (uint64_t)(uint32_t)R(9));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18dd2a1;
L_18dd2a1:
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18dd2a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18dd281; }
    goto L_18dd2ab;
L_18dd2ab:
    R(2) = (uint32_t)(LD32((R(11)+R(13)*4)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD32((R(11)+R(1)*4)));
    ST32((R(11)+R(13)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(11)+R(1)*4), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dd2e4; }
    goto L_18dd2ca;
L_18dd2ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18dd2d8; }
    goto L_18dd2cf;
L_18dd2cf:
    R(5) = (uint32_t)((R(8)+0xffffffffffffffffull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18dd2d3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18dd150;
L_18dd2d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((R(8)+0x1ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18dd2dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18dd150;
L_18dd2e4:
    R(3) = LDS64((R(4)+0x28ull));
    R(5) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_18dd310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_18dd310:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18dd3e4; }
    goto L_18dd319;
L_18dd319:
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x20ull), R(3));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x28ull), R(5));
    R(11) = R(1);
    STS64((R(4)+0x30ull), R(6));
    R(6) = (uint32_t)((R(2)+0x1ull));
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x8ull), R(12));
    R(12) = R(1);
    STS64((R(4)), R(14));
    { uint64_t b_ = R(12), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(12) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(3) = (R(1)+R(7)*4);
    goto L_18dd360;
L_18dd360:
    R(0) = (R(7)+0x1ull);
    R(10) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_18dd3b2; }
    goto L_18dd36c;
L_18dd36c:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(9) = (R(12)+R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_18dd380;
L_18dd380:
    R(1) = (uint32_t)(LD32((R(9)+R(11))));
    R(2) = (R(0)*4);
    { uint64_t a_ = LD32((R(2)+R(11))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18dd398; }
    goto L_18dd392;
L_18dd392:
    R(10) = R(0);
    R(9) = R(2);
    goto L_18dd398;
L_18dd398:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18dd39full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18dd380; }
    goto L_18dd3a1;
L_18dd3a1:
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dd3b2; }
    goto L_18dd3a6;
L_18dd3a6:
    R(1) = (uint32_t)(LD32((R(11)+R(10)*4)));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(11)+R(10)*4), (uint64_t)(uint32_t)R(0));
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    goto L_18dd3b2;
L_18dd3b2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18dd3bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18dd360; }
    goto L_18dd3c1;
L_18dd3c1:
    R(14) = LDS64((R(4)));
    R(12) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x30ull));
    R(5) = LDS64((R(4)+0x28ull));
    R(3) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    goto L_18dd3e4;
L_18dd3e4:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_18dd3f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18dd3f0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(11) = R(9);
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(12));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18dd6cd; }
    goto L_18dd41f;
L_18dd41f:
    ST64((R(0)+0x8ull), R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(0)+0xffffffffffffffe0ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST64((R(0)+0xffffffffffffffd8ull), R(6));
    R(5) = (R(1)+R(12)*4);
    ST64((R(0)+0xffffffffffffffd0ull), R(7));
    R(10) = R(1);
    { uint64_t b_ = R(10), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(10) = r_;
    }
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    STS64((R(4)+0x20ull), R(10));
    R(0) = R(12);
    STS64((R(4)+0x10ull), R(5));
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(2));
    goto L_18dd460;
L_18dd460:
    R(1) = (uint32_t)((R(12)+0x1ull));
    R(7) = R(0);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x18ull), R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_18dd68f; }
    goto L_18dd485;
L_18dd485:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_18dd601; }
    goto L_18dd48e;
L_18dd48e:
    R(3) = LD64((R(11)+0x8ull));
    R(0) = (uint32_t)((R(13)+0xfffffffffffffffdull));
    R(15) = (uint32_t)(LD32((R(11))));
    R(11) = (R(10)+R(5));
    R(10) = LDS64((R(4)+0x10ull));
    R(5) = (uint32_t)((R(1)+0x2ull));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = 0xfffffffffffffffcull;
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x28ull), R(0));
    R(0) = R(14);
    R(13) = LDS64((R(4)+0x28ull));
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(0x4ull);
    R(12) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x40ull), R(0));
    R(0) = 0xfffffffffffffff8ull;
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x38ull), R(0));
    goto L_18dd4f0;
L_18dd4f0:
    R(0) = (uint32_t)(LD32((R(10)+0xfffffffffffffff8ull)));
    R(1) = (R(15)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(11)+R(14))));
    x1_ = XLD((R(3)+R(1)*4+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(3)+R(1)*4), 4));
    R(2) = (R(15)+R(0)*8);
    x0_ = XLD((R(3)+R(2)*4+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+R(2)*4), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18dd529; }
    goto L_18dd51b;
L_18dd51b:
    R(11) = LDS64((R(4)+0x38ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(7) = R(8);
    goto L_18dd529;
L_18dd529:
    R(0) = (uint32_t)(LD32((R(10)+0xfffffffffffffffcull)));
    R(1) = (R(15)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(11)+R(14))));
    x1_ = XLD((R(3)+R(1)*4+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(3)+R(1)*4), 4));
    R(2) = (R(15)+R(0)*8);
    x0_ = XLD((R(3)+R(2)*4+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+R(2)*4), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18dd55f; }
    goto L_18dd554;
L_18dd554:
    R(6) = (uint32_t)((R(5)+0xffffffffffffffffull));
    R(7) = (R(8)+0x1ull);
    R(11) = (R(10)+R(13));
    goto L_18dd55f;
L_18dd55f:
    R(0) = (uint32_t)(LD32((R(10))));
    R(1) = (R(15)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(11)+R(14))));
    x1_ = XLD((R(3)+R(1)*4+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(3)+R(1)*4), 4));
    R(2) = (R(15)+R(0)*8);
    x0_ = XLD((R(3)+R(2)*4+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+R(2)*4), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18dd593; }
    goto L_18dd589;
L_18dd589:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(7) = (R(8)+0x2ull);
    R(11) = (R(12)+R(10));
    goto L_18dd593;
L_18dd593:
    R(0) = (uint32_t)(LD32((R(10)+0x4ull)));
    R(1) = (R(15)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(11)+R(14))));
    x1_ = XLD((R(3)+R(1)*4+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(3)+R(1)*4), 4));
    R(2) = (R(15)+R(0)*8);
    x0_ = XLD((R(3)+R(2)*4+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+R(2)*4), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18dd5cd; }
    goto L_18dd5be;
L_18dd5be:
    R(11) = LDS64((R(4)+0x40ull));
    R(6) = (uint32_t)((R(5)+0x1ull));
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(7) = (R(8)+0x3ull);
    goto L_18dd5cd;
L_18dd5cd:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LDS32((R(4)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18dd5e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18dd4f0; }
    goto L_18dd5e7;
L_18dd5e7:
    R(13) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(12) = (uint32_t)(LDS32((R(4)+0x4ull)));
    R(5) = LDS64((R(4)+0x10ull));
    R(11) = LDS64((R(4)+0xa8ull));
    goto L_18dd601;
L_18dd601:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_18dd660; }
    goto L_18dd606;
L_18dd606:
    R(10) = LD64((R(11)+0x8ull));
    R(3) = (R(7)*4);
    R(15) = (uint32_t)(LD32((R(11))));
    goto L_18dd615;
L_18dd615:
    R(11) = (R(8)*4);
    R(0) = (uint32_t)(LD32((R(11)+R(14))));
    R(1) = (R(15)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(3)+R(14))));
    x1_ = XLD((R(10)+R(1)*4+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+R(1)*4), 4));
    R(2) = (R(15)+R(0)*8);
    x0_ = XLD((R(10)+R(2)*4+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+R(2)*4), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18dd655; }
    goto L_18dd64c;
L_18dd64c:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(7) = R(8);
    R(3) = R(11);
    goto L_18dd655;
L_18dd655:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18dd65eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18dd615; }
    goto L_18dd660;
L_18dd660:
    R(2) = (uint32_t)(LDS32((R(4)+0x98ull)));
    R(11) = LDS64((R(4)+0xa8ull));
    R(10) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dd687; }
    goto L_18dd679;
L_18dd679:
    R(1) = (uint32_t)(LD32((R(14)+R(7)*4)));
    R(0) = (uint32_t)(LD32((R(5))));
    ST32((R(14)+R(7)*4), (uint64_t)(uint32_t)R(0));
    ST32((R(5)), (uint64_t)(uint32_t)R(1));
    goto L_18dd687;
L_18dd687:
    R(0) = LDS64((R(4)+0x18ull));
    R(1) = (uint32_t)(LDS32((R(4))));
    goto L_18dd68f;
L_18dd68f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(5), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x10ull), R(5));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18dd6abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18dd460; }
    goto L_18dd6b1;
L_18dd6b1:
    R(15) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(3) = LDS64((R(4)+0x90ull));
    goto L_18dd6cd;
L_18dd6cd:
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18dd6e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_18dd6e0:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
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
    R(5) = (R(4)+0x30ull);
    R(14) = (uint32_t)(LDS32((R(5)+0x70ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0x68ull), R(3));
    R(6) = R(1);
    R(9) = (uint32_t)((R(14)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    STS8((R(5)+0x8ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dd74b; }
    goto L_18dd725;
L_18dd725:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = 0x1d2a5a0ull;
    R(9) = (uint32_t)(0x41ull);
    R(1) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x18dd73eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fd390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = LDS64((R(5)+0x60ull));
    R(7) = R(0);
    STS64((R(5)), R(0));
    goto L_18dd779;
L_18dd74b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(9)+0xfull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18dd761; }
    goto L_18dd757;
L_18dd757:
    R(1) = 0xffffffffffffff0ull;
    goto L_18dd761;
L_18dd761:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x18dd76dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(4)+0x30ull);
    STS64((R(5)), R(7));
    goto L_18dd779;
L_18dd779:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    STS8((R(5)+0x70ull), (uint64_t)(uint8_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18dd9b5; }
    goto L_18dd78d;
L_18dd78d:
    goto L_18dd790;
L_18dd790:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18dd97b; }
    goto L_18dd799;
L_18dd799:
    goto L_18dd7a0;
L_18dd7a0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(9) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18dd976; }
    goto L_18dd7bb;
L_18dd7bb:
    R(4) -= 8; STS64(R(4), 0x18dd7c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18dcf60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(5)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18dd8a1; }
    goto L_18dd7d8;
L_18dd7d8:
    R(1) = (uint32_t)((R(14)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18dd88b; }
    goto L_18dd7e4;
L_18dd7e4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dd850; }
    goto L_18dd7f3;
L_18dd7f3:
    R(4) -= 8; STS64(R(4), 0x18dd7f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(13) = R(0);
    R(4) -= 8; STS64(R(4), 0x18dd800ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18dd809ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dd816; }
    goto L_18dd80d;
L_18dd80d:
    R(0) = 0x1d27440ull;
    goto L_18dd829;
L_18dd816:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f88e0ull;
    R(4) -= 8; STS64(R(4), 0x18dd829ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18dd829;
L_18dd829:
    R(10) = LD64((R(13)));
    R(9) = 0x1d2a5f0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x9bull);
    R(2) = R(6);
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18dd849ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(13) = (uint32_t)(LDS32((R(5)+0x58ull)));
    R(6) = R(0);
    goto L_18dd850;
L_18dd850:
    R(8) = (uint32_t)((R(3)*4));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18dd863ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dd880; }
    goto L_18dd869;
L_18dd869:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dd880; }
    goto L_18dd86e;
L_18dd86e:
    R(4) -= 8; STS64(R(4), 0x18dd873ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18dd880ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_18dd880;
L_18dd880:
    R(7) = R(6);
    STS8((R(5)+0x70ull), 0x1ull);
    R(6) = LDS64((R(5)+0x50ull));
    goto L_18dd88b;
L_18dd88b:
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(12));
    R(1) = (uint32_t)((R(13)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)((R(13)+0x1ull));
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(1));
    goto L_18dd965;
L_18dd8a1:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18dd954; }
    goto L_18dd8ad;
L_18dd8ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dd919; }
    goto L_18dd8bc;
L_18dd8bc:
    R(4) -= 8; STS64(R(4), 0x18dd8c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(13) = R(0);
    R(4) -= 8; STS64(R(4), 0x18dd8c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18dd8d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dd8df; }
    goto L_18dd8d6;
L_18dd8d6:
    R(0) = 0x1d27440ull;
    goto L_18dd8f2;
L_18dd8df:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f88e0ull;
    R(4) -= 8; STS64(R(4), 0x18dd8f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18dd8f2;
L_18dd8f2:
    R(10) = LD64((R(13)));
    R(9) = 0x1d2a5f0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x9bull);
    R(2) = R(6);
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18dd912ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(13) = (uint32_t)(LDS32((R(5)+0x58ull)));
    R(6) = R(0);
    goto L_18dd919;
L_18dd919:
    R(8) = (uint32_t)((R(3)*4));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18dd92cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dd949; }
    goto L_18dd932;
L_18dd932:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dd949; }
    goto L_18dd937;
L_18dd937:
    R(4) -= 8; STS64(R(4), 0x18dd93cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18dd949ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_18dd949;
L_18dd949:
    R(7) = R(6);
    STS8((R(5)+0x70ull), 0x1ull);
    R(6) = LDS64((R(5)+0x50ull));
    goto L_18dd954;
L_18dd954:
    R(1) = (uint32_t)((R(13)+0x1ull));
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(15));
    R(15) = (uint32_t)((R(13)+0xffffffffffffffffull));
    goto L_18dd965;
L_18dd965:
    R(8) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18dd96eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18dd7a0; }
    goto L_18dd974;
L_18dd974:
    goto L_18dd97b;
L_18dd976:
    R(4) -= 8; STS64(R(4), 0x18dd97bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18dd310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18dd97b;
L_18dd97b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dd994; }
    goto L_18dd97f;
L_18dd97f:
    R(8) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(7)+R(3)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)(LD32((R(7)+R(3)*4)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18dd98full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18dd790;
L_18dd994:
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dd9b1; }
    goto L_18dd99a;
L_18dd99a:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dd9b1; }
    goto L_18dd99f;
L_18dd99f:
    R(4) -= 8; STS64(R(4), 0x18dd9a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18dd9b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_18dd9b1;
L_18dd9b1:
    R(7) = LDS64((R(5)));
    goto L_18dd9b5;
L_18dd9b5:
    { uint64_t a_ = LDS8((R(5)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dd9c7; }
    goto L_18dd9bb;
L_18dd9bb:
    R(2) = R(7);
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x18dd9c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fd500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18dd9c7;
L_18dd9c7:
    R(3) = LDS64((R(5)+0x68ull));
    R(4) = (R(5)+0x10ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_18dd9e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_18dd9e0:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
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
    R(5) = (R(4)+0x30ull);
    R(14) = (uint32_t)(LDS32((R(5)+0x70ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0x68ull), R(3));
    R(6) = R(1);
    R(9) = (uint32_t)((R(14)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    STS8((R(5)+0x8ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dda4b; }
    goto L_18dda25;
L_18dda25:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = 0x1d2a5a0ull;
    R(9) = (uint32_t)(0x41ull);
    R(1) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x18dda3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fd390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = LDS64((R(5)+0x60ull));
    R(7) = R(0);
    STS64((R(5)), R(0));
    goto L_18dda79;
L_18dda4b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(9)+0xfull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18dda61; }
    goto L_18dda57;
L_18dda57:
    R(1) = 0xffffffffffffff0ull;
    goto L_18dda61;
L_18dda61:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x18dda6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(4)+0x30ull);
    STS64((R(5)), R(7));
    goto L_18dda79;
L_18dda79:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    STS8((R(5)+0x70ull), (uint64_t)(uint8_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18ddcb5; }
    goto L_18dda8d;
L_18dda8d:
    goto L_18dda90;
L_18dda90:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18ddc7b; }
    goto L_18dda99;
L_18dda99:
    goto L_18ddaa0;
L_18ddaa0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(9) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18ddc76; }
    goto L_18ddabb;
L_18ddabb:
    R(4) -= 8; STS64(R(4), 0x18ddac0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18dd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(5)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18ddba1; }
    goto L_18ddad8;
L_18ddad8:
    R(1) = (uint32_t)((R(14)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18ddb8b; }
    goto L_18ddae4;
L_18ddae4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ddb50; }
    goto L_18ddaf3;
L_18ddaf3:
    R(4) -= 8; STS64(R(4), 0x18ddaf8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(13) = R(0);
    R(4) -= 8; STS64(R(4), 0x18ddb00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18ddb09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18ddb16; }
    goto L_18ddb0d;
L_18ddb0d:
    R(0) = 0x1d27440ull;
    goto L_18ddb29;
L_18ddb16:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f88e0ull;
    R(4) -= 8; STS64(R(4), 0x18ddb29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18ddb29;
L_18ddb29:
    R(10) = LD64((R(13)));
    R(9) = 0x1d2a5f0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x9bull);
    R(2) = R(6);
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18ddb49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(13) = (uint32_t)(LDS32((R(5)+0x58ull)));
    R(6) = R(0);
    goto L_18ddb50;
L_18ddb50:
    R(8) = (uint32_t)((R(3)*4));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18ddb63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ddb80; }
    goto L_18ddb69;
L_18ddb69:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ddb80; }
    goto L_18ddb6e;
L_18ddb6e:
    R(4) -= 8; STS64(R(4), 0x18ddb73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18ddb80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_18ddb80;
L_18ddb80:
    R(7) = R(6);
    STS8((R(5)+0x70ull), 0x1ull);
    R(6) = LDS64((R(5)+0x50ull));
    goto L_18ddb8b;
L_18ddb8b:
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(12));
    R(1) = (uint32_t)((R(13)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)((R(13)+0x1ull));
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(1));
    goto L_18ddc65;
L_18ddba1:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18ddc54; }
    goto L_18ddbad;
L_18ddbad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ddc19; }
    goto L_18ddbbc;
L_18ddbbc:
    R(4) -= 8; STS64(R(4), 0x18ddbc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(13) = R(0);
    R(4) -= 8; STS64(R(4), 0x18ddbc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18ddbd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18ddbdf; }
    goto L_18ddbd6;
L_18ddbd6:
    R(0) = 0x1d27440ull;
    goto L_18ddbf2;
L_18ddbdf:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f88e0ull;
    R(4) -= 8; STS64(R(4), 0x18ddbf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18ddbf2;
L_18ddbf2:
    R(10) = LD64((R(13)));
    R(9) = 0x1d2a5f0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x9bull);
    R(2) = R(6);
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18ddc12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(13) = (uint32_t)(LDS32((R(5)+0x58ull)));
    R(6) = R(0);
    goto L_18ddc19;
L_18ddc19:
    R(8) = (uint32_t)((R(3)*4));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18ddc2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ddc49; }
    goto L_18ddc32;
L_18ddc32:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ddc49; }
    goto L_18ddc37;
L_18ddc37:
    R(4) -= 8; STS64(R(4), 0x18ddc3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18ddc49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_18ddc49;
L_18ddc49:
    R(7) = R(6);
    STS8((R(5)+0x70ull), 0x1ull);
    R(6) = LDS64((R(5)+0x50ull));
    goto L_18ddc54;
L_18ddc54:
    R(1) = (uint32_t)((R(13)+0x1ull));
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(15));
    R(15) = (uint32_t)((R(13)+0xffffffffffffffffull));
    goto L_18ddc65;
L_18ddc65:
    R(8) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18ddc6eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18ddaa0; }
    goto L_18ddc74;
L_18ddc74:
    goto L_18ddc7b;
L_18ddc76:
    R(4) -= 8; STS64(R(4), 0x18ddc7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18dd3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18ddc7b;
L_18ddc7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ddc94; }
    goto L_18ddc7f;
L_18ddc7f:
    R(8) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(7)+R(3)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)(LD32((R(7)+R(3)*4)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18ddc8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18dda90;
L_18ddc94:
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ddcb1; }
    goto L_18ddc9a;
L_18ddc9a:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ddcb1; }
    goto L_18ddc9f;
L_18ddc9f:
    R(4) -= 8; STS64(R(4), 0x18ddca4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18ddcb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_18ddcb1;
L_18ddcb1:
    R(7) = LDS64((R(5)));
    goto L_18ddcb5;
L_18ddcb5:
    { uint64_t a_ = LDS8((R(5)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ddcc7; }
    goto L_18ddcbb;
L_18ddcbb:
    R(2) = R(7);
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x18ddcc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fd500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18ddcc7;
L_18ddcc7:
    R(3) = LDS64((R(5)+0x68ull));
    R(4) = (R(5)+0x10ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_18ddce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_18ddce0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x10ull), R(8));
    ST64((R(1)+0x18ull), R(7));
    R(14) = R(1);
    ST64((R(1)+0x20ull), R(7));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(1)+0x8ull), R(2));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (R(2)+R(5)*4);
    ST64((R(1)), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18ddd33; }
    goto L_18ddd28;
L_18ddd28:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18ddd33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18df6e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_18ddd33;
L_18ddd33:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dddd5; }
    goto L_18ddd3b;
L_18ddd3b:
    goto L_18ddd40;
L_18ddd40:
    R(0) = LD64((R(14)+0x10ull));
    R(1) = (uint32_t)(LD32((R(14)+0x20ull)));
    x1_ = XLD((R(7)+R(0)+0x10ull), 16);
    x2_ = XLD((R(7)+R(0)), 16);
    x0_ = x1_;
    R(0) = (uint32_t)(LD32((R(14)+0x24ull)));
    x4_ = x2_;
    x3_ = x2_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x3_, x2_, 85);
    x_ADDSS(&x4_, x1_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDSS(&x3_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x20ull), x4_, 4);
    XSTS((R(4)+0x24ull), x3_, 4);
    XSTS((R(4)+0x28ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18ddda4; }
    goto L_18ddd94;
L_18ddd94:
    R(2) = (R(4)+0x20ull);
    R(1) = (R(14)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x18ddda2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18c7f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_18dddc7;
L_18ddda4:
    R(0) = LD64((R(14)+0x18ull));
    R(1) = (R(1)+R(1)*2);
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dddc3; }
    goto L_18dddb5;
L_18dddb5:
    XST((R(2)), x4_, 4);
    XST((R(2)+0x4ull), x3_, 4);
    XST((R(2)+0x8ull), x2_, 4);
    goto L_18dddc3;
L_18dddc3:
    { uint64_t a_ = LD32((R(14)+0x20ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0x20ull), r_);
    }
    goto L_18dddc7;
L_18dddc7:
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x18dddcfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_18ddd40; }
    goto L_18dddd5;
L_18dddd5:
    x1_ = XLDS((R(4)+0x60ull), 4);
    R(0) = (uint32_t)(0x8ull);
    R(3) = LDS64((R(4)+0x40ull));
    x_XORPS(&x0_, x0_);
    R(5) = LDS64((R(4)+0x48ull));
    x_MAXSS(&x1_, x0_);
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
    x_MULSS(&x1_, XLDS(0x1f6ded4ull, 4));
    R(1) = CVTT64((double)(x1_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = 0x1d2add8ull;
    R(0) = (uint32_t)(LD32((R(1)+R(0)*4)));
    ST32((R(14)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(14);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_18dde30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18dde30:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x60ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x28ull), R(0));
    R(3) = R(1);
    R(0) = LDS64((R(4)+0x68ull));
    ST64((R(1)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0x70ull));
    ST64((R(1)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0x78ull));
    ST64((R(1)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0x80ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(1)+0x48ull), R(0));
    R(0) = LDS64((R(4)+0x88ull));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(1)+0x50ull), R(0));
    ST64((R(1)), R(2));
    ST64((R(1)+0x10ull), R(8));
    ST32((R(1)+0x60ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18ddea2; }
    goto L_18dde9e;
L_18dde9e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_18ddeca;
L_18ddea2:
    R(4) -= 8; STS64(R(4), 0x18ddea7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = 0x1d2ae10ull;
    STS32((R(4)+0x20ull), 0x16bull);
    R(8) = 0x1d26c78ull;
    R(2) = R(6);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18ddecaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18ddeca;
L_18ddeca:
    ST64((R(3)+0x18ull), R(0));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dded8; }
    goto L_18dded3;
L_18dded3:
    R(0) = R(7);
    goto L_18ddf00;
L_18dded8:
    R(4) -= 8; STS64(R(4), 0x18ddeddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = 0x1d2ae10ull;
    STS32((R(4)+0x20ull), 0x16cull);
    R(8) = 0x1d26c78ull;
    R(2) = R(6);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18ddf00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18ddf00;
L_18ddf00:
    R(5) = (uint32_t)((R(5)*2+0x1ull));
    ST64((R(3)+0x20ull), R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18ddf19; }
    goto L_18ddf14;
L_18ddf14:
    R(0) = R(7);
    goto L_18ddf41;
L_18ddf19:
    R(4) -= 8; STS64(R(4), 0x18ddf1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = 0x1d2ae10ull;
    STS32((R(4)+0x20ull), 0x16dull);
    R(8) = 0x1d26c78ull;
    R(2) = R(5);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18ddf41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18ddf41;
L_18ddf41:
    ST64((R(3)+0x8ull), R(0));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ddf75; }
    goto L_18ddf4a;
L_18ddf4a:
    R(4) -= 8; STS64(R(4), 0x18ddf4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = 0x1d2ae10ull;
    STS32((R(4)+0x20ull), 0x16eull);
    R(8) = 0x1d26c78ull;
    R(2) = R(6);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18ddf72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(7) = R(0);
    goto L_18ddf75;
L_18ddf75:
    x1_ = XLDS((R(4)+0x90ull), 4);
    R(0) = (uint32_t)(0xeull);
    R(5) = LDS64((R(4)+0x48ull));
    x_XORPS(&x0_, x0_);
    R(6) = LDS64((R(4)+0x50ull));
    x_MAXSS(&x1_, x0_);
    ST64((R(3)+0x58ull), R(7));
    x_MULSS(&x1_, XLDS(0x1f6df00ull, 4));
    R(1) = CVTT64((double)(x1_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18ddfc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18ddfc0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de076; }
    goto L_18ddfcc;
L_18ddfcc:
    { uint64_t a_ = LD8((R(1)+0x2000ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(2)*8));
    if (CC_NE(&F)) { goto L_18ddff2; }
    goto L_18ddfdc;
L_18ddfdc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18ddff2; }
    goto L_18ddfe3;
L_18ddfe3:
    ST8((R(1)+0x2000ull), 0x1ull);
    R(0) = R(1);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_18ddff2:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de068; }
    goto L_18ddffd;
L_18ddffd:
    STS64((R(4)+0x30ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18de007ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x18de00full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18de018ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18de025; }
    goto L_18de01c;
L_18de01c:
    R(8) = 0x1d27440ull;
    goto L_18de03b;
L_18de025:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8e70ull;
    R(4) -= 8; STS64(R(4), 0x18de038ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = R(0);
    goto L_18de03b;
L_18de03b:
    R(0) = LD64((R(7)));
    R(9) = 0x1d273d0ull;
    R(2) = R(3);
    STS32((R(4)+0x20ull), 0x229ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18de056ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(7) = LDS64((R(4)+0x30ull));
    R(1) = R(0);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_18de068:
    R(3) = LDS64((R(4)+0x40ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_18de076:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18de080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18de080:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de105; }
    goto L_18de09d;
L_18de09d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18de0a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x18de0afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18de0b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18de0c6; }
    goto L_18de0bd;
L_18de0bd:
    R(0) = 0x1d27440ull;
    goto L_18de0d9;
L_18de0c6:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8ef0ull;
    R(4) -= 8; STS64(R(4), 0x18de0d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18de0d9;
L_18de0d9:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18de0f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_18de105:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18de120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18de120:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de1a5; }
    goto L_18de13d;
L_18de13d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18de147ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x18de14full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18de159ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18de166; }
    goto L_18de15d;
L_18de15d:
    R(0) = 0x1d27440ull;
    goto L_18de179;
L_18de166:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8ec8ull;
    R(4) -= 8; STS64(R(4), 0x18de179ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18de179;
L_18de179:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18de190ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_18de1a5:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18de1c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18de1c0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de245; }
    goto L_18de1dd;
L_18de1dd:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18de1e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x18de1efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18de1f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18de206; }
    goto L_18de1fd;
L_18de1fd:
    R(0) = 0x1d27440ull;
    goto L_18de219;
L_18de206:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8e98ull;
    R(4) -= 8; STS64(R(4), 0x18de219ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18de219;
L_18de219:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18de230ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_18de245:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18de260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_18de260:
    STS64((R(4)+0x20ull), R(3));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff50ull);
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(5)+0x118ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(15) = R(2);
    R(8) = (R(5)+0x118ull);
    R(13) = R(1);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0x118ull), (uint64_t)(uint32_t)R(14));
    x0_ = XLD((R(0)), 16);
    R(1) = R(9);
    R(0) = LDS64((R(5)+0x120ull));
    R(7) = R(9);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x1_ = XLD((R(0)), 16);
    XSTS((R(5)), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x18de2ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18df770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(2) = (uint32_t)((R(6)+0x1ull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18de2e2; }
    goto L_18de2da;
L_18de2da:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18de2e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_18de2e2;
L_18de2e2:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(5)+0x118ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de32c; }
    goto L_18de2ef;
L_18de2ef:
    goto L_18de2f0;
L_18de2f0:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18de30f; }
    goto L_18de2fe;
L_18de2fe:
    R(2) = (R(5)+0x118ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18de30dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_18de320;
L_18de30f:
    R(0) = LD64((R(7)));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de31d; }
    goto L_18de31b;
L_18de31b:
    ST32((R(2)), (uint64_t)(uint32_t)R(3));
    goto L_18de31d;
L_18de31d:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18de320;
L_18de320:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(5)+0x118ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x18de32aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_18de2f0; }
    goto L_18de32c;
L_18de32c:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    STS32((R(5)+0x118ull), 0xabcdef01ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18de355; }
    goto L_18de344;
L_18de344:
    R(2) = (R(5)+0x118ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18de353ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_18de36a;
L_18de355:
    R(0) = LD64((R(7)));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de367; }
    goto L_18de361;
L_18de361:
    ST32((R(2)), 0xabcdef01ull);
    goto L_18de367;
L_18de367:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18de36a;
L_18de36a:
    R(2) = (uint32_t)((R(6)+R(6)));
    STS64((R(5)+0xffffffffffffffb0ull), R(14));
    STS64((R(5)+0xffffffffffffffb8ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de382; }
    goto L_18de379;
L_18de379:
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x18de382ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18df590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_18de382;
L_18de382:
    STS32((R(5)+0x100ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LDS32((R(5)+0x130ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18de77e; }
    goto L_18de396;
L_18de396:
    R(8) = (R(5)+0x130ull);
    STS32((R(5)+0x130ull), (uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe0ull), R(14));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(14));
    R(4) -= 8; STS64(R(4), 0x18de3b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18df770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = (R(5)+0x130ull);
    STS32((R(5)+0x130ull), (uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(14));
    R(4) -= 8; STS64(R(4), 0x18de3d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18df770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = (R(5)+0x130ull);
    STS32((R(5)+0x130ull), (uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffc0ull), R(14));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(5)+0xffffffffffffffc8ull), R(14));
    R(4) -= 8; STS64(R(4), 0x18de3f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18df770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = (R(5)+0x130ull);
    STS32((R(5)+0x130ull), (uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffa0ull), R(14));
    R(1) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(5)+0xffffffffffffffa8ull), R(14));
    R(4) -= 8; STS64(R(4), 0x18de41aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18df770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = (R(5)+0x130ull);
    STS32((R(5)+0x130ull), (uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffff90ull), R(14));
    R(1) = (R(5)+0xffffffffffffff90ull);
    STS64((R(5)+0xffffffffffffff98ull), R(14));
    R(4) -= 8; STS64(R(4), 0x18de43bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18df770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = (R(5)+0x130ull);
    STS32((R(5)+0x130ull), (uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x60ull), R(14));
    R(1) = (R(4)+0x60ull);
    STS64((R(4)+0x68ull), R(14));
    R(4) -= 8; STS64(R(4), 0x18de45full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18df770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(7)));
    R(0) = (uint32_t)((R(6)*4));
    R(1) = LDS64((R(5)+0xffffffffffffffa0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x18de477ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(15) = LDS64((R(5)+0xffffffffffffff90ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = LD64((R(7)));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x18de489ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(7)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x60ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18de49cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = LDS64((R(5)+0xf8ull));
    R(9) = (R(5)+0x130ull);
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa8ull)));
    R(8) = (R(4)+0x70ull);
    R(1) = LDS64((R(5)+0xffffffffffffffa0ull));
    STS64((R(4)+0x78ull), R(0));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x20ull), 0x20ull);
    R(4) -= 8; STS64(R(4), 0x18de4cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18dd9e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(12) = LDS64((R(5)+0xffffffffffffffe0ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de4f0; }
    goto L_18de4d8;
L_18de4d8:
    R(2) = LDS64((R(5)+0xffffffffffffffa0ull));
    goto L_18de4e0;
L_18de4e0:
    R(0) = (uint32_t)(LD32((R(2))));
    R(2) = (R(2)+0x4ull);
    ST32((R(12)+R(0)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x18de4eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_18de4e0; }
    goto L_18de4f0;
L_18de4f0:
    R(0) = LDS64((R(5)+0xf8ull));
    R(9) = (R(5)+0x130ull);
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    R(8) = (R(4)+0x70ull);
    R(1) = R(15);
    STS64((R(4)+0x78ull), R(0));
    STS32((R(4)+0x70ull), 0x1ull);
    STS32((R(4)+0x20ull), 0x20ull);
    R(4) -= 8; STS64(R(4), 0x18de523ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18dd9e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(15) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de542; }
    goto L_18de52e;
L_18de52e:
    R(2) = LDS64((R(5)+0xffffffffffffff90ull));
    goto L_18de532;
L_18de532:
    R(0) = (uint32_t)(LD32((R(2))));
    R(2) = (R(2)+0x4ull);
    ST32((R(15)+R(0)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x18de540ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_18de532; }
    goto L_18de542;
L_18de542:
    R(0) = LDS64((R(5)+0xf8ull));
    R(9) = (R(5)+0x130ull);
    R(2) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(8) = (R(4)+0x70ull);
    R(1) = R(3);
    STS64((R(4)+0x78ull), R(0));
    STS32((R(4)+0x70ull), 0x2ull);
    STS32((R(4)+0x20ull), 0x20ull);
    R(4) -= 8; STS64(R(4), 0x18de576ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18dd9e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(3) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de59f; }
    goto L_18de586;
L_18de586:
    R(2) = R(8);
    goto L_18de590;
L_18de590:
    R(0) = (uint32_t)(LD32((R(2))));
    R(2) = (R(2)+0x4ull);
    ST32((R(3)+R(0)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x18de59dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_18de590; }
    goto L_18de59f;
L_18de59f:
    x0_ = XLDS((R(5)+0x128ull), 4);
    R(1) = (R(5)+0x10ull);
    R(0) = LDS64((R(5)+0xffffffffffffff90ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = LD64((R(7)));
    XSTS((R(4)+0x50ull), x0_, 4);
    STS64((R(4)+0x48ull), R(3));
    STS64((R(4)+0x40ull), R(15));
    STS64((R(4)+0x38ull), R(12));
    STS64((R(4)+0x30ull), R(8));
    R(8) = LDS64((R(5)+0xf8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18de5e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18dde30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(7)));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x30ull), R(14));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(14));
    R(1) = (R(5)+0x10ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18de612ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18dfbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(6) = LDS64((R(5)+0x28ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de62d; }
    goto L_18de61b;
L_18de61b:
    R(4) -= 8; STS64(R(4), 0x18de620ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18de62dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18de62d;
L_18de62d:
    R(6) = LDS64((R(5)+0x30ull));
    STS64((R(5)+0x28ull), R(14));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de64c; }
    goto L_18de63a;
L_18de63a:
    R(4) -= 8; STS64(R(4), 0x18de63full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18de64cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18de64c;
L_18de64c:
    R(6) = LDS64((R(5)+0x18ull));
    STS64((R(5)+0x30ull), R(14));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de66b; }
    goto L_18de659;
L_18de659:
    R(4) -= 8; STS64(R(4), 0x18de65eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18de66bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18de66b;
L_18de66b:
    R(6) = LDS64((R(5)+0x68ull));
    STS64((R(5)+0x18ull), R(14));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de68a; }
    goto L_18de678;
L_18de678:
    R(4) -= 8; STS64(R(4), 0x18de67dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18de68aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18de68a;
L_18de68a:
    R(0) = (uint32_t)(LDS32((R(4)+0x6cull)));
    STS64((R(5)+0x68ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de6b9; }
    goto L_18de699;
L_18de699:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18de6b9; }
    goto L_18de69d;
L_18de69d:
    R(6) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de6b9; }
    goto L_18de6a7;
L_18de6a7:
    R(4) -= 8; STS64(R(4), 0x18de6acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18de6b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18de6b9;
L_18de6b9:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de6e2; }
    goto L_18de6c3;
L_18de6c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18de6e2; }
    goto L_18de6c7;
L_18de6c7:
    R(6) = LDS64((R(5)+0xffffffffffffff90ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de6e2; }
    goto L_18de6d0;
L_18de6d0:
    R(4) -= 8; STS64(R(4), 0x18de6d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18de6e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18de6e2;
L_18de6e2:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffacull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de70b; }
    goto L_18de6ec;
L_18de6ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18de70b; }
    goto L_18de6f0;
L_18de6f0:
    R(6) = LDS64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de70b; }
    goto L_18de6f9;
L_18de6f9:
    R(4) -= 8; STS64(R(4), 0x18de6feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18de70bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18de70b;
L_18de70b:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffccull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de730; }
    goto L_18de715;
L_18de715:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18de730; }
    goto L_18de719;
L_18de719:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de730; }
    goto L_18de71e;
L_18de71e:
    R(4) -= 8; STS64(R(4), 0x18de723ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18de730ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18de730;
L_18de730:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffdcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de755; }
    goto L_18de73a;
L_18de73a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18de755; }
    goto L_18de73e;
L_18de73e:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de755; }
    goto L_18de743;
L_18de743:
    R(4) -= 8; STS64(R(4), 0x18de748ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(15);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18de755ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18de755;
L_18de755:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffecull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de806; }
    goto L_18de763;
L_18de763:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18de806; }
    goto L_18de76b;
L_18de76b:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de806; }
    goto L_18de774;
L_18de774:
    R(4) -= 8; STS64(R(4), 0x18de779ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(12);
    goto L_18de7fc;
L_18de77e:
    x0_ = XLDS((R(5)+0x128ull), 4);
    R(1) = (R(5)+0x80ull);
    R(2) = LD64((R(7)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = R(15);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18de7a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18ddce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(0) = (R(4)+0x70ull);
    R(2) = LD64((R(7)));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    R(1) = (R(5)+0x80ull);
    STS64((R(4)+0x28ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18de7d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18df820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = LDS64((R(5)+0xa4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de806; }
    goto L_18de7e4;
L_18de7e4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18de806; }
    goto L_18de7e8;
L_18de7e8:
    R(3) = LDS64((R(5)+0x98ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de806; }
    goto L_18de7f4;
L_18de7f4:
    R(4) -= 8; STS64(R(4), 0x18de7f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(3);
    goto L_18de7fc;
L_18de7fc:
    R(8) = LD64((R(0)));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18de806ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18de806;
L_18de806:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb8ull)));
    R(15) = R(14);
    STS64((R(4)+0x60ull), R(14));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x68ull), R(14));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(5)+0x130ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de9bf; }
    goto L_18de830;
L_18de830:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x18de83cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18df620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LDS32((R(5)+0x130ull)));
    R(12) = (uint32_t)(LDS32((R(4)+0x6cull)));
    R(7) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(15) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18de9bf; }
    goto L_18de858;
L_18de858:
    R(13) = LDS64((R(5)+0x110ull));
    R(3) = R(14);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x118ull), R(8));
    goto L_18de870;
L_18de870:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = LDS64((R(5)+0xffffffffffffffb0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+R(2)+0x1cull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(3)+R(2)+0x18ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18de8cd; }
    goto L_18de891;
L_18de891:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x78ull), 0x7f7fffffull);
    STS32((R(4)+0x74ull), 0x7f7fffffull);
    if (CC_E(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(6) = (uint32_t)R(6); }
    STS32((R(4)+0x70ull), 0x7f7fffffull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)0x1cull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff84ull), 0xff7fffffull);
    STS32((R(5)+0xffffffffffffff80ull), 0xff7fffffull);
    STS32((R(4)+0x7cull), 0xff7fffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_18de946;
L_18de8cd:
    x0_ = XLD((R(3)+R(2)), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x1_ = XLD((R(3)+R(2)+0x4ull), 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x0_ = XLD((R(3)+R(2)+0x8ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x1_ = XLD((R(3)+R(2)+0xcull), 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    x0_ = XLD((R(3)+R(2)+0x10ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x1_ = XLD((R(3)+R(2)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    { uint64_t a_ = LD32((R(3)+R(2)+0x1cull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18de93e; }
    goto L_18de919;
L_18de919:
    R(8) = (uint32_t)(LD32((R(3)+R(2)+0x18ull)));
    R(1) = R(13);
    R(0) = LD64((R(13)));
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)(LD32((R(3)+R(2)+0x1cull)));
    R(2) = (R(5)+0xffffffffffffff88ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18de935ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(8) = LDS64((R(5)+0x118ull));
    goto L_18de949;
L_18de93e:
    { int64_t p_ = (int64_t)(int32_t)LD32((R(3)+R(2)+0x18ull)) * (int64_t)(int32_t)0x1cull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_18de946;
L_18de946:
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    goto L_18de949;
L_18de949:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18de97a; }
    goto L_18de954;
L_18de954:
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x18de963ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18df3e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = LDS64((R(5)+0x118ull));
    R(12) = (uint32_t)(LDS32((R(4)+0x6cull)));
    R(7) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(15) = LDS64((R(4)+0x60ull));
    goto L_18de9a3;
L_18de97a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_18de99d; }
    goto L_18de985;
L_18de985:
    x0_ = XLDS((R(4)+0x70ull), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 8);
    XST((R(1)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_18de99d;
L_18de99d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(7));
    goto L_18de9a3;
L_18de9a3:
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(5)+0x118ull), R(8));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x18de9b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_18de870; }
    goto L_18de9b8;
L_18de9b8:
    R(13) = LDS64((R(5)+0xf0ull));
    goto L_18de9bf;
L_18de9bf:
    ST32((R(13)+0x20ull), 0x3f800000ull);
    ST32((R(13)+0x24ull), 0x3f800000ull);
    ST32((R(13)+0x28ull), 0x3f800000ull);
    ST32((R(13)+0x2cull), 0x3f800000ull);
    ST32((R(13)+0x4cull), (uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(13)+0x50ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x18de9f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(9) = 0x1d2ae10ull;
    STS32((R(4)+0x20ull), 0x360ull);
    R(10) = LD64((R(0)));
    R(8) = 0x1d26c78ull;
    { uint64_t a_ = R(2), b_ = 0x87ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18dea1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dea29; }
    goto L_18dea24;
L_18dea24:
    R(1) = R(14);
    goto L_18dea3e;
L_18dea29:
    R(1) = (R(0)+0x87ull);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(1)+0xfffffffffffffff8ull), R(0));
    goto L_18dea3e;
L_18dea3e:
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 4);
    x1_ = XLDS((R(5)+0xfffffffffffffff4ull), 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x100ull)));
    ST64((R(13)+0x58ull), R(1));
    XST((R(13)), x0_, 4);
    x0_ = XLDS((R(5)+0xfffffffffffffff8ull), 4);
    XST((R(13)+0x8ull), x0_, 4);
    x0_ = XLDS((R(5)), 4);
    XST((R(13)+0x4ull), x1_, 4);
    x1_ = XLDS((R(5)+0x4ull), 4);
    ST32((R(13)+0xcull), (uint64_t)(uint32_t)R(14));
    x3_ = x1_;
    XST((R(13)+0x10ull), x0_, 4);
    x0_ = XLDS((R(5)+0x8ull), 4);
    XST((R(13)+0x18ull), x0_, 4);
    x2_ = x0_;
    x0_ = XLDS(0x1f6d8d4ull, 4);
    XST((R(13)+0x14ull), x1_, 4);
    ST32((R(13)+0x1cull), (uint64_t)(uint32_t)R(14));
    x4_ = XLD((R(13)+0x10ull), 4);
    x1_ = XLD((R(13)+0x1cull), 4);
    x_SUBSS(&x4_, XLD((R(13)), 4));
    x_SUBSS(&x1_, XLD((R(13)+0xcull), 4));
    x_SUBSS(&x3_, XLD((R(13)+0x4ull), 4));
    x_SUBSS(&x2_, XLD((R(13)+0x8ull), 4));
    x_MULSS(&x4_, x0_);
    x_MULSS(&x1_, x0_);
    XST((R(13)+0x30ull), x4_, 4);
    x_MULSS(&x3_, x0_);
    XST((R(13)+0x3cull), x1_, 4);
    x_MULSS(&x2_, x0_);
    XST((R(13)+0x34ull), x3_, 4);
    XST((R(13)+0x38ull), x2_, 4);
    ST32((R(13)+0x40ull), 0x4ull);
    ST32((R(13)+0x48ull), (uint64_t)(uint32_t)R(0));
    ST32((R(13)+0x44ull), 0x1ull);
    { uint64_t a_ = LD32((R(13)+0x50ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18dec32; }
    goto L_18deb0a;
L_18deb0a:
    R(10) = (uint32_t)(0x2ull);
    goto L_18deb10;
L_18deb10:
    R(8) = LD64((R(13)+0x58ull));
    R(1) = (uint32_t)((R(10)+0xfffffffffffffffeull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)((R(10)+0xffffffffffffffffull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(9)+R(8)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(9)+R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(9)+R(8)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(9)+R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(9)+R(8)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(9)+R(8)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(9)+R(8)+0x60ull), (uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(9)+R(8)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(9)+R(8)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(9)+R(8)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(9)+R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(9)+R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(9)+R(8)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(9)+R(8)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(9)+R(8)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(9)+R(8)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(9)+R(8)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(9)+R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(9)+R(8)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(9)+R(8)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    R(1) = (uint32_t)((R(10)+0x1ull));
    ST32((R(9)+R(8)+0x68ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(9)+R(8)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(9)+R(8)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(9)+R(8)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(9)+R(8)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(9)+R(8)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(9)+R(8)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(9)+R(8)+0x6cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(13)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x18dec2cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_18deb10; }
    goto L_18dec32;
L_18dec32:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dec57; }
    goto L_18dec3b;
L_18dec3b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18dec57; }
    goto L_18dec40;
L_18dec40:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dec57; }
    goto L_18dec45;
L_18dec45:
    R(4) -= 8; STS64(R(4), 0x18dec4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(15);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18dec57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18dec57;
L_18dec57:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dec80; }
    goto L_18dec61;
L_18dec61:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18dec80; }
    goto L_18dec65;
L_18dec65:
    R(3) = LDS64((R(5)+0xffffffffffffffb0ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dec80; }
    goto L_18dec6e;
L_18dec6e:
    R(4) -= 8; STS64(R(4), 0x18dec73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18dec80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18dec80;
L_18dec80:
    R(3) = LDS64((R(4)+0x208ull));
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_18deca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_18deca0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd1ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(LD32((R(5)+0x5full)));
    R(10) = R(2);
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = R(9);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    ST64((R(5)+0xffffffffffffff87ull), R(6));
    ST64((R(5)+0xffffffffffffff8full), R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ded0a; }
    goto L_18decee;
L_18decee:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (R(5)+0xffffffffffffff87ull);
    R(4) -= 8; STS64(R(4), 0x18decfaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18df4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffff8full)));
    R(10) = LD64((R(5)+0x3full));
    R(14) = (uint32_t)(LD32((R(5)+0xffffffffffffff93ull)));
    R(6) = LD64((R(5)+0xffffffffffffff87ull));
    goto L_18ded0a;
L_18ded0a:
    x0_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(5)+0x5full), x0_, 4);
    x7_ = XLD((R(5)+0x5full), 4);
    x0_ = XLDS(0x1f6e28cull, 4);
    XST((R(5)+0x5full), x0_, 4);
    x0_ = XLDS(0x1f6d90cull, 4);
    x8_ = XLD((R(5)+0x5full), 4);
    XST((R(5)+0x5full), x0_, 4);
    x_XORPS(&x0_, x0_);
    x6_ = XLD((R(5)+0x5full), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_SHUFPS(&x7_, x7_, 0);
    memcpy(&x6_, &x0_, 4);
    x_ANDPS(&x7_, XLDS(0x1d2ae00ull, 16));
    x_SHUFPS(&x8_, x8_, 0);
    x_ANDPS(&x8_, XLDS(0x1d2ae00ull, 16));
    x_SHUFPS(&x6_, x6_, 27);
    XST((R(5)+0xffffffffffffffa7ull), x7_, 16);
    XST((R(5)+0xffffffffffffff97ull), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18deec4; }
    goto L_18ded7a;
L_18ded7a:
    STS64((R(4)+0x110ull), R(3));
    R(3) = LD64((R(5)+0x57ull));
    STS64((R(4)+0xd8ull), R(7));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0xc0ull), R(15));
    R(7) = (R(13)+0x4ull);
    R(15) = R(12);
    goto L_18deda1;
L_18deda1:
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dedb4; }
    goto L_18deda6;
L_18deda6:
    R(0) = (uint32_t)(LD16((R(7)+0xfffffffffffffffcull)));
    R(2) = (uint32_t)(LD16((R(7)+0xfffffffffffffffeull)));
    R(9) = (uint32_t)(LD16((R(7))));
    goto L_18dedbd;
L_18dedb4:
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffff8ull)));
    R(2) = (uint32_t)(LD32((R(3)+0xfffffffffffffffcull)));
    R(9) = (uint32_t)(LD32((R(3))));
    goto L_18dedbd;
L_18dedbd:
    R(1) = (R(0)+R(0)*2);
    x_XORPS(&x1_, x1_);
    x0_ = XLD((R(10)+R(1)*4+0x8ull), 4);
    x2_ = XLD((R(10)+R(1)*4+0x4ull), 4);
    x5_ = XLD((R(10)+R(1)*4), 4);
    x_UNPCKLPS(&x5_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x0_ = XLD((R(10)+R(1)*4+0x8ull), 4);
    x2_ = XLD((R(10)+R(1)*4+0x4ull), 4);
    x4_ = XLD((R(10)+R(1)*4), 4);
    x_UNPCKLPS(&x4_, x0_);
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(10)+R(1)*4+0x8ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x3_ = XLD((R(10)+R(1)*4), 4);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(10)+R(1)*4+0x4ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x_MINPS(&x0_, x4_);
    x_MAXPS(&x5_, x4_);
    x_MINPS(&x0_, x3_);
    x_MAXPS(&x5_, x3_);
    x_SUBPS(&x0_, x6_);
    x_ADDPS(&x5_, x6_);
    XST((R(5)+0xffffffffffffffa7ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb7ull), x5_, 16);
    x_MINPS(&x7_, x0_);
    x_MAXPS(&x8_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18dee77; }
    goto L_18dee58;
L_18dee58:
    R(2) = (R(5)+0xffffffffffffffa7ull);
    R(1) = (R(5)+0xffffffffffffff87ull);
    R(4) -= 8; STS64(R(4), 0x18dee65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18df1f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffff8full)));
    R(10) = LD64((R(5)+0x3full));
    R(14) = (uint32_t)(LD32((R(5)+0xffffffffffffff93ull)));
    R(6) = LD64((R(5)+0xffffffffffffff87ull));
    goto L_18dee91;
L_18dee77:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_18dee8a; }
    goto L_18dee83;
L_18dee83:
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x5_, 16);
    goto L_18dee8a;
L_18dee8a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffff8full), (uint64_t)(uint32_t)R(8));
    goto L_18dee91;
L_18dee91:
    { uint64_t a_ = R(7), b_ = 0x6ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x18dee9dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_18deda1; }
    goto L_18deea3;
L_18deea3:
    R(15) = LDS64((R(4)+0xc0ull));
    R(7) = LDS64((R(4)+0xd8ull));
    R(3) = LDS64((R(4)+0x110ull));
    XST((R(5)+0xffffffffffffffa7ull), x7_, 16);
    XST((R(5)+0xffffffffffffff97ull), x8_, 16);
    goto L_18deec4;
L_18deec4:
    R(0) = (uint32_t)(LD32((R(5)+0x7full)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x0_ = XLD((R(5)+0x77ull), 4);
    R(2) = R(6);
    R(9) = LD64((R(5)+0x67ull));
    R(1) = LD64((R(5)+0x37ull));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xffffffffffffff97ull);
    XSTS((R(4)+0x38ull), x0_, 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(5)+0x6full));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18def04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18de260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(13) = LDS64((R(4)+0xc8ull));
    R(12) = LDS64((R(4)+0xd0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18def52; }
    goto L_18def36;
L_18def36:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18def52; }
    goto L_18def3b;
L_18def3b:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18def52; }
    goto L_18def40;
L_18def40:
    R(4) -= 8; STS64(R(4), 0x18def45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18def52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18def52;
L_18def52:
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_18def60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_18def60:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = R(2);
    R(9) = R(1);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18df0f6; }
    goto L_18def73;
L_18def73:
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1full, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffe0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18df09b; }
    goto L_18def8d;
L_18def8d:
    STS64((R(4)), R(3));
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = (R(2)+0xffffffffffffffa0ull);
    R(2) = (R(8)+0x34ull);
    goto L_18defa0;
L_18defa0:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18defd5; }
    goto L_18defa5;
L_18defa5:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffd0ull)));
    ST32((R(1)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffd4ull)));
    ST32((R(1)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffd8ull)));
    ST32((R(1)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffdcull)));
    ST32((R(1)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffe0ull)));
    ST32((R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffe4ull)));
    ST32((R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffe8ull)));
    ST32((R(1)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    goto L_18defd5;
L_18defd5:
    R(10) = (R(1)+0xffffffffffffffecull);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df00c; }
    goto L_18defde;
L_18defde:
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffecull)));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff0ull)));
    ST32((R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff4ull)));
    ST32((R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff8ull)));
    ST32((R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_18df00c;
L_18df00c:
    R(10) = (R(1)+0xcull);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df045; }
    goto L_18df015;
L_18df015:
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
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
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    goto L_18df045;
L_18df045:
    R(10) = (R(1)+0x2cull);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df07e; }
    goto L_18df04e;
L_18df04e:
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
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
    goto L_18df07e;
L_18df07e:
    { uint64_t a_ = R(8), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x18df091ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_18defa0; }
    goto L_18df097;
L_18df097:
    R(3) = LDS64((R(4)));
    goto L_18df09b;
L_18df09b:
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18df0f6; }
    goto L_18df0a0;
L_18df0a0:
    R(2) = (R(9)+0x14ull);
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(8)+0x14ull);
    goto L_18df0ab;
L_18df0ab:
    R(8) = (R(9)+0xffffffffffffffecull);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_E(&F)) { goto L_18df0e2; }
    goto L_18df0b4;
L_18df0b4:
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffecull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff0ull)));
    ST32((R(2)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff4ull)));
    ST32((R(2)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff8ull)));
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_18df0e2;
L_18df0e2:
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(9)+0xffffffffffffffecull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x18df0f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_18df0ab; }
    goto L_18df0f6;
L_18df0f6:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_18df100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_18df100:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x2014ull)));
    R(7) = R(2);
    R(3) = R(1);
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18df12f; }
    goto L_18df12c;
L_18df12c:
    R(5) = (uint32_t)((R(0)+R(0)));
    goto L_18df12f;
L_18df12f:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x18df136ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18ddfc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(LD32((R(3)+0x2010ull)));
    R(6) = R(0);
    R(2) = LD64((R(3)+0x2008ull));
    R(8) = (R(0)+R(1)*8);
    R(1) = R(0);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18df16a; }
    goto L_18df152;
L_18df152:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df15d; }
    goto L_18df157;
L_18df157:
    R(0) = LD64((R(2)));
    ST64((R(1)), R(0));
    goto L_18df15d;
L_18df15d:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x18df168ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_18df152; }
    goto L_18df16a;
L_18df16a:
    R(0) = (uint32_t)(LD32((R(3)+0x2010ull)));
    R(1) = (R(6)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df17f; }
    goto L_18df179;
L_18df179:
    R(0) = LD64((R(7)));
    ST64((R(1)), R(0));
    goto L_18df17f;
L_18df17f:
    { uint64_t a_ = LD32((R(3)+0x2014ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = LD64((R(3)+0x2008ull));
    if (CC_L(&F)) { goto L_18df1b4; }
    goto L_18df18f;
L_18df18f:
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18df19d; }
    goto L_18df194;
L_18df194:
    ST8((R(3)+0x2000ull), 0x0ull);
    goto L_18df1b4;
L_18df19d:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df1b4; }
    goto L_18df1a2;
L_18df1a2:
    R(4) -= 8; STS64(R(4), 0x18df1a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18df1b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18df1b4;
L_18df1b4:
    R(1) = (uint32_t)(LD32((R(3)+0x2010ull)));
    ST64((R(3)+0x2008ull), R(6));
    ST32((R(3)+0x2014ull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = (R(6)+R(1)*8);
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x2010ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_18df1f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18df1f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_18df219; }
    goto L_18df214;
L_18df214:
    R(5) = (uint32_t)((R(0)+0x1ull));
    goto L_18df220;
L_18df219:
    R(5) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df23d; }
    goto L_18df220;
L_18df220:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18df238ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18de080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    goto L_18df23f;
L_18df23d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18df23f;
L_18df23f:
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = R(7);
    R(1) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18df274; }
    goto L_18df254;
L_18df254:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df267; }
    goto L_18df259;
L_18df259:
    x0_ = XLD((R(1)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    goto L_18df267;
L_18df267:
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18df272ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18df254; }
    goto L_18df274;
L_18df274:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_18df28e; }
    goto L_18df280;
L_18df280:
    x0_ = XLD((R(6)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    goto L_18df28e;
L_18df28e:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18df2ae; }
    goto L_18df297;
L_18df297:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df2ae; }
    goto L_18df29c;
L_18df29c:
    R(4) -= 8; STS64(R(4), 0x18df2a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18df2aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18df2ae;
L_18df2ae:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(6) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(5) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18df2e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_18df2e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(LD32((R(1)+0xcull)));
    R(14) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_18df312; }
    goto L_18df30b;
L_18df30b:
    R(6) = (uint32_t)(0x1ull);
    goto L_18df316;
L_18df312:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18df333; }
    goto L_18df316;
L_18df316:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18df32eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18de120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_18df335;
L_18df333:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18df335;
L_18df335:
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18df34aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18def60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_18df38c; }
    goto L_18df356;
L_18df356:
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    goto L_18df38c;
L_18df38c:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18df3ac; }
    goto L_18df395;
L_18df395:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df3ac; }
    goto L_18df39a;
L_18df39a:
    R(4) -= 8; STS64(R(4), 0x18df39full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18df3acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18df3ac;
L_18df3ac:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)), R(7));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_18df3e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18df3e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_18df409; }
    goto L_18df404;
L_18df404:
    R(5) = (uint32_t)((R(0)+0x1ull));
    goto L_18df410;
L_18df409:
    R(5) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df42d; }
    goto L_18df410;
L_18df410:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = 0x1d273d0ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18df428ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18de1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    goto L_18df42f;
L_18df42d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18df42f;
L_18df42f:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(2) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18df46c; }
    goto L_18df444;
L_18df444:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df45f; }
    goto L_18df449;
L_18df449:
    x0_ = XLD((R(2)), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    XST((R(1)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_18df45f;
L_18df45f:
    { uint64_t a_ = R(1), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18df46aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18df444; }
    goto L_18df46c;
L_18df46c:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_18df48e; }
    goto L_18df478;
L_18df478:
    x0_ = XLD((R(6)), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(6)+0x10ull), 8);
    XST((R(1)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_18df48e;
L_18df48e:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18df4ae; }
    goto L_18df497;
L_18df497:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df4ae; }
    goto L_18df49c;
L_18df49c:
    R(4) -= 8; STS64(R(4), 0x18df4a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18df4aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18df4ae;
L_18df4ae:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(6) = LDS64((R(4)+0x40ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST64((R(3)), R(7));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18df4e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18df4e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df51a; }
    goto L_18df4fd;
L_18df4fd:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18df515ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18de080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    goto L_18df51c;
L_18df51a:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18df51c;
L_18df51c:
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = R(7);
    R(1) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18df551; }
    goto L_18df531;
L_18df531:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df544; }
    goto L_18df536;
L_18df536:
    x0_ = XLD((R(1)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    goto L_18df544;
L_18df544:
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18df54full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18df531; }
    goto L_18df551;
L_18df551:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18df571; }
    goto L_18df55a;
L_18df55a:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df571; }
    goto L_18df55f;
L_18df55f:
    R(4) -= 8; STS64(R(4), 0x18df564ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18df571ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18df571;
L_18df571:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18df590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18df590:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df5ca; }
    goto L_18df5ad;
L_18df5ad:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18df5c5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18de120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_18df5cc;
L_18df5ca:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18df5cc;
L_18df5cc:
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18df5e1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18def60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18df601; }
    goto L_18df5ea;
L_18df5ea:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df601; }
    goto L_18df5ef;
L_18df5ef:
    R(4) -= 8; STS64(R(4), 0x18df5f4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18df601ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18df601;
L_18df601:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18df620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18df620:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df658; }
    goto L_18df63d;
L_18df63d:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(9) = (uint32_t)(0x229ull);
    R(8) = 0x1d273d0ull;
    R(4) -= 8; STS64(R(4), 0x18df653ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18de1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    goto L_18df65a;
L_18df658:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18df65a;
L_18df65a:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = R(7);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18df698; }
    goto L_18df66f;
L_18df66f:
    goto L_18df670;
L_18df670:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df68b; }
    goto L_18df675;
L_18df675:
    x0_ = XLD((R(2)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    XST((R(0)+0x10ull), x1_, 8);
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_18df68b;
L_18df68b:
    { uint64_t a_ = R(0), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18df696ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18df670; }
    goto L_18df698;
L_18df698:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18df6b8; }
    goto L_18df6a1;
L_18df6a1:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df6b8; }
    goto L_18df6a6;
L_18df6a6:
    R(4) -= 8; STS64(R(4), 0x18df6abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18df6b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18df6b8;
L_18df6b8:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18df6e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18df6e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df71c; }
    goto L_18df6fd;
L_18df6fd:
    R(2) = (R(6)+R(6)*2);
    R(9) = (uint32_t)(0x229ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = 0x1d273d0ull;
    R(4) -= 8; STS64(R(4), 0x18df717ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_188a200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_18df71e;
L_18df71c:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18df71e;
L_18df71e:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(8) = LD64((R(3)));
    R(1) = (R(0)+R(0)*2);
    R(2) = (R(7)+R(1)*4);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18df734ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_188a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18df754; }
    goto L_18df73d;
L_18df73d:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df754; }
    goto L_18df742;
L_18df742:
    R(4) -= 8; STS64(R(4), 0x18df747ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18df754ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18df754;
L_18df754:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18df770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18df770:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(6) = R(8);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18df799; }
    goto L_18df792;
L_18df792:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x18df799ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_18df799;
L_18df799:
    R(9) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = (R(9)+R(7)*4);
    R(0) = (R(9)+R(0)*4);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18df7c2; }
    goto L_18df7ac;
L_18df7ac:
    goto L_18df7b0;
L_18df7b0:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18df7b9; }
    goto L_18df7b5;
L_18df7b5:
    R(1) = (uint32_t)(LD32((R(6))));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    goto L_18df7b9;
L_18df7b9:
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; rt_loop_tick(c, 0x18df7c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18df7b0; }
    goto L_18df7c2;
L_18df7c2:
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; return;
}

void F_18df7e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_18df7e0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18df80d; }
    goto L_18df7fa;
L_18df7fa:
    R(4) -= 8; STS64(R(4), 0x18df7ffull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18df590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_18df80d:
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_18df820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_18df820:
    STS64((R(4)+0x20ull), R(9));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd9ull);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x7full)));
    R(3) = R(2);
    R(10) = R(1);
    R(11) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18df860; }
    goto L_18df857;
L_18df857:
    R(0) = LDS64((R(5)+0x6full));
    ST32((R(0)), (uint64_t)(uint32_t)R(11));
    goto L_18df870;
L_18df860:
    R(2) = LDS64((R(5)+0x6full));
    R(1) = (uint32_t)((R(0)+0x1ull));
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18df870;
L_18df870:
    R(2) = LD64((R(10)+0x10ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD32((R(3))));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint32_t)R(7));
    x0_ = XLD((R(0)+R(2)+0x10ull), 16);
    x1_ = XLD((R(0)+R(2)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18df8b8; }
    goto L_18df898;
L_18df898:
    R(1) = (R(3)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_18df8a0;
L_18df8a0:
    R(0) = (uint32_t)(LD32((R(1))));
    R(1) = (R(1)+0x4ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MAXPS(&x0_, XLD((R(0)+R(2)+0x10ull), 16));
    x_MINPS(&x1_, XLD((R(0)+R(2)), 16));
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x18df8b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_18df8a0; }
    goto L_18df8b8;
L_18df8b8:
    x_SUBPS(&x0_, x1_);
    x2_ = x0_;
    XSTS((R(5)+0xffffffffffffffdfull), x0_, 4);
    x_SHUFPS(&x2_, x0_, 85);
    x1_ = x0_;
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    x_SHUFPS(&x1_, x0_, 170);
    XSTS((R(5)+0xffffffffffffffe3ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffe7ull), x1_, 4);
    if (CC_BE(&F)) { goto L_18df8e6; }
    goto L_18df8dd;
L_18df8dd:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_18df8e6; }
    goto L_18df8e2;
L_18df8e2:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18df8f1;
L_18df8e6:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_18df8f1;
L_18df8f1:
    R(0) = LD64((R(10)+0x18ull));
    R(1) = R(9);
    STS64((R(5)+0x17ull), R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    STS32((R(5)+0xfull), (uint64_t)(uint32_t)R(6));
    STS32((R(5)+0xffffffffffffffcbull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((R(0)+0x4ull));
    R(4) -= 8; STS64(R(4), 0x18df90eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_18df7e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (uint32_t)(LDS32((R(5)+0x5full)));
    R(0) = (uint32_t)((R(7)+R(7)*2));
    R(2) = (uint32_t)(0x0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(2));
    R(0) = 0x1d2adc8ull;
    STS32((R(5)+0xffffffffffffffc3ull), (uint64_t)(uint32_t)R(2));
    if (CC_S(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    STS64((R(5)+0xffffffffffffffd7ull), R(0));
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(8));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_18df940;
L_18df940:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18df9c5; }
    goto L_18df94d;
L_18df94d:
    R(8) = (uint32_t)((R(9)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18df9c2; }
    goto L_18df956;
L_18df956:
    R(1) = (R(5)+0xfull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18df96cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_18dd120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = LDS64((R(5)+0xffffffffffffffd7ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x0_ = XLD((R(1)), 4);
    x_MULSS(&x0_, XLD((R(5)+R(0)*4+0xffffffffffffffdfull), 4));
    XST((R(5)+R(0)*4+0xffffffffffffffdfull), x0_, 4);
    x2_ = XLDS((R(5)+0xffffffffffffffdfull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffe3ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    x1_ = XLDS((R(5)+0xffffffffffffffe7ull), 4);
    if (CC_BE(&F)) { goto L_18df9a4; }
    goto L_18df996;
L_18df996:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_18df9a4; }
    goto L_18df99b;
L_18df99b:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xfull), (uint64_t)(uint32_t)R(2));
    goto L_18df9b4;
L_18df9a4:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    STS32((R(5)+0xfull), (uint64_t)(uint32_t)R(6));
    goto L_18df9b4;
L_18df9b4:
    R(10) = (uint32_t)(LDS32((R(5)+0xffffffffffffffbfull)));
    R(9) = (uint32_t)(LDS32((R(5)+0x5full)));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc3ull)));
    goto L_18df9c2;
L_18df9c2:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18df9c5;
L_18df9c5:
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffffcbull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(11) = LDS64((R(5)+0x4full));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x67ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(10));
    R(1) = LD64((R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(11)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18dfad5; }
    goto L_18df9ea;
L_18df9ea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dfa88; }
    goto L_18df9f3;
L_18df9f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18dfa88; }
    goto L_18df9fc;
L_18df9fc:
    R(10) = LDS64((R(5)+0x57ull));
    R(2) = (uint32_t)(0x1ull);
    ST32((R(3)+R(1)+0x1cull), (uint64_t)(uint32_t)R(8));
    R(0) = R(10);
    { uint64_t a_ = R(0), b_ = LD64((R(11)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(11)+0x10ull));
    R(1) = (uint32_t)(LD32((R(10)+R(7)*4)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x2_ = XLD((R(1)+R(9)), 16);
    XSTS((R(5)+0xffffffffffffffefull), x2_, 16);
    x3_ = XLD((R(1)+R(9)+0x10ull), 16);
    XSTS((R(5)+0xffffffffffffffffull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18dfa65; }
    goto L_18dfa3f;
L_18dfa3f:
    goto L_18dfa40;
L_18dfa40:
    R(0) = (uint32_t)((R(2)+R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(10)+R(0)*4)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MINPS(&x2_, XLD((R(0)+R(9)), 16));
    XSTS((R(5)+0xffffffffffffffefull), x2_, 16);
    x_MAXPS(&x3_, XLD((R(0)+R(9)+0x10ull), 16));
    XSTS((R(5)+0xffffffffffffffffull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x18dfa63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_18dfa40; }
    goto L_18dfa65;
L_18dfa65:
    R(10) = (uint32_t)(LDS32((R(5)+0xffffffffffffffbfull)));
    goto L_18dfa69;
L_18dfa69:
    R(7) = LDS64((R(5)+0x67ull));
    goto L_18dfa6d;
L_18dfa6d:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dfb23; }
    goto L_18dfa78;
L_18dfa78:
    R(0) = LDS64((R(5)+0x77ull));
    XST((R(0)), x2_, 16);
    XST((R(0)+0x10ull), x3_, 16);
    goto L_18dfb3f;
L_18dfa88:
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffefull), x0_, 16);
    ST32((R(3)+R(1)), 0x7e7fffffull);
    ST32((R(3)+R(1)+0x4ull), 0x7e7fffffull);
    ST32((R(3)+R(1)+0x8ull), 0x7e7fffffull);
    ST32((R(3)+R(1)+0xcull), 0xfe7fffffull);
    ST32((R(3)+R(1)+0x10ull), 0xfe7fffffull);
    ST64((R(3)+R(1)+0x14ull), 0xfffffffffe7fffffull);
    ST32((R(3)+R(1)+0x1cull), 0xffffffffull);
    x3_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    x2_ = XLDS((R(5)+0xffffffffffffffefull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x18dfad3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_18dfa69;
L_18dfad5:
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+R(1)+0x1cull), (uint64_t)(uint32_t)R(2));
    R(2) = LDS64((R(5)+0x57ull));
    ST32((R(3)+R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xffffffffffffffefull);
    R(1) = (uint32_t)(LDS32((R(5)+0x7full)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(2) = (R(2)+R(7)*4);
    R(7) = LDS64((R(5)+0x67ull));
    R(1) = R(11);
    STS64((R(4)+0x28ull), R(0));
    R(9) = R(7);
    R(0) = LDS64((R(5)+0x6full));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18dfb12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_18df820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    x2_ = XLDS((R(5)+0xffffffffffffffefull), 16);
    R(10) = (uint32_t)(LDS32((R(5)+0xffffffffffffffbfull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x18dfb1eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_18dfa6d;
L_18dfb23:
    R(8) = LDS64((R(5)+0x77ull));
    x0_ = XLD((R(8)), 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    x_MINPS(&x0_, x2_);
    x_MAXPS(&x1_, x3_);
    XST((R(8)), x0_, 16);
    XST((R(8)+0x10ull), x1_, 16);
    goto L_18dfb3f;
L_18dfb3f:
    R(0) = LD64((R(7)));
    x0_ = x2_;
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd7ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffffd7ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LDS32((R(5)+0x5full)));
    R(2) = (uint32_t)(0x0ull);
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffcfull)));
    XST((R(3)+R(0)), x2_, 4);
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(3)+R(0)+0x4ull), x0_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(3)+R(0)+0x8ull), x2_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    XST((R(3)+R(0)+0xcull), x1_, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(3)+R(0)+0x14ull), x1_, 4);
    XST((R(3)+R(0)+0x10ull), x0_, 4);
    R(3) = LDS64((R(5)+0x57ull));
    STS32((R(5)+0xffffffffffffffc3ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x18dfb9dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_18df940; }
    goto L_18dfba3;
L_18dfba3:
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_18dfbb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_18dfbb0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(9));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffdfa0ull);
    R(0) = (uint32_t)(0x2160ull);
    R(4) -= 8; STS64(R(4), 0x18dfbd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x20a8ull)));
    R(3) = R(2);
    XSTS((R(4)+0x2120ull), x9_, 16);
    R(6) = R(1);
    XSTS((R(4)+0x2110ull), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18dfc0d; }
    goto L_18dfbfe;
L_18dfbfe:
    R(0) = LDS64((R(5)+0x20a0ull));
    ST32((R(0)), 0x1ull);
    goto L_18dfc20;
L_18dfc0d:
    R(2) = LDS64((R(5)+0x20a0ull));
    R(1) = (uint32_t)((R(0)+0x1ull));
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18dfc20;
L_18dfc20:
    x1_ = XLDS(0x1eca3e0ull, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PADDD(&x1_, XLDS(0x1f6ea10ull, 16));
    XSTS((R(4)+0x2150ull), x6_, 16);
    STS64((R(5)+0xffffffffffffff90ull), R(1));
    XSTS((R(4)+0x58ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18dffcb; }
    goto L_18dfc4e;
L_18dfc4e:
    x6_ = XLDS(0x1f6e28cull, 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(11) = (uint32_t)(0x1ull);
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(8));
    R(0) = LDS64((R(4)+0x50ull));
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(0) = (R(4)+0x58ull);
    STS64((R(4)+0x78ull), R(0));
    STS8((R(5)+0x1ff0ull), 0x1ull);
    STS64((R(5)+0x1ff8ull), R(2));
    STS32((R(5)+0x2004ull), 0x400ull);
    STS32((R(5)+0x2000ull), (uint64_t)(uint32_t)R(11));
    STS64((R(5)+0xffffffffffffff80ull), 0x3ull);
    goto L_18dfcb0;
L_18dfcb0:
    R(0) = (uint32_t)(0xffffffffull);
    x3_ = x6_;
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dfd8b; }
    goto L_18dfcc8;
L_18dfcc8:
    R(10) = R(2);
    goto L_18dfcd0;
L_18dfcd0:
    R(7) = (uint32_t)(LD32((R(10)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dfd74; }
    goto L_18dfcdd;
L_18dfcdd:
    R(0) = LD64((R(6)+0x10ull));
    R(2) = (uint32_t)(0x1ull);
    R(9) = (uint32_t)(LD32((R(10))));
    R(1) = (uint32_t)(LD32((R(3)+R(9)*4)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x2_ = XLD((R(1)+R(0)), 16);
    x1_ = XLD((R(1)+R(0)+0x10ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18dfd2a; }
    goto L_18dfcfe;
L_18dfcfe:
    R(11) = R(0);
    goto L_18dfd01;
L_18dfd01:
    R(0) = (uint32_t)((R(9)+R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+R(0)*4)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(11)), 16);
    x_MINPS(&x2_, x0_);
    x0_ = XLD((R(0)+R(11)+0x10ull), 16);
    x_MAXPS(&x1_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18dfd21ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18dfd01; }
    goto L_18dfd23;
L_18dfd23:
    R(11) = (uint32_t)(LDS32((R(5)+0x2000ull)));
    goto L_18dfd2a;
L_18dfd2a:
    x_SUBPS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 210);
    x_MULPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x1_.f[0] = (float)((int64_t)(int64_t)R(7));
    XSTS((R(4)+0x48ull), x0_, 4);
    x_MULSS(&x1_, XLDS((R(4)+0x48ull), 4));
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18dfd70; }
    goto L_18dfd64;
L_18dfd64:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x3_ = x1_;
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_18dfd74;
L_18dfd70:
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    goto L_18dfd74;
L_18dfd74:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18dfd7eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18dfcd0; }
    goto L_18dfd84;
L_18dfd84:
    R(2) = LDS64((R(5)+0x1ff8ull));
    goto L_18dfd8b;
L_18dfd8b:
    R(7) = LD64((R(2)+R(0)*8));
    R(1) = R(6);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = R(7);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    STS64((R(4)+0x48ull), R(7));
    R(2) = (R(3)+R(0)*4);
    R(4) -= 8; STS64(R(4), 0x18dfda9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18e0320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LDS32((R(5)+0x2004ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(LDS32((R(5)+0x2000ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(7));
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18dfdda; }
    goto L_18dfdc5;
L_18dfdc5:
    R(2) = (R(5)+0xffffffffffffff88ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x18dfdd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18df100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x2000ull)));
    goto L_18dfdff;
L_18dfdda:
    R(0) = LDS64((R(5)+0x1ff8ull));
    R(8) = (R(0)+R(2)*8);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dfdf7; }
    goto L_18dfdea;
L_18dfdea:
    R(0) = LDS64((R(5)+0xffffffffffffff88ull));
    ST64((R(8)), R(0));
    R(2) = (uint32_t)(LDS32((R(5)+0x2000ull)));
    goto L_18dfdf7;
L_18dfdf7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(5)+0x2000ull), (uint64_t)(uint32_t)R(2));
    goto L_18dfdff;
L_18dfdff:
    R(0) = (uint32_t)(LDS32((R(4)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x2004ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18dfe33; }
    goto L_18dfe1d;
L_18dfe1d:
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x18dfe2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18df100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x2000ull)));
    goto L_18dfe55;
L_18dfe33:
    R(0) = LDS64((R(5)+0x1ff8ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dfe53; }
    goto L_18dfe45;
L_18dfe45:
    R(0) = LDS64((R(4)+0x50ull));
    ST64((R(1)), R(0));
    R(2) = (uint32_t)(LDS32((R(5)+0x2000ull)));
    goto L_18dfe53;
L_18dfe53:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_18dfe55;
L_18dfe55:
    R(9) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LDS64((R(5)+0x1ff8ull));
    R(8) = (uint32_t)(LDS32((R(4)+0x44ull)));
    STS32((R(5)+0x2000ull), (uint64_t)(uint32_t)R(2));
    ST32((R(9)), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff80ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffff80ull), r_);
    }
    R(0) = LD64((R(1)+R(2)*8));
    ST64((R(1)+R(8)*8), R(0));
    STS64((R(4)+0x78ull), R(9));
    if (CC_E(&F)) { goto L_18dfea5; }
    goto L_18dfe89;
L_18dfe89:
    R(6) = LDS64((R(5)+0x2080ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(LDS32((R(5)+0x2000ull)));
    R(2) = LDS64((R(5)+0x1ff8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18dfea0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18dfcb0;
L_18dfea5:
    R(0) = (uint32_t)(LDS32((R(5)+0x2004ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dfedc; }
    goto L_18dfeb2;
L_18dfeb2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18dfedc; }
    goto L_18dfeb6;
L_18dfeb6:
    R(6) = LDS64((R(5)+0x1ff8ull));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dfedc; }
    goto L_18dfec6;
L_18dfec6:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18dfedc; }
    goto L_18dfecb;
L_18dfecb:
    R(4) -= 8; STS64(R(4), 0x18dfed0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(6);
    R(1) = R(0);
    R(7) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(7)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18dfedcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18dfedc;
L_18dfedc:
    R(6) = LDS64((R(5)+0x2080ull));
    goto L_18dfee3;
L_18dfee3:
    XSTS((R(4)+0x2140ull), x7_, 16);
    R(9) = (R(4)+0x40ull);
    R(8) = (R(4)+0x40ull);
    XSTS((R(4)+0x2130ull), x8_, 16);
    R(2) = (uint32_t)(0x3ull);
    STS32((R(4)+0x20ull), 0x20ull);
    R(1) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x18dff15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18dd6e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x60ull));
    R(2) = 0x4b0000ull;
    R(1) = LDS64((R(4)+0x5cull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x10_ = XLDS(0x1f6df48ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    x9_ = XLDS(0x1f6e284ull, 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(5)+0x2090ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(LD32((R(6)+0x64ull)));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(11));
    STS32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(7));
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+R(0)*4+0x187ad48ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(9));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x78ull), 0x4ull);
    if (CC_A(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    if (CC_BE(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(10) = (uint32_t)R(10); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(5)+0xffffffffffffff80ull), R(0));
    STS32((R(5)+0x2090ull), (uint64_t)(uint32_t)R(10));
    goto L_18dfffa;
L_18dffcb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18dffcfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18dfee3; }
    goto L_18dffd5;
L_18dffd5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(7) = (R(4)+0x58ull);
    R(1) = (uint32_t)(0x3ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(7) = (R(7)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18dffeeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18dfee3;
L_18dfff3:
    R(10) = (uint32_t)(LDS32((R(5)+0x2090ull)));
    goto L_18dfffa;
L_18dfffa:
    R(2) = (uint32_t)(LD32((R(5)+R(0)+0xffffffffffffffd8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0181; }
    goto L_18e0006;
L_18e0006:
    R(9) = (uint32_t)(LD32((R(5)+R(0)+0xffffffffffffffc0ull)));
    R(7) = (uint32_t)(0x1ull);
    R(0) = LD64((R(6)+0x10ull));
    R(1) = (uint32_t)(LD32((R(3)+R(9)*4)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x4_ = XLD((R(1)+R(0)+0x10ull), 16);
    x3_ = XLD((R(1)+R(0)), 16);
    x0_ = x4_;
    XSTS((R(5)+0xffffffffffffffa0ull), x3_, 16);
    x_SUBPS(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffffb0ull), x4_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 210);
    x_MULPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x6_ = XLDS((R(4)+0x48ull), 4);
    x5_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e00dd; }
    goto L_18e0068;
L_18e0068:
    R(8) = R(0);
    goto L_18e0070;
L_18e0070:
    R(0) = (uint32_t)((R(9)+R(7)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(0)*4)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x7_ = XLD((R(0)+R(8)+0x10ull), 16);
    x8_ = XLD((R(0)+R(8)), 16);
    x0_ = x7_;
    x_SUBPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 210);
    x_MULPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_18e00c1; }
    goto L_18e00be;
L_18e00be:
    x6_ = x1_;
    goto L_18e00c1;
L_18e00c1:
    x_MAXSS(&x1_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    x_MINPS(&x3_, x8_);
    x5_ = x1_;
    x_MAXPS(&x4_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18e00d3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18e0070; }
    goto L_18e00d5;
L_18e00d5:
    XSTS((R(5)+0xffffffffffffffa0ull), x3_, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x4_, 16);
    goto L_18e00dd;
L_18e00dd:
    x2_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x3_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x4_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x7_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x_DIVSS(&x5_, x6_);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(10));
    XSTS((R(4)+0x58ull), x2_, 4);
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    XSTS((R(4)+0x5cull), x3_, 4);
    XSTS((R(4)+0x60ull), x4_, 4);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_B(&F));
    XSTS((R(4)+0x64ull), x7_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    if (CC_NE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e016b; }
    goto L_18e013b;
L_18e013b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0144; }
    goto L_18e013f;
L_18e013f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e016b; }
    goto L_18e0144;
L_18e0144:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e016b; }
    goto L_18e0149;
L_18e0149:
    R(0) = (uint32_t)(LD32((R(6)+0x64ull)));
    R(1) = 0x4b0000ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+R(0)*4+0x187ad88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e016b; }
    goto L_18e015c;
L_18e015c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS8((R(5)+0x2090ull), (uint64_t)(uint8_t)R(7));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_18e01be;
L_18e016b:
    R(1) = R(3);
    STS8((R(5)+0x2090ull), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = R(1), b_ = LD64((R(6))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_18e01be;
L_18e0181:
    x0_ = XLDS(0x1d2a210ull, 16);
    x1_ = x9_;
    XSTS((R(4)+0x58ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x7_ = XLDS((R(4)+0x64ull), 4);
    x0_ = x9_;
    x4_ = XLDS((R(4)+0x60ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x3_ = XLDS((R(4)+0x5cull), 4);
    x2_ = XLDS((R(4)+0x58ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    goto L_18e01be;
L_18e01be:
    R(8) = LDS64((R(5)+0x2098ull));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    R(7) = (uint32_t)(LD32((R(8)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e01f6; }
    goto L_18e01dd;
L_18e01dd:
    R(2) = (R(4)+0x58ull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x18e01eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18df2e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x2098ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18e0229;
L_18e01f6:
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_18e0225; }
    goto L_18e0202;
L_18e0202:
    XST((R(0)), x2_, 4);
    XST((R(0)+0x4ull), x3_, 4);
    XST((R(0)+0x8ull), x4_, 4);
    XST((R(0)+0xcull), x7_, 4);
    XST((R(0)+0x10ull), x0_, 4);
    XST((R(0)+0x14ull), x1_, 4);
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(1));
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    goto L_18e0225;
L_18e0225:
    { uint64_t a_ = LD32((R(8)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x8ull), r_);
    }
    goto L_18e0229;
L_18e0229:
    R(0) = LDS64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x78ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x78ull), r_);
    }
    STS64((R(5)+0xffffffffffffff80ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18e023bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18dfff3; }
    goto L_18e0241;
L_18e0241:
    { uint64_t a_ = LDS8((R(5)+0x2090ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x10_ = XLDS((R(4)+0x2110ull), 16);
    x9_ = XLDS((R(4)+0x2120ull), 16);
    x8_ = XLDS((R(4)+0x2130ull), 16);
    x7_ = XLDS((R(4)+0x2140ull), 16);
    x6_ = XLDS((R(4)+0x2150ull), 16);
    if (CC_NE(&F)) { goto L_18e0305; }
    goto L_18e0279;
L_18e0279:
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(6) = R(11);
    STS32((R(5)+0x2090ull), (uint64_t)(uint32_t)R(0));
    goto L_18e0290;
L_18e0290:
    R(7) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD32((R(7)+0x1cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e02ee; }
    goto L_18e02a3;
L_18e02a3:
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(9) = R(8);
    R(1) = (uint32_t)(LDS32((R(5)+0x20a8ull)));
    R(8) = (uint32_t)(LD32((R(5)+R(6)+0xffffffffffffffd8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(6)+0xffffffffffffffc0ull)));
    STS64((R(4)+0x30ull), R(7));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0x2080ull));
    R(2) = (R(3)+R(0)*4);
    R(0) = LDS64((R(5)+0x20a0ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18e02e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18dfbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x2098ull));
    R(11) = LDS64((R(5)+0xffffffffffffff90ull));
    goto L_18e02ee;
L_18e02ee:
    R(0) = (uint32_t)(LDS32((R(5)+0x2090ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(5)+0xffffffffffffff90ull), R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18e0303ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18e0290; }
    goto L_18e0305;
L_18e0305:
    R(3) = LDS64((R(4)+0x2188ull));
    { uint64_t a_ = R(4), b_ = 0x2160ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}
